# Akane complete state-update candidate

Character02::Slot06 at 006F2F20 has a complete natural candidate here.
It is not Exact and receives no Source/Exact ledger credit. The original
contribution has 67,400 code bytes through RET 00703667, 138 address entries
at 00703668 and 315 selectors at 00703890, ending at 007039CB. Vtable operand
00788EC8 identifies slot 6. All 137 explicit states and the real default were
recovered from thirteen bounded reachable-CFG partitions covering all 18,340
instructions and 1,731 direct branches. The original 0x3A8 frame, EBP-54
receiver and lack of extra saved registers are restored. Shared headers are
unchanged.

The current complete candidate is 68,267 bytes, equal to the complete original extent, with
1,565 relocations and 162 floating conversions. Private complete strict comparison now has zero differences after binding
397 direct calls, 1,028 initialized binary64 operands and 140 owned labels.
Final-source canonical replay and registration remain pending. Per-state instruction-shape agreement cannot establish
Exact or correct branch destinations.

Rebuild only this complete candidate using the existing bounded frontend:

```bash
scripts/repo-python scripts/verify-target.py
scripts/repo-python scripts/verify-toolchain.py --check
scripts/repo-python - <<'PYBUILD'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
from coff import object_function
source = Path('workbench/akane-state/Character02State-natural.cpp').resolve()
obj = Path('build/akane-state/Character02State-natural.obj').resolve()
compile_source(source, obj, ['/Od', '/G6', '/MT', '/Gy', '/W3'], obj.with_suffix('.log'))
code, relocs = object_function(obj, '?Slot06@Character02@@UAEXXZ')
print(len(code), len(relocs))
PYBUILD
```

Continue from this source. Private native/operand diagnostics are retained in
.analysis/akane-state and typed partitions in
.analysis/ghidra/akane-state-typed-parts. Generation/refinement scripts are
not idempotent updates. Preserve ordered landing exits, actual counter immediates and word increments,
and the native frame >= 0 shake guards in states 309/311. Context offset 134E
is a signed byte read of selection134e, not typed pointer arithmetic. State
162 has two pose resets and state 265 increments the tick twice. Complete
comparison caught thirteen incorrect local joins instead of direct native
exits. Next, move the source into src/ and run selected canonical replay.
