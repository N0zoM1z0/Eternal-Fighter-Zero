"""Whole-product link of all src objects.

Links build/product/obj/*.obj (in original object order), the compiled EFZ.rc
and the pinned CRT/SDK libraries into build/product/EFZ-rebuilt.exe with a
map (/SUBSYSTEM:WINDOWS, fixed base 0x400000, file alignment 0x1000, /DEBUG,
/SAFESEH). Reports unresolved and duplicate symbols from the log. See README.
"""
import argparse
import json
import os
import re
import subprocess
import sys
from pathlib import Path

_parser = argparse.ArgumentParser(description=__doc__)
_parser.add_argument("--placeholder-icon", action="store_true",
                     help="use project-owned resources/placeholder.ico instead of extracting from resources/EFZ.exe")
_args = _parser.parse_args()

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from native_build import TOOL_ROOT, run_tool, winpath  # noqa: E402

DDRAW = Path(os.environ.get(
    "EFZ_DDRAW_LIB",
    str(ROOT / "../../th08/archive/external/references-external-20260731/20260730/"
        "hourglass-win32/src/external/lib/ddraw.lib"),
)).resolve()
# dxguid.lib of the DirectX SDK Summer 2004 (archive.org item dxsdk_sum2004,
# dxsdk_sum2004.exe md5 dc2645e3a811268ca2b11fcae3ef241b, nested dxsdk.exe
# Lib/dxguid.lib): its dxguid.obj holds the original's 550 GUIDs in order and
# carries the original's 13.10.4035 C++ comp.id (Rich header).
DXGUID = Path(os.environ.get(
    "EFZ_DXGUID_LIB",
    str(ROOT / "../../external/dxsdk-2004/sum2004/dxguid.lib"),
)).resolve()
import hashlib as _hashlib  # noqa: E402
if _hashlib.sha256(DXGUID.read_bytes()).hexdigest() != "42a1585a635968c65ab9d03b8bcd3e61e72bcf821bed1c1a0a34456480522d47":
    raise SystemExit("unexpected dxguid.lib")
out = ROOT / "build/product"
logs = ROOT / ".analysis/product-link"
from common import load_units  # noqa: E402
_first = {}
for _u in load_units().values():
    if _u["source"].startswith("src/"):
        _stem = Path(_u["source"]).stem
        _first[_stem] = min(_first.get(_stem, 1 << 32), _u["target_address"])
# Data-only TUs without units: place them beside their owning code.
# The original TU of the Video constructor (0x00401950) emitted the legacy
# converter's WriteFile reference before the palette loader's ReadFile;
# link the converter object first to reproduce that import order.
_first["LegacyObjectConverter"] = 0x00401950 - 1
_first.setdefault("StartupGlobals", 0x00401000)
# Global-object TUs: their dynamic initializers live in .text$yc/$yd at the
# end of .text, but their objects follow the startup window TU.
for _i, _stem in enumerate(("VideoGlobal", "InputGlobal", "AudioGlobal")):
    _first[_stem] = 0x00401670 + 1 + _i
# Objects in original address order of their first unit; data-only TUs last.
objs = sorted((out / "obj").glob("*.obj"), key=lambda o: (_first.get(o.stem, 1 << 32), o.stem))
# The 41 application import roots, in the order proven by workbench/pe-imports.
early_imports = [s for s in (ROOT / "workbench/pe-imports/import-order.txt").read_text().strip().split("\n\n")[0].splitlines()
                 if s and not s.startswith("#")]
assert len(early_imports) == 41
import_roots = []
res = out / "EFZ.res"
use_placeholder = _args.placeholder_icon or not (ROOT / "resources/EFZ.exe").exists()
if use_placeholder:
    subprocess.run(
        [sys.executable, str(ROOT / "scripts/prepare-icon.py"),
         str(ROOT / "resources/placeholder.ico"), str(out / "efz.ico")],
        cwd=ROOT, check=True,
    )
else:
    sys.path.insert(0, str(ROOT / "workbench/pe-resources"))
    from verify_icon import extract_icon, read_resources  # noqa: E402
    from common import verify_target  # noqa: E402
    (out / "efz.ico").write_bytes(extract_icon(read_resources(verify_target())[2]))
run_tool("rc.exe", ["/i" + winpath(out), "/fo" + winpath(res), winpath(ROOT / "src/EFZ.rc")], logs / "rc.log", timeout=60)
sdk = TOOL_ROOT / "Vc7/PlatformSDK/Lib"
# DirectX 2004 SDK archive (reviewed hint-8 ddraw.lib); its dinput.lib and
# its dinput.lib carries the SafeSEH markers the original /SAFESEH link needs;
# the DirectX Summer 2004 dxguid.lib (DXGUID) holds the original GUIDs.
DXSDK = DDRAW.parent
libs = [sdk / s for s in ("WinMM.Lib", "Kernel32.Lib", "User32.Lib", "Gdi32.Lib")] + [DDRAW, DXSDK / "dinput.lib", DXSDK / "dsound.lib", DXGUID]
exe = out / "EFZ-rebuilt.exe"
# One root symbol per LIBCMT member, in the member order recovered from the
# original image (crt_members.py); LINK extracts members in reference order.
import json as _json
import re as _re
_crt = ROOT / "build/product/crt-order.json"
_map = ROOT / "build/product/crt-publics.json"
crt_roots = []
DATA_BEFORE = {"LIBCMT:tzset.obj": ["___dnames"]}          # timeset.obj (.rdata)
# (common, genexcep, strncpy, strcspn and llmul carry empty 16-aligned .data;
# the original padding puts the data-only members after them.)
DATA_AFTER = {"LIBCMT:secchk.obj": ["___security_cookie"],  # seccook.obj (.data)
              "LIBCMT:genexcep.obj": ["__cfltcvt_tab"],     # cmiscdat.obj (.data)
              "LIBCMT:strncpy.obj": ["___mb_cur_max"],      # nlsdata1.obj (.data)
              "LIBCMT:getqloc.obj": ["___lc_clike"],        # nlsdata2.obj (.data/.bss)
              "LIBCMT:a_str.obj": ["___lc_id"],             # nlsdata3.obj (.bss)
              "LIBCMT:handler.obj": ["__newmode"],          # _newmode.obj (.bss)
              "LIBCMT:tzset.obj": ["__lpdays"],             # days.obj (.data)
              "LIBCMT:llmul.obj": ["__pow10pos"]}           # constpow.obj (.data)
if _crt.exists() and _map.exists():
    _publics = _json.loads(_map.read_text())  # member -> public symbols (from an earlier map)
    _pubset = {s for v in _publics.values() for s in v}
    _seen = set()
    for _a, _syms, _mems in _json.loads(_crt.read_text())["matches"]:
        if len(_mems) != 1 or not _mems[0].startswith("LIBCMT:") or _mems[0] in _seen:
            continue
        _seen.add(_mems[0])
        _root = {"LIBCMT:wincrt0.obj": "_WinMainCRTStartup"}.get(_mems[0])
        _root = _root or next((s for s in _syms if s in _pubset), None)
        _root = _root or next(iter(_publics.get(_mems[0], [])), None)
        if _root:
            # Data-only members have no code address; root each one next to
            # the member the original data places it beside.
            crt_roots += DATA_BEFORE.get(_mems[0], []) + [_root] + DATA_AFTER.get(_mems[0], [])
args = ["/nologo", "/subsystem:windows", "/machine:x86", "/fixed", "/filealign:4096",
        "/opt:noicf", "/opt:noref", "/debug", "/incremental:no", "/pdb:" + winpath(out / "EFZ.pdb"),
        "/pdbaltpath:D:\\nonotaro\\works\\EFZ\\EFZ.pdb", "/safeseh",
        *("/include:" + s for s in import_roots), *("/include:" + s for s in crt_roots), "/include:__load_config_used", "/order:@" + winpath(out / "order.txt"), "/out:" + winpath(exe), "/map:" + winpath(out / "EFZ-rebuilt.map"),
        *(winpath(o) for o in objs), winpath(res), *(winpath(l) for l in libs), winpath(TOOL_ROOT / "Vc7/lib/LIBCMT.lib")]
# A fresh PDB keeps the CodeView age at 1, as in the original.
(out / "EFZ.pdb").unlink(missing_ok=True)
rsp = out / "link.rsp"
rsp.write_text("\r\n".join('"' + a + '"' if " " in a else a for a in args) + "\r\n", encoding="ascii")
try:
    run_tool("link.exe", ["@" + winpath(rsp)], logs / "link.log", timeout=600, expected_codes=(0, 1120, 1169))
except ValueError as error:
    print(str(error)[:3000])
text = (logs / "link.log").read_text(errors="replace")
unresolved = sorted(set(re.findall(r"unresolved external symbol (\S+)", text)))
duplicate = sorted(set(re.findall(r"(\S+) already defined in", text)))
summary = {"objects": len(objs), "exe": exe.exists(), "unresolved": len(unresolved), "duplicates": len(duplicate),
           "unresolved_symbols": unresolved, "duplicate_symbols": duplicate}
(logs / "link-summary.json").write_text(json.dumps(summary, indent=1) + "\n")
print(json.dumps({k: v for k, v in summary.items() if not k.endswith("_symbols")}))
print("first unresolved:", unresolved[:40])
print("first duplicates:", duplicate[:40])
