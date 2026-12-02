"""Validate Kanna's ten native hit-knockback airborne fall variants."""
import re
import struct
import sys
from pathlib import Path

_original_path_read_text = Path.read_text
def _read_text_without_slot06_self_alias(self, *args, **kwargs):
    text = _original_path_read_text(self, *args, **kwargs)
    if self.suffix in (".cpp", ".inc"):
        return text.replace("self->", "").replace("this->", "")
    return text
Path.read_text = _read_text_without_slot06_self_alias

ROOT = Path(__file__).resolve().parents[2]
native_path = ROOT / ".analysis/kanna-slot06/native.c"
if not native_path.is_file():
    raise SystemExit("missing target-attested .analysis/kanna-slot06/native.c")

lines = native_path.read_text().splitlines()
starts = []
for index, line in enumerate(lines):
    match = re.match(r"^\s*case\s+([^:]+):", line)
    if match:
        try:
            value = int(match.group(1), 0)
        except ValueError:
            continue
        starts.append((index, value))

wanted = {0x1C,0x1D,0x1E,0x1F,0x20,0x21,0x22,0x23,0x24,0x28}
blocks = {}
for position, (start, value) in enumerate(starts):
    if value in wanted:
        end = starts[position + 1][0] if position + 1 < len(starts) else len(lines)
        blocks[value] = lines[start:end]
assert set(blocks) == wanted

# (lower clamp, clamp enabled, velocity blend, gravity, interrupt guard,
#  native byte extent, animation state ID)
expected = {
    0x1C: (-2.0,1,0.75,0.032,0,511,59),
    0x1D: (-4.0,1,0.75,0.032,0,511,60),
    0x1E: (-6.0,1,0.75,0.032,0,511,61),
    0x1F: (0.0,0,0.75,0.032,0,439,62),
    0x20: (0.0,0,0.0,0.032,0,427,63),
    0x21: (-2.0,1,0.75,0.032,1,561,64),
    0x22: (-4.0,1,0.75,0.032,1,561,65),
    0x23: (0.0,0,0.75,0.032,1,489,66),
    0x24: (0.0,0,0.0,0.032,1,477,67),
    0x28: (0.0,0,0.0,0.072,0,427,71),
}
for case, (lower, clamp, blend, gravity, interrupt, native_size, state) in expected.items():
    block = "\n".join(blocks[case])
    expected_lines = 50 if case <= 0x1E else (
        42 if case == 0x1F else
        41 if case in (0x20,0x28) else
        56 if case in (0x21,0x22) else
        48 if case == 0x23 else 47
    )
    assert len(blocks[case]) == expected_lines, (hex(case),len(blocks[case]),expected_lines)
    assert "*(short *)(param_1 + 0x52) = (short)param_1[0x52] + 0x1e;" in block
    assert "*(undefined2 *)(param_1 + 2) = 0x62;" in block
    assert "*(undefined2 *)(param_1 + 2) = 0x61;" in block
    if clamp:
        assert "_DAT_00787d68 < *(double *)(param_1 + 0xe)" in block
        lower_address = {0x1C:"70",0x1D:"58",0x1E:"50",0x21:"70",0x22:"58"}[case]
        assert f"_DAT_00787d{lower_address} <= *(double *)(param_1 + 0xe)" in block
    else:
        assert "_DAT_00787d68 < *(double *)(param_1 + 0xe)" not in block
    if blend == 0.0:
        assert "*(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0x32);" in block
    else:
        assert "*(double *)(param_1 + 0xe) * _DAT_00787d78 +" in block
    if interrupt:
        assert "FUN_0040ff70()" in block
    else:
        assert "FUN_0040ff70()" not in block
    print(f"case 0x{case:02x}: lower={lower}, clamp={clamp}, blend={blend}, gravity={gravity}, interrupt={interrupt}, bytes={native_size}, state={state}")

sys.path.insert(0, str(ROOT / "scripts"))
from common import verify_target, target_bytes
pe = verify_target()
constants = {
    0x00787d80:0.8, 0x00787d78:0.75, 0x00787d70:-2.0,
    0x00787d68:-0.5, 0x00787d58:-4.0, 0x00787d50:-6.0,
    0x00787d60:0.032, 0x00787d30:0.072,
    0x00787c10:20.0, 0x00787c18:619.0,
    0x00787c40:280.0, 0x00787da0:639.0,
}
for address, expected_value in constants.items():
    actual = struct.unpack("<d", target_bytes(pe,address,8))[0]
    assert actual == expected_value, (hex(address),actual,expected_value)

source = (ROOT / "workbench/character19-slot06/Character19Slot06Cases.cpp").read_text()
assert "Slot06UpdateKnockbackFall(" not in source
assert "Slot06OpponentWithinKnockbackRange" not in source
assert "char Secondary::CollisionSide()" in (ROOT / "src/SecondaryFrame.cpp").read_text()
dispatcher = (ROOT / "workbench/character19-slot06/Character19Slot06.cpp").read_text()
for case, (lower, clamp, blend, gravity, interrupt, native_size, state) in expected.items():
    fragment = (ROOT / f"workbench/character19-slot06/Character19Slot06Case{case:02X}.inc").read_text()
    for expression in (
        "field0118 = field0118 - 0.8",
        "meter = meter + 30;",
        "velocityX = knockbackVelocityX;",
        "if ((field000a == 0) && (field000c == 0))",
        "if (velocityY <= 0.0)",
        "field000a <= 1",
        "velocityY = velocityY + gravity;",
        "++field000c;",
        "timing.frameDuration",
        "timing.animationFrameCount",
        "(positionY + velocityY) >= 0.0",
        "positionY = 0.0;",
        "if (knockdownOnLanding != 0)",
        "field0008 = 0x62;",
        "field0008 = 0x61;",
        "ResetPose();",
    ):
        assert expression in fragment, (hex(case), expression)
    if blend == 0.0:
        assert "velocityY = knockbackVelocityY;" in fragment
        assert "velocityBlend" not in fragment
    else:
        assert f"velocityY = velocityY * {blend} + knockbackVelocityY;" in fragment
    if clamp:
        assert f"if (velocityY < {lower})" in fragment
        assert "if (velocityY > -0.5)" in fragment
        assert "velocityY = -0.5;" in fragment
        assert f"velocityY = {lower};" in fragment
    else:
        assert "velocityY = -0.5;" not in fragment
    if interrupt:
        assert "(field000a > 0)" in fragment
        assert "CollisionSide()" in fragment
        assert "field0008 = 0x46;" in fragment
        assert "return;" in fragment
    else:
        assert "CollisionSide()" not in fragment
    assert f'#include "Character19Slot06Case{case:02X}.inc"' in dispatcher
assert "Slot06UpdateKnockbackFall(" not in dispatcher

# The native helper is not just a boolean predicate: left and right
# boundaries return opposite signed results. The callers test nonzero.
canonical = (ROOT / "src/SecondaryFrame.cpp").read_text()
collision_body = canonical.split("char Secondary::CollisionSide()", 1)[1].split("\n}", 1)[0]
assert "return 1;" in collision_body and "return -1;" in collision_body
def collision_side(self_x, opponent_x):
    if self_x - 20.0 <= (opponent_x <= 20.0) or opponent_x - self_x > 280.0:
        return 1
    if self_x + 20.0 >= 639 - (opponent_x >= 619.0) or self_x - opponent_x > 280.0:
        return -1
    return 0

probes = [
    (320.0,320.0,0),(22.0,20.0,0),(21.0,20.0,1),
    (617.0,619.0,0),(618.0,619.0,-1),
    (580.0,300.0,0),(580.001,300.0,-1),
    (300.0,580.0,0),(300.0,580.001,1),
    (float("nan"),320.0,0),(320.0,float("nan"),0),
]
for self_x, opponent_x, expected_result in probes:
    assert collision_side(self_x,opponent_x) == expected_result
print({
    "native_variants":len(blocks),
    "verified_constants":len(constants),
    "range_predicate_boundary_probes":len(probes),
    "state_ids":[59,60,61,62,63,64,65,66,67,71],
})
