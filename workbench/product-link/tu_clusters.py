"""Address ranges whose unit sources interleave: each is (at least part of)
one original translation unit. A source's functions are split into groups
separated by more than GAP bytes so a single far-away helper does not chain
unrelated code. Prints LO HI and the sources of every multi-source cluster;
the HI bound is the start of the first function after the cluster."""
import sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_units  # noqa: E402
GAP = 0x8000
fs = sorted((x["target_address"], x["source"]) for x in load_units().values()
            if x["source"].startswith("src/") and not x["symbol"].startswith("??_"))
spans = {}
groups = []
for a, s in fs:
    g = spans.get(s)
    if g and a - g[1] <= GAP:
        g[1] = a
    else:
        g = [a, a, s]; spans[s] = g; groups.append(g)
clusters = []
for lo, hi, s in sorted(groups):
    if clusters and lo <= clusters[-1][1]:
        clusters[-1][1] = max(clusters[-1][1], hi); clusters[-1][2].add(s)
    else:
        clusters.append([lo, hi, {s}])
starts = [a for a, _ in fs]
for lo, hi, ss in clusters:
    if len(ss) > 1:
        nxt = next((a for a in starts if a > hi), hi + 1)
        print(f"{lo:06X} {nxt:06X} " + " ".join(sorted(Path(s).stem for s in ss)))
