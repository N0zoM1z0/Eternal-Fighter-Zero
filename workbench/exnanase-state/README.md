# EX Nanase complete state-update candidate

Character12::Slot06 at 006BE9C0 has a complete natural candidate here.
It is not Exact and receives no Source/Exact ledger credit. The original
contribution has 69,257 code bytes through RET 006CF848, 135 address entries
at 006CF849 and 320 selectors at 006CFA65, ending at 006CFBA5. Vtable operand
00788DFC identifies slot 6. The 134 explicit cases and real default were
recovered from thirteen bounded reachable-CFG partitions covering all 18,947
instructions and 1,691 direct branches. Original frame 0x41C, EBP-54 receiver,
and saved EBX/ESI are restored. Shared headers are unchanged.

The current complete candidate is 70,117 bytes, equal to the original complete extent,
with 1,546 relocations and 146 floating conversions. The private complete strict comparison reports zero differences after
independently binding 432 direct calls, 977 initialized binary64 operands
and 137 owned labels. Final-source canonical replay and registration remain
pending. Frame timing uses the original positive counter-first
comparison against duration - (field3454 == 1) * 2, preserving SHL/SUB and
actual EBX use. Do not flatten it into addition of a negative multiplier.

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
source = Path('workbench/exnanase-state/Character12State-natural.cpp').resolve()
obj = Path('build/exnanase-state/Character12State-natural.obj').resolve()
compile_source(source, obj, ['/Od', '/G6', '/MT', '/Gy', '/W3'], obj.with_suffix('.log'))
code, relocs = object_function(obj, '?Slot06@Character12@@UAEXXZ')
print(len(code), len(relocs))
PYBUILD
```

Continue from this source. Private native/operand diagnostics are retained in
.analysis/exnanase-state and typed partitions in
.analysis/ghidra/exnanase-state-typed-parts. Generation/refinement scripts are
not idempotent updates. Positive landing/collision tests and real command priorities now match.
Complete comparison caught 17 incorrect epilogue destinations concealed by
instruction-shape agreement. State 178 retains its original velocity reload/
store. Next, move this source into src/ and run selected canonical replay.
