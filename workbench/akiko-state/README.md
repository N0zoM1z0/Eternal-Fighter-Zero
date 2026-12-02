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

The current complete candidate is 62,609 bytes, equal to the complete original extent, with
1,406 relocations and 124 floating conversions. Private complete strict comparison now has zero differences after binding
336 direct calls, 933 initialized binary64 operands and 137 owned labels.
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
not idempotent updates. Preserve ordered distance intervals, counter-head for loops, pushback operand
evaluation order and direct exits. State 319 skips music restoration through
the original edge to animation completion, using the signed selection134e
byte read. The negated boolean spelling was byte-neutral; the explicit native
continuation restores its real jump. Complete comparison caught seventeen
incorrect local joins. Next, move the source into src/ and replay that unit.
