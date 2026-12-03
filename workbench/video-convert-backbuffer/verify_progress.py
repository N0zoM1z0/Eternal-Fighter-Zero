#!/usr/bin/env python3
"""Compare the complete unaccepted ConvertBackBuffer owner without masking."""
from __future__ import annotations

import argparse
import csv
import hashlib
import importlib.util
import json
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from coff import object_function
from common import load_units, sha256, target_bytes, verify_target
from oracle import replay_relocations, verify_boundary, verify_receipt

UNIT = "video-convert-back-buffer"
ARTIFACTS = ROOT / ".analysis/video-loop-review"
EVIDENCE = ROOT / "docs/evidence/video-convert-backbuffer-natural-progress.json"


def decode(blob: bytes, address: int, name: str) -> dict:
    ARTIFACTS.mkdir(parents=True, exist_ok=True)
    binary = ARTIFACTS / f"{name}.bin"
    binary.write_bytes(blob)
    listing = subprocess.check_output(
        ["objdump", "-w", "-D", "-b", "binary", "-m", "i386", "-Mintel",
         "--adjust-vma=" + hex(address), str(binary)], text=True,
    )
    binary.with_suffix(".asm").write_text(listing)
    rows = [(int(m[1], 16), bytes.fromhex(m[2]), m[3]) for line in listing.splitlines()
            if (m := re.match(r"\s*([0-9a-f]+):\s+((?:[0-9a-f]{2}\s+)+)\s+(.+)", line))]
    if not rows or b"".join(row[1] for row in rows) != blob or rows[-1][2] != "ret":
        raise ValueError(f"invalid complete {name} extent or return ABI")
    entries = {row[0] for row in rows}
    for _, _, asm in rows:
        if "(bad)" in asm or asm.startswith((".byte", "int3")):
            raise ValueError(f"unexpected instructions in {name}")
        if asm.startswith("j") and int(asm.split()[1], 16) not in entries:
            raise ValueError(f"branch in {name} outside decoded owner")
    calls = [asm for _, _, asm in rows if asm.startswith("call")]
    if len(calls) != 3 or calls[0].split()[1] != "0x40c590":
        raise ValueError(f"unexpected calls in {name}")
    slots = [int(m[1], 16) for c in calls[1:]
             if (m := re.fullmatch(r"call\s+DWORD PTR \[[a-z]{3}\+0x([0-9a-f]+)\]", c))]
    if slots != [0x64, 0x80]:
        raise ValueError(f"Lock/Unlock dispatch changed in {name}")
    return dict(size=len(blob), instructions=len(rows), com_slots=slots,
                frame=int(rows[2][2].split(",")[1], 16), sha256=hashlib.sha256(blob).hexdigest())


def compare() -> dict:
    unit = load_units()[UNIT]
    obj = ROOT / unit["object"]
    receipt = verify_receipt(UNIT, unit, obj)
    verify_boundary(unit)
    image = verify_target()
    start = unit["target_address"]
    native = target_bytes(image, start, unit["size"])
    original, = unit["relocations"]
    field = original["offset"]
    if native[field - 1] != 0xe8 or start + field + 4 + struct.unpack_from("<i", native, field)[0] != original["target"]:
        raise ValueError("original relocation is not the named rectangle helper call")
    with (ROOT / "config/matches.csv").open() as f:
        helper, = (r for r in csv.DictReader(f) if r["symbol"] == original["symbol"])
    extent = target_bytes(image, int(helper["address"], 0), int(helper["size"]))
    if (int(helper["address"], 0) != original["target"]
            or hashlib.sha256(extent).hexdigest() != helper["target_extent_sha256"]):
        raise ValueError("rectangle helper does not have its complete original comparison")
    code, relocs = object_function(obj, unit["symbol"])
    actual, = relocs
    if (actual["symbol"], actual["type"]) != (original["symbol"], original["type"]):
        raise ValueError("unbound candidate relocation")
    # For the diagnostic only, apply the independently identified callee at
    # the actual candidate field. An exact unit also needs the native offset.
    relocated, fields = replay_relocations(code, relocs, [dict(original, offset=actual["offset"])], start)
    differences = sum(a != b for a, b in zip(native, relocated)) + abs(len(native) - len(relocated))
    if not differences:
        raise ValueError("candidate matches: run the canonical Exact gate instead")
    return dict(
        schema_version=1, result="extent-mismatch" if len(native) != len(code) else "mismatch",
        acceptance_authority="none", target_address=f"0x{start:08X}",
        original=decode(native, start, "ConvertNative"), candidate=decode(relocated, start, "VideoConvert-natural"),
        original_field=original, actual_fields=fields, difference_count=differences,
        target_sha256=hashlib.sha256(image).hexdigest(), source_sha256=receipt["source_sha256"],
        object_sha256=sha256(obj), profile_sha256=receipt["profile_sha256"],
        qualification="Complete byte union and actual helper field; no masked or prefix acceptance.",
    )


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--no-build", action="store_true", help="use only a current selected object")
    if not parser.parse_args().no_build:
        spec = importlib.util.spec_from_file_location("build_unit", ROOT / "scripts/build-match-unit.py")
        builder = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(builder)
        builder.build_unit(UNIT)
    proof = compare()
    EVIDENCE.write_text(json.dumps(proof, indent=2) + "\n")
    print(f"{UNIT}: {proof['candidate']['size']} / {proof['original']['size']} bytes, "
          f"{proof['difference_count']} differences; {proof['result']}, not Exact.")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
