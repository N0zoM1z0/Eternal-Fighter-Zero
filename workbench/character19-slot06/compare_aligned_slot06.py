"""Diagnostic aligned-byte comparison, not an Exact acceptance oracle.

Requires native case extents. Check original relocation operands against
existing symbol bindings, literal contents, or compiled local destinations
before comparing relocated bytes. Literal-value checks do not establish
canonical linked-data ownership.
"""
from collections import Counter, defaultdict
import re
import struct

from case_codegen_support import ROOT, OBJECT, candidate_case_ranges, native_case_range
from coff import object_function
from common import load_toml, target_bytes, verify_target


def main():
    base, size = 0x667570, 59145
    pe = verify_target()
    original = target_bytes(pe, base, size)
    code, relocations = object_function(OBJECT, "?Slot06@Character19@@UAEXXZ")
    assert len(code) == size, "not an aligned contribution"
    ranges = candidate_case_ranges()
    assert all((a + base, b + base) == native_case_range(k)
               for k, (a, b) in ranges.items()), "case boundaries differ"

    bindings = defaultdict(set)
    for unit in load_toml(ROOT / "config/match-units.toml")["units"].values():
        if unit.get("symbol") and unit.get("target_address"):
            bindings[unit["symbol"]].add(int(unit["target_address"]))
        for row in unit.get("relocations", []):
            bindings[row["symbol"]].add(int(row["target"]))

    relocated = bytearray(code)
    checked, unresolved = Counter(), []
    occupied = set()
    for row in relocations:
        i, symbol, kind = row["offset"], row["symbol"], row["type"]
        field = set(range(i, i + 4))
        assert 0 <= i <= size - 4 and not field & occupied
        occupied.update(field)
        assert kind in ("DIR32", "REL32")
        assert struct.unpack_from("<I", code, i)[0] == 0, "review addend"
        dest = struct.unpack_from("<I", original, i)[0]
        if kind == "REL32":
            dest = (base + i + 4 + struct.unpack_from("<i", original, i)[0]) & 0xffffffff
        if "local_target_offset" in row:
            target = base + row["local_target_offset"]
            valid, category = target == dest, "local"
        elif kind == "DIR32" and re.fullmatch(r"__real@[0-9a-fA-F]+", symbol):
            bits = bytes.fromhex(symbol.split("@")[1])[::-1]
            valid = target_bytes(pe, dest, len(bits)) == bits
            target, category = dest, "constant-value"
        else:
            valid = dest in bindings[symbol]
            target, category = dest, "known-symbol"
        if not valid:
            unresolved.append((hex(base + i), symbol, hex(dest)))
            continue
        checked[category] += 1
        value = target - (base + i + 4) if kind == "REL32" else target
        struct.pack_into("<I", relocated, i, value & 0xffffffff)

    differences = [i for i, (a, b) in enumerate(zip(relocated, original)) if a != b]
    by_case = Counter(next((f"{k:02x}" for k, (a, b) in ranges.items() if a <= i < b),
                           "prologue/table") for i in differences)
    print("extent:", size, "relocations:", len(relocations))
    print("checked destinations:", dict(checked), "unresolved:", unresolved)
    print("diagnostic differing bytes:", len(differences), "by case:", dict(by_case))
    print("Not an Exact certificate.")


if __name__ == "__main__":
    main()
