"""Focused native-vs-COFF case interval checks for Character19::Slot06."""
import csv
import re
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
OBJECT = ROOT / "build/character19-slot06/Character19Slot06.obj"
NATIVE = ROOT / "resources/EFZ.exe"
JUMP_TABLE_BYTES = 118 * 4


def _output(args):
    return subprocess.run(
        args, cwd=ROOT, check=True, capture_output=True, text=True
    ).stdout


def native_case_range(case_index):
    with (ROOT / "workbench/character19-slot06/case-map.csv").open(newline="") as stream:
        rows = csv.DictReader(stream)
        row = next(r for r in rows if int(r["case_index"], 16) == case_index)
    return int(row["native_entry"], 16), int(row["native_end_exclusive"], 16)


def candidate_case_ranges():
    sections = _output(["objdump", "-h", str(OBJECT)])
    match = re.search(r"^\s*\d+\s+\.text\s+([0-9a-fA-F]+)", sections, re.M)
    assert match is not None, "Slot06 COFF .text section not found"
    text_size = int(match.group(1), 16)
    table_base = text_size - JUMP_TABLE_BYTES

    symbols = {}
    for line in _output(["objdump", "-t", str(OBJECT)]).splitlines():
        match = re.search(r"0x([0-9a-fA-F]+)\s+(\$L\d+)$", line)
        if match:
            symbols[match.group(2)] = int(match.group(1), 16)

    entries = {}
    for line in _output(["objdump", "-r", str(OBJECT)]).splitlines():
        match = re.match(r"\s*([0-9a-fA-F]+)\s+dir32\s+(\$L\d+)", line, re.I)
        if match:
            offset = int(match.group(1), 16)
            if table_base <= offset < text_size:
                case_index = (offset - table_base) // 4
                entries[case_index] = symbols[match.group(2)]

    assert len(entries) == 118, len(entries)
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
        "objdump", "-D", "-Mintel",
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
