"""Compare original vs rebuilt addresses of every accepted unit symbol (private)."""
import csv, re, sys, json
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_units
units = load_units()
accepted = {r["unit"] for r in csv.DictReader(open(ROOT / "config/matches.csv"))}
mapaddr = {}
for line in open(ROOT / "build/product/EFZ-rebuilt.map", errors="replace"):
    m = re.match(r"\s*000\d:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8})\s", line)
    if m:
        mapaddr.setdefault(m.group(1), int(m.group(2), 16))
rows = []
for n in accepted:
    u = units[n]
    if u["symbol"] in mapaddr:
        rows.append((u["target_address"], mapaddr[u["symbol"]], n, u["size"]))
rows.sort()
same = sum(1 for o, r, _, _ in rows if o == r)
print("placed", len(rows), "of", len(accepted), "at original address:", same)
# longest prefix in place, first divergence
for o, r, n, s in rows:
    if o != r:
        print("first moved:", hex(o), hex(r), n); break
inv = sum(1 for a, b in zip(rows, rows[1:]) if b[1] < a[1])
print("order inversions among consecutive originals:", inv)
json.dump([(hex(o), hex(r), n) for o, r, n, s in rows], open(ROOT / ".analysis/product-link/placement.json", "w"), indent=0)
