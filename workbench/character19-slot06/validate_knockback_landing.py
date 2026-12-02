"""Validate selector cases 0x25 and 0x26, the post-launch knockback landing path."""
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
sys.path.insert(0, str(ROOT / "scripts"))
from selector_support import assert_selector_case
native = (ROOT / ".analysis/kanna-slot06/native.c").read_text()
lines = native.splitlines()
starts = []
for i,line in enumerate(lines):
    m=re.match(r"^\s*case\s+([^:]+):",line)
    if m:
        try:v=int(m.group(1),0)
        except ValueError:continue
        starts.append((i,v))
blocks={}
for n,(i,v) in enumerate(starts):
    if v in (0x25,0x26):
        blocks[v]=lines[i:starts[n+1][0]]
assert set(blocks)=={0x25,0x26}

expected={0x25:(316,68,1),0x26:(277,69,0)}
for case,(native_bytes,state,interrupt) in expected.items():
    block="\n".join(blocks[case])
    assert len(blocks[case]) == (34 if case==0x25 else 27)
    assert "*(double *)(param_1 + 0x46) = *(double *)(param_1 + 0x46) - _DAT_00787d48;" in block
    assert "*(short *)(param_1 + 0x52) = (short)param_1[0x52] + 3;" in block
    assert "*(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x30);" in block
    assert "*(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0x32);" in block
    assert "*(short *)(param_1 + 3) = (short)param_1[3] + 1;" in block
    assert "*(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + -2;" in block
    assert "if (param_1[0x4b] == 0)" in block
    assert "*(undefined2 *)(param_1 + 2) = 0x62;" in block
    assert "*(undefined2 *)(param_1 + 2) = 0x61;" in block
    assert ("FUN_0040ff70()" in block) == bool(interrupt)
    if interrupt:
        assert block.index("*(short *)(param_1 + 3) = (short)param_1[3] + 1;") < block.index("FUN_0040ff70()")
    print(f"case 0x{case:02x}: native={native_bytes}, state={state}, guarded={bool(interrupt)}")

sys.path.insert(0,str(ROOT/"scripts"))
from common import verify_target,target_bytes
pe=verify_target()
value=struct.unpack("<d",target_bytes(pe,0x00787d48,8))[0]
assert value==1.5

source=(ROOT/"workbench/character19-slot06/Character19Slot06Cases.cpp").read_text()
assert "Slot06OpponentWithinKnockbackRange" not in source
assert "char Secondary::CollisionSide()" in (ROOT / "src/SecondaryFrame.cpp").read_text()
for case, interrupt in ((0x25, True), (0x26, False)):
    body=(ROOT/f"workbench/character19-slot06/Character19Slot06Case{case:02X}.inc").read_text()
    for expression in (
        "field0118 = field0118 - 1.5;", "meter = meter + 3;",
        "velocityX = knockbackVelocityX;", "velocityY = knockbackVelocityY;",
        "++field000c;", "field000c >= timing.frameDuration",
        "++field000a;", "field000a >= timing.animationFrameCount",
        "field000a = field000a - 2;", "positionY + velocityY) >= 0.0",
        "positionY = 0.0;", "knockdownOnLanding != 0",
        "field0008 = 0x62;", "field0008 = 0x61;", "ResetPose();",
    ):
        assert expression in body, (hex(case), expression)
    assert ("CollisionSide()" in body) == interrupt
    assert body.count("ResetPose();") == (3 if interrupt else 2)
    if interrupt:
        assert "return;" not in body
        assert body.index("++field000c;") < body.index("CollisionSide()")
dispatcher=(ROOT/"workbench/character19-slot06/Character19Slot06.cpp").read_text()
for state, include in ((68,"Character19Slot06Case25.inc"),(69,"Character19Slot06Case26.inc")):
    assert_selector_case(dispatcher,state)
    assert f'#include "{include}"' in dispatcher
assert "Slot06UpdateKnockbackLanding(" not in dispatcher

print({"variants":2,"decay_constant":value,"state_ids":[68,69]})
