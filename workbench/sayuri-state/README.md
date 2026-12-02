# Sayuri complete state-update candidate

`Character09State-natural.cpp` covers Character09::Slot06 at `0x00434060`.
It is not Exact and has no Source/Exact ledger credit. The complete reviewed
contribution is 74,610 bytes: 73,774 code bytes through RET `0x0044608D`,
130 address entries at `0x0044608E`, and 316 selectors at `0x00446296`, ending
at `0x004463D2`. The native dispatch has 129 explicit cases and a real default.
State 299 precedes state 258 physically; preserve the observed case order.

The pinned VC7.1 `/Od /G6 /MT /Gy /W3` candidate currently contributes
74,613 complete bytes, with the original `0x51C` frame, EBP-54 receiver,
saved ESI and 1,736 relocations. The strict oracle rejects the extent mismatch.
All original instructions were reviewed and partitioned by reachable CFG;
per-case diagnostics do not establish complete byte equality or relocation
bindings. Shared headers are unchanged. Keep the original duplicate velocity
reload/store in state 178 and double ResetPose in state 162: both are visible
in canonical instructions, not arbitrary padding.

Rebuild only this candidate with the existing bounded native frontend:

```bash
scripts/repo-python scripts/verify-target.py
scripts/repo-python scripts/verify-toolchain.py --check
scripts/repo-python - <<'PY'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
from coff import object_function
source = Path('workbench/sayuri-state/Character09State-natural.cpp').resolve()
obj = Path('build/sayuri-state/candidate.obj').resolve()
compile_source(source, obj, ['/Od', '/G6', '/MT', '/Gy', '/W3'], obj.with_suffix('.log'))
code, relocations = object_function(obj, '?Slot06@Character09@@UAEXXZ')
print(len(code), len(relocations))
PY
```

Private original-bound case diagnostics are in `.analysis/sayuri-state` and
bounded typed decompiler partitions in `.analysis/ghidra/sayuri-state-typed-parts`.
The source is the current baseline; generation/refinement scripts are not
idempotent updates to run again. Next, repair the remaining positive landing,
counter/field-width and emission-expression discrepancies, then bind every
relocation and compare the complete contribution before registering anything.
