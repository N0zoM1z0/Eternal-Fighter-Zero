#!/usr/bin/env python3
"""Compare the complete EFZ import block and IAT, using a resource-free link probe."""
import argparse
import hashlib
import json
from pathlib import Path
import re
import struct
import sys

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parents[1] / "scripts"))
from common import ROOT, pe_layout, sha256, target_bytes, verify_target
from native_build import TOOL_ROOT, compile_source, run_tool, verify_toolchain, winpath

DDRAW_SHA256 = "171fc10b66fa936a5a4cbccd3310085b543d1581401d3b7a1785f3e0374f4f01"


def read_imports(image):
    pe = struct.unpack_from("<I", image, 0x3C)[0]
    directory = pe + 24 + 96
    descriptors, desc_size = struct.unpack_from("<II", image, directory + 8)
    iat, iat_size = struct.unpack_from("<II", image, directory + 12 * 8)
    layout = pe_layout(image)
    rdata, = (s for s in layout["sections"] if s["name"] == ".rdata")
    end = rdata["rva"] + rdata["virtual_size"]
    if not rdata["rva"] <= iat < iat + iat_size <= descriptors < end or desc_size != 160:
        raise ValueError("unexpected import directory extents")
    blocks = dict(imports=(descriptors, end - descriptors), iat=(iat, iat_size))
    data = {key: target_bytes(image, layout["image_base"] + rva, length)
            for key, (rva, length) in blocks.items()}
    fields = {}
    dlls = {}
    slots = set()

    def bind(block, offset, dest, rva, symbol):
        relative = rva - blocks[dest][0]
        if not 0 <= relative < len(data[dest]) or (block, offset) in fields:
            raise ValueError(f"invalid import field: {symbol}")
        fields[block, offset] = (dest, relative, symbol)

    def string(rva):
        k = rva - descriptors
        if not desc_size <= k < len(data["imports"]):
            raise ValueError("name outside import block")
        stop = data["imports"].index(0, k)
        return data["imports"][k:stop].decode("ascii")

    for off in range(0, desc_size - 20, 20):
        lookup, stamp, chain, dll_rva, first = struct.unpack_from("<5I", data["imports"], off)
        if stamp or chain or not descriptors + desc_size <= lookup < end:
            raise ValueError("unexpected bound or missing lookup table")
        dll = string(dll_rva)
        if not dll or dll in dlls:
            raise ValueError("empty or duplicate DLL name")
        bind("imports", off, "imports", lookup, f"{dll} lookup table")
        bind("imports", off + 12, "imports", dll_rva, f"{dll} name")
        bind("imports", off + 16, "iat", first, f"{dll} IAT")
        index = 0
        names = []
        while True:
            old, slot = lookup + index - descriptors, first + index - iat
            if not (0 <= old <= len(data["imports"]) - 4 and 0 <= slot <= iat_size - 4):
                raise ValueError("import slots leave their blocks")
            if slot in slots:
                raise ValueError("overlapping IAT slots")
            slots.add(slot)
            value, = struct.unpack_from("<I", data["imports"], old)
            if struct.unpack_from("<I", data["iat"], slot)[0] != value:
                raise ValueError(f"IAT and lookup value differ for {dll}")
            if value == 0:
                break
            if value & 0x80000000:
                if value >> 16 != 0x8000 or not value & 0xFFFF:
                    raise ValueError("invalid import ordinal")
                api = value & 0xFFFF
            else:
                api = string(value + 2)
                if not api:
                    raise ValueError("empty import name")
                symbol = f"{dll}!{api} hint/name"
                bind("imports", old, "imports", value, symbol)
                bind("iat", slot, "imports", value, symbol)
            names.append(api)
            index += 4
        dlls[dll] = names
    if slots != set(range(0, iat_size, 4)) or any(data["imports"][desc_size - 20:desc_size]):
        raise ValueError("incomplete IAT or missing null descriptor")
    return blocks, data, fields, dlls


def compare(original, rebuilt):
    native_blocks, native, native_fields, native_names = read_imports(original)
    probe_blocks, probe, probe_fields, probe_names = read_imports(rebuilt)
    if list(probe_names.items()) != list(native_names.items()) or native_fields != probe_fields:
        raise ValueError("ordered import identity or RVA bindings differ")
    placed = {name: bytearray(data) for name, data in probe.items()}
    result = {"bound_fields": [], "blocks": []}
    for (block, offset), (dest, relative, symbol) in probe_fields.items():
        if struct.unpack_from("<I", probe[block], offset)[0] != probe_blocks[dest][0] + relative:
            raise ValueError(f"probe RVA for {symbol} does not encode its binding")
        rva = native_blocks[dest][0] + relative
        struct.pack_into("<I", placed[block], offset, rva)
        result["bound_fields"].append(dict(rva=native_blocks[block][0] + offset,
                                           symbol=symbol, target_rva=rva))
    for block, (rva, extent) in native_blocks.items():
        if len(placed[block]) != extent:
            raise ValueError(f"{block} complete extent differs")
        if placed[block] != native[block]:
            i = next(i for i, (a, b) in enumerate(zip(placed[block], native[block])) if a != b)
            raise ValueError(f"{block} differs at RVA {rva + i:08X}: "
                             f"{placed[block][i]:02X} vs {native[block][i]:02X}")
        result["blocks"].append(dict(name=block, rva=rva, size=extent, differences=0,
                                     sha256=hashlib.sha256(native[block]).hexdigest()))
    result["import_count"] = sum(map(len, native_names.values()))
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--ddraw", type=Path, required=True, help="reviewed hint-8 DirectDraw archive")
    args = parser.parse_args()
    original = verify_target()
    verify_toolchain()
    if sha256(args.ddraw) != DDRAW_SHA256:
        raise ValueError("DirectDraw archive is not the reviewed hint-8 variant")
    order = HERE / "import-order.txt"
    early, late = [[s for s in part.splitlines() if s and not s.startswith("#")]
                   for part in order.read_text().strip().split("\n\n")]
    if ((len(early), len(late), len(set(early + late))) != (41, 74, 115)
            or not all(re.fullmatch(r"_[A-Za-z0-9]+@\d+", s) for s in early + late)):
        raise ValueError("invalid import root lists")
    out = ROOT / "build/pe-imports"
    logs = ROOT / ".analysis/pe-imports"
    out.mkdir(parents=True, exist_ok=True)
    logs.mkdir(parents=True, exist_ok=True)
    source, obj, archive, dll = [out / name for name in ("Late.cpp", "Late.obj", "Late.lib", "imports.dll")]
    for path in (archive, dll, logs / "comparison.json"):
        path.unlink(missing_ok=True)
    source.write_text('extern "C" void LateImports() {}\n' +
                      "".join(f'#pragma comment(linker,"/include:__imp_{s}")\n' for s in late))
    compile_source(source, obj, ["/Od", "/Zl", "/Gy", "/G6"], logs / "compile.log")
    run_tool("link.exe", ["/lib", "/nologo", "/out:" + winpath(archive), winpath(obj)],
             logs / "archive.log", timeout=30)
    sdk = TOOL_ROOT / "Vc7/PlatformSDK/Lib"
    libraries = [sdk / s for s in ("WinMM.Lib", "Kernel32.Lib", "User32.Lib", "Gdi32.Lib")]
    libraries.extend([args.ddraw, sdk / "dinput.lib", sdk / "dsound.lib"])
    run_tool("link.exe", ["/nologo", "/dll", "/noentry", "/nodefaultlib", "/machine:x86",
                         "/opt:noicf", "/opt:ref", "/fixed", "/filealign:4096", "/out:" + winpath(dll),
                         *(f"/include:__imp_{s}" for s in early), *(winpath(p) for p in libraries),
                         "/include:_LateImports", winpath(archive)], logs / "link.log", timeout=35)
    result = compare(original, dll.read_bytes())
    result.update(target_sha256=hashlib.sha256(original).hexdigest(), ddraw_sha256=DDRAW_SHA256,
                  root_order_sha256=sha256(order), probe_sha256=sha256(dll))
    (logs / "comparison.json").write_text(json.dumps(result, indent=2) + "\n")
    print(json.dumps({**result, "bound_fields": len(result["bound_fields"])}, indent=2))


if __name__ == "__main__":
    main()
