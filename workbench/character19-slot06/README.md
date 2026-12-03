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

The first divergent instruction starts at 00673AAB / owner offset C53B:
original tick receiver EDX, candidate ECX. Its first unequal byte is 00673AAC.
The matching landing path clears positionY, calls ResetPose and ResetFrame,
sets state259 and exits directly to 00675967. Preserve that order, the two
crossing tests and the native word-width increments.

The timing locals' nested scopes reproduce native stack slots. This is a
candidate compilation choice, not recovered original source structure; the
former aligned aggregate was also byte-neutral. The tested flat declarations
grew the frame. The missing original value flow remains unknown.

## Resolved controls

All controls below are parked. Reopen one only when new evidence predicts a
different result. "Same" means the entire ordinary code/table payload and all
actual relocation destinations agree, retaining the 40-byte native gap.
Unless explicitly labeled Standard, helper controls use the pinned compiler;
their `/Ob1` results do not establish actual Standard inlining.

| Control | Complete result |
| --- | --- |
| Return/break, else/goto, ternary, scope, base qualification, prefix/postfix/comma increment | No closure; local goto joins changed the native interval |
| Combined real crossing/timer tests; state store or all four landing operations in a void return expression | Same |
| Consume the compound gravity update in the crossing test | 59,145 bytes / 1,205 fields; FLD reordering adds six differences |
| Sequence the separate gravity update inside the airborne condition | Same |
| Change all 79 case returns to breaks | Same |
| Group all thirteen Character19 methods, Slot06 first or last | Same Slot06 gap; twelve companions, six-byte name and 52-byte/13-field vtable exact |
| `/Z7` | Same, with extra debug records |
| `/Zp4` | Rejected by the retained Character02 size assertion |

The grouped-TU and reduced two-case drafts are completed controls, not current
reproduction inputs. Current full observers below supersede the old Kanna
full trace. At the next iteration, use a falsifiable source/value-flow
hypothesis at 00673AAB; `case-map.csv` and `case_codegen_support.py` provide
local inspection, not Exact acceptance.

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

The retained cursor-write and corrected lifetime traces each reproduce the
ordinary complete owner: 6,949 register requests, 6,918 advances and 16,277
emissions. Request 6095 emits the landing-state receiver in EAX; request 6096
emits the first tick receiver in ECX at owner offset C53B. Both enter unbound,
advance normally, and have no intervening request.

Pointer identity alone was misleading: 28 requested MOV addresses later occur
only as BB table-data nodes, and request 6758 has no later occurrence. All 29
lack same-opcode MOV emission and are classified below. The old claim of one
un-emitted request is invalid. These are candidate-side observations; neither
a matching emitted prefix nor a trace recovers the original compiler input.

## First-gap register availability

The corrected observers stop at fixed-backend 10775B58 and Standard 10731A9B.
At request 6096 / point 3E58, EAX, ECX and EDX all have zero occupancy and no
interval conflict. The operand is unbound, type 1004; the fixed cursor starts
at 108A973C and accepts ECX. This excludes candidate-side register contention
at that point, while original availability remains unknown.

The old observer missed one dereference. The valid walk is register slot ->
container -> head -> next. Nonempty-list regression checks reject the old walk
with exit 10; corrected fixed/Standard checks and fresh full traces pass.
Do not use pre-correction mask observations.

Retain `c2_lifetimes.cpp`, `trace-lifetimes.py`, `analyze-lifetimes.py`,
`kanna-lifetimes.local.trace` and `lifetimes-analysis.json` in
`.analysis/kanna-join`, with `c2_lifetimes.exe` and
`c2-local-kanna-lifetimes.obj` in `build/character19-slot06/probes`.
The Standard counterparts use `c2_standard_lifetimes`,
`trace-standard-lifetimes.py`, `kanna-standard-lifetimes.local.trace` and
`standard-lifetimes-analysis.json`; check with `analyze-lifetimes.py standard`.

Explicit offset-0C, volatile-counter and signed-short accesses are complete
byte-neutral controls; their finished private source/views were removed.

## Complete cursor-write observation

The fixed backend has cursor stores at 10775844 (initial), 10776893 (normal)
and 107DFF94 (gated reset). A hardware watch on 108A7D0C observes one initial
write (next EIP 1077584E) and 6,918 ordinary writes (next EIP 10776898).
The gated reset does not execute. Every request sees the last observed cursor;
no hidden reset separates requests 6095 and 6096.

Retain `c2_cursor_writes.cpp`, `trace-cursor-writes.py`,
`analyze-cursor-writes.py`, `kanna-cursor-writes.local.trace` and
`cursor-writes-analysis.json` in `.analysis/kanna-join`, with the corresponding
`c2_cursor_writes.exe` and `c2-local-kanna-cursor-writes.obj` under
`build/character19-slot06/probes`.

An actual ResetFrame implementation returning `this` grows from native 74 to
77 bytes and is rejected before changing caller declarations. Dereferenced
or zero-offset Secondary call receivers are neutral. Member-function-pointer
calls add 30 bytes for ResetFrame, or 28 bytes plus one field for ResetPose.

## Conversion results already bound to EAX

All 31 nonadvancing requests are classified. The 29 requests lacking a
same-opcode MOV emission are already bound to EAX after independently bound
`__ftol2` calls. Requests 5538/5602 do emit: they already bind ECX for opponent
slot0 ResetPose calls at 0067288F/006729FA. The full six-byte receiver/vtable/call
sequences agree with the original.

The landing-state and first tick receivers are unbound and advance normally.
`analyze-call-results.py` checks this classification against the cursor-write
and corrected lifetime traces; retain `call-results-analysis.json`. Corrupted
EAX/ECX bindings with unchanged event counts are rejected. The native 40-byte
gap remains unexplained.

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
The retained control receipts precede the handoff's comment-only source edit
(the source snapshot is in Git at `e071656e`). They are historical observations;
`compare_kanna.py` rejects a newer source receipt. Rebuild a relevant control
when needed instead of replacing its recorded hashes.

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

Both Slot06-first and Slot06-last grouped controls retain the same gap;
all twelve companion bodies, name literal and vtable remain exact. Their
completed drafts and duplicate reports were removed; the selected separate
recipe is unchanged.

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
This completed inline control is unselected and does not explain the
first-gap input.

Moving the complete state256 body into a forced-inline member with genuine
const-reference timing arguments and an EffectSpawn reference also emits only
Slot06, preserving the 59,145-byte extent and all 1,205 field destinations.
Its only differences from the ordinary payload are two landing-JMP bytes:
the helper's early return targets the case exit at 00673B7B instead of the
function epilogue at 00675967. It retains the original 40 register differences,
for 42 native differences in total. The timing/reference arguments add no
instructions, but this control neither fixes the phase nor preserves the
required exit destination. It remains unselected.

A further real helper clamps positionY, resets pose/frame and returns a
reference to field0008; the caller assigns 259 through that reference. With
the pinned compiler `/Od /Ob1`, it fully inlines and preserves the entire
ordinary payload and actual destinations, still 40 differences. Actual
Standard `/Od /Ob1` leaves the helper/call out of line: 59,119 owner bytes,
1,204 fields. Both results are unselected. A volatile-timing-local draft was
compiled but never compared; it was unselected and discarded without a
codegen conclusion.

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
