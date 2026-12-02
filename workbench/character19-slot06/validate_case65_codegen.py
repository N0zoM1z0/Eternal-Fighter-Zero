"""Validate Kanna Slot06 super attack selector 0x65 against its native codegen."""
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
start = next(i for i, value in starts if value == 0x65)
end = next(i for i, value in starts if i > start and value == 0x66)
native = "\n".join(native_lines[start:end])

row = next(
    row for row in csv.DictReader((ROOT / "workbench/character19-slot06/case-map.csv").open())
    if int(row["case_index"], 16) == 0x65
)
assert int(row["native_entry"], 16) == 0x006733D0
assert int(row["native_code_bytes"]) == 465
assert [int(x) for x in row["state_ids"].split(";") if x] == [250]

for expression in (
    "local_50 = 0x1f;",
    "local_34 = 0;",
    "local_33 = 1;",
    "local_38 = (uint)((char)param_1[0x14] != '\\x01');",
    "FUN_00407100();",
    "*(undefined2 *)(param_1 + 0x5b) = 1;",
    "*(short *)(param_1 + 0x52) = (short)param_1[0x52] + 0x2d;",
    "*(undefined1 *)(param_1 + 0xb2) = 1;",
    "local_50 = 0x194;",
    "local_34 = 2;",
    "local_33 = 1;",
    "local_54 = 1;",
    "local_3c = (char)param_1[0x14];",
    "(**(code **)(*param_1 + 0x24))();",
):
    assert expression in native, expression

source = (ROOT / "workbench/character19-slot06/Character19Slot06Case65.inc").read_text()
assert source.count("if ((field000a == 4) && (field000c == 0))") == 2
first = source.index("spawn.type = 0x1f;")
first_end = source.index("remainingHitCount", first)
second = source.index("spawn.type = 0x194;")
assert first < first_end < second
for expression in (
    "spawn.type = 0x1f;",
    "spawn.group = 0;",
    "spawn.layer = 1;",
    "spawn.facing = (facing != 1);",
    "contextOwner->EmitEffect(&spawn);",
    "remainingHitCount = 1;",
    "meter = meter + 45;",
    "pendingCharacterSoundSlot = 1;",
    "spawn.type = 0x194;",
    "spawn.x = (double)((int)positionX - (int)facing * 0x50);",
    "spawn.y = (double)((int)positionY - 0x28);",
    "spawn.group = 2;",
    "spawn.layer = 1;",
    "spawn.owner = 1;",
    "spawn.flag0018 = (unsigned char)facing;",
    "EmitLocalEffect(&spawn);",
    "++field000c;",
    "++field000a;",
    "if (field000c >= timing.frameDuration)",
    "if (field000a < 5)",
    "if (field000a >= timing.animationFrameCount)",
    "field0008 = 0;",
    "ResetPose();",
):
    assert expression in source, expression
assert source.index("spawn.group = 2;") < source.index("spawn.layer = 1;", second)
assert source.index("spawn.layer = 1;", second) < source.index("spawn.owner = 1;", second)
assert source.index("spawn.owner = 1;", second) < source.index("spawn.flag0018 =", second)

codegen = validate_case_shape(0x65, 465, 127, exact_operands=True)
assert codegen["normalized_operands_exact"] is True
print({
    "selector": "0x65",
    "state_id": 250,
    "native_bytes": 465,
    "candidate_bytes": codegen["bytes"],
    "native_instructions": 127,
    "candidate_instructions": codegen["instructions"],
    "normalized_operands_exact": codegen["normalized_operands_exact"],
})
