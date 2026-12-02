# Nanase complete alternate-state candidate (NOT Exact)

`Character00AlternateState-natural.cpp` restores all 124 explicit states and
the real default of the independent original owner at `0x0047C130`, called
from the normal state owner at `0x0046D98F` with unchanged ECX. The complete
reviewed interval ends at `0x0048A71E`: 58,052 code bytes through RET
`0x0048A3F3`, 125 address entries (500 bytes) at `0x0048A3F4`, and 310
selectors at `0x0048A5E8`. Native frame is 0x3E0 with saved ESI.

Read-only typed CFG recovery covers 15,967 original instructions and 1,479
direct branches. The complete candidate now reproduces all 58,862 original bytes after
independently binding all 1,374 relocations: 407 direct calls, 840 initialized
floating constants and 127 owned labels. The private strict comparison has
zero differences and native frame 0x3E0 with saved ESI. Final accepted-source
replay and registration are pending, so no ledger credit is claimed yet.

State261's ten random coordinates must evaluate the random facing displacement,
then positionX, then the counter-based displacement. Evaluating the counter
term before the random call introduces ten binary64 spills and grows the
frame by 80 bytes. All 56 RandomRange calls and 164 conversions are retained.
Twenty-five native direct epilogue exits need explicit returns. In states252
and306 the return follows the whole frame4 event, including its two opponent-Y
tests; putting it inside only the last Y test emits an extra join JMP.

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
