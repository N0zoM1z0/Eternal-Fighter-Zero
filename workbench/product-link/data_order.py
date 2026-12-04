"""Write build/product/object-order.txt from data-map.json (private step).

Objects are ranked by the first original .rdata address of the data they
define (COMDAT literals count for the object that contributed them); objects
without such data keep their current relative position.
"""
import json
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
rows = json.loads((ROOT / "build/product/data-map.json").read_text())
current = (ROOT / "build/product/link.rsp").read_text().split()
objs = [Path(l.strip('"').replace("\\\\", "/").replace("\\", "/")).stem for l in current if l.lower().endswith('.obj"') or l.lower().endswith(".obj")]
first = {}
for x in rows:
    if x["orig"] < 0x0078f000 and ":" not in x["object"]:
        stem = x["object"][:-4]
        first[stem] = min(first.get(stem, 1 << 32), x["orig"])
# Stable merge: objects with data sorted by original address; others keep the
# slot of their predecessor in the current order.
keyed, last = [], 0
for i, s in enumerate(objs):
    if s in first:
        last = first[s]
    keyed.append((first.get(s, last), i, s))
order = [s for _, _, s in sorted(keyed)]
(ROOT / "build/product/object-order.txt").write_text("\n".join(order) + "\n")
print(len(order), "objects;", len(first), "ranked by original .rdata")
