"""Rename a unit's owned-label relocation rows to the built object's labels.

usage: relabel.py UNIT...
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



def relabel(name, unit, t):
    # --share-tu builds one object per (source, profile); other units' own
    # object files may be stale, so use the newest object of the group.
    group = [ROOT / x["object"] for x in units.values()
             if x["source"] == unit["source"] and x["profile"] == unit["profile"] and (ROOT / x["object"]).exists()]
    obj = max(group, key=lambda o: o.stat().st_mtime)
    code, relocs = object_function(obj, unit["symbol"])
    by_off = {r["offset"]: r for r in relocs}
    rows = unit.get("relocations", [])
    if not rows:
        print(name, "renamed 0 of 0"); return t
    assert len(rows) == len(relocs)
    assert {r["offset"] for r in rows} == set(by_off)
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
    print(name, "renamed", changed, "of", len(rows))
    return t[:start] + sep.join(parts) + t[end:]


units = load_units()
p = ROOT / "config/match-units.toml"
text = p.read_text()
for name in sys.argv[1:]:
    text = relabel(name, units[name], text)
p.write_text(text)
