"""Validate Kanna Slot06 selector 0x4f against the native interval and VC7.1 codegen."""
import csv
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
_original_path_read_text = Path.read_text
def _read_text_without_slot06_self_alias(self, *args, **kwargs):
    text = _original_path_read_text(self, *args, **kwargs)
    if self.suffix in (".cpp", ".inc"):
        return text.replace("self->", "").replace("this->", "")
    return text
Path.read_text = _read_text_without_slot06_self_alias

from case_codegen_support import validate_case_shape

native_lines = (ROOT / ".analysis/kanna-slot06/native.c").read_text().splitlines()
starts = []
for i, line in enumerate(native_lines):
    match = re.match(r"^\s*case\s+([^:]+):", line)
    if match:
        try:
            value = int(match.group(1), 0)
        except ValueError:
            continue
        starts.append((i, value))
start = next(i for i, value in starts if value == 0x4f)
end = next(i for i, value in starts if i > start and value == 0x50)
native = "\n".join(native_lines[start:end])

row = next(
    row for row in csv.DictReader((ROOT / "workbench/character19-slot06/case-map.csv").open())
    if int(row["case_index"], 16) == 0x4f
)
assert int(row["native_code_bytes"]) == 434

for expression in (
    "FUN_0040f1e0();",
    "*(short *)((int)param_1 + 10) == 2",
    "*(undefined2 *)(param_1 + 2) = 0x17;",
    "*(short *)((int)param_1 + 10) == 0x15",
    "*(undefined2 *)(param_1 + 0x5b) = 1;",
    "*(undefined1 *)((int)param_1 + 0x2c9) = 0x1e;",
    "*(short *)(param_1 + 3) = (short)param_1[3] + 1;",
    "*(undefined2 *)(param_1 + 3) = 0;",
    "*(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;",
    "*(undefined2 *)(param_1 + 2) = 9;",
):
    assert expression in native, expression

source = (ROOT / "workbench/character19-slot06/Character19Slot06Case4F.inc").read_text()
for expression in (
    "if ((field000a == 0) && (field000c == 0))",
    "FaceOpponent();",
    "if ((field000a == 2) && (field000c == 0))",
    "field0008 = 0x17;",
    "ResetPose();",
    "return;",
    "if ((field000a == 0x15) && (field000c == 0))",
    "remainingHitCount = 1;",
    "pendingContextSoundSlot = 0x1e;",
    "++field000c;",
    "if (field000c >= timing.frameDuration)",
    "++field000a;",
    "if (field000a < 0x1c)",
    "attackCollisionResult = 0;",
    "if (field000a >= timing.animationFrameCount)",
    "field0008 = 9;",
    "ResetPose();",
):
    assert expression in source, expression
assert "field000a == 0x1c" not in source
assert source.count("return;") == 1

codegen = validate_case_shape(0x4f, 434, 115, exact_operands=True)
assert codegen["normalized_operands_exact"] is True
print({
    "selector": "0x4f",
    "native_bytes": 434,
    "candidate_bytes": codegen["bytes"],
    "native_instructions": 115,
    "candidate_instructions": codegen["instructions"],
    "normalized_operands_exact": codegen["normalized_operands_exact"],
})
