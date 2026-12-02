# Kaori complete state-update candidate (NOT Exact)

`Character13State-natural.cpp` restores all 131 explicit states and the real
default of `Character13::Slot06` at `0x0062A5E0`, selected by original vtable
operand `0x00788C10`. The complete reviewed owner ends at `0x00638D89`:
58,461 code bytes through RET `0x00638A3C`, 132 address entries (528 bytes)
at `0x00638A3D`, and 316 selectors at `0x00638C4D`. Native frame is 0x294
with ESI saved. Seven CC bytes precede the next owner at `0x00638D90`.

Read-only typed original CFG recovery covers all 16,038 instructions and
1,586 direct branches. The first complete pinned VC7.1 build has 59,275 bytes
versus original 59,305, 1,415 relocations and all 125 floating conversions.
Fourteen RandomRange calls use the real AX return, zero-extended by the
caller; preserve original coordinate conversion before random generation.
The six scene timer stores map actual Context word members, including the
opponent context. This candidate has no source or Exact ledger credit.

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
