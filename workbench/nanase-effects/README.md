# Nanase complete normal local-effect candidate

`Character00::Slot07` at `0x00492DB0` has a complete natural C++ candidate in
`Character00Effects.cpp`. It is **not Exact** and has no source or Exact ledger
credit. The local `CharacterViews.h` preserves the shared Character00 layout
and adds the actual nonvirtual `UpdateAlternateEffects` declaration required
by the original call at `0x00492DD1`. No accepted shared header changed.

The original complete contribution is 18,311 bytes: 18,115 code bytes through
RET at `0x00497472`, 24 address entries at `0x00497473`, and 100 selectors at
`0x004974D3`, ending at `0x00497537`. There are 23 explicit cases, 77 default
selectors, 4,154 decoded instructions and 186 direct local branches. All branch
and table destinations are original instruction starts. Original vtable operand
`0x00788350` selects this owner. Nine following CC bytes precede the independent
alternate-effects owner at `0x00497540`.

Preserve the actual physical case order:
400, 401, 402, 405..412, 419, 420, 428, 423, 427, 429, 431, 495..499.
In particular 428 precedes 423 and 427. Numeric decompiler case order is not
original source order. The alternate-mode byte is signed and dispatches only
when equal to one; the alternate call returns before normal ring processing.

The latest complete pinned build is 18,285 bytes, frame 0x268, receiver EBP-5C,
290 relocations, 82 floating conversions, 44 RandomRange calls and sixteen
CRT rand calls. All ordinary direct-call counts agree with the original.
The strict comparator rejects the complete extent mismatch. Original code saves
EBX/ESI/EDI; the current candidate saves EBX/ESI. Case boundaries and concrete
operands remain nonexact. No masking or partial acceptance is used.

Removing decompiler sampling locals recovered the original frame from 0x278.
Twenty random effect-type assignments are one unsigned-word RNG result plus
the type base, rather than two separate short stores. Keep explicit conversion
before integer-coordinate arithmetic and actual RNG evaluation order. The
remaining landing/removal guards often have decompiler-inverted branch order;
review their original x87 status predicates and early loop exits before
assuming ordered floating-point equivalence. Next inspect case 400's positive
landing/emission path, followed by the parallel cases 405..408 and the complex
randomized emission in case 429. Do not add inert locals to force EDI use.

Rebuild only this complete candidate with the existing bounded frontend:

```bash
scripts/repo-python scripts/verify-target.py
scripts/repo-python scripts/verify-toolchain.py --check
scripts/repo-python - <<'PY'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
from coff import object_function
from common import verify_target, target_bytes
from oracle import complete_compare
obj = Path('build/nanase-effects/Character00Effects.obj').resolve()
compile_source(Path('workbench/nanase-effects/Character00Effects.cpp').resolve(),
               obj, ['/Od', '/G6', '/MT', '/Gy', '/W3'],
               Path('.analysis/build/nanase-effects.log').resolve())
code, relocations = object_function(obj, '?Slot07@Character00@@UAEXXZ')
original = target_bytes(verify_target(), 0x00492DB0, 18311)
print('Complete contribution:', len(code), 'expected:', len(original),
      'relocations:', len(relocations))
try:
    complete_compare(code, original, relocations, [], 0x00492DB0)
except ValueError as error:
    print('Acceptance remains open:', error)
PY
```

The empty binding list above deliberately cannot accept this candidate, even
if its size eventually agrees. Every actual relocation still needs independent
original binding for final strict acceptance. Private native/case diagnostics
and the read-only ftol2-fixup analysis remain in `.analysis/nanase-effects`.
Generation scripts there are historical construction aids, not idempotent
updates to run over the current source.
