"""Map original data addresses to rebuilt symbols/objects via .text operands."""
import struct, collections, re, json, bisect
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
o = (ROOT / "resources/EFZ.exe").read_bytes(); r = (ROOT / "build/product/EFZ-rebuilt.exe").read_bytes()
def isdata(v): return 0x00787000 <= v < 0x007b4000
pairs = collections.Counter()
i, hi = 0x1000, 0x1000 + 0x3854af
while i < hi:
    if o[i] == r[i]:
        i += 1; continue
    for j in range(i - 3, i + 1):
        a, b = struct.unpack_from("<I", o, j)[0], struct.unpack_from("<I", r, j)[0]
        if isdata(a) and isdata(b):
            pairs[(a, b)] += 1; i = j + 4; break
    else:
        i += 1
syms = []
for line in open(ROOT / "build/product/EFZ-rebuilt.map", errors="replace"):
    m = re.match(r"\s*000([23]):([0-9a-f]{8})\s+(\S+)\s+([0-9a-f]{8})\s+(?:f\s+)?(?:i\s+)?(\S+)\s*$", line)
    if m: syms.append((int(m.group(4), 16), m.group(3), m.group(5)))
syms.sort(); starts = [s[0] for s in syms]
rows = []
for (a, b), n in pairs.items():
    k = bisect.bisect_right(starts, b) - 1
    s = syms[k] if k >= 0 else (0, "?", "?")
    rows.append({"orig": a, "rebuilt": b, "symbol": s[1], "object": s[2], "offset": b - s[0], "uses": n})
rows.sort(key=lambda x: x["orig"])
json.dump(rows, open(ROOT / "build/product/data-map.json", "w"), indent=0)
sec = lambda a: ".rdata" if a < 0x0078f000 else ".data"
for name in (".rdata", ".data"):
    seq = [x["object"] for x in rows if sec(x["orig"]) == name]
    runs = [k for k, _ in __import__("itertools").groupby(seq)]
    print(name, "items", len(seq), "object runs", len(runs), "distinct objects", len(set(seq)))
    print("   first runs:", runs[:25])
