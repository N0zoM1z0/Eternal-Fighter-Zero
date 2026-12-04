"""Write build/product/order.txt: function COMDATs in original address order."""
import csv, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_units
# Compiler-generated helpers identified from their original bodies/callees.
GENERATED = {
    0x004018F0: "??_GContext@@QAEPAXI@Z",
    0x00401920: "??_GSecondary@@QAEPAXI@Z",
    0x00408200: "??_EPatternSequence@@QAEPAXI@Z",
    0x004082A0: "??_I@YGXPAXIHP6EX0@Z@Z",
    0x00408380: "??_H@YGXPAXIHP6EPAX0@Z@Z",
    0x00412870: "??_ESecondarySequence@@QAEPAXI@Z",
    0x00751A10: "??_GPatternSequence@@QAEPAXI@Z",
}
units = load_units()
acc = {r["unit"] for r in csv.DictReader(open(ROOT / "config/matches.csv"))}
rows = {u["target_address"]: u["symbol"] for u in units.values()}
for a, s in GENERATED.items():
    rows.setdefault(a, s)
out, seen = [], set()
for a in sorted(rows):
    s = rows[a]
    if s in seen:
        continue
    seen.add(s)
    out.append(s[1:] if s.startswith("_") else s)
(ROOT / "build/product/order.txt").write_text("\r\n".join(out) + "\r\n")
print(len(out))
