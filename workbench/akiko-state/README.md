# Akiko complete state-update candidate

Character16::Slot06 at 00712500 has a complete natural candidate here.
It is not Exact and receives no Source/Exact ledger credit. The original
contribution has 61,750 code bytes through RET 00721635, 135 address entries
at 00721636 and 319 selectors at 00721852, ending at 00721991. Vtable operand
00788F70 identifies slot 6. All 134 explicit states and the real default were
recovered from eleven bounded reachable-CFG partitions covering all 16,818
instructions and 1,583 direct branches. The original 0x358 frame, EBP-54
receiver and lack of extra saved registers are restored. Shared headers are
unchanged. FadeMusic calls use its independently accepted int/short signature;
context timer writes use the real state1420c/state1420e members.

The current complete candidate is 62,544 versus 62,609 original bytes, with
1,406 relocations and 124 floating conversions. Strict comparison rejects
the extent mismatch. Per-state instruction-shape agreement cannot establish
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
source = Path('workbench/akiko-state/Character16State-natural.cpp').resolve()
obj = Path('build/akiko-state/Character16State-natural.obj').resolve()
compile_source(source, obj, ['/Od', '/G6', '/MT', '/Gy', '/W3'], obj.with_suffix('.log'))
code, relocs = object_function(obj, '?Slot06@Character16@@UAEXXZ')
print(len(code), len(relocs))
PYBUILD
```

Continue from this source. Private native/operand diagnostics are retained in
.analysis/akiko-state and typed partitions in
.analysis/ghidra/akiko-state-typed-parts. Generation/refinement scripts are
not idempotent updates. Next, repair control and expression discrepancies,
then independently bind every original relocation and compare the complete
contribution before canonical final-source replay or acceptance.
