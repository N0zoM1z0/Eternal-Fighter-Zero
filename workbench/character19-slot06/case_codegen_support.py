"""Focused native-vs-COFF case interval checks for Character19::Slot06."""
import csv
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
NATIVE = ROOT / "resources/EFZ.exe"
JUMP_TABLE_BYTES = 118 * 4
SELECTOR_BYTES = 310
sys.path.insert(0, str(ROOT / "scripts"))
from coff import object_function
from common import load_units
from oracle import verify_receipt

UNIT_NAME = "character-19-slot06"
_UNIT = load_units()[UNIT_NAME]
OBJECT = ROOT / _UNIT["object"]


def verified_candidate():
    """Use the canonical recipe's object only while its compiler inputs agree."""
    verify_receipt(UNIT_NAME, _UNIT, OBJECT)
    return OBJECT


def _output(args):
    return subprocess.run(
        args, cwd=ROOT, check=True, capture_output=True, text=True
    ).stdout


def native_case_range(case_index):
    with (ROOT / "workbench/character19-slot06/case-map.csv").open(newline="") as stream:
        rows = csv.DictReader(stream)
        row = next(r for r in rows if int(r["case_index"], 16) == case_index)
    return int(row["native_entry"], 16), int(row["native_end_exclusive"], 16)


def candidate_switch_tables():
    code, relocations = object_function(verified_candidate(), _UNIT["symbol"])
    table_base = len(code) - JUMP_TABLE_BYTES - SELECTOR_BYTES
    selector_base = table_base + JUMP_TABLE_BYTES
    rows = list(csv.DictReader((ROOT / "workbench/character19-slot06/case-map.csv").open()))
    selector = [None] * SELECTOR_BYTES
    for row in rows:
        case = int(row["case_index"], 16)
        for state in row["state_ids"].split(";"):
            if state:
                selector[int(state) - 1] = case
    assert bytes(code[selector_base:]) == bytes(selector), "compiler selector map differs"
    entries = {}
    for relocation in relocations:
        offset = relocation["offset"]
        if table_base <= offset < selector_base:
            assert (offset - table_base) % 4 == 0
            assert relocation["type"] == "DIR32"
            entries[(offset - table_base) // 4] = relocation["local_target_offset"]
    assert set(entries) == set(range(118)), len(entries)
    assert len(set(entries.values())) == 118
    assert all(0 <= address < table_base for address in entries.values())
    ordered = sorted(entries, key=entries.get)
    native_order = [int(row["case_index"], 16)
                    for row in sorted(rows, key=lambda row: int(row["native_entry"], 16))]
    assert ordered == native_order, "compiler case-body order differs"
    # Prologue references the selector and jump table directly, not a
    # separately defined data object or a second switch.
    prologue_refs = {r["offset"]: r["local_target_offset"] for r in relocations
                     if r["offset"] < entries[0x75] and "local_target_offset" in r}
    assert prologue_refs == {0xA1: selector_base, 0xA8: table_base}
    return table_base, entries, bytes(code[selector_base:])


def candidate_case_ranges():
    table_base, entries, _ = candidate_switch_tables()
    ordered = sorted((address, case) for case, address in entries.items())
    return {
        case: (address, ordered[i + 1][0] if i + 1 < len(ordered) else table_base)
        for i, (address, case) in enumerate(ordered)
    }


_BRANCH_OPS = {
    "jmp", "ja", "jae", "jb", "jbe", "je", "jne", "jg", "jge",
    "jl", "jle", "jo", "jno", "jp", "jnp", "js", "jns", "jc",
    "jnc", "jz", "jnz",
}


def instruction_shapes(binary, start, end):
    output = _output([
        "objdump", "-D", "-j", ".text", "-Mintel",
        f"--start-address={start:#x}", f"--stop-address={end:#x}",
        str(binary),
    ])
    result = []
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
        if mnemonic in _BRANCH_OPS:
            operands = "BRANCH_TARGET"
        elif mnemonic == "call":
            operands = "INDIRECT_CALL" if operands.startswith("dword ptr") else "CALL_TARGET"
        else:
            operands = re.sub(r"\[ebp\s*[-+]\s*0x[0-9a-f]+\]", "[ebp+STACK]", operands)
            operands = re.sub(r"qword ptr ds:0x[0-9a-f]+", "qword ptr ds:GLOBAL", operands)
            operands = re.sub(r"dword ptr ds:0x[0-9a-f]+", "dword ptr ds:GLOBAL", operands)
            operands = re.sub(r"<[^>]+>", "LABEL", operands)
        result.append((mnemonic, operands))
    return result


def validate_case_shape(case_index, expected_bytes, expected_instructions, exact_operands):
    native_start, native_end = native_case_range(case_index)
    candidate_start, candidate_end = candidate_case_ranges()[case_index]
    native_bytes = native_end - native_start
    candidate_bytes = candidate_end - candidate_start
    assert native_bytes == expected_bytes, (hex(case_index), native_bytes)
    assert candidate_bytes == expected_bytes, (hex(case_index), candidate_bytes)

    native_shapes = instruction_shapes(NATIVE, native_start, native_end)
    candidate_shapes = instruction_shapes(OBJECT, candidate_start, candidate_end)
    assert len(native_shapes) == expected_instructions, (
        hex(case_index), "native instructions", len(native_shapes)
    )
    assert len(candidate_shapes) == expected_instructions, (
        hex(case_index), "candidate instructions", len(candidate_shapes)
    )
    if exact_operands:
        assert native_shapes == candidate_shapes, hex(case_index)
    else:
        assert [op for op, _ in native_shapes] == [op for op, _ in candidate_shapes], hex(case_index)
    return {
        "selector": hex(case_index),
        "bytes": candidate_bytes,
        "instructions": len(candidate_shapes),
        "normalized_operands_exact": native_shapes == candidate_shapes,
    }
