"""Report how many original CRT-region functions have a rebuilt function at the same address."""
import re, csv
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
mp = {}
for line in open(ROOT / "build/product/EFZ-rebuilt.map", errors="replace"):
    m = re.match(r"\s*0001:\S+\s+(\S+)\s+([0-9a-f]{8})\s+(?:f\s+)?(?:i\s+)?(\S+)\s*$", line)
    if m: mp[int(m.group(2), 16)] = (m.group(1), m.group(3))
orig = sorted(int(r["address"], 16) for r in csv.DictReader(open(ROOT / "config/function-origins.csv"))
              if r["origin"] in ("standard-library", "compiler-generated") and int(r["address"], 16) >= 0x777d40)
print("CRT originals with rebuilt function at same address:", sum(a in mp for a in orig), "of", len(orig))
first = next((a for a in orig if a not in mp), None)
print("first miss", hex(first) if first else None)
if first:
    print([(hex(a), mp[a][0], mp[a][1]) for a in sorted(mp) if first - 0x60 <= a <= first + 0x60])
