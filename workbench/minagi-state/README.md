# Minagi complete state-update candidate (NOT Exact)

`Character21State-natural.cpp` restores all 150 explicit states and the real
default for the original owner at `0x0059C4A0`. Canonical vtable operand
`0x00788958` selects it. The complete reviewed boundary is `0x005A9F97`:
55,130 code bytes through RET `0x005A9BF9`, 151 address entries (604 bytes)
at `0x005A9BFA`, and 321 selectors at `0x005A9E56`. Frame size is 0x258.

Read-only typed Ghidra partitions independently cover all 14,946 native
instructions and 1,471 direct branches. The first complete pinned VC7.1
`/Od /G6 /MT /Gy /W3` build has 56,031 bytes versus original 56,055,
1,297 relocations and all 112 original floating conversions. Most remaining
shape differences are native positive landing/collision branches, exact
integer comparison operands and original expression evaluation order.
This candidate has no source or Exact ledger credit.

Compile only this candidate with the existing serial, one-CPU frontend:

```bash
scripts/repo-python - <<'PYBUILD'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
compile_source(Path('workbench/minagi-state/Character21State-natural.cpp'),
               Path('build/minagi-state/Character21State-natural.obj'),
               ['/Od', '/G6', '/MT', '/Gy', '/W3'],
               Path('.analysis/build/minagi-state-natural.log'))
PYBUILD
```

Next: converge the complete natural source against original instructions,
then independently bind every call, initialized floating constant and owned
label and perform a complete strict comparison, including both tables.
Never accept an abstracted instruction diagnostic as Exact.
