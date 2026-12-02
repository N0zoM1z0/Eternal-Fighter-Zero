# Mai complete natural state candidate (NOT Exact)

`Character04State-natural.cpp` restores all 138 explicit states and the real
default of `Character04::Slot06` at `0x00607930`, selected by original vtable
operand `0x00788B94`. The complete reviewed owner ends at `0x006163A8`:
59,143 code bytes through RET `0x00616036`, 139 address entries (556 bytes)
at `0x00616037`, and 325 selectors at `0x00616263`. Native frame is 0x2E8
without saved scratch registers. Eight CC bytes precede the next owner 006163B0.

Fresh read-only typed CFG recovery covers all 16,130 original instructions
and 1,604 direct branches. The first complete pinned VC7.1 build has 59,993
bytes versus 60,024 native, the original 0x2E8 frame, 1,345 relocations and all
140 floating conversions. No source or Exact ledger credit is claimed.

The actual accepted Character04ConstructorFields view supplies child storage
without shared-header changes. The final state calls the independently
accepted opponent SetCharacterTint(unsigned char,int) helper at 00410AC0.
The old `../character04-state` assembly-bearing reference is not used for
codegen or acceptance; retain it only until this natural replacement converges.

Compile only this complete source through the serial one-CPU frontend:

```bash
scripts/repo-python - <<'PYBUILD'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
compile_source(Path('workbench/mai-state/Character04State-natural.cpp'),
               Path('build/mai-state/Character04State-natural.obj'),
               ['/Od', '/G6', '/MT', '/Gy', '/W3'],
               Path('.analysis/build/mai-state-natural.log'))
PYBUILD
```

Next: converge original branch order and operand evaluation, bind all
relocations independently, then strictly compare the entire owned interval.
