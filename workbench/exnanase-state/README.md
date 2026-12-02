# EX Nanase complete state-update candidate

Character12::Slot06 at 006BE9C0 has a complete natural candidate here.
It is not Exact and receives no Source/Exact ledger credit. The original
contribution has 69,257 code bytes through RET 006CF848, 135 address entries
at 006CF849 and 320 selectors at 006CFA65, ending at 006CFBA5. Vtable operand
00788DFC identifies slot 6. The 134 explicit cases and real default were
recovered from thirteen bounded reachable-CFG partitions covering all 18,947
instructions and 1,691 direct branches. Original frame 0x41C, EBP-54 receiver,
and saved EBX/ESI are restored. Shared headers are unchanged.

The current complete candidate is 70,073 bytes versus 70,117 original bytes,
with 1,546 relocations and 146 floating conversions. Strict comparison rejects
the extent mismatch. Frame timing uses the original positive counter-first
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
not idempotent updates. Next, repair control and expression discrepancies,
then independently bind every original relocation and compare the complete
contribution before canonical final-source replay or acceptance.
