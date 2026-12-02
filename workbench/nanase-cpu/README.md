# Nanase Character00::Slot05 — natural C++ CPU boss, in progress

Canonical owner: `0x0048F690` with 14,102 executable bytes; Nanase vtable
slot5 at `0x00788348` selects that address. The current compiled natural-C++
prototype is `Character00Cpu-natural.cpp` and **must not be marked Exact**.

This began as a structural sibling to Mayu's already reconstructed
`Character05::Slot05`, preserving the shared CPU input reset, RNG selection,
movement and buffered-button logic. We then added authentic Nanase behavior
from the original executable/decompile rather than accepting the sibling's
character-specific choices:

- Mode-0 `0xFB` air-intercept command decisions based on opponent positive
  vertical velocity (native field +0x38), `[-280,-20]` and `[-220,-20]` height windows, and
  original random thresholds 2/30/10, producing commands 10/0xB/0xC.
- `0xA8` startup pressure decisions, including command `0x46`, the two
  Nanase-specific pattern banks and 201/202/205 counter-hit pulse choices.
  The original Secondary byte layout is respected: `inputX/inputY` live at
  `0x188/0x189`, while `buttonPulse[0..3]` begins at `0x18A` (these are
  **not** interchangeable). The distance tests are 40/60/80/120 and mode
  selects through child offset `0x344C`.
- `0xA8/0xA9` follow-up selector: six native close-range mode/charge actions
  (including `0x14/0x0C/0x20/0x6E/0x64`), plus direct 160/220-distance
  mid/far special choices, with original ordered `RandomRange` tests.
- `0xAA` one-frame startup: native three pulse alternatives tied to vertical
  `[-60,0)` displacement, distance 80/100, and mode-0 bank eligibility.

All 17 relevant original IEEE-754 double constants are verified directly
in EFZ.exe by the focused audit, not guessed from convenient numeric values.

The current pinned VC7.1 /Od /G6 /MT /Gy /W3 candidate is **15,662
bytes** versus 14,102 original (+1,560). Its frame is **0xE4** versus
native **0xEC**, with 303 normal COFF relocations. The previous candidate
was 15,173 bytes, frame 0xE0. The added size reflects recovered native
decisions rather than padding; the entire owner is not yet Exact.

The contiguous native interval 0x0048FB71..0x004911D9 (state 0xFB through
the state-200 hit response, ending before state 201) now has:

- 5,736 candidate bytes versus 5,736 native bytes (previously 5,249).
- 1,517 instructions on both sides, identical normalized instruction
  shapes and instruction widths.
- All 38 immediate RNG bounds and all 79 actual initialized floating
  operands, in their original interleaved order.
- 250 verified internal or return branch destinations, with five outgoing
  destinations into the unfinished common block still unverified.

Recovered behavior includes vertical air interception, the A8/A9
floating-expression order, grounded and airborne startup reactions,
both command-0x34 gates, CPU action sequences 5..12, and the state-200
hit response. The verifier decodes the actual COFF instructions,
relocations and initialized literal payloads rather than trusting
source spelling. Its normalized comparison abstracts register and
stack displacements; equal extent and shapes do not establish byte
identity. No ASM, artificial padding or emitted opcodes are present.

Rebuild/audit only this translation unit:

```bash
scripts/repo-python workbench/nanase-cpu/verify_cpu_progress.py --rebuild
```

Diagnostic evidence: `docs/evidence/nanase-slot05-cpu-natural-progress.json`.
Keep the candidate separate from `src/`, `config/implemented.csv` and
`config/matches.csv` until selected-only strict native-bound Exact is achieved.
No full all-unit cold replay was run.

### Native intercept, startup reactions and first hit response

The previous 0xFB intercept read the wrong velocity member. Both original
FLD operands at 0048FB9C and 0048FC0C read the opponent's vertical velocity
(+0x38), not horizontal velocity. The original state selection, two distinct
command-0x34 gates, CPU sequence states 5..12, and state-200 hit reaction
are now restored. The contiguous native range [0048FB71,004911D9) has
5,736 bytes and 1,517 instructions; the natural candidate reproduces both
counts, every normalized instruction shape and every instruction width.
All 38 RNG bounds and 79 initialized floating-point operands match in
interleaved native order. The 250 internal/return branch targets are
checked; five branches into later unfinished code remain unverified.
This is a structural interval proof, not Exact. The whole candidate
is 15,662 bytes with frame 0xE4 versus native 14,102 and frame 0xEC.
