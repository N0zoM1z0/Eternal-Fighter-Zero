# Ayu complete state-update candidate (NOT Exact)

`Character01State-natural.cpp` restores all 129 explicit states and the real
default of `Character01::Slot06` at `0x006D93F0`, selected by original vtable
operand `0x00788E64`. The complete reviewed owner ends at `0x006E8130`:
59,898 code bytes through RET `0x006E7DE9`, 130 address entries (520 bytes)
at `0x006E7DEA`, and 318 selectors at `0x006E7FF2`. Native frame is 0x384
without saved scratch registers.

Read-only typed CFG recovery covers 16,367 original instructions and 1,530
direct branches. The first complete pinned VC7.1 build has 60,708 bytes versus
60,736 original, the native 0x384 frame, 1,453 relocations and all 158 floating
conversions. This candidate has no source or Exact ledger credit.

The actual accepted Character01ConstructorFields view supplies child scalars
and parallel arrays without modifying shared headers or existing consumers.
All twelve CRT rand calls retain their distinct conditions; all three member
RandomRange calls are in state318. Its original random-versus-counter floating
predicate evaluates the random value first, then the counter threshold.

Compile only this complete source through the serial one-CPU frontend:

```bash
scripts/repo-python - <<'PYBUILD'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
compile_source(Path('workbench/ayu-state/Character01State-natural.cpp'),
               Path('build/ayu-state/Character01State-natural.obj'),
               ['/Od', '/G6', '/MT', '/Gy', '/W3'],
               Path('.analysis/build/ayu-state-natural.log'))
PYBUILD
```

Next: converge original conditions, event exits and operands, independently
bind all relocations, then strictly compare every byte and both owned tables.
