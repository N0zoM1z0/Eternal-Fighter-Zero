"""Check the native state-202 dash-effect interval and completion ordering."""
import csv
import subprocess
from pathlib import Path

from case_codegen_support import native_case_range, validate_case_shape

ROOT = Path(__file__).resolve().parents[2]
workbench = ROOT / "workbench/character19-slot06"
with (workbench / "case-map.csv").open(newline="") as stream:
    row = next(row for row in csv.DictReader(stream)
               if int(row["case_index"], 16) == 0x4f)
assert row["state_ids"] == "202"
assert int(row["native_code_bytes"]) == 434

source = (workbench / "Character19Slot06Case4F.inc").read_text()
assert source.count("if ((this->field000a == 3) && (this->field000c == 0))") == 1
assert "spawn.type = 0x1a5;" in source
assert "this->meter = this->meter + 15;" in source
assert "this->pendingContextSoundSlot = (char)20;" in source
assert source.index("this->field0008 = 0;") < source.index("this->FaceOpponent();") < source.index("this->ResetPose();")
start, end = native_case_range(0x4f)
native = subprocess.check_output(
    ["objdump", "-D", "-Mintel", f"--start-address={start:#x}",
     f"--stop-address={end:#x}", str(ROOT / "resources/EFZ.exe")],
    text=True,
)
assert native.index("call   0x40e630") < native.index("call   DWORD PTR [eax]", native.index("call   0x40e630"))
print(validate_case_shape(0x4f, 434, 118, exact_operands=True))
