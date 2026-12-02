"""Compare native recovery/landing and follow-up case instruction shapes."""
from case_codegen_support import (
    NATIVE, OBJECT, candidate_case_ranges, instruction_shapes, native_case_range,
)

CASES = (
    *range(0x13, 0x25), 0x27, 0x28, 0x2c, 0x2d, 0x2e, *range(0x2f, 0x35),
    0x43, 0x44, 0x45, 0x47, 0x4a, 0x4b, 0x4d, 0x51, 0x53, 0x54,
    0x55, 0x56, 0x57, 0x59, 0x5a, 0x5e, 0x5f, 0x61, 0x62, 0x63, 0x66, 0x69, 0x6a, 0x6b, 0x6e, 0x6f, 0x70, 0x71, 0x72, 0x74, 0x75,
)
ranges = candidate_case_ranges()
same_length = 0
for case in CASES:
    native_start, native_end = native_case_range(case)
    candidate_start, candidate_end = ranges[case]
    native = instruction_shapes(NATIVE, native_start, native_end)
    candidate = instruction_shapes(OBJECT, candidate_start, candidate_end)
    assert native == candidate, f"case {case:02x}: instruction shape mismatch"
    native_size = native_end - native_start
    candidate_size = candidate_end - candidate_start
    same_length += native_size == candidate_size
    print(f"{case:02x} {native_size}/{candidate_size} bytes {len(native)} normalized instructions")
print(f"{len(CASES)} matching normalized case shapes; {same_length} equal lengths")
