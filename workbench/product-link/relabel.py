"""Rename a unit's owned-label relocation rows to the built object's labels.

usage: relabel.py UNIT
Rows are matched by offset; types must agree, both names must be compiler
labels, and the row's reviewed target must equal the object's label offset.
$SG string labels at the same offset are renamed as well (their reviewed
target is the original data address, which the strict replay checks).
Only symbol names (and their mentions in that row's evidence) change.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from coff import object_function  # noqa: E402
from common import load_units  # noqa: E402

name = sys.argv[1]
unit = load_units()[name]
code, relocs = object_function(ROOT / unit["object"], unit["symbol"])
by_off = {r["offset"]: r for r in relocs}
rows = unit.get("relocations", [])
if not rows:
    print("renamed 0 of 0"); sys.exit()
assert len(rows) == len(relocs)
assert {r["offset"] for r in rows} == set(by_off)
p = ROOT / "config/match-units.toml"
t = p.read_text()
header = f"[units.{name}]\n"
start = t.index(header)
nxt = re.search(r"^\[units\.(?!" + re.escape(name) + r"[.\]])", t[start + len(header):], re.M)
end = start + len(header) + nxt.start() if nxt else len(t)
sep = f"[[units.{name}.relocations]]\n"
parts = t[start:end].split(sep)
changed = 0
base = unit["target_address"]
for i in range(1, len(parts)):
    part = parts[i]
    off = int(re.search(r"^offset = (0x[0-9a-fA-F]+|\d+)$", part, re.M).group(1), 0)
    sym = re.search(r'^symbol = "([^"]*)"$', part, re.M).group(1)
    typ = re.search(r'^type = "([^"]*)"$', part, re.M).group(1)
    r = by_off[off]
    assert r["type"] == typ, (off, typ, r["type"])
    if sym == r["symbol"]:
        continue
    if sym.startswith("$SG") and r["symbol"].startswith("$SG"):
        parts[i] = re.sub(re.escape(sym) + r"\b", r["symbol"], part)
        changed += 1
        continue
    assert sym.startswith("$L") and r["symbol"].startswith("$L"), (off, sym, r["symbol"])
    tgt = int(re.search(r"^target = (0x[0-9a-fA-F]+)$", part, re.M).group(1), 16)
    assert tgt == base + r["local_target_offset"], (off, hex(tgt))
    parts[i] = re.sub(re.escape(sym) + r"\b", r["symbol"], part)
    changed += 1
p.write_text(t[:start] + sep.join(parts) + t[end:])
print("renamed", changed, "of", len(rows))
