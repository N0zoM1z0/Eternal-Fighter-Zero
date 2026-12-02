# Kaori complete state-update candidate (NOT Exact)

`Character13State-natural.cpp` restores all 131 explicit states and the real
default of `Character13::Slot06` at `0x0062A5E0`, selected by original vtable
operand `0x00788C10`. The complete reviewed owner ends at `0x00638D89`:
58,461 code bytes through RET `0x00638A3C`, 132 address entries (528 bytes)
at `0x00638A3D`, and 316 selectors at `0x00638C4D`. Native frame is 0x294
with ESI saved. Seven CC bytes precede the next owner at `0x00638D90`.

Read-only typed original CFG recovery covers all 16,038 instructions and
1,586 direct branches. The complete candidate now reproduces all 59,305 original bytes after
independently binding all 1,415 relocations: 373 direct calls, 908 initialized
floating constants and 134 owned labels. The private strict comparison has
zero differences. Final accepted-source replay and ledger registration remain
pending, so this workbench is not yet credited as Exact.

The native x87 ordered predicates, integer comparison immediates and physical
positive branch order were restored from original instructions. State162 keeps
two pose resets; state178 keeps the original velocity self-assignment. All
fourteen random calls preserve original coordinate conversion before generation.
Six scene timer stores use actual Context word members. Twenty-three original
epilogue exits needed explicit returns; nine had shrunk to short local jumps,
which accounted for the final 27-byte extent difference.

Compile only this source with the existing serial, one-CPU frontend:

```bash
scripts/repo-python - <<'PYBUILD'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
compile_source(Path('workbench/kaori-state/Character13State-natural.cpp'),
               Path('build/kaori-state/Character13State-natural.obj'),
               ['/Od', '/G6', '/MT', '/Gy', '/W3'],
               Path('.analysis/build/kaori-state-natural.log'))
PYBUILD
```

Next: converge the complete natural source against actual original operands
and branch destinations, then independently bind every relocation and compare
all 59,305 owned bytes without masks. Instruction-shape agreement is diagnostic.
