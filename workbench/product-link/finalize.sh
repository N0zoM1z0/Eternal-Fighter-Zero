#!/usr/bin/env bash
# finalize.sh STEM: refresh accepted certificates from merge-STEM.json, sync implemented.csv, ledger checks
set -eu
cd "$(dirname "$0")/../.."
S=${S:-build/product/merge}; mkdir -p "$S"
test "$(grep -c '"result": "exact"' $S/merge-$1.json)" = "$(wc -l < $S/affected-$1.txt)"
acc=$(scripts/repo-python - <<PY
import csv
aff = open("$S/affected-$1.txt").read().split()
acc = {r["unit"] for r in csv.DictReader(open("config/matches.csv"))}
print(" ".join(a for a in aff if a in acc))
PY
)
scripts/repo-python workbench/product-link/refresh.py $S/merge-$1.json $acc | wc -l
scripts/repo-python - <<'PY'
import csv, sys, io
sys.path.insert(0, "scripts")
from common import load_units
by = {(x["target_address"], x["symbol"]): x["source"] for x in load_units().values()}
rows = list(csv.reader(open("config/implemented.csv"))); n = 0
for r in rows[1:]:
    k = (int(r[0], 16), r[3])
    if k in by and r[2] != by[k]:
        r[2] = by[k]; n += 1
buf = io.StringIO(); csv.writer(buf, lineterminator="\n").writerows(rows)
open("config/implemented.csv", "w").write(buf.getvalue()); print("implemented rows updated", n)
PY
scripts/repo-python scripts/progress.py > /dev/null
nice -n 10 scripts/repo-python scripts/ci.py --only ledgers --only progress 2>&1 | grep -E "PASS|FAIL"
git diff --check && echo whitespace-clean
