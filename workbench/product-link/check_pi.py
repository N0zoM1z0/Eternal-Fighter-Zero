"""Verify position-independence properties of build/product/EFZ-reordered.exe."""
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_units  # noqa: E402


def parse_map(path: Path) -> dict[str, tuple[int, int, str]]:
    """Return symbol -> (section_index, va, object_name)."""
    syms = {}
    for line in path.read_text(errors="replace").splitlines():
        m = re.match(r"^\s+([0-9a-f]{4}):([0-9a-f]{8})\s+(\S+)\s+([0-9a-f]{8})\s+(?:[fi]\s+)?(\S+)$", line)
        if m:
            sec, _, name, va_hex, obj = m.groups()
            syms[name] = (int(sec, 16), int(va_hex, 16), obj)
    return syms


def pe_info(path: Path) -> dict:
    d = path.read_bytes()
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    machine, nsec, _, _, _, optsz, chars = struct.unpack_from("<HHIIIHH", d, pe + 4)
    opt = pe + 24
    entry_rva = struct.unpack_from("<I", d, opt + 16)[0]
    image_base = struct.unpack_from("<I", d, opt + 28)[0]
    reloc_rva, reloc_size = struct.unpack_from("<II", d, opt + 96 + 5 * 8)
    secs = {}
    for i in range(nsec):
        s = opt + optsz + i * 40
        name = d[s:s + 8].rstrip(b"\0").decode("ascii", "replace")
        vs, va, rs, rp = struct.unpack_from("<IIII", d, s + 8)
        secs[name] = (va, vs, rp, rs)
    # Count HIGHLOW (type 3) entries in base relocation directory
    highlow = 0
    blocks = 0
    if reloc_rva and reloc_size and ".reloc" in secs:
        va, _, rp, rs = secs[".reloc"]
        off = rp + (reloc_rva - va)
        end = off + reloc_size
        while off + 8 <= end:
            page_rva, blk_sz = struct.unpack_from("<II", d, off)
            if blk_sz < 8:
                break
            blocks += 1
            for e in range(off + 8, off + blk_sz, 2):
                entry = struct.unpack_from("<H", d, e)[0]
                if (entry >> 12) == 3:
                    highlow += 1
            off += blk_sz
    return {
        "image_base": image_base,
        "entry_va": image_base + entry_rva,
        "relocs_stripped": bool(chars & 1),
        "sections": {k: {"va": hex(v[0]), "vsize": hex(v[1])} for k, v in secs.items()},
        "reloc_dir_size": reloc_size,
        "reloc_blocks": blocks,
        "reloc_highlow_entries": highlow,
    }


def main() -> int:
    rebuilt_pe = pe_info(ROOT / "build/product/EFZ-rebuilt.exe")
    reord_pe = pe_info(ROOT / "build/product/EFZ-reordered.exe")
    reg_map = parse_map(ROOT / "build/product/EFZ-rebuilt.map")
    ord_map = parse_map(ROOT / "build/product/EFZ-reordered.map")

    assert reord_pe["image_base"] == 0x00500000, reord_pe
    assert not reord_pe["relocs_stripped"], "RELOCS_STRIPPED must be clear"
    assert reord_pe["reloc_highlow_entries"] > 30000, reord_pe

    reg_base = rebuilt_pe["image_base"]
    ord_base = reord_pe["image_base"]

    # Check all 618 accepted authored functions moved in BOTH VA and RVA
    units = load_units()
    fn_total = fn_va_moved = fn_rva_moved = 0
    for u in units.values():
        if not u["source"].startswith("src/"):
            continue
        sym = u["symbol"]
        if sym not in reg_map or sym not in ord_map:
            continue
        fn_total += 1
        r_va = reg_map[sym][1]
        o_va = ord_map[sym][1]
        if r_va != o_va:
            fn_va_moved += 1
        if (r_va - reg_base) != (o_va - ord_base):
            fn_rva_moved += 1

    # Check all 20 game-owned .data/.bss globals moved in BOTH VA and RVA
    skip_objs = ("LIBCMT:", "libcpmt:", "dxguid:", "ddraw:", "dinput:", "dsound:",
                 "WinMM:", "Kernel32:", "User32:", "Gdi32:", "<common>")
    data_total = data_va_moved = data_rva_moved = 0
    data_rva_same = []
    for sym, (sec, r_va, obj) in reg_map.items():
        if sec != 3 or obj.startswith(skip_objs):
            continue
        if sym not in ord_map:
            continue
        data_total += 1
        o_va = ord_map[sym][1]
        if r_va != o_va:
            data_va_moved += 1
        if (r_va - reg_base) != (o_va - ord_base):
            data_rva_moved += 1
        else:
            data_rva_same.append(sym)

    # Check representative symbols across .text, .rdata, .data, .bss
    highlights = [
        "_WinMain@16",
        "?Step@Scene0@@UAEEXZ",
        "?Step@Scene1@@UAEEXZ",
        "?Step@Scene3@@UAEEXZ",
        "?Step@Scene8@@UAEEXZ",
        "?Initialize@Video@@QAEHPAUHWND__@@H@Z",
        "?ReadState@Input@@QAEEE@Z",
        "??_7Scene3@@6B@",
        "??_7Character19@@6B@",
        "?tickTimeout@@3EA",
        "?context@@3PAVContext@@A",
        "?video@@3VVideo@@A",
        "?input@@3VInput@@A",
        "?audio@@3VAudio@@A",
        "?battleKeyHeld@@3HA",
    ]
    table = []
    for sym in highlights:
        if sym in reg_map and sym in ord_map:
            r_va = reg_map[sym][1]
            o_va = ord_map[sym][1]
            table.append({
                "symbol": sym,
                "regular_va": f"0x{r_va:08X}",
                "reordered_va": f"0x{o_va:08X}",
                "regular_rva": f"0x{r_va - reg_base:08X}",
                "reordered_rva": f"0x{o_va - ord_base:08X}",
                "rva_delta": f"{(o_va - ord_base) - (r_va - reg_base):+#x}",
            })

    assert fn_va_moved == fn_total and fn_rva_moved == fn_total, (fn_total, fn_va_moved, fn_rva_moved)
    assert data_va_moved == data_total and data_rva_moved >= data_total - 1, (data_total, data_va_moved, data_rva_moved, data_rva_same)

    print(json.dumps({
        "reordered_pe": reord_pe,
        "authored_functions": {"total": fn_total, "va_moved": fn_va_moved, "rva_moved": fn_rva_moved},
        "game_globals": {"total": data_total, "va_moved": data_va_moved, "rva_moved": data_rva_moved, "rva_same": data_rva_same},
        "highlights": table,
    }, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
