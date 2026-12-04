"""Write build/product/object-order.txt so object data follows the original.

Every rebuilt .rdata symbol of one of our objects is located in the original
.rdata: by a unique exact byte match of its contents, or else through the
.text operand map (data_map.py). Each object is ranked by its earliest
original .rdata address; objects without located .rdata keep their place
after the previously ranked object. Code is unaffected: it is placed by /ORDER.
"""
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
o = (ROOT / "resources/EFZ.exe").read_bytes()
r = (ROOT / "build/product/EFZ-rebuilt.exe").read_bytes()
LO, HI = 0x0078720C, 0x0078DEC0  # original .rdata contents after the debug directory
orig_rdata = o[LO - 0x400000:HI - 0x400000]
syms = []
for line in open(ROOT / "build/product/EFZ-rebuilt.map", errors="replace"):
    m = re.match(r"\s*0002:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8})\s+(?:f\s+)?(?:i\s+)?(\S+)\s*$", line)
    if m:
        syms.append((int(m.group(2), 16), m.group(1), m.group(3)))
syms.sort()
opmap = {}
dm = ROOT / "build/product/data-map.json"
if dm.exists():
    for x in json.loads(dm.read_text()):
        opmap.setdefault(x["rebuilt"] - x["offset"], x["orig"] - x["offset"])
# COMDAT data (literals, vtables, string pools) shared by several objects is
# placed with whichever comes first, so only object-unique items rank objects.
import collections, sys as _sys
_sys.path.insert(0, str(ROOT / "scripts"))
from coff import coff_object  # noqa: E402
owners = collections.defaultdict(set)
for objf in (ROOT / "build/product/obj").glob("*.obj"):
    _d, _secs, _syms = coff_object(objf)
    for _s in _syms.values():
        if int(_s["section"]) > 0 and (_s["name"].startswith("__real@") or _s["name"].startswith("??_7")):
            owners[_s["name"]].add(objf.stem)
located = {}
for i, (a, s, ob) in enumerate(syms):
    if ":" in ob or not (LO <= a < 0x0078DEC0 + 0x1000):
        continue
    end = syms[i + 1][0] if i + 1 < len(syms) else a + 4
    body = r[a - 0x400000:end - 0x400000].rstrip(b"\0") or r[a - 0x400000:end - 0x400000]
    pos = -1
    if len(body) >= 4 and orig_rdata.count(body) == 1:
        pos = LO + orig_rdata.find(body)
    elif a in opmap:
        pos = opmap[a]
    if pos >= 0 and len(owners.get(s, {ob[:-4]})) <= 1:
        stem = ob[:-4]
        located[stem] = min(located.get(stem, 1 << 32), pos)
current = [Path(l.strip('"').split("Z:")[-1].replace("\\", "/")).stem
           for l in (ROOT / "build/product/link.rsp").read_text().split() if l.strip('"').lower().endswith(".obj")]
keyed, last = [], 0
for i, s in enumerate(current):
    if s in located:
        last = located[s]
    keyed.append((located.get(s, last), i, s))
order = [s for _, _, s in sorted(keyed)]
# Import-order constraints (first references decide each DLL's IAT order);
# the moved objects own no data, so the data order is unaffected.
BEFORE = [("Device", "InputResources")]  # PostMessageA before GetWindowLongA
for a, b in BEFORE:
    order.remove(a)
    order.insert(order.index(b), a)
(ROOT / "build/product/object-order.txt").write_text("\n".join(order) + "\n")
print(len(order), "objects;", len(located), "located in original .rdata")
