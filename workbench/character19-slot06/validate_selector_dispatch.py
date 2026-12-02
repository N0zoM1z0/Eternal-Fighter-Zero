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
assert "Character19Slot06SelectorCases" not in source
assert "switch (field0008)" in source
assert "if (hitstopFrames > 0 || (*opponentSlot)->hitstunFrames > 0)" in source
assert "slot06FallbackState75" not in source
switch_body = source.split("switch (field0008) {", 1)[1]
assert switch_body.strip().startswith("default:")
assert switch_body.count("default:") == 1
fallback_body = switch_body.split("default:", 1)[1].split("case 1:", 1)[0]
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
assert labels == [state for state in range(1, 311) if selector[state - 1] != 0x75]
assert len(labels) == 117

from case_codegen_support import candidate_switch_tables, candidate_case_ranges, native_case_range, NATIVE, OBJECT
table_base, candidate_targets, candidate_selector = candidate_switch_tables()
assert candidate_selector == native_selector
assert candidate_targets[0x75] == 0xAC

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
assert len(code) == candidate["symbol_size"] == 59072
assert len(relocations) == candidate["relocation_count"] == 1206
assert code[:5] == bytes.fromhex("558bec81ec")
frame_size = int.from_bytes(code[5:9], "little")
assert frame_size == 0x244, hex(frame_size)
# The original this home and compiler-generated switch temporary now
# occupy the actual native stack slots, not merely normalized operands.
assert code[:0x0c] == target_bytes(pe, 0x00667570, 0x0c)
assert code[0x86:0x99] == target_bytes(pe, 0x00667570 + 0x86, 0x13)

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

# Preserve the individual bool-to-double homes. The original allocates one
# compiler temporary per case, rather than a shared named integer.
def ebp_slots(binary, start, end):
    result = subprocess.run(
        ["objdump", "-D", "-j", ".text", "-Mintel", "--no-show-raw-insn",
         f"--start-address={start:#x}", f"--stop-address={end:#x}", str(binary)],
        check=True, capture_output=True, text=True,
    )
    return re.findall(r"\[ebp-0x([0-9a-f]+)\]", result.stdout)

ranges = candidate_case_ranges()
for selector_case in (*range(0x13, 0x1c), 0x27, 0x29, 0x2c, 0x2d, 0x5c, 0x70):
    assert ebp_slots(OBJECT, *ranges[selector_case]) == ebp_slots(
        NATIVE, *native_case_range(selector_case)
    ), hex(selector_case)

print({
    "selector_table_bytes": len(selector),
    "selector_table_matches_native": True,
    "case_target_entries": len(native_targets),
    "native_case_map_matches_target": True,
    "candidate_selector_matches_native": True,
    "candidate_case_order_matches_native": True,
    "candidate_code_bytes": table_base,
    "first_case_offset": candidate_targets[0x75],
    "switch_cases": len(set(labels)) + 1,
    "fallback_state_ids": fallback_count,
    "codegen_frame_bytes": frame_size,
    "codegen_symbol_bytes": len(code),
    "ftol2_calls": 102,
    "distinct_conversion_slots": len(set(conversion_slots)),
})
