"""Compile every src/*.cpp TU once for a whole-product link (private).

Each TU uses its units' profile (the /GS profile wins if any unit selects
it; TUs without units use vc71-od-static). Objects go to build/product/obj.
A TU is skipped when its receipt records the current source hash and the
object is newer than every repository header it includes (transitively). Serial, one CPU,
nice 10 via the normal native frontend.
"""
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_toml, load_units, sha256  # noqa: E402
from native_build import compile_source  # noqa: E402

profiles = load_toml(ROOT / "config/build.toml")["profiles"]
units = load_units()
profile_of = {}
for u in units.values():
    s = u["source"]
    if s.startswith("src/"):
        if profile_of.get(s) != "vc71-od-static-gs":
            profile_of[s] = u["profile"]
import re


def local_headers(path, seen=None):
    """Repository headers reached from path through quoted includes."""
    seen = set() if seen is None else seen
    for inc in re.findall(r'^\s*#\s*include\s+"([^"]+)"', path.read_text(errors="replace"), re.M):
        h = (path.parent / inc).resolve()
        if h.exists() and h not in seen:
            seen.add(h)
            local_headers(h, seen)
    return seen


out = ROOT / "build/product/obj"
lock_sha = sha256(ROOT / "config/tools.lock.toml")
# Objects whose source no longer exists (merged or removed TUs) must not link.
for stale in out.glob("*.obj"):
    if not (ROOT / "src" / (stale.stem + ".cpp")).exists():
        stale.unlink(); stale.with_suffix(".build.json").unlink(missing_ok=True)
        print("removed stale", stale.name)
done = skipped = 0
failed = []
sources = sorted((ROOT / "src").glob("*.cpp"))
only = set(sys.argv[1:])
for src in sources:
    rel = str(src.relative_to(ROOT))
    if only and src.stem not in only:
        continue
    prof = profile_of.get(rel, "vc71-od-static")
    obj = out / (src.stem + ".obj")
    rec = obj.with_suffix(".build.json")
    if obj.exists() and rec.exists():
        r = json.loads(rec.read_text())
        if (r.get("source_sha256") == sha256(src) and r.get("flags") == profiles[prof]["flags"]
                and r.get("toolchain_lock_sha256") == lock_sha
                and all(obj.stat().st_mtime > h.stat().st_mtime for h in local_headers(src))):
            skipped += 1
            continue
    try:
        compile_source(src, obj, profiles[prof]["flags"], ROOT / "build/product/logs" / (src.stem + ".log"))
        done += 1
        print("compiled", rel, prof, flush=True)
    except Exception as error:  # keep going; report every failing TU
        failed.append((rel, str(error).splitlines()[0]))
        print("FAILED", rel, str(error).splitlines()[0], flush=True)
print(json.dumps({"compiled": done, "skipped": skipped, "failed": failed}, indent=1))
