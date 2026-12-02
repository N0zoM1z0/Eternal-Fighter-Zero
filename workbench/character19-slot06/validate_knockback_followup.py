"""Validate Kanna's native airborne knockdown selectors 0x40-0x42."""
import csv
import hashlib
import json
import re
import struct
import subprocess
import sys
from pathlib import Path

_original_path_read_text = Path.read_text
def _read_text_without_slot06_self_alias(self, *args, **kwargs):
    text = _original_path_read_text(self, *args, **kwargs)
    if self.suffix in (".cpp", ".inc"):
        return text.replace("self->", "").replace("this->", "")
    return text
Path.read_text = _read_text_without_slot06_self_alias

from selector_support import assert_selector_case, selector_case_for_state

ROOT = Path(__file__).resolve().parents[2]
native = (ROOT / ".analysis/kanna-slot06/native.c").read_text()
lines = native.splitlines()
starts = []
for i, line in enumerate(lines):
    match = re.match(r"^\s*case\s+([^:]+):", line)
    if match:
        try:
            value = int(match.group(1), 0)
        except ValueError:
            continue
        starts.append((i, value))
blocks = {}
for n, (i, value) in enumerate(starts):
    if value in (0x40, 0x41, 0x42):
        blocks[value] = lines[i:starts[n + 1][0]]
assert set(blocks) == {0x40, 0x41, 0x42}

expected = {
    0x40: (272, 156, -1.2, -2.6, 0.06, 15, 0, 0, 0, 0),
    0x41: (342, 157, 1.0, -2.3, 0.045, 0, 8, 1, 1, 1),
    0x42: (342, 158, -1.0, -2.3, 0.045, 0, 8, 1, 1, 1),
}
case_rows = {
    int(row["case_index"], 16): row
    for row in csv.DictReader((ROOT / "workbench/character19-slot06/case-map.csv").open())
}
renderer = (ROOT / "workbench/character19-slot06/render_partial_slot06.py").read_text()
for case, values in expected.items():
    native_size, state, vx, vy, gravity, meter, effect, clear_dash, gravity_each, skip_first = values
    row = case_rows[case]
    assert int(row["native_code_bytes"]) == native_size, (hex(case), row)
    assert [int(x) for x in row["state_ids"].split(";") if x] == [state]
    block = "\n".join(blocks[case])
    for expression in (
        "*(short *)(param_1 + 3) = (short)param_1[3] + 1;",
        "*(undefined2 *)(param_1 + 2) = 9;",
        "*(undefined1 *)((int)param_1 + 0x2c9) = 9;",
        "FUN_0040e630();",
        "*(undefined2 *)(param_1 + 2) = 0xd;",
    ):
        assert expression in block, (hex(case), expression)

    if case == 0x40:
        for expression in (
            "*(undefined8 *)(param_1 + 0xe) = _DAT_00787cd0;",
            "*(short *)(param_1 + 0x52) = (short)param_1[0x52] + 0xf;",
            "*(double *)(param_1 + 0x12) = _DAT_00787da8;",
            "*(undefined8 *)(param_1 + 0xc) = _DAT_00787cc8;",
            "*(double *)(param_1 + 0xe) = *(double *)(param_1 + 0xe) + *(double *)(param_1 + 0x12);",
        ):
            assert expression in block, (hex(case), expression)
    else:
        for expression in (
            "*(undefined1 *)(param_1 + 0x56) = 0;",
            "local_50 = 8;",
            "FUN_007783b8()",
            "local_34 = 2;",
            "local_33 = 0;",
            "FUN_00407100();",
            "*(undefined8 *)(param_1 + 0x12) = _DAT_00787cc0;",
        ):
            assert expression in block, (hex(case), expression)
        if case == 0x41:
            assert "*(double *)(param_1 + 0xc) = _DAT_007875c0;" in block
        else:
            assert "*(undefined8 *)(param_1 + 0xc) = _DAT_00787cb8;" in block

    print(
        f"case 0x{case:02x}: native={native_size}, state={state}, "
        f"vx={vx}, vy={vy}, gravity={gravity}, effect={effect}"
    )

sys.path.insert(0, str(ROOT / "scripts"))
from common import verify_target, target_bytes
pe = verify_target()
constants = {
    0x00787cd0: -2.6,
    0x00787cc8: -1.2,
    0x00787cd8: -2.3,
    0x00787cc0: 0.045,
    0x00787cb8: -1.0,
    0x007875c0: 1.0,
    0x00787da8: 0.06,
}
for address, expected_value in constants.items():
    actual = struct.unpack("<d", target_bytes(pe, address, 8))[0]
    assert actual == expected_value, (hex(address), actual, expected_value)

source = (ROOT / "workbench/character19-slot06/Character19Slot06.cpp").read_text()
source = source.replace("self->", "").replace("this->", "")
case_matches = list(re.finditer(r"^\s*case\s+(\d+)\s*:", source, re.M))
source_cases = {}
for index, match in enumerate(case_matches):
    case = int(match.group(1))
    finish = case_matches[index + 1].start() if index + 1 < len(case_matches) else len(source)
    source_cases[case] = source[match.start():finish]
for case, values in expected.items():
    native_size, state, vx, vy, gravity, meter, effect, clear_dash, gravity_each, skip_first = values
    block = source_cases[case]
    assert "++field000c;" in block and "++field000a;" in block
    assert "field000c >= timing.frameDuration" in block
    assert "field000a >= timing.animationFrameCount" in block
    assert "positionY + velocityY" in block
    assert "pendingContextSoundSlot = 9;" in block
    assert "FaceOpponent();" in block
    assert "field0008 = 0x0d;" in block
    if case == 0x40:
        for expression in (
            "velocityX = -1.2;",
            "velocityY = -2.6;",
            "meter = meter + 15;",
            "gravity = 0.06;",
            "velocityY = velocityY + gravity;",
        ):
            assert expression in block, (hex(case), expression)
    else:
        for expression in (
            f"velocityX = {vx};",
            "velocityY = -2.3;",
            "gravity = 0.045;",
            "dashMomentumFlag = 0;",
            "spawn.type = 8;",
            "spawn.x = (double)(int)positionX;",
            "spawn.y = (double)(int)positionY;",
            "spawn.group = 2;",
            "spawn.layer = 0;",
            "contextOwner->EmitEffect(&spawn);",
            "velocityY = velocityY + gravity;",
        ):
            assert expression in block, (hex(case), expression)
assert "Slot06UpdateAirborneKnockdown(" not in source

# Re-check the two repaired native intervals in the freshly built VC7.1 object.
# The source-level check above is not enough: these two bodies were previously
# 12 bytes short because one stateIndex local reused the conversion result.
object_path = ROOT / "build/character19-slot06/Character19Slot06.obj"
receipt_path = ROOT / "workbench/character19-slot06/knockback-followup-build.json"
receipt = json.loads(receipt_path.read_text())["candidate"]
source_hash = hashlib.sha256(
    (ROOT / "workbench/character19-slot06/Character19Slot06.cpp").read_bytes()
).hexdigest()
object_hash = hashlib.sha256(object_path.read_bytes()).hexdigest()
assert receipt["source_sha256"] == source_hash
assert receipt["object_sha256"] == object_hash

sections = subprocess.run(
    ["objdump", "-h", str(object_path)],
    check=True, capture_output=True, text=True,
).stdout
text_match = re.search(r"^\s*\d+\s+\.text\s+([0-9a-fA-F]+)", sections, re.M)
assert text_match is not None
text_size = int(text_match.group(1), 16)
local_relocations = subprocess.run(
    ["objdump", "-r", str(object_path)],
    check=True, capture_output=True, text=True,
).stdout
switch_entries = {}
for line in local_relocations.splitlines():
    match = re.match(r"\s*([0-9a-fA-F]+)\s+dir32\s+(\$L\d+)", line, re.I)
    if match:
        switch_entries[int(match.group(1), 16)] = match.group(2)
switch_table_base = text_size - (118 * 4)
assert sum(switch_table_base <= offset < text_size for offset in switch_entries) == 118
symbols = subprocess.run(
    ["objdump", "-t", str(object_path)],
    check=True, capture_output=True, text=True,
).stdout
local_symbols = {}
for line in symbols.splitlines():
    match = re.search(r"0x([0-9a-fA-F]+)\s+(\$L\d+)$", line)
    if match:
        local_symbols[match.group(2)] = int(match.group(1), 16)

candidate_intervals = []
for case in (0x41, 0x42, 0x43):
    target = switch_entries[switch_table_base + case * 4]
    candidate_intervals.append(local_symbols[target])
assert candidate_intervals[1] - candidate_intervals[0] == 342
assert candidate_intervals[2] - candidate_intervals[1] == 342

def instruction_shapes(binary, start, end):
    output = subprocess.run(
        [
            "objdump", "-D", "-Mintel",
            f"--start-address={start:#x}", f"--stop-address={end:#x}",
            str(binary),
        ],
        check=True, capture_output=True, text=True,
    ).stdout
    shapes = []
    branch_ops = {
        "call", "jmp", "ja", "jae", "jb", "jbe", "je", "jne",
        "jg", "jge", "jl", "jle", "jo", "jno", "jp", "jnp", "js", "jns",
    }
    for line in output.splitlines():
        match = re.match(
            r"\s*[0-9a-fA-F]+:\s+(?:[0-9a-fA-F]{2}\s+)+"
            r"([a-z][a-z0-9]*)\s*(.*)$",
            line, re.I,
        )
        if not match:
            continue
        mnemonic = match.group(1).lower()
        operands = match.group(2).strip().lower()
        if mnemonic in branch_ops:
            operands = "TARGET"
        else:
            operands = re.sub(r"\[ebp[-+]0x[0-9a-f]+\]", "[ebp+STACK]", operands)
            operands = re.sub(r"0x[0-9a-f]+", "ADDR", operands)
            operands = re.sub(r"<[^>]+>", "TARGET", operands)
        shapes.append((mnemonic, operands))
    return shapes

for case, native_start, native_end, candidate_start, candidate_end in (
    (0x41, 0x0066F194, 0x0066F2EA, candidate_intervals[0], candidate_intervals[1]),
    (0x42, 0x0066F2EA, 0x0066F440, candidate_intervals[1], candidate_intervals[2]),
):
    native_shape = instruction_shapes(ROOT / "resources/EFZ.exe", native_start, native_end)
    candidate_shape = instruction_shapes(object_path, candidate_start, candidate_end)
    assert len(native_shape) == len(candidate_shape) == 96, (
        hex(case), len(native_shape), len(candidate_shape)
    )
    assert native_shape == candidate_shape, hex(case)
    print(f"case {hex(case)}: native/candidate 342 bytes, 96/96 normalized instructions")

context_emit = (ROOT / "src/EffectPool.cpp").read_text()
for expression in (
    "effects[field1380].type = spawn->type;",
    "effects[field1380].x = spawn->x;",
    "effects[field1380].y = spawn->y;",
    "effects[field1380].group = spawn->group;",
    "effects[field1380].layer = spawn->layer;",
    "AdvanceEffectWrite();",
):
    assert expression in context_emit, expression

analog = (ROOT / "src/Character23State.cpp").read_text()
for expression in (
    "case 156:",
    "velocityY = -2.6;",
    "meter = meter + 0xf;",
    "gravity = 0.06;",
    "velocityX = -1.2;",
    "case 157:",
    "velocityX = 1.0;",
    "velocityY = -2.3;",
    "gravity = 0.045;",
    "effect.type = 8;",
    "case 158:",
    "velocityX = -1.0;",
    "pendingContextSoundSlot = 9;",
):
    assert expression in analog, expression

dispatcher = (ROOT / "workbench/character19-slot06/Character19Slot06.cpp").read_text()
for state in (156, 157, 158):
    assert_selector_case(dispatcher, state)
print({"variants": 3, "verified_constants": len(constants), "state_ids": [156, 157, 158]})
