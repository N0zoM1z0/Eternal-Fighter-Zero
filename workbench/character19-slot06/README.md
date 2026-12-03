# Kanna complete state candidate (NOT Exact)

`Character19Slot06.cpp` and its case fragments restore the complete owner at
`0x00667570`, selected by original vtable operand `0x00788CF8`. The reviewed
contribution ends at `0x00675C79`: 58,363 code bytes through RET `0x0067596A`,
118 address entries (472 bytes) at `0x0067596B`, and 310 selectors at
`0x00675B43`. Seven following CC bytes are excluded. There are 117 explicit
states and 193 default selectors. The native frame is 0x244; receiver is
EBP-0x54, duration EBP-4 and frame count EBP-8.

Reproduce only this complete owner:

```bash
scripts/repo-python scripts/replay-exact-units.py --unit character-19-slot06
```

The canonical candidate exits nonzero: 59,105/59,145 bytes agree, with 40
concrete-register differences confined to selector 0x68 (state256). All 1,205
relocations independently bind 248 direct calls, 837 initialized floating
operands and 120 owned-label operands. All 118 native case intervals, actual
branch destinations and both tables agree. No source or Exact ledger credit
is claimed. The forwarding `CharacterViews.h` uses the current shared view.

## Remaining allocation join

The first difference is at 00673AAB, after the real airborne landing exit.
The original chooses EDX for the tick receiver, while the complete candidate
chooses ECX. The native landing path clears positionY, calls ResetPose and
ResetFrame, sets state259 and exits to 00675967. Preserve that actual order,
the two independent crossing tests and native-width counter increments.
The two scalar timing locals use successive natural scopes; the former aligned
aggregate generated the same code. Flat scalar declarations grew the frame.

The retained reduced two-case hardware trace in
`.analysis/slot06-probes/c2-remote` records 135 requests, 134 cursor writes and
329 emission events; its 1,175-byte function and 22 relocations equal ordinary
compilation. It establishes candidate behavior, not the original compiler input.
The completed full Mai trace in `.analysis/mai-state` supplies an additional
example of ordinary cursor progression at a similar unresolved join.

## Resolved controls

Return/break, explicit else/goto, ternary, scope, base qualification, single-case
switch, and prefix/postfix/comma increment variants did not close the gap.
Combined real crossing/timer tests were byte-neutral; local goto joins changed
the native interval. Keep these controls parked without a new discriminator.

A 2026-12-02 value-lifetime control moved the real state259 assignment into a
void return expression. Complete original-bound comparison remained the same
40-byte mismatch; only compiler-local label names changed. It was reverted.
A global /Zp4 profile was rejected by the existing Character02 allocation-size
assertion. It is incompatible with the verified shared object layout; the
assertion was retained. The restored ordinary-profile full replay confirms the
same 40-byte frontier. No source expression or declaration was retained solely
to steer registers.

A compound gravity update directly inside the crossing test checked whether
sharing the assignment result changed register availability at the join.
It moved the `FLD` ahead of the second receiver load at `00673A69`, adding
six byte differences without closing the register gap. Both complete
59,145-byte builds retain all 1,205 typed fields. The compound form was
reverted and a selected replay restored the 40-byte baseline. Keeping the
update separate from its result, but sequencing it within the airborne
short-circuit condition, changed COFF local label spellings but still had
40 differences at the same first mismatch after binding all 1,205 fields.
It was reverted.

An isolated `/Z7` control tests whether local debug homes affect the join.
The same complete source emitted additional CodeView sections but identical
function code and relocation inventory. Neither the 40-byte difference nor
the ordinary producer ID changed. The canonical recipe remains unchanged.

A single return expression sequencing all four real landing operations
(position clamp, pose reset, frame reset, state259 store) also generates
the same complete code, tables and actual relocation destinations. Only
the local label spellings change. The original statements were restored
and the selected comparison still reports 40 differences. TH075's carried
scratch cursor and TH105's folded case-order evidence suggest investigating
actual allocator events, not assuming another source spelling explains EFZ.

A grouped-TU control combines this candidate with the twelve accepted
Character19 methods using their common pinned profile. All complete
payloads and actual original relocation destinations still agree with the
separate builds. The [locomotion repair](../../docs/KNOWLEDGE_BASE.md#kanna-locomotion-is-the-actual-slot03-definition)
binds the genuine virtual Slot03 definition without changing any source
slot order. The full 52-byte, 13-field vtable agrees in the grouped object.
Neither grouping nor the Slot03 repair changes the 40-byte Slot06 gap.
Local reproducer and comparison: `.analysis/kanna-join/Character19Grouped.cpp`
and `compare_grouped.py` in that directory.

A whole-switch exit control, distinct from the earlier local break test,
changed all 79 real case returns to breaks into the same final epilogue.
There are no nested loops or switches in those cases, and the pre-switch
return stayed unchanged. The pinned build emitted identical complete
code and tables and the same 1,205 typed field destinations. The 40-byte
allocation gap is unchanged; no alternative source or recipe was retained.

Next: use a specific compiler value-lifetime or availability prediction near
00673AAB, then compare the complete owner. `case-map.csv`,
`case_codegen_support.py` and the existing scoped diagnostics provide local
inspection; their abstract forms and semantic checks do not replace strict
complete-function comparison.

## External Kanna reference

A separate EFZ reconstruction was inspected at sakuya9t/efz commit
`2a57da753b86172ade07fda87fcfaba363f8fdfa`. Its
[Kanna state source](https://github.com/sakuya9t/efz/blob/2a57da753b86172ade07fda87fcfaba363f8fdfa/src/kanna_states.cpp#L4301)
contains `if (0) {}` between the state256 landing path and `timer++`.
Its [register-pad map](https://github.com/sakuya9t/efz/blob/2a57da753b86172ade07fda87fcfaba363f8fdfa/tools/regpads.json)
records exactly `0x667570 / 0x673aab: 1`. The
[regfix tool](https://github.com/sakuya9t/efz/blob/2a57da753b86172ade07fda87fcfaba363f8fdfa/tools/regfix.py)
computes the shift from a register-only mismatch and inserts constant-false
conditions. That is an allocation repair, not independent evidence of the
original source or a missing game condition. The project's matching claim
does not close this owner's natural-source gap under this repository's rules.
No pad, external source or external build machinery is adopted.

## Diagnostic inputs

Case inspection and the aligned-byte diagnostic now use the object selected
by the canonical `character-19-slot06` recipe. The existing oracle compiler
receipt checks source, fragment/header dependencies, profile and object identity
before disassembly. Missing objects and stale dependencies are errors; an old
workbench object is not a fallback. The separate partial-build JSON snapshots
and their generator were removed. Build through the selected unit command
above before inspecting changed source.

## Full current compiler trace

The bounded full trace now completes: 6,949 register requests, 6,918 cursor
writes and 16,277 backend emission events. Its complete function code and
relocation inventory equal ordinary canonical compilation. At owner offset
0xC53B (original 00673AAB), request 6096 (zero-based) chooses ECX from the normal
cursor, following the landing-state receiver request 6095. No un-emitted
request separates them. A later identity check supersedes the old claim of
only one un-emitted request: 28 requested MOV addresses later appear only as
BB table-data nodes; request 6758 has no later pointer occurrence at all.
Pointer presence alone cannot establish instruction emission. The first-gap
requests have matching opcodes/offsets; these candidate records do not establish
the unavailable original compiler input. The entry-binding measurement below
now classifies all 29 unmatched MOV requests as fixed conversion-result copies.

Retain `.analysis/slot06-probes/c2-remote/kanna-full.local.trace`, its launcher
and the matching `build/character19-slot06/probes/c2-local-kanna-full.obj`.
`.analysis/kanna-join/analyze-trace.py` inspects the full allocation window.
Use explicit source and canonical ordinary-object arguments with the existing
launcher, which now enforces one CPU, nice 10 and a 120-second bound.

## First-gap register availability

A corrected read-only trace observes the actual scratch-search step at
10775B58, with an independent Standard trace at 10731A9B. The old collector
omitted the container-to-head dereference, so its interval-mask evidence was
invalid. A nonempty-list regression rejects that old walk (exit 10); both
corrected observers pass nonempty hits, misses and empty-head checks.
The walk now follows register slot -> container -> head -> next, matching
the actual backend instructions.

The new complete traces confirm that at request 6096 / owner offset C53B,
all three integer candidates
(EAX, ECX, EDX) have zero occupancy and no live-interval conflict. The operand
has no preassigned register; type 1004 uses the ordinary integer search list.
The cursor starts at 108A973C and accepts ECX immediately. This rules out
register exclusion in the current candidate as the reason it misses native
EDX; it does not establish the original compiler's availability or input.

The trace retains the same 6,949 requests, 6,918 cursor writes and 16,277
emissions. Its entire 59,145-byte function and all 1,205 relocation records
equal the canonical ordinary object. Private observer, bounded launcher and
checked result: `.analysis/kanna-join/c2_lifetimes.cpp`, `trace-lifetimes.py`
and `lifetimes-analysis.json`. The matched trace object is
`build/character19-slot06/probes/c2-local-kanna-lifetimes.obj`.
The Standard counterparts are `c2_standard_lifetimes.cpp`,
`trace-standard-lifetimes.py`, `standard-lifetimes-analysis.json` and
`c2-local-kanna-standard-lifetimes.obj` under the same analysis/build
directories. `analyze-lifetimes.py standard` checks that trace. Both backends
report occupancy/mask/conflict zero for EAX, ECX and EDX at point 0x3E58; their
complete code and all fields remain ordinary, still with 40 native differences.

Two complete source controls test the real counter's access/lifetime lowering:
an explicit unsigned-short access at byte offset 0C, and an isolated view with
a volatile unsigned-short counter. Both reproduce every ordinary code byte
and actual relocation destination, retaining the same 40-byte native gap.
Neither source/view is selected. The ordinary source, shared headers, profile
and acceptance ledgers remain unchanged. Continue this owner through strict
Exact before selecting another large function.

## Complete cursor-write observation

The earlier observer watched the ordinary advance at 10776893, not every
write to the cursor. Static inspection finds two additional literal-address
stores: initial reset 10775844 and gated node reset 107DFF94. A four-byte
hardware write watchpoint on 108A7D0C now observes actual writes independently
of those instruction addresses. It records one initial reset (next EIP
1077584E) and 6,918 ordinary advances (next EIP 10776898); the gated reset
does not execute in this build. Each advance has exactly one matching write,
and every request reads the last observed cursor value. There is no hidden
reset between landing-store request 6095 and tick request 6096.

The complete trace retains 6,949 requests and 16,277 emissions. All 59,145
code/table bytes and all 1,205 relocation records equal the ordinary object.
The first-gap cursor is still ECX; this is complete candidate-side write
evidence, not proof of the original compiler's input or allocation decisions.
Private observer/launcher/checker are `.analysis/kanna-join/c2_cursor_writes.cpp`,
`trace-cursor-writes.py` and `analyze-cursor-writes.py`. Retain their matched
`kanna-cursor-writes.local.trace`, `cursor-writes-analysis.json`,
`build/character19-slot06/probes/c2_cursor_writes.exe` and
`c2-local-kanna-cursor-writes.obj` under that build directory.

An explicit pointer-result implementation of the actual ResetFrame callee
(`return this` after the five real stores) compiles to 77 bytes, versus the
complete 74-byte original. Its extra receiver reload rejects that contract
hypothesis before changing any caller declaration. The selected void contract
and shared headers remain unchanged. Using the real prefix increment directly
as the timer-test value also retains the complete 40-byte frontier.

Calling the same two landing methods through `(*this)` or a zero-offset
Secondary pointer/reference preserves the complete ordinary payload and all
actual field destinations. Constant member-function-pointer calls are not
equivalent codegen: the ResetFrame form adds 30 bytes; the ResetPose form
adds 28 bytes and one relocation. None is selected. These controls do not
establish the original operand assignments; do not infer its incoming cursor
solely from the matching emitted landing prefix.

## Conversion results already bound to EAX

The extended full trace records existing register bindings on entry to
10775ACC for requests 5480..6758 (1,279 checked observations). Every one of
the 29 MOV requests without a same-opcode emission already has an EAX binding.
Each follows an independently bound original `__ftol2` call; none advances
the scratch cursor. These requests reuse the fixed result register. Their
live bindings can still constrain later allocation.

The other two requests without a cursor advance do emit instructions:
5538 at original 0067288F and 5602 at 006729FA. Both already bind ECX and
load the opponent receiver for the state221 virtual ResetPose call at slot0.
The checked six-byte instruction sequences include the receiver load, vtable
load and indirect call in both COFF and the original. Thus all 31
nonadvancing requests are classified; neither is an unexplained scratch
selection or an omitted instruction.

The candidate's landing-store receiver (6095) and first tick
receiver (6096) have no entry binding and both advance the cursor. Request
6096 still starts at ECX. The complete code/table payload and all 1,205
relocation records equal the ordinary candidate. Every allocation start/advance
matches the independent
`kanna-lifetimes.local.trace`. The native 40-byte gap remains unexplained.

The current `c2_cursor_writes.cpp` adds P records while retaining independent
advance and hardware-write observations. Reproduce the classification with
`.analysis/kanna-join/analyze-call-results.py`; its checked report is
`call-results-analysis.json` in that directory. A corrupted return-register
binding with unchanged trace counts is rejected. These are candidate compiler
measurements and do not establish original source or original liveness.
The checker also rejects replacing either fixed ECX receiver binding with
EAX while preserving all event counts; failed checks leave its positive
report untouched.

## Actual Standard allocation trace

A separate read-only observer now traces the genuine Standard backend under
`/Od`. Its complete object reproduces the ordinary 59,145-byte payload and
all 1,205 raw fields, retaining 40 native differences. The two backends use
different operand layouts: Standard reads the allocation-metadata pointer
at descriptor+0x18 rather than +0x1C. Its node operand slots are +0x1C/+0x20,
versus +0x28/+0x2C in the fixed backend. These layouts were checked before tracing.

Standard's allocator is 10731920, integer cursor 107BCA7C, cursor store
10751735 and emission site 1070D5A3. The hardware watch sees one initial
reset (next EIP 10731568) and 6,918 ordinary stores (next EIP 1075173A).
All 6,949 allocation starts, 6,918 advances and 16,277 emission offsets/opcodes
match the fixed-backend trace after normalizing register-list addresses.
The 1,279 common entry-binding register IDs also agree. Request 6096 at C53B
still starts at ECX without an entry binding; request 6095 starts at EAX.
There is no additional reset between them. Original source/liveness is unknown.

Retain `.analysis/kanna-join/c2_standard_cursor.cpp`, `trace-standard-cursor.py`,
`analyze-standard-cursor.py`, `kanna-standard-cursor.local.trace` and
`standard-cursor-analysis.json`, with the matched `c2-local-kanna-standard-cursor.obj`
and `c2_standard_cursor.exe` under `build/character19-slot06/probes`.
The wrong-backend guard rejects fixed C2 before collecting events. Corrupting
the first-gap cursor ID, entry binding or cursor/write pairing is rejected
without overwriting the positive report. This is candidate-side compiler
evidence, not an Exact acceptance or recovery of the original input.

## Actual Standard compiler control

The actual Standard 13.10.3077 compiler recovered from original 2003 Standard
media emits `@comp.id = 00620C05` and reports `_MSC_VER = 1310`,
`_MSC_FULL_VER = 13103077`. Driver/backend fixed versions are 12.99.3077.0,
the C++ frontend is 13.10.3077.0, and all product versions are 7.10.3077.0.
The ordinary canonical compiler remains pinned; the Standard components are
isolated research inputs.

Both a pinned-frontend `/B2` Standard-backend build and the paired complete
Standard compiler produce exactly the ordinary 59,145-byte function and all
1,205 identical relocation records. Complete original-bound comparisons still
find the same 40 bytes, not Exact. This eliminates producer substitution alone
as the explanation for this candidate. The previous request for a genuine
Standard input is now resolved for this investigation. Private input origins,
hashes, macros, native command/exit logs and `compare_kanna.py` are retained
in `.analysis/kanna-join/standard-backend/`.

The paired Standard tools also reproduce all ordinary code and the raw
1,205-field inventory when requesting `/O2`, or `/Od /Zi`. `/O2` emits
D4029 (optimization unavailable); `/Zi` adds debug-type records. Both retain
the same complete 40-byte native gap. Consequently unoptimized bytes do not
independently identify the original requested `/Od` flag. The private
`compare_kanna.py` now checks these four producer/profile modes; altered
same-size code, a missing D4029 and missing debug types are rejected.

An isolated member performing only `field0008 = 0x103` tests actual inlining:

| Compiler and request | Complete Slot06 result |
| --- | --- |
| Actual Standard, ordinary inline member, `/O2` | 59,144 bytes, 1,206 fields; separate setter and call remain |
| Actual Standard, ordinary inline member, `/Od /Ob1` | Same non-inlined result |
| Actual Standard, `__forceinline` member, `/Od /Ob1` | Same non-inlined result |
| Fixed compiler, `__forceinline` member, `/Od /Ob1` | Ordinary complete payload and actual destinations; only Slot06 emitted, still 40 native differences |

Thus these tested helper forms have different lowering under the two real
compilers. A fixed-compiler inlining control alone cannot establish the
original Standard helper lowering. None of these controls changes the
selected source, compiler pin, profile or acceptance ledgers.

Additional narrow controls are parked: both explicit pointer and reference
conversions through the real SecondaryPose base add a target-absent null test
and temporary, growing the owner by 36 bytes. `/Op` grows it by 379 bytes;
`/GX` and `/Gy-` leave complete code and relocation inventories identical.
Integer/float zero literals in the crossing predicate are also byte-neutral.
A boolean conditional expression for the complete real airborne/crossing
guard materializes extra work and grows the owner by 55 bytes. None changes
the selected source or profile, and none supplies an acceptable register fix.

The following source controls address the immediately preceding landing-state
store rather than the tick load. A full-width unsigned-short state bitfield
view grows the complete owner to 63,639 bytes and is rejected. A volatile
state word and an explicit unsigned-short store at its real byte offset 08
both reproduce the ordinary complete payload and all original-bound field
destinations, retaining the same 40 differences. These views are unselected;
the shared state declaration and actual landing-store order remain unchanged.

## Landing-result and declaring-class controls

Using the real landing-state assignment as a short-circuit condition selects
the desired EDX tick receiver, but adds nine bytes: `MOV ECX,259`, `TEST ECX,ECX`
and a conditional branch. The explicit nonzero comparison does the same.
Discarded nonvoid conditional/logical forms also retain result handling
(55/eight extra bytes). These are rejected; deleting that work would conceal
a source mismatch. A fully void conditional retains the register gap and
redirects the landing exit through the case tail (42 differences). Duplicating
the actual animation path in both airborne branches grows the owner by 217
bytes; the compiler does not merge those paths into the original body.

A private direct-member Secondary view, without the pose base, preserves the
measured native layout: Secondary/Character19 sizes 3138/3458, state 08,
patterns 10, positionY 28, field0060 60, opponentSlot 78 and statistics 3118
(all hexadecimal). All existing size assertions remain enabled. Its complete
code and all 1,205 actual field destinations retain the same 40 differences.
Direct address/dereference accesses are also neutral. A member-pointer tick
through the inherited pose adds the same 36 bytes as the explicit base cast;
the layout-equivalent direct-member version is neutral. Keeping only the
Character19 declaration is neutral as well. None of these views is selected.

The `/G5` control reproduces the complete ordinary payload and relocation
inventory. `/G7` produces 63,512 bytes and 1,103 fields, incompatible with this
target. Parenthesizing the tick and commuting the crossing comparison are
neutral. Explicitly assigning a narrowed increment loses a byte by widening
the arithmetic, contrary to the original word `ADD`. Keep these controls
parked; the canonical source, profile and 40-byte frontier are unchanged.

## Counter width and additional TU controls

Incrementing through the corresponding signed-short access preserves the
complete ordinary code and actual field destinations. In contrast, using
`(field000c += 1)` directly as the timing-test value promotes its load/add to
32 bits, retaining the subsequent word store/reload and reducing the complete
owner to 59,144 bytes. This differs from the neutral prefix-increment test.
Explicit 16-bit wrapping with `& 0xffff` or `% 0x10000` adds real arithmetic:
the complete owners are 59,150 and 59,160 bytes. None supplies the native
word increment with its original register choices; no alternative is selected.
The actual Standard compiler also keeps MOVZX/32-bit ADD for
`(unsigned short)(field000c += 1)` used by the timing predicate. Its complete
extent remains 59,144 bytes with 1,205 fields and the ECX tick receiver;
converting the result does not restore the native word arithmetic.

Three further complete-owner controls use the actual Standard compiler and
private views, with the existing size assertions enabled. Replacing the two
adjacent animation counters with a two-element unsigned-short array preserves
the entire ordinary code and all 1,205 actual relocation destinations; only
local label spellings change. A full-width 16-bit counter bitfield instead
grows the owner to 62,970 bytes. Neither representation closes the gap.
The standalone `field000c += 1;` also emits MOVZX and a 32-bit ADD, even when
its result is discarded: 59,144 bytes and 1,205 fields. Strict comparison
rejects both changed extents. These controls are unselected; keep the native
word increment and the same 40-byte baseline.

Two finite naming controls are also neutral: renaming the three real locals
to duration/frameCount/effectSpawn, and renaming the class to Kanna. Each
reproduces the entire ordinary payload and relocation inventory, with all
1,205 fields still independently bound to the original. These results cover
those explicit controls, not arbitrary names or compilation contexts.

The earlier grouped control placed Slot06 first. A second complete class TU
places the twelve other methods before Slot06, testing compiler state carried
from preceding definitions. Slot06 still has the same 40-byte difference;
all twelve accepted bodies, the six-byte name literal and the complete
52-byte/13-field vtable remain Exact in that object. The normal separate
recipe is unchanged. Private control and complete comparison are
`.analysis/kanna-join/Character19StateLast.cpp` and `compare_grouped.py`, with
`build/character19-slot06/probes/Character19StateLast.obj`. Do not infer source
definition order solely from final linked addresses, or repeat these controls
without evidence predicting a different result.

## State-value storage and inline controls

The following complete-owner controls are unselected. "Same" means the entire
ordinary code/table payload and all 1,205 actual field identities agree,
retaining the same 40-byte native gap. Changed extents are rejected in full.

| Control | Complete result |
| --- | --- |
| Landing ID as enum, static const unsigned short, or narrowed literal | Same; no additional initialized constant object |
| Both timing locals declared register | Same |
| Anonymous structure grouping the two counters, or all three state words | Same; class sizes and state/pose offsets asserted |
| Consistent no-argument fastcall Slot06 declaration and definition | Same; does not identify the original calling convention |
| Landing ResetFrame member-function-pointer call with a Secondary pointer receiver | 59,175 bytes, still 30 extra |
| Timer reference binding used for subsequent updates/reads | 59,156 bytes, 11 extra |
| Timer condition expressed as an early return | 59,146 bytes, one extra |
| Two-byte full-width bitfield view for the landing store only | 59,159 bytes, 14 extra |
| Setter marked __forceinline under the ordinary profile | 59,153 bytes and 1,206 fields; setter is not inlined |
| The same setter with /Ob1, returning void, the assigned value, or its reference | Same; only Slot06 emitted |
| Unchanged ordinary source with /Ob1 | Same |
| /Ob1 setter returning the previous state | 59,162 bytes, 17 extra; old-value load and local store survive |

The typed member-function-pointer experiment still materializes a function
address and a this-adjustment value in two stack slots, followed by an indirect
call. Matching the receiver type leaves this materialization intact. The setter
returning the old state retains its real word read and spill and moves the receiver
home from EBP-54 to EBP-58. Neither can be trimmed into a reconstruction.
The ordinary source, shared declarations, profile and acceptance ledgers
remain unchanged; these controls do not reveal the original allocator input.

## Object lifetime and timing-predicate controls

All controls use the complete owner and remain unselected. The EffectSpawn
view retains its asserted 0x48-byte extent; shared headers are unchanged.

| Control | Complete result |
| --- | --- |
| Explicit empty EffectSpawn destructor with /Ob1 | 59,853 bytes, 1,285 fields; 80 actual destructor calls |
| The destructor marked __forceinline with /Ob1 | Ordinary complete payload and destinations; same 40 native differences |
| The forced-inline destructor with /GX and /Ob1 | 59,807 owner bytes, 1,209 fields; emits exception handler and cleanup/destructor functions |
| `frameDuration <= ++field000c` | 59,145 bytes, 41 differences; first receiver unchanged |
| `++field000c - frameDuration >= 0` | 59,145 bytes, 42 differences; SUB/JS replaces CMP/JL |
| `std::greater_equal<unsigned short>` with /Ob1 | 59,162 bytes, 1,206 fields; comparator not inlined |
| Equivalent forced-inline predicate with const-reference arguments | 59,155 bytes, 1,205 fields; comparator inlined, Boolean result materialized |
| Actual Standard `/Od`, single-case switch on `++field000c >= frameDuration` | 59,164 bytes, 1,205 fields; Boolean result stored at EBP-0x1AC and tested against 1; first tick receiver still ECX |

The inlined predicate emits XOR/SETGE/MOVZX/TEST before its conditional jump;
the native timing predicate has no such result materialization. Actual empty
destructor inlining is byte-neutral and does not establish the original
destructor declaration. These forms do not explain the first-gap allocation.
The Boolean-switch control also retains XOR/SETGE, a selector spill and a
separate equality test/branch. Its complete extent fails the native boundary;
the native timer is not reproduced by that value-materialization path.
The `/GX`/destructor combination additionally emits exception registration and
unwind data, incompatible with the original contribution. It remains rejected
in full; the ordinary `/GX` and destructor-only neutral controls did not cover
this actual cleanup context.

## Landing helper and callee convention controls

A genuine forced-inline member performs all four real landing operations in
their original order. With `/Ob1`, both its void and object-reference return
forms emit only Slot06 and reproduce the entire ordinary payload and all
1,205 actual field destinations. Both retain the same 40 native differences.
This extends the earlier state-setter control to the two real landing calls;
neither helper form is selected.

A separate isolated view consistently changes ResetFrame's declaration and
actual definition to no-argument fastcall. All six complete SecondaryState
bodies still compare exactly, including the 74-byte ResetFrame and all 20
fields across that source. The complete Kanna caller's code and actual field
destinations remain unchanged, including its 23 ResetFrame calls and 40-byte
gap. This establishes neutrality of that explicit convention control, not
the original ABI. The ordinary shared declarations remain unchanged.

Finally, declaring Slot06's actual definition inline in the complete class TU
leaves its entire payload and destinations unchanged. The other twelve
complete methods, six-byte name and 52-byte/13-field vtable remain Exact.
Retain the existing ordinary grouped reproducer; this inline control is
unselected and does not explain the first-gap input.

Moving the complete state256 body into a forced-inline member with genuine
const-reference timing arguments and an EffectSpawn reference also emits only
Slot06, preserving the 59,145-byte extent and all 1,205 field destinations.
Its only differences from the ordinary payload are two landing-JMP bytes:
the helper's early return targets the case exit at 00673B7B instead of the
function epilogue at 00675967. It retains the original 40 register differences,
for 42 native differences in total. The timing/reference arguments add no
instructions, but this control neither fixes the phase nor preserves the
required exit destination. It remains unselected.

## Member-reference and compiler-input controls

| Complete-owner control | Result |
| --- | --- |
| Forced-inline word increment through a reference, `/Ob1` | 59,158 bytes; frame 0x248, receiver EBP-0x58; an address temporary survives |
| The same increment through a const pointer | Identical to the reference control, including all 1,205 raw fields |
| Expand all 99 case include sites into one source file | Entire ordinary payload and actual destinations unchanged; 40 native differences |
| Generate/read CharacterViews with pinned `/Yc` and `/Yu` | Entire ordinary payload and actual destinations unchanged; 40 native differences |
| Two const timing locals initialized after EffectSpawn construction in one scope, actual Standard `/Od` | 59,151 bytes, 1,205 fields; frame 0x248, receiver EBP-0x58 |

Neither counter helper is selected. Its extra receiver/address calculation,
spill and reloads cannot be trimmed out. Flattening and PCH loading cover
those explicit input contexts; they do not establish the original partition.

The existing `/GS` profile with the shared view emits 59,176 bytes and 1,207
fields: it adds a security cookie and check, with frame 0x24C. A private view
removes only SecondaryEffectSpawn's explicit byte arrays at 0x06, 0x19, 0x22
and 0x2D. Natural alignment preserves both spawn extents at 0x48 and all thirteen
used member offsets, checked by compilation assertions. With this view,
`/GS` emits the entire ordinary 59,145-byte payload and all 1,205 actual
destinations, retaining the 40-byte gap and frame 0x244. Thus the absent native
cookie does not independently prove `/GS-`: provisional padding declarations
can trigger protection. Neither the shared view nor selected profile changes.

## Tick-result value flow and case-order controls

All controls use the complete owner and remain unselected. "Same" means the
entire ordinary payload and all 1,205 actual field destinations agree, with
the same 40 native differences.

| Control | Complete result |
| --- | --- |
| `if (!(++field000c < frameDuration))` | Same |
| Actual forced-inline member increment, ignored word or reference return | Same; only Slot06 emitted |
| Consume its mutable/const reference return in the timing predicate | Same; only Slot06 emitted |
| Consume its word return in the timing predicate | 59,159 bytes; result spill at EBP-0x52, frame 0x248 and receiver EBP-0x58 |
| Put the real ResetFrame call in the state259 assignment's comma RHS | Same |
| Use implicit member access throughout the complete flattened source | Same; covers all 4,386 explicit `this->` occurrences |

Returning the updated counter by value preserves a real result home; a
reference avoids that copy without supplying the missing register phase.

Swapping the real state256/257 source blocks preserves the 59,145-byte extent
and selector bytes, but moves table destinations 0x68/0x69 from owner offsets
0xC4A7/0xC610 to 0xC767/0xC4A7. Strict comparison rejects the changed field inventory.
The moved state256 still uses ECX for its first tick receiver. This control
changes physical layout and does not close the allocation gap.
