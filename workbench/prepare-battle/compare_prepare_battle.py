#!/usr/bin/env python3
"""Build and compare the complete, unaccepted PrepareBattle recipe."""
from __future__ import annotations

import argparse
import hashlib
import importlib.util
from itertools import zip_longest
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_units, sha256, target_bytes, verify_target
from coff import object_function
from oracle import compare_unit, replay_relocations, verify_boundary, verify_receipt

UNIT = "scene-prepare-battle"
REPORT = ROOT / ".analysis/prepare-battle/complete-comparison.json"


def compare() -> dict:
    unit = load_units()[UNIT]
    obj = ROOT / unit["object"]
    receipt = verify_receipt(UNIT, unit, obj)
    verify_boundary(unit)
    image = verify_target()
    original = target_bytes(image, unit["target_address"], unit["size"])
    code, relocations = object_function(obj, unit["symbol"])
    relocated, bindings = replay_relocations(
        code, relocations, unit["relocations"], unit["target_address"]
    )
    if len(code) == len(original):
        report = compare_unit(UNIT)
    else:
        # A size failure remains a size failure. Compare every byte of both
        # extents diagnostically, retaining the real instruction and addresses.
        differences = [
            dict(offset=i, object=a, target=b)
            for i, (a, b) in enumerate(zip_longest(relocated, original))
            if a != b
        ]
        report = dict(
            result="size-mismatch", acceptance_authority="none", unit=UNIT,
            object_size=len(code), target_size=len(original),
            difference_count=len(differences), first_differences=differences[:32],
            method="All bytes of both complete extents; no deletion, rebasing or masking.",
            relocations=bindings, source_sha256=receipt["source_sha256"],
            object_sha256=sha256(obj), dependencies=receipt["dependencies"],
            unit_sha256=receipt["unit_sha256"],
            profile_sha256=receipt["profile_sha256"],
            target_sha256=hashlib.sha256(image).hexdigest(),
        )
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text(json.dumps(report, indent=2) + "\n")
    return report


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--no-build", action="store_true",
                        help="inspect the existing object after validating its complete receipt")
    args = parser.parse_args()
    REPORT.unlink(missing_ok=True)
    if not args.no_build:
        spec = importlib.util.spec_from_file_location(
            "build_match_unit", ROOT / "scripts/build-match-unit.py"
        )
        builder = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(builder)
        builder.build_unit(UNIT)
    report = compare()
    print(json.dumps({k: v for k, v in report.items() if k not in {
        "relocations", "dependencies", "first_differences"
    }}, indent=2))
    print("Full report:", REPORT.relative_to(ROOT))
    return 0 if report["result"] == "exact" else 1


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, ValueError, KeyError, TimeoutError) as error:
        raise SystemExit(f"PrepareBattle comparison failed: {error}") from None
