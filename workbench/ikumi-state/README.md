# Ikumi complete state candidates

These two complete candidates have zero-difference private comparisons with
pinned VC7.1 RTM and `/Od /G6 /MT /Gy /W3`. Baseline integration and canonical
selected-unit acceptance remain pending; no source or Exact ledger credit
has been added.

| Candidate | Original entry | Code | Owned tables | Complete bytes | Relocations |
| --- | --- | ---: | ---: | ---: | ---: |
| Character14State-natural.cpp | 00683550 | 70695 | 894 | 71589 | 1575 |
| Character14AlternateState-natural.cpp | 00694D00 | 67912 | 884 | 68796 | 1524 |

Both comparisons include every original instruction, both complete switch
tables and all independently original-bound relocations. Normal mode calls
the alternate owner at 0068356F only when the signed mode byte equals one.
Its alternate binding was independently checked against the complete reviewed
helper and the helper's zero-difference comparison.

`Character14.h` preserves the existing shared Character14 field layout and
adds only the genuine nonvirtual UpdateAlternateState declaration. Keep this
unfinished compilation context isolated; do not copy it over CharacterViews.h.
The next step is to integrate that declaration, compare the actual consumers,
then compile and compare both final sources using the shared header.

To reproduce the candidate objects after target/toolchain verification:

```bash
scripts/repo-python - <<'PY'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
for name in ['Character14AlternateState', 'Character14State']:
    compile_source(
        Path('workbench/ikumi-state/' + name + '-natural.cpp').resolve(),
        Path('build/ikumi-state/' + name + '-natural.obj').resolve(),
        ['/Od', '/G6', '/MT', '/Gy', '/W3'],
        Path('.analysis/build/' + name + '-natural.log').resolve())
PY
```

Preserve the ordered landing/proximity gates, original integer comparison
immediates, fourteen alternate and sixteen normal epilogue exits, the state-178
second velocity store and the separate repeat exits in 178/249/300. The
alternate state-308 random-facing choice is then overwritten unconditionally
in the original code; normal mode retains its two actual random choices.
Ghidra eliminates the alternate overwritten branch, so its native review is
necessary. The full comparison also covers the original duplicate sound-slot
writes. These observed stores are not unrelated padding or replacement code.
