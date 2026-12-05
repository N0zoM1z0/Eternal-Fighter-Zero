"""After merge_tu.py: give every unit of SOURCE the union of the units'
dependencies and one profile (the /GS profile if any unit needed it), build
the TU once, share the object with every unit and rename label rows.
usage: finish_merge.py src/NAME.cpp
Then replay all affected units (strict) and refresh accepted certificates."""
import json, re, shutil, subprocess, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_toml, load_units  # noqa: E402
src = sys.argv[1]
p = ROOT / "config/match-units.toml"
t = p.read_text()


def block(t, n):
    head = f"[units.{n}]\n"; s = t.index(head)
    m = re.search(r"^\[units\.(?!" + re.escape(n) + r"[.\]])", t[s + len(head):], re.M)
    return s, s + len(head) + m.start() if m else len(t)


# Separately compiled units may reuse a compiler label name for different
# targets; one shared recipe must not. Give label rows unit-unique temporary
# names; relabel.py renames them to the shared object's labels after the build.
for n, x in load_toml(p)["units"].items():
    if x["source"] == src:
        s, e = block(t, n)
        t = t[:s] + re.sub(r"(\$(?:L|SG)\d+)(?:@[\w.-]+)?\b", r"\1@" + n, t[s:e]) + t[e:]
p.write_text(t)
u = load_units()
mine = sorted(n for n, x in u.items() if x["source"] == src)
deps, profs = [], {u[n]["profile"] for n in mine}
for n in mine:
    for d in u[n].get("dependencies", []):
        if d not in deps and (ROOT / d).exists():
            deps.append(d)
text = (ROOT / src).read_text()
for inc in re.findall(r'^#include "([^"]+)"', text, re.M):
    d = str((ROOT / src).parent.joinpath(inc).resolve().relative_to(ROOT))
    if d not in deps:
        deps.append(d)
prof = "vc71-od-static-gs" if "vc71-od-static-gs" in profs else sorted(profs)[0]
t = p.read_text()
for n in mine:
    head = f"[units.{n}]\n"; s = t.index(head); e = t.find("\n[", s + len(head)); e = len(t) if e < 0 else e
    blk = re.sub(r'^dependencies = \[.*\]$', "dependencies = " + json.dumps(deps), t[s:e], count=1, flags=re.M)
    blk = re.sub(r'^profile = ".*"$', f'profile = "{prof}"', blk, count=1, flags=re.M)
    t = t[:s] + blk + t[e:]
p.write_text(t)
print(len(mine), "units; profile", prof, "(was", sorted(profs), "); deps", deps)
log = ROOT / "build/product/logs" / (Path(src).stem + ".merge.log"); log.parent.mkdir(parents=True, exist_ok=True)
r = subprocess.run(["nice", "-n", "10", "timeout", "600", str(ROOT / "scripts/repo-python"),
                    str(ROOT / "scripts/build-match-unit.py"), "--unit", mine[0]], stdout=open(log, "w"), stderr=subprocess.STDOUT)
if r.returncode:
    sys.exit(f"build failed, see {log}")
u = load_units()
obj = ROOT / u[mine[0]]["object"]
for n in mine:
    dst = ROOT / u[n]["object"]; dst.parent.mkdir(parents=True, exist_ok=True)
    if dst != obj:
        shutil.copy(obj, dst)
    out = subprocess.run([str(ROOT / "scripts/repo-python"), str(ROOT / "workbench/product-link/relabel.py"), n],
                         capture_output=True, text=True)
    if out.returncode:
        print("relabel", n, (out.stderr or out.stdout).strip().splitlines()[-1])
print("built and relabelled")
