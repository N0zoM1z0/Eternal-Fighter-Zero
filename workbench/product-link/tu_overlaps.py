"""Address-ordered runs of unit sources. An original object is contiguous in
.text, so a source run sandwiched inside another source's runs (A B A) marks
functions that the original compiled in A's translation unit."""
import itertools, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_units  # noqa: E402
fs = sorted((x["target_address"], Path(x["source"]).stem, x["symbol"]) for x in load_units().values()
            if x["source"].startswith("src/") and not x["symbol"].startswith("??_"))
runs = [(k, list(g)) for k, g in itertools.groupby(fs, key=lambda f: f[1])]
seen = {}
for i, (k, g) in enumerate(runs):
    seen.setdefault(k, []).append(i)
for k, idx in seen.items():
    if len(idx) < 2:
        continue
    inside = sorted({runs[j][0] for a, b in zip(idx, idx[1:]) for j in range(a + 1, b)})
    spans = ", ".join(f"{runs[i][1][0][0]:08X}+{len(runs[i][1])}" for i in idx)
    print(f"{k}: runs {spans}; sandwiched: {' '.join(inside)}")
