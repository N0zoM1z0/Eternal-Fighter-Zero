# Nanase complete alternate-state candidate (NOT Exact)

`Character00AlternateState-natural.cpp` restores all 124 explicit states and
the real default of the independent original owner at `0x0047C130`, called
from the normal state owner at `0x0046D98F` with unchanged ECX. The complete
reviewed interval ends at `0x0048A71E`: 58,052 code bytes through RET
`0x0048A3F3`, 125 address entries (500 bytes) at `0x0048A3F4`, and 310
selectors at `0x0048A5E8`. Native frame is 0x3E0 with saved ESI.

Read-only typed CFG recovery covers 15,967 original instructions and 1,479
direct branches. The first complete pinned VC7.1 build has 58,906 complete
bytes versus 58,862 native, a 0x430 frame, 1,374 relocations and all 164
floating conversions. Remaining source/codegen differences include original
positive branch order, random/effect coordinate evaluation and large state261.
No source or Exact ledger credit is claimed.

The actual Character00Layout view is retained from the accepted constructor;
all five bank calls use its accepted SetAlternateMode(char) symbol. The
isolated `../nanase-state-view/CharacterViews.h` adds the real nonvirtual state
declaration without changing accepted headers or effect consumers.

Compile only this complete source through the existing serial one-CPU frontend:

```bash
scripts/repo-python - <<'PYBUILD'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
compile_source(Path('workbench/nanase-alternate-state/Character00AlternateState-natural.cpp'),
               Path('build/nanase-alternate-state/Character00AlternateState-natural.obj'),
               ['/Od', '/G6', '/MT', '/Gy', '/W3'],
               Path('.analysis/build/nanase-alternate-state-natural.log'))
PYBUILD
```

Next: converge all original operands/branches and original stack allocation,
independently bind relocations, then compare the entire owned interval strictly.
