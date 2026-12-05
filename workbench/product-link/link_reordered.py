"""Position-independence link of all src objects in reversed order with relocations.

Links the same build/product/obj/*.obj objects as link_product.py, but:
  - reverses the 191 game object arguments,
  - omits /ORDER and manual LIBCMT member ordering,
  - uses /FIXED:NO and /BASE:0x00500000 to emit a .reloc section and shift the
    image base away from 0x00400000.

Outputs build/product/EFZ-reordered.exe and build/product/EFZ-reordered.map
without touching build/product/EFZ-rebuilt.exe.
"""
import hashlib
import json
import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_units  # noqa: E402
from native_build import TOOL_ROOT, run_tool, verify_toolchain, winpath  # noqa: E402

verify_toolchain()

DDRAW = Path(os.environ.get(
    "EFZ_DDRAW_LIB",
    str(ROOT / "../../th08/archive/external/references-external-20260731/20260730/"
        "hourglass-win32/src/external/lib/ddraw.lib"),
)).resolve()
DXGUID = Path(os.environ.get(
    "EFZ_DXGUID_LIB",
    str(ROOT / "../../external/dxsdk-2004/sum2004/dxguid.lib"),
)).resolve()
if hashlib.sha256(DXGUID.read_bytes()).hexdigest() != "42a1585a635968c65ab9d03b8bcd3e61e72bcf821bed1c1a0a34456480522d47":
    raise SystemExit("unexpected dxguid.lib")

out = ROOT / "build/product"
logs = ROOT / ".analysis/product-link"
out.mkdir(parents=True, exist_ok=True)
logs.mkdir(parents=True, exist_ok=True)

_first = {}
for _u in load_units().values():
    if _u["source"].startswith("src/"):
        _stem = Path(_u["source"]).stem
        _first[_stem] = min(_first.get(_stem, 1 << 32), _u["target_address"])
_first["LegacyObjectConverter"] = 0x00401950 - 1
_first.setdefault("StartupGlobals", 0x00401000)
for _i, _stem in enumerate(("VideoGlobal", "InputGlobal", "AudioGlobal")):
    _first[_stem] = 0x00401670 + 1 + _i

# Same 191 game objects as link_product.py, in strictly reversed order.
objs = list(reversed(sorted((out / "obj").glob("*.obj"), key=lambda o: (_first.get(o.stem, 1 << 32), o.stem))))
assert len(objs) == 191, f"expected 191 game objects, got {len(objs)}"

# Build the Windows resource section independently from resources/placeholder.ico
# without reading or copying anything from resources/EFZ.exe.
rsrc_dir = out / "reordered-rsrc"
rsrc_dir.mkdir(parents=True, exist_ok=True)
res = rsrc_dir / "EFZ-reordered.res"
ico = rsrc_dir / "efz.ico"
subprocess.run(
    [sys.executable, str(ROOT / "scripts/prepare-icon.py"),
     str(ROOT / "resources/placeholder.ico"), str(ico)],
    cwd=ROOT, check=True,
)
run_tool("rc.exe", ["/i" + winpath(rsrc_dir), "/fo" + winpath(res), winpath(ROOT / "src/EFZ.rc")],
         logs / "rc-reordered.log", timeout=60)

sdk = TOOL_ROOT / "Vc7/PlatformSDK/Lib"
DXSDK = DDRAW.parent
libs = [sdk / s for s in ("WinMM.Lib", "Kernel32.Lib", "User32.Lib", "Gdi32.Lib")] + [
    DDRAW, DXSDK / "dinput.lib", DXSDK / "dsound.lib", DXGUID
]

exe = out / "EFZ-reordered.exe"
pdb = out / "EFZ-reordered.pdb"
map_file = out / "EFZ-reordered.map"
pdb.unlink(missing_ok=True)
exe.unlink(missing_ok=True)

args = [
    "/nologo",
    "/subsystem:windows",
    "/machine:x86",
    "/fixed:no",
    "/base:0x00500000",
    "/filealign:4096",
    "/opt:noicf",
    "/opt:noref",
    "/debug",
    "/incremental:no",
    "/pdb:" + winpath(pdb),
    "/safeseh",
    "/include:__load_config_used",
    "/out:" + winpath(exe),
    "/map:" + winpath(map_file),
    *(winpath(o) for o in objs),
    winpath(res),
    *(winpath(l) for l in libs),
    winpath(TOOL_ROOT / "Vc7/lib/LIBCMT.lib"),
]
rsp = out / "link-reordered.rsp"
rsp.write_text("\r\n".join('"' + a + '"' if " " in a else a for a in args) + "\r\n", encoding="ascii")
run_tool("link.exe", ["@" + winpath(rsp)], logs / "link-reordered.log", timeout=600, expected_codes=(0,))

text = (logs / "link-reordered.log").read_text(errors="replace")
unresolved = sorted(set(re.findall(r"unresolved external symbol (\S+)", text)))
duplicate = sorted(set(re.findall(r"(\S+) already defined in", text)))
summary = {
    "objects": len(objs),
    "exe": exe.exists(),
    "size": exe.stat().st_size if exe.exists() else 0,
    "unresolved": len(unresolved),
    "duplicates": len(duplicate),
}
print(json.dumps(summary, indent=2))
