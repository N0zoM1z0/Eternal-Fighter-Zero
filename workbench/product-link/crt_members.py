"""Recover the original LIBCMT member order from the original image.

Each original CRT-region function (origin ledger) is matched to a rebuilt
library function with equal bytes after masking 4-byte image addresses;
the rebuilt map names its member. Members are listed in order of first
appearance in the original. Writes build/product/crt-order.json.
"""
import csv, json, re, struct
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
o = (ROOT / "resources/EFZ.exe").read_bytes()
r = (ROOT / "build/product/EFZ-rebuilt.exe").read_bytes()
def norm2(b):
    """Mask rel32 branch displacements, then 4-byte image addresses."""
    b = bytearray(b)
    done = bytearray(len(b))
    i = 0
    while i < len(b):
        if b[i] in (0xE8, 0xE9) and i + 5 <= len(b):
            b[i + 1:i + 5] = b"\0\0\0\0"; done[i:i + 5] = b"\1" * 5; i += 5
        elif b[i] == 0x0F and i + 6 <= len(b) and 0x80 <= b[i + 1] <= 0x8F:
            b[i + 2:i + 6] = b"\0\0\0\0"; done[i:i + 6] = b"\1" * 6; i += 6
        else:
            i += 1
    i = 0
    while i + 4 <= len(b):
        if not any(done[i:i + 4]) and 0x00401000 <= struct.unpack_from("<I", b, i)[0] < 0x007c0000:
            b[i:i + 4] = b"\0\0\0\0"; done[i:i + 4] = b"\1" * 4; i += 4
        else:
            i += 1
    return bytes(b)


def norm1(b):
    """Single pass: absolute image addresses, rel32 after E8/E9/0F8x."""
    b = bytearray(b); i = 0
    while i + 4 <= len(b):
        v = struct.unpack_from("<I", b, i)[0]
        if i >= 1 and (b[i - 1] in (0xE8, 0xE9) or (i >= 2 and b[i - 2] == 0x0F and 0x80 <= b[i - 1] <= 0x8F)):
            b[i:i + 4] = b"\0\0\0\0"; i += 4
        elif 0x00401000 <= v < 0x007c0000:
            b[i:i + 4] = b"\0\0\0\0"; i += 4
        else:
            i += 1
    return bytes(b)


def _fieldlike(buf, j):
    """A 4-byte field at j that can legitimately differ between images."""
    if j < 0 or j + 4 > len(buf):
        return False
    if j >= 1 and buf[j - 1] in (0xE8, 0xE9):
        return True
    if j >= 2 and buf[j - 2] == 0x0F and 0x80 <= buf[j - 1] <= 0x8F:
        return True
    return 0x00401000 <= struct.unpack_from("<I", buf, j)[0] < 0x007c0000


def tolerant_equal(a, b):
    """Equal over the shorter body except for address/rel32 fields."""
    n = min(len(a), len(b))
    if n < min(len(a), 4):
        return False
    i = 0
    while i < n:
        if a[i] == b[i]:
            i += 1
            continue
        for j in range(max(0, i - 3), i + 1):
            if j + 4 <= n and _fieldlike(a, j) and _fieldlike(b, j):
                i = j + 4
                break
        else:
            return False
    return True


funcs = []
for line in open(ROOT / "build/product/EFZ-rebuilt.map", errors="replace"):
    m = re.match(r"\s*0001:\S+\s+(\S+)\s+([0-9a-f]{8})\s+(?:f\s+)?(?:i\s+)?(\S+)\s*$", line)
    if m:
        funcs.append((int(m.group(2), 16), m.group(1), m.group(3)))
funcs.sort()
index = {}
for i, (a, s, mem) in enumerate(funcs):
    if ":" not in mem:
        continue
    end = funcs[i + 1][0] if i + 1 < len(funcs) else a + 64
    raw = r[a - 0x400000:min(end, a + 4096) - 0x400000]
    entry = (a, s, mem, raw)
    for f in (norm1, norm2):
        index.setdefault(f(raw)[:12], []).append(entry)
# Reviewed symbol/address pairs recorded in the knowledge-base CRT tables.
KB_NAMES = {}
for m in re.finditer(r"^\|\s*`?([_?@$A-Za-z][^|`\s]*)`?\s*\|\s*`?(00[0-9A-Fa-f]{6})`?\s*\|",
                     (ROOT / "docs/KNOWLEDGE_BASE.md").read_text(), re.M):
    KB_NAMES.setdefault(int(m.group(2), 16), m.group(1))
KB_NAMES[0x00777E20] = "??3@YAXPAX@Z"  # handoff: scalar delete calls free
KB_NAMES[0x0078105B] = "_localeconv"  # KB: the complete lconv.obj getter
KB_NAMES[0x00781D9C] = "___init_collate"  # initcoll.obj: the original links it after initctyp
for m in re.finditer(r"`?(_[_A-Za-z0-9@$]+|\?[^\s`]+)`? at `?(00[0-9A-Fa-f]{6})`?",
                     (ROOT / "docs/KNOWLEDGE_BASE.md").read_text()):
    KB_NAMES.setdefault(int(m.group(2), 16), m.group(1))
sizes = {int(x["address"], 16): int(x["size"]) for x in csv.DictReader(open(ROOT / "config/functions.csv"))}
origins = {int(x["address"], 16): x["origin"] for x in csv.DictReader(open(ROOT / "config/function-origins.csv"))}
seq, unmatched = [], []
for a in sorted(x for x, org in origins.items() if org in ("standard-library", "compiler-generated") and x >= 0x00777d40):
    oraw = o[a - 0x400000:a - 0x400000 + sizes[a]]
    ob = norm1(oraw)
    def same(c):
        return tolerant_equal(oraw, c[3])
    pool = {id(c): c for f in (norm1, norm2) for c in index.get(f(oraw)[:12], [])}
    cands = [c for c in pool.values() if same(c)]
    if len({c[2] for c in cands}) > 1:
        # x87 wrappers differ only in the name string they report on error.
        raw = o[a - 0x400000:a - 0x400000 + sizes[a]]
        strings = set()
        for k in range(len(raw) - 3):
            v = struct.unpack_from("<I", raw, k)[0]
            if 0x00787000 <= v < 0x00790000:
                w = o[v - 0x400000:v - 0x400000 + 16].split(b"\0")[0]
                if w.isalnum(): strings.add(w.decode())
        named = [c for c in cands if c[2].split(":")[-1][:-4] in strings]
        cands = named or cands
    if not cands or (a in KB_NAMES and all(c[1] != KB_NAMES[a] for c in cands)):
        # Short bodies or key collisions: compare against every library symbol.
        allc = {id(c): c for v in index.values() for c in v}
        cands = [c for c in allc.values() if same(c)]
        if a in KB_NAMES and any(c[1] == KB_NAMES[a] for c in cands):
            cands = [c for c in cands if c[1] == KB_NAMES[a]]
    if not cands:
        unmatched.append(hex(a)); continue
    if len({c[2] for c in cands}) > 1 and a in KB_NAMES:
        named = [c for c in cands if c[1] == KB_NAMES[a]]
        cands = named or cands
    mems = sorted({c[2] for c in cands})
    seq.append((hex(a), [c[1] for c in cands][:3], mems))
order = []
for a, syms, mems in seq:
    if len(mems) == 1 and mems[0] not in order:
        order.append(mems[0])
json.dump({"order": order, "matches": seq, "unmatched": unmatched}, open(ROOT / "build/product/crt-order.json", "w"), indent=1)
print("matched", len(seq), "unmatched", len(unmatched), "members in order", len(order))
print(order[:40])
print("unmatched sample", unmatched[:15])
