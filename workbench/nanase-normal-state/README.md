# Nanase complete normal-state candidate (NOT Exact)

`Character00State-natural.cpp` restores all 124 explicit states and the real
default of `Character00::Slot06` at `0x0046D970`, selected by original vtable
operand `0x0078834C`. The complete reviewed owner ends at `0x0047C130`:
58,518 code bytes through RET `0x0047BE05`, 125 address entries (500 bytes)
at `0x0047BE06`, and 310 selectors at `0x0047BFFA`. Native frame is 0x37C
with saved ESI. The next independent owner is UpdateAlternateState at 0047C130.

Read-only typed CFG recovery covers 16,024 original instructions and 1,491
direct branches. The first complete pinned VC7.1 build has 59,338 bytes versus
59,328 original, frame 0x380 versus 0x37C, 1,413 relocations and all 164
floating conversions. Remaining differences include positive branch order,
original event exits and state252 expression codegen. No source or Exact
ledger credit is claimed.

The entry uses signed byte alternateMode == 1 to call the independently
accepted UpdateAlternateState and return. The accepted constructor's actual
Character00Layout view supplies child storage and nine SetAlternateMode calls.
The existing `../nanase-state-view/CharacterViews.h` is unchanged, so this
candidate does not affect accepted header consumers.

Compile only this complete source through the serial one-CPU frontend:

```bash
scripts/repo-python - <<'PYBUILD'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
compile_source(Path('workbench/nanase-normal-state/Character00State-natural.cpp'),
               Path('build/nanase-normal-state/Character00State-natural.obj'),
               ['/Od', '/G6', '/MT', '/Gy', '/W3'],
               Path('.analysis/build/nanase-normal-state-natural.log'))
PYBUILD
```

Next: converge the complete original operands/branches and frame, bind every
relocation independently, and compare all owned bytes strictly without masks.
