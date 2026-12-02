"""Validate Kanna Slot06's 310-byte selector and 118-entry target tables."""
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

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import verify_target, target_bytes

rows = list(csv.DictReader((ROOT / "workbench/character19-slot06/case-map.csv").open()))
assert len(rows) == 118
selector = [None] * 310
case_targets = []
for row in rows:
    case = int(row["case_index"], 16)
    case_targets.append(int(row["native_entry"], 16))
    for state in (int(value) for value in row["state_ids"].split(";") if value):
        assert 1 <= state <= 310
        assert selector[state - 1] is None
        selector[state - 1] = case
assert all(value is not None for value in selector)

pe = verify_target()
native_selector = target_bytes(pe, 0x00675B43, 310)
native_targets = struct.unpack("<118I", target_bytes(pe, 0x0067596B, 472))
assert bytes(selector) == native_selector
assert tuple(case_targets) == native_targets

source = (ROOT / "workbench/character19-slot06/Character19Slot06.cpp").read_text()
source = source.replace("self->", "").replace("this->", "")
match = re.search(
    r"static const unsigned char Character19Slot06SelectorCases\[0x136\] = \{(.*?)\};",
    source,
    re.S,
)
assert match is not None
compiled_literals = [int(value, 16) for value in re.findall(r"0x([0-9a-fA-F]{2})", match.group(1))]
assert compiled_literals == selector
assert "switch (Character19Slot06SelectorCases[stateIndex])" in source
assert "stateIndex = (int)field0008;" in source
assert "--stateIndex;" in source
assert "(unsigned int)stateIndex <= 0x135" in source
assert "if ((unsigned int)stateIndex <= 0x135) {" in source
assert "goto slot06FallbackState75;" in source
assert "case 117:\n        goto slot06FallbackState75;" in source
assert "slot06FallbackState75:" in source
assert "switch (field0008)" not in source
switch_body = source.split(
    "switch (Character19Slot06SelectorCases[stateIndex]) {", 1
)[1].split("slot06FallbackState75:", 1)[0]
assert "default:" not in switch_body
fallback_body = source.split("slot06FallbackState75:", 1)[1]
for expression in (
    "dashMomentumFlag = 0;",
    "velocityX = 0.0;",
    "velocityY = 0.0;",
    "++field000c;",
    "++field000a;",
    "field000a = 0;",
):
    assert expression in fallback_body, expression

labels = [int(value) for value in re.findall(r"^    case (\d+):$", source, re.M)]
assert sorted(set(labels)) == list(range(118))
assert len(labels) == 118
assert "case 300:" not in source and "case 310:" not in source

def resolve_state(state_id):
    if state_id == 0 or state_id > 0x136:
        return 0x75
    return selector[state_id - 1]

assert [resolve_state(state) for state in (0, 1, 10, 11, 310, 311, 0xFFFF)] == [
    0x75, 0x00, 0x09, 0x75, 0x74, 0x75, 0x75
]
fallback_count = len([value for value in selector if value == 0x75])
assert fallback_count == 193

# The selector/case checks above are semantic. Also pin the current VC7.1 /Od
# codegen evidence so local-lifetime regressions cannot silently regrow the
# boss-function frame or collapse the integer conversion-result slots.
object_path = ROOT / "build/character19-slot06/Character19Slot06.obj"
source_path = ROOT / "workbench/character19-slot06/Character19Slot06.cpp"
receipt = json.loads((ROOT / "workbench/character19-slot06/slot06-build.json").read_text())
candidate = receipt["partial_candidate"]
assert hashlib.sha256(source_path.read_bytes()).hexdigest() == candidate["source_sha256"]
assert hashlib.sha256(object_path.read_bytes()).hexdigest() == candidate["object_sha256"]

sys.path.insert(0, str(ROOT / "scripts"))
from coff import object_function
code, relocations = object_function(object_path, "?Slot06@Character19@@UAEXXZ")
assert len(code) == candidate["symbol_size"] == 58621
assert len(relocations) == candidate["relocation_count"] == 1203
assert code[:5] == bytes.fromhex("558bec81ec")
frame_size = int.from_bytes(code[5:9], "little")
assert frame_size == 0x230, hex(frame_size)

relocation_text = subprocess.run(
    ["objdump", "-r", str(object_path)],
    check=True, capture_output=True, text=True,
).stdout
assert sum("__ftol2" in line for line in relocation_text.splitlines()) == 102

disassembly = subprocess.run(
    ["objdump", "-dr", "-j", ".text", "-Mintel", str(object_path)],
    check=True, capture_output=True, text=True,
).stdout.splitlines()
conversion_slots = []
for index, line in enumerate(disassembly):
    if "DISP32" not in line or "__ftol2" not in line:
        continue
    for later in disassembly[index + 1:index + 8]:
        store = re.search(
            r"mov\s+DWORD PTR \[ebp-0x([0-9a-f]+)\],eax",
            later, re.I,
        )
        if store:
            conversion_slots.append(int(store.group(1), 16))
            break
assert len(conversion_slots) == 98
assert len(set(conversion_slots)) == 98

print({
    "selector_table_bytes": len(selector),
    "selector_table_matches_native": True,
    "case_target_entries": len(native_targets),
    "case_targets_match_native": True,
    "switch_cases": len(set(labels)),
    "fallback_state_ids": fallback_count,
    "codegen_frame_bytes": frame_size,
    "codegen_symbol_bytes": len(code),
    "ftol2_calls": 102,
    "distinct_conversion_slots": len(set(conversion_slots)),
})
