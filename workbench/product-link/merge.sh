#!/usr/bin/env bash
# merge.sh NEW LO HI: merge, finish, replay every affected unit; writes $S/merge-<stem>.json
set -eu
cd "$(dirname "$0")/../.."
S=${S:-build/product/merge}; mkdir -p "$S"
stem=$(basename "$1" .cpp)
scripts/repo-python -c "
import sys,json;sys.path.insert(0,'scripts')
from common import load_units
json.dump({n:x['source'] for n,x in load_units().items()},open('$S/before.json','w'))"
scripts/repo-python workbench/product-link/merge_tu.py "$@"
# a contributor that keeps functions keeps its data too: no definition twice
dup=$(grep -ho '^extern const [^=]*\[[^]]*\] *=' src/*.cpp | sed 's/\[.*//; s/.* //' | sort | uniq -d)
[ -z "$dup" ] || { echo "data defined twice (move it to its users): $dup"; exit 1; }
for f in src/*.cpp; do scripts/repo-python -c "
from pathlib import Path; p=Path('$f'); t=p.read_text(); import re; n=re.sub(r'[ \t]+$', '', t, flags=re.M).rstrip('\n')+'\n'
if n!=t: p.write_text(n)"; done
scripts/repo-python workbench/product-link/finish_merge.py "$1"
scripts/repo-python - <<PY > $S/affected-$stem.txt
import sys, json
sys.path.insert(0, "scripts")
from common import load_units
b = json.load(open("$S/before.json")); u = load_units()
files = {b[n] for n in u if b.get(n) != u[n]["source"]} | {"$1"}
print("\n".join(sorted(n for n, x in u.items() if x["source"] in files or b.get(n) in files)))
PY
args=$(sed 's/^/--unit /' $S/affected-$stem.txt | tr '\n' ' ')
nice -n 10 timeout 2400 scripts/repo-python scripts/replay-exact-units.py --share-tu $args > $S/merge-$stem.json 2>&1 || true
if grep -q "relocation inventory differs" $S/merge-$stem.json; then
  # label numbering moved: rename against the shared object and replay once more
  scripts/repo-python workbench/product-link/relabel.py $(cat $S/affected-$stem.txt) > /dev/null
  nice -n 10 timeout 2400 scripts/repo-python scripts/replay-exact-units.py --share-tu $args > $S/merge-$stem.json 2>&1 || true
fi
echo "affected $(wc -l < $S/affected-$stem.txt)"; grep '"result"' $S/merge-$stem.json | sort | uniq -c
