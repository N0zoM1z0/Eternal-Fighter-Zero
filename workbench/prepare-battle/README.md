# Scene2 complete battle-preparation candidate

`SceneLoading.cpp` contains the unaccepted natural C++ owner at 0076CA50.
The canonical recipe is `scene-prepare-battle`, using pinned
`vc71-od-static-gs` and this directory's isolated Engine/Input/Backgrounds
headers. Keep these views separate from accepted shared headers.

The reviewed target owns 4,029 bytes: 3,893 code bytes through 0076D985,
100 address-table bytes at 0076D985, twenty address-table bytes at 0076D9E9,
and sixteen selector bytes at 0076D9FD. Exclusive end is 0076DA0D; the next
owner starts after three CC bytes at 0076DA10. Boundary/origin evidence is
`docs/evidence/prepare-battle-boundary-review.json`.

The current source preserves the original condition-first scale selection:
stage 16 writes 0.125; the other branch writes 1.0. The former default-first
candidate performed an extra 1.0 store for stage 16 and moved the flag read.
Its equal total extent did not restore the original instruction sequence.
It is no longer the selected candidate.

Build and compare only this recipe:

```bash
scripts/repo-python workbench/prepare-battle/compare_prepare_battle.py
```

The driver compiles once and validates the canonical source/object/dependency/
profile receipt, complete target boundary and all 115 actual relocations.
It returns nonzero while the owner is mismatched. `--no-build` inspects only
an existing object whose full receipt is current. The complete private report
is `.analysis/prepare-battle/complete-comparison.json`.

Current result: 4,031 candidate bytes versus 4,029 target bytes, with 419 raw
byte differences across the union of both full extents. The comparison retains
the two-byte receiver copy at candidate offset E33 and every moved local target.
There is no instruction deletion, address rebasing, masking or Exact credit.
The old normalized 48-byte figure is superseded. All 82 external and 33 local
relocations have explicit recipe bindings. External calls use independently
accepted owners; all thirteen complete path strings and four COFF floating
operands were checked against canonical initialized data. The two real tables
and selector remain part of the complete target boundary.

The four background constructors are already separately accepted. This source
edit also received complete comparisons of the five other functions emitted
by this TU: Scene2 constructor (74), destructor (69), Step (488), Slot0 (203)
and PollKeyboard (11 bytes), all zero differences against their accepted
recipes. Accepted source and shared headers were unchanged.

The full-TU C2 result trace reproduces all six ordinary function payloads and
relocation inventories: 585 allocation calls, 568 cursor writes and 1,422
emission events. Call 513 selects candidate EDX at CF3 / 0076D743; the original
receiver uses ECX. Call 512 emits the real selector MOVZX and advances ECX to
EDX. The trace is candidate-side evidence only; inspect availability/lifetime
at this transition before another source control. Private trace/reproducer
context is `.analysis/prepare-battle`.

Before another equivalent rewrite, consider the independent producer-variant
control in `docs/KNOWLEDGE_BASE.md#compiler-producer-variant-controls`: the
canonical image records a Std-tagged input family, while the current probe
compiler emits a different producer ID. This does not prove which backend
compiled this owner or explain its gap. A genuine same-version Standard input
would permit a stronger same-source comparison without changing acceptance.

The remaining constructor argument rotation and first LoadResources receiver
need a real source explanation. Earlier pointer/base qualification, receiver
aliases, actual-size background types, case ordering, scale ternary/switch/goto
forms and per-case video locals were neutral or worse. Do not repeat them
without new evidence. The explicit constant resource-format branches contain
observed native code and remain present; no empty condition was added.

Direct object syntax for the first virtual receiver, without a new local,
does not change any bytes or relocation targets. A conditional expression
with two floating store arms materialized an extra result, increasing the
body to 4,055 bytes and the field count to 117. Making each arm `void`
restored the full 4,031-byte payload and all destinations, but not the
original receiver. These controls were rejected; condition-first `if/else`
and the original receiver expression remain selected.

An explicit `default: break;` on the background constructor switch changes
three switch-local symbol names but no actual offsets, destinations or
relocated bytes. The 4,031-byte owner still has 419 raw differences. The
strict recipe correctly rejects the renamed symbols; diagnostic rebinding
proved the complete payload is unchanged. The control was reverted and the
five sibling functions and both data contributions were compared again.

Calling the first LoadResources through an explicit pointer to the actual
virtual member does not recover the native receiver allocation. Pinned /Od
emits a separate five-byte virtual thunk and an additional DIR32 reference;
the complete owner becomes 4,054 bytes with 116 fields. No native binding for
that extra thunk is established. The control was reverted and a selected
replay reproduced the baseline, all five siblings and both data contributions.

The isolated TU now defines all eighteen loading and preparation path
strings rather than leaving unresolved externals. Its full 190-byte
readonly contribution at `007895F4..007896B2` matches, including all
naturally emitted inter-string alignment. The five Step and thirteen
PrepareBattle path fields bind distinct real definitions. An equal-text
BMP prefix is not interchangeable with the DAT prefix: substituting its
address fails the actual operand comparison. The separate complete
12-byte Scene2 vtable matches all three independently verified methods.
This work does not establish the whole linked class or executable.

Local data proof: `.analysis/prepare-battle/verify_owned_data.py` and
`owned-resource-data.json` in that directory. The owned data build
still has 419 whole-owner code differences. All five other compiled
functions remain strict Exact against their original accepted recipes;
no accepted source, header or certificate was modified. PrepareBattle
and whole-product closure remain open.
