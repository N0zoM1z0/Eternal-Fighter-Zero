"""usage: refresh.py REPORT_JSON UNIT... -- refresh certificates/ledger rows of
already-accepted units from a fresh exact selected replay, keeping each
certificate's reviewed boundary notes. Fails unless every report is exact."""
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_units  # noqa: E402

reports = {r["unit"]: r for r in json.loads(Path(sys.argv[1]).read_text())}
units = load_units()
mpath = ROOT / "config/matches.csv"
lines = mpath.read_text().splitlines(keepends=True)
for name in sys.argv[2:]:
    r = reports[name]
    assert r["result"] == "exact" and r["difference_count"] == 0, name
    u = units[name]
    idx = [i for i, l in enumerate(lines) if l.split(",")[2:3] == [name]]
    assert len(idx) == 1, (name, idx)
    old = lines[idx[0]].rstrip("\n").split(",")
    ev = old[-1]
    evp = ROOT / ev
    cert = json.loads(evp.read_text()) if evp.exists() else {"schema_version": 1}
    reps = cert.get("reports", [])
    hits = [i for i, x in enumerate(reps) if x.get("unit") == name]
    if hits:
        reps[hits[0]] = r
    else:
        reps.append(r)
    cert["reports"] = reps
    if "boundary_review" in cert and len(reps) == 1:
        cert["boundary_review"]["sha256"] = r["target_extent_sha256"]
    for key in ("source", "resource_data_source", "resource_strings"):
        if isinstance(cert.get(key), str) and not (ROOT / cert[key]).exists():
            cert[key] = u["source"]
    cert.setdefault("authority", "complete native codegen; every owner byte and every original-bound relocation compared without masks")
    evp.write_text(json.dumps(cert, indent=2) + "\n")
    row = [old[0], old[1], name, u["source"], u["symbol"], r["target_sha256"], r["source_sha256"], r["unit_sha256"],
           r["profile_sha256"], r["units_manifest_sha256"], r["toolchain_lock_sha256"], r["target_extent_sha256"], ev]
    lines[idx[0]] = ",".join(row) + "\n"
    print("refreshed", name, ev)
mpath.write_text("".join(lines))
