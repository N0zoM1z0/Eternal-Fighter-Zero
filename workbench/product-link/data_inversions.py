"""Original .rdata runs (by defining rebuilt object) against the link order:
a run whose object comes earlier in the link than the preceding run's object
marks data the original emitted from a different translation unit."""
import itertools, re, runpy, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.argv = ["data_runs.py"]
import io, contextlib
with contextlib.redirect_stdout(io.StringIO()):
    g = runpy.run_path(str(ROOT / "workbench/product-link/data_runs.py"))
link = [Path(l.strip('"').split("Z:")[-1].replace("\\", "/")).name
        for l in (ROOT / "build/product/link.rsp").read_text().split() if l.strip('"').lower().endswith(".obj")]
idx = {n: i for i, n in enumerate(link)}
runs = [(k, list(v)) for k, v in g["runs"]]
prev = -1
for k, v in runs:
    i = idx.get(k)
    if i is None:
        continue
    flag = "  <-- inversion" if i < prev else ""
    print(f"{hex(v[0][0])} {i:3} {k:28} {len(v):3} {v[0][1][:40]}{flag}")
    prev = i
