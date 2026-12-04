"""First whole-product link of all src objects (private diagnostic).

Links build/product/obj/*.obj, the compiled EFZ.rc and the pinned CRT/SDK
libraries into build/product/EFZ-rebuilt.exe with a map, exactly as the
original PE header suggests (/SUBSYSTEM:WINDOWS, fixed base 0x400000, file
alignment 0x1000). Reports unresolved and duplicate symbols from the log.
No ordering or layout is forced yet; this measures link closure only.
"""
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from native_build import TOOL_ROOT, run_tool, winpath  # noqa: E402

DDRAW = (ROOT / "../../th08/archive/external/references-external-20260731/20260730/"
         "hourglass-win32/src/external/lib/ddraw.lib").resolve()
out = ROOT / "build/product"
logs = ROOT / ".analysis/product-link"
objs = sorted((out / "obj").glob("*.obj"))
res = out / "EFZ.res"
sys.path.insert(0, str(ROOT / "workbench/pe-resources"))
from verify_icon import extract_icon, read_resources  # noqa: E402
from common import verify_target  # noqa: E402
(out / "efz.ico").write_bytes(extract_icon(read_resources(verify_target())[2]))
run_tool("rc.exe", ["/i" + winpath(out), "/fo" + winpath(res), winpath(ROOT / "src/EFZ.rc")], logs / "rc.log", timeout=60)
sdk = TOOL_ROOT / "Vc7/PlatformSDK/Lib"
libs = [sdk / s for s in ("WinMM.Lib", "Kernel32.Lib", "User32.Lib", "Gdi32.Lib")] + [DDRAW, sdk / "dinput.lib", sdk / "dsound.lib", sdk / "dxguid.lib"]
exe = out / "EFZ-rebuilt.exe"
args = ["/nologo", "/subsystem:windows", "/machine:x86", "/fixed", "/filealign:4096",
        "/opt:noicf", "/opt:noref", "/order:@" + winpath(out / "order.txt"), "/out:" + winpath(exe), "/map:" + winpath(out / "EFZ-rebuilt.map"),
        *(winpath(o) for o in objs), winpath(res), *(winpath(l) for l in libs)]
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
