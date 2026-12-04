"""Original .rdata items in address order, labelled with the rebuilt object
that defines them; prints objects whose items are split by other objects."""
import re, json, itertools
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
o = (ROOT / "resources/EFZ.exe").read_bytes(); r = (ROOT / "build/product/EFZ-rebuilt.exe").read_bytes()
LO, HI = 0x0078720C, 0x0078DEC0
orig = o[LO - 0x400000:HI - 0x400000]
syms = []
for line in open(ROOT / "build/product/EFZ-rebuilt.map", errors="replace"):
    m = re.match(r"\s*0002:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8})\s+(?:f\s+)?(?:i\s+)?(\S+)\s*$", line)
    if m: syms.append((int(m.group(2), 16), m.group(1), m.group(3)))
syms.sort()
opmap = {}
for x in json.loads((ROOT / "build/product/data-map.json").read_text()):
    opmap.setdefault(x["rebuilt"] - x["offset"], x["orig"] - x["offset"])
items = []
for i, (a, s, ob) in enumerate(syms):
    if not (LO <= a < HI + 0x1000): continue
    end = syms[i + 1][0] if i + 1 < len(syms) else a + 4
    body = r[a - 0x400000:end - 0x400000].rstrip(b"\0") or r[a - 0x400000:end - 0x400000]
    pos = LO + orig.find(body) if len(body) >= 4 and orig.count(body) == 1 else opmap.get(a, -1)
    if pos >= 0: items.append((pos, s, ob))
items.sort()
runs = [(k, list(g)) for k, g in itertools.groupby(items, key=lambda x: x[2])]
seen, split = {}, []
for k, g in runs:
    if k in seen: split.append(k)
    seen.setdefault(k, 0); seen[k] += 1
print("items", len(items), "runs", len(runs), "split objects", len(set(split)))
for k in sorted(set(split)):
    print(" ", k, [(hex(g[0][0]), g[0][1][:30], len(g)) for kk, g in runs if kk == k])
