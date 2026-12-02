"""Diagnostic aligned-byte comparison, not an Exact acceptance oracle.

Requires native case extents. Check original relocation operands against
existing symbol bindings, actual COFF/PE literal contents, or compiled local
destinations before comparing relocated bytes. Literal-value checks do not
establish canonical linked-data ownership. Never writes the candidate object.
"""
import argparse
from collections import Counter, defaultdict
import hashlib
import json
import re
import struct

from case_codegen_support import ROOT, OBJECT, candidate_case_ranges, native_case_range, verified_candidate
from coff import coff_object, object_function
from common import load_toml, number, sha256, target_bytes, verify_target
from oracle import replay_relocations


def literal_bytes(data, sections, symbols, name):
    """Require the compiler's actual initialized literal, not just its name."""
    bits = bytes.fromhex(name.split("@")[1])[::-1]
    if len(bits) not in (4, 8):
        raise ValueError(f"unrecognized floating literal width: {name}")
    matches = [row for row in symbols.values()
               if row["name"] == name and row["section"] > 0]
    if len(matches) != 1:
        raise ValueError(f"ambiguous literal definition: {name}")
    row = matches[0]
    section = sections[row["section"] - 1]
    start = row["value"]
    if (not section["raw_offset"] or start + len(bits) > section["size"]
            or section["flags"] & 0x80):
        raise ValueError(f"literal outside initialized COFF bytes: {name}")
    offset = section["raw_offset"] + start
    actual = data[offset:offset + len(bits)]
    if actual != bits:
        raise ValueError(f"COFF literal contents differ from symbol: {name}")
    return actual


def compare():
    verified_candidate()
    base, size = 0x667570, 59145
    pe = verify_target()
    original = target_bytes(pe, base, size)
    code, relocations = object_function(OBJECT, "?Slot06@Character19@@UAEXXZ")
    if len(code) != size:
        raise ValueError("not an aligned contribution")
    ranges = candidate_case_ranges()
    if not all((a + base, b + base) == native_case_range(k)
               for k, (a, b) in ranges.items()):
        raise ValueError("case boundaries differ")

    bindings = defaultdict(set)
    manifest = ROOT / "config/match-units.toml"
    for unit in load_toml(manifest)["units"].values():
        if unit.get("symbol") and unit.get("target_address"):
            bindings[unit["symbol"]].add(number(unit["target_address"]))
        for row in unit.get("relocations", []):
            bindings[row["symbol"]].add(number(row["target"]))

    data, sections, symbols = coff_object(OBJECT)
    literals = {}
    checked, unresolved, declared = Counter(), [], []
    for row in relocations:
        i, symbol, kind = row["offset"], row["symbol"], row["type"]
        if not 0 <= i <= size - 4 or kind not in ("DIR32", "REL32"):
            raise ValueError(f"unsupported relocation: {row}")
        addend = struct.unpack_from("<I", code, i)[0]
        if addend:
            raise ValueError(f"review nonzero addend at {base+i:#x}")
        dest = struct.unpack_from("<I", original, i)[0]
        if kind == "REL32":
            dest = (base + i + 4 + struct.unpack_from("<i", original, i)[0]) & 0xffffffff
        if "local_target_offset" in row:
            target = base + row["local_target_offset"]
            valid, category = target == dest, "local"
            evidence = "compiled local destination agrees with native operand"
        elif kind == "DIR32" and re.fullmatch(r"__real@[0-9a-fA-F]+", symbol):
            if symbol not in literals:
                literals[symbol] = literal_bytes(data, sections, symbols, symbol)
            bits = literals[symbol]
            valid = target_bytes(pe, dest, len(bits)) == bits
            target, category = dest, "constant-value"
            evidence = "initialized COFF literal and native PE data agree bitwise"
        else:
            valid = dest in bindings[symbol]
            target, category = dest, "known-symbol"
            evidence = "native operand agrees with existing manifest symbol binding"
        if not valid:
            unresolved.append((hex(base + i), symbol, hex(dest)))
            continue
        checked[category] += 1
        declared.append(dict(offset=i, target=target, type=kind,
                             symbol=symbol, evidence=evidence))

    if unresolved:
        raise ValueError(f"unresolved original destinations: {unresolved}")
    # Use the same relocation mechanism as the complete-function oracle.
    # It rejects overlaps, inventory changes, inconsistent targets for the
    # same symbol, and invalid compiled local destinations. The provisional
    # literal bindings here are NOT a reviewed canonical ownership manifest.
    relocated, applied = replay_relocations(bytes(code), relocations, declared, base)
    differences = [dict(address=base+i, offset=i, candidate=a, original=b)
                   for i, (a, b) in enumerate(zip(relocated, original)) if a != b]
    by_case = Counter(next((f"{k:02x}" for k, (a, b) in ranges.items()
                            if a <= diff["offset"] < b), "prologue/table")
                      for diff in differences)
    return dict(
        acceptance_authority="none",
        target_address=base,
        extent=size,
        matched_bytes=size-len(differences),
        differing_bytes=len(differences),
        matching_case_boundaries=len(ranges),
        relocation_count=len(applied),
        checked_destinations=dict(checked),
        distinct_literal_symbols=len(literals),
        differing_bytes_by_case=dict(by_case),
        differences=differences,
        object_sha256=sha256(OBJECT),
        original_extent_sha256=hashlib.sha256(original).hexdigest(),
        relocated_extent_sha256=hashlib.sha256(relocated).hexdigest(),
        manifest_sha256=sha256(manifest),
    )


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--json", action="store_true", help="emit a diagnostic receipt")
    parser.add_argument("--max-differences", type=int, default=None,
                        help="fail if the full relocated extent exceeds this debt")
    parser.add_argument("--residual-case", action="append",
                        help="fail if a mismatch lies outside these hexadecimal cases")
    args = parser.parse_args()
    report = compare()
    if args.json:
        print(json.dumps(report, indent=2))
    else:
        print("extent:", report["extent"], "relocations:", report["relocation_count"])
        print("checked destinations:", report["checked_destinations"], "unresolved: []")
        print("diagnostic differing bytes:", report["differing_bytes"],
              "by case:", report["differing_bytes_by_case"])
        print("Not an Exact certificate.")
    if args.max_differences is not None and report["differing_bytes"] > args.max_differences:
        raise SystemExit("diagnostic byte debt exceeds limit")
    if args.residual_case is not None:
        allowed = {f"{int(case, 16):02x}" for case in args.residual_case}
        if set(report["differing_bytes_by_case"]) - allowed:
            raise SystemExit("diagnostic differences escaped expected case intervals")


if __name__ == "__main__":
    main()
