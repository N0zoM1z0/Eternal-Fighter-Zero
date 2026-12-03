# EFZ receiving-agent handoff

Updated 2026-12-03. Start with this file, [AGENTS.md](../AGENTS.md),
[generated progress](PROGRESS.md), then the relevant source and ledger rows.
This is the current state, not a session transcript. The reconstruction is
incomplete; a successful diagnostic or unit does not complete the game.

## Workspace and rules

Work directly on `main`. Preserve the configured user as author and committer;
commit messages start with `gpt-6.1-sol: `. Never create a branch, rewrite
published history or push without an explicit instruction. The operator
reported no concurrent writer; still inspect status and reconcile any changes.
Use local scripts and Bash. No agents, REA or Factory MCP are requested.
Code, comments, docs and commits are English; conversation may be Chinese.

Only complete, unmodified native C/C++ contributions with all owned tables
and independently original-bound relocations can enter `config/matches.csv`.
Assembly, emitted target bytes, patched prologues, padding, masks and prefix
comparisons are not acceptance. Source/layout changes require the affected
native scope, including actual shared-header consumers. Do not replay an
unrelated full cohort. Documentation cleanup does not require native replay.

Canonical input: ignored, read-only `resources/EFZ.exe`, SHA-256
`3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481`.
Pinned compiler: VC7.1 RTM 13.10.3077. Keep EFZ's Wine prefix, Java state and
Ghidra project isolated. Native builds are serial, one CPU, nice 10 and bounded.
Follow [SHARED_TOOLS.md](SHARED_TOOLS.md); do not duplicate shared installations.
Original game assets are retained in ignored `_reference/game-assets`.
They are runtime data, not an alternative canonical executable.

```bash
git status --short --branch
git diff --stat
scripts/repo-python scripts/verify-target.py
scripts/repo-python scripts/verify-toolchain.py --check
```

`src/` and the ledgers are authoritative for accepted work. The progress card
shows provisional authored-code coverage and independent origin/boundary review;
it is not whole-product completion. Historical certificates retain their actual
recorded hashes; never edit those hashes to manufacture freshness.

## Latest completed reconstruction

Mai/Akane creation identities are corrected in both scene creation functions.
Selection ID2 now calls the defined Character04/Mai constructor at 006163B0
with its actual 0x3458 extent; ID4 calls Character02/Akane at 007039D0 with
0x3450 bytes. Four original caller operands independently confirm the mapping.
The five current constructor/creation reports are in
`docs/evidence/character-factory-constructor-bindings-exact.json`, including
Character24's constructor from the edited Scene2 translation unit. Superseded
standalone constructor certificates and scene reports were removed; the
historical Makoto report was retained unchanged.

All 319 registered shared-header consumers were selected for serial native
comparison: all 316 accepted units remain strict Exact; the three unfinished
units remain mismatched (Mai 189, NayukiB 157, Kanna 40 bytes). Only the shared
class tail extents changed; accepted field offsets and virtual declarations
are unchanged. The active unregistered Kano candidate was also compared
completely and retains its 125-byte register gap. No unrelated native cohort
or historical hash refresh was run. Recipe validation now rejects constructor
symbols rebound across source/profile recipes; target-free positive/negative
cases cover this observed failure.

Ayu Slot06 is accepted in `src/Character01State.cpp`: 60,736 complete bytes
including both tables, 1,453 original-bound relocations, zero differences after
final-source selected replay. All 129 explicit states and the real default are
restored. Twelve CRT rand calls, three member random calls and the native
state263 inputY assignment condition are retained. The existing constructor
view supplies child fields without changing shared headers. The completed
draft was removed. Other state owners and whole-product/runtime closure remain open.

Nanase normal Slot06 is accepted in `src/Character00State.cpp`: 59,328 complete
bytes including both tables, 1,413 original-bound relocations, zero differences
after final-source selected replay. All 124 explicit states and the real default
are restored. The entry binds accepted UpdateAlternateState and preserves its
actual mode guard/early exit. Both state sources use the unchanged isolated
`workbench/nanase-state-view/CharacterViews.h`; retain it. No accepted header
consumer changed. The completed draft was removed. Other state owners and
whole-product/runtime closure remain open.

Nanase UpdateAlternateState is accepted in `src/Character00AlternateState.cpp`:
58,862 complete bytes including both tables, 1,374 original-bound relocations,
zero differences after final-source selected replay. All 124 explicit states
and the real default are restored. Retain its isolated declaration header
`workbench/nanase-state-view/CharacterViews.h`; existing shared/effect headers
are unchanged. The completed source draft was removed. Nanase normal Slot06
at 0046D970 is now accepted too and binds this actual accepted callee.

Kaori Slot06 is accepted in `src/Character13State.cpp`: 59,305 complete
bytes including both tables, 1,415 original-bound relocations, zero differences
after final-source selected replay. All 131 explicit states and the real default
are restored, including randomized throw effects, hitstop chains, scene timers
and fades. Shared headers are unchanged; the completed workbench was removed.
Other state owners and whole-product closure remain open.

Minagi Slot06 is accepted in `src/Character21State.cpp`: 56,055 complete
bytes including both tables, 1,297 original-bound relocations, zero differences
after final-source selected replay. All 150 explicit states and the real default
are restored, including original throw transitions, local effects, resource
spends and animation rewinds. Shared headers are unchanged; the completed
workbench was removed. Other state owners and whole-product closure remain open.

Akiko Slot06 is accepted in `src/Character16State.cpp`: 62,609 complete
bytes including both tables, 1,406 original-bound relocations, zero differences
after final-source selected replay. All 134 explicit states and the real default
are restored, including emission loops, pushback, context timers and music.
Shared headers are unchanged; the completed workbench was removed.

Akane Slot06 is accepted in `src/Character02State.cpp`: 68,267 complete
bytes including both tables, 1,565 original-bound relocations, zero differences
after final-source selected replay. All 137 explicit states and the real default
are restored. Shared headers are unchanged; the completed workbench was removed.
Other state owners and whole-product closure remain open.

EX Nanase Slot06 is accepted in `src/Character12State.cpp`: 70,117 complete
bytes including both tables, 1,546 original-bound relocations, zero differences
after final-source selected replay. All 134 explicit states and the real default
are restored, including special-mode frame timing and command priorities.
Shared headers are unchanged; the completed workbench was removed.

Sayuri Slot06 is accepted in `src/Character09State.cpp`: 74,610 complete
bytes including both tables, 1,736 original-bound relocations, zero differences
after final-source selected replay. All 129 explicit states and the real
default are restored. Shared headers are unchanged; the completed workbench
was removed. Other state owners and whole-product closure remain open.

Minagi Slot07 is accepted in `src/Character21Effects.cpp`: 88,174 complete
bytes including both owned tables, 954 original-bound relocations, zero
differences after final-source selected replay. All 68 explicit cases and
original receiver/landing/transition behavior are restored. The completed
workbench and obsolete semantic checker/report were removed. Shared headers
are unchanged; Minagi state is now accepted too.

Nanase normal Slot07 is accepted in `src/Character00Effects.cpp`: 18,311
complete bytes including both tables, 290 original-bound relocations, zero
differences after final-source selected native replay. Retain its isolated
`workbench/nanase-effects/CharacterViews.h`: it supplies the actual nonvirtual
alternate-effects declaration without changing accepted shared headers.
The alternate-effects owner at 00497540 is also accepted in
`src/Character00AlternateEffects.cpp`: 24,777 complete bytes, 407 original-bound
relocations, zero differences after final-source selected replay. Both effect
owners use the unchanged isolated declaration header. Both Nanase state owners
are now accepted with their separate state declaration view.

Ayu Slot07 is accepted in `src/Character01Effects.cpp`: 15,118 complete bytes
including both owned tables, 194 original-bound relocations, zero differences.
The 64-slot ring, all 27 explicit effect cases and randomized particle call
order are restored. Shared headers are unchanged; Ayu state is now accepted too.

Mai Slot04 is accepted in `src/Character04Action.cpp`: 13,788 complete bytes,
106 original-bound relocations, zero differences after final-source selected
native replay. Mai Slot07 is also accepted in `src/Character04Effects.cpp`:
44,681 complete bytes including both tables, 437 original-bound relocations,
zero differences after selected native replay. Shared headers are unchanged;
Mai state remains open.

MizukaB Slot06 is accepted in `src/Character18State.cpp`: 74,648 complete bytes,
1,596 original-bound relocations, zero differences (`adeef14`). Both Ikumi
state owners are also accepted: normal Slot06, 71,589 bytes, and alternate
state, 68,796 bytes. Ikumi's action, render, effects and Slot08 owners are
accepted too. Nayuki Slot06 is complete Exact in `src/Character10State.cpp`;
the old claim that states 263..281 were missing is obsolete.

Four previously unnamed CRT helpers have reviewed complete boundaries/origins
(`a9ebfce`): the indistinguishable abs/labs implementation at 00778984,
convertTOStoQNaN at 00779AAC, checkTOS_withFB at 00779B08 and FillZeroMan at
0077F1DA. These are library reviews, without authored source or Exact credit.
See the final sections of [KNOWLEDGE_BASE.md](KNOWLEDGE_BASE.md) for evidence.

The accepted Nagamori proximity/effect units use
`workbench/nagamori-helper/CharacterViews.h`. Retain it. It adds the real
nonvirtual MarkEffectCollision declaration without changing object size;
it has not been integrated into the shared view. The new state candidate
uses it too. Do not replace accepted shared headers with provisional copies.

## Parked candidate: Nagamori Slot06

Checkpoint `bb96e24` preserves
[the complete candidate and build instructions](../workbench/nagamori-state/README.md).
Target 0049D610 has 67,445 complete bytes: 66,558 code bytes, 572 address-table
bytes and 315 selectors. The last build is 67,446 bytes, frame 0x394,
1,620 relocations and 207 floating conversions. The normal oracle rejects the
extent mismatch. There is no source/Exact credit or canonical unit recipe.

All 18,132 instruction shapes and mapped actual branches align. A cyclic
EAX/ECX/EDX gap starts at 004AC319 in state 306 and resynchronizes after
004AC7D3 in state 309. Different accumulator encodings add one byte overall.
Postfix tick spelling, an explicit base receiver and a typed +0xF2 declaration
in an isolated same-size header were byte-neutral and reverted. Do not repeat
these controls without a new discriminator. Preserve the real palette writes,
integer helper arguments, opponent-position-first additions and early exits.
Nested state-306 event tests and moving its actual field0030 store into the
call argument were also byte-neutral. Explicit event-continuation jumps grew
the owner to 67,448 bytes. These controls were discarded; an invented empty
condition is not evidence of original source.

A full ordinary-build-equivalent C2 trace now has 7,804 allocation calls,
7,691 cursor writes and 18,614 emission events. First gap request 7199 emits
at ED09 / 004AC319 (candidate EAX, original EDX). A result-observing trace pairs
every call with its result: 108 requests lacking same-opcode emission identity
all return the EAX descriptor without a cursor write. A logical-NOT event-test
control was neutral and reverted. The extended trace and complete current
1,620-binding comparison are in `.analysis/nagamori-state`.

Useful private context remains in `.analysis/nagamori-state`,
`.analysis/ghidra-nagamori-state`, the matching typed Ghidra partitions, and
root `.analysis/*nagamori_state*.py` scripts. The source is the baseline;
the generation/refinement scripts are not idempotent updates to run on it.
No EFZ compiler or analyzer job was left running at handoff.

Scene9::Step's result-background release now names scalar operator delete,
matching the actual 00777E20 five-byte delete.obj wrapper to CRT free 00779068.
The previous std::free source/recipe incorrectly assigned _free to that wrapper.
Only scene9-step was rebuilt: all 4,896 bytes/39 fields remain Exact; the
co-emitted 44-byte Secondary deletion helper also matches completely. The
fresh affected certificate is docs/evidence/scene9-step-exact.json. Shared
headers and other historical certificates were not changed.

## Other active workbenches

| Owner | Current location / limitation |
| --- | --- |
| Shiori Slot06, 004136D0 | `workbench/shiori-state/ShioriState-natural-cases303-319.cpp`; complete natural candidate, 63,133 vs 63,132 bytes. Empty compiler-cursor branch removed; first real register gap 0041FC1E. Full comparison/trace in `.analysis/shiori-owner`; fourteen late states remain open. |
| Kanna Slot06, 00667570 | `workbench/character19-slot06`; canonical unaccepted unit `character-19-slot06`; full current comparison has 40 differing bytes around selector 0x68. Void-return assignment was neutral; global /Zp4 violates the verified shared layout. Case diagnostics now validate the canonical compiler receipt; obsolete partial-build snapshots and their generator were removed. A completed full C2 trace equals ordinary code/relocations and locates the first receiver at request 6096. See the concise current README. |
| Kano Slot06, 006429C0 | Complete `workbench/kano-state` owner: 69,717 bytes, 125 concrete-register byte differences in states250/251/254. Fresh typed CFG and cancel/else controls (2026-12-02) did not close the gap; see its concise README. |
| Mai Slot06, 00607930 | Complete `workbench/mai-state` natural candidate: original 60,024-byte extent and 0x2E8 frame; all 1,345 relocations and branch destinations bound; canonical unaccepted unit `character-04-slot06`. Strict comparison has 189 register-byte differences in states 255/256 and 262/263. A completed full C2 hardware trace reproduces ordinary code/relocations; direct-member and compound-increment controls are resolved in its README. Old assembly-bearing `workbench/character04-state` is reference-only until replacement acceptance. |
| NayukiB Slot06, 00730710 | `workbench/nayukib-state`; unit `character-17-state-slot06`; full comparison remains 157 differing bytes / 1,333 relocations. Complete C2 result trace equals ordinary code; first gap is request 5194. A real conditional-clear control adds one advancing request but yields ECX, not original EDX; baseline unchanged. See its README and private paired trace. |
| Scene2 preparation, 0076CA50 | `workbench/prepare-battle`; canonical unaccepted `scene-prepare-battle`. Original condition-first scale order restored; 4,031 candidate bytes versus 4,029 target, all 115 fields explicitly bound. Strict full-extent report has 419 differing bytes; no instruction deletion or local-address rebasing. Same-TU constructor/destructor/Step/Slot0/PollKeyboard all compare exactly. |
| Video fill / conversion | `workbench/video-fill`, `workbench/video-convert-backbuffer`; natural candidates without whole-owner Exact. |

Other substantial owners remain unaccepted. Derive the complete current list
by joining authored origins and inventory against `config/matches.csv`; do not
infer completion from a sibling owner or a complete workbench draft. Seven surface-transfer renderers
also remain authored/unaccepted at 00409A90..0040AE10.

The selected context-update-effect rebuild exposed 36 stale compiler-local
recipe names. All source-defined local offsets and unchanged original targets
agree; the corrected-name recipe now compares all 14,305 bytes/301 fields and
both tables exactly. Only that public certificate report/match row was updated
from its real new native comparison. The same selected run confirms the 231-byte
character-06-effect-proximity anchor. No source/header/profile change or other
cohort replay. See the knowledge-base local-label reconciliation note.

## Compiler-allocation evidence and CRT follow-up

A production-backend discriminator is now recorded. EFZ has a Rich entry
`0x62/3077/count 152`, while actual controlled builds with the pinned tool
emit ordinary C++ `0x60/3077` and `/GL` C++ `0x64/3077`. The producer catalog
names `0x62` Utc1310_CPP_Std; TH075's verified read-only input has the same
entry with count 170. A genuine RTM Standard backend is not present locally.
The operator was asked asynchronously for an existing local tool/media path.
This is a compiler-variant hypothesis, not a proven cause of a specific gap.
Do not rotate registers with inert source to compensate for an untested
backend. Preserve the pinned tree/profiles and existing exact evidence.
Private control source, serial build/link reproducer and metadata are in
`.analysis/compiler-rich`; no LTCG or new compiler acceptance was added.

A working local C2 hardware-breakpoint trace exists. Older notes saying tracing
was blocked refer to failed earlier attempts, not the retained local setup.
Keep `.analysis/slot06-probes/c2-remote` (debugger source and launchers),
`build/character19-slot06/probes/c2_debug.exe`, and the reduced Shiori
plain/continuation sources and traces in `.analysis/shiori-natural-iteration`.
`trace-local.py` requires explicit source/object arguments; its inherited
no-argument defaults are not the Shiori reproducer. The two recorded reduced
builds have equal 205-node streams but 86/88 register requests and 84/86 cursor
updates. The continuation source's empty positive-tick branch is an unsupported
negative control, now removed from the full candidate. Its allocation effect
cannot justify adding inert expressions to reconstruction source. The current
complete Shiori trace has 7,307 requests, 7,178 cursor writes and 17,354 backend
emission events; code and relocations equal the ordinary final-source build.
First gap request 6012 emits at offset C54E (0041FC1E), with normal ECX cursor
advance. The old claim of one un-emitted request was based on pointer identity
alone and is superseded: 112 requested MOV addresses later appear only as
BB table-data nodes, and one has no later pointer occurrence. Kanna has the
same ambiguity for 28 addresses, plus one with no later occurrence. Match
event order and opcode as well as pointer; table-data events cannot establish
that the earlier requested instruction emitted code. The concrete first-gap
requests remain independently identified by their matching opcode/offset.

For origin/boundary work, use the remaining canonical CRT definitions and
private `.analysis/crt-origin-review` index/binding context. Independently
establish callee call identities and complete defining data before accepting
an owner. A bound call identity does not close the callee's
implementation, as with accepted runtime callers. In particular:

- The complete __handle_exc owner at 0077A382 has reviewed library
  origin/boundary; the full fabs/error-chain closure is recorded below:
  548 bytes, 19 independently bound relocations, zero differences in MT/ST.
  A unique complete 40-byte util.obj initializer independently fixes all five
  exported numeric slots at 0078F1D0..0078F1F8; its writable flags are explicit.
  This closes the numeric dependencies without claiming runtime immutability
  or general linked-data source acceptance. The reviewed __set_statfp helper
  and its full 24-byte private initializer also remain exact. Repro context is
  `.analysis/crt-origin-review/fp-status`, `.analysis/review_handle_exc.py` and
  `.analysis/review_fp_status_*.py`. No authored source/Exact credit was added.
- The old inventory gap 0077A5CE..0077A5EE is now the reviewed complete
  __get_fname owner: 32 bytes, two operands, both returns. Its private table
  at 0078F0E8 contains 29 eight-byte operation-ID/name records. All 232 table
  bytes, 29 pointer bindings and 151 complete string bytes compare exactly in
  pinned MT/ST inputs. The new row is an explicit complete review, not an
  inventory import. Reproducer `.analysis/review_crt_fname.py` and the private
  fp-status report retain the full code/data evidence. The independent table
  now supports complete __umatherr closure below. Getptd implementation still
  needs TLS/FLS and allocation/error evidence; its call identity is separate.
- The complete MT exception default section is now independently bound at
  0078F308..0078F390: ten records and four control DWORDs, all 136 bytes exact.
  The complete ST initializer differs and is rejected. This closes the missing
  __initptd owner at 00778CFE (19 bytes) and private _xcptlookup at 0077B9FA
  (44 bytes), each including every data operand and full native boundary.
  Source/Exact credit is unchanged. Reproducer and private report are
  `.analysis/review_crt_exception_defaults.py` and `.analysis/crt-origin-review/tls`.
  __getptd still needs TLS/FLS resolver-state and allocation/error-callee evidence;
  exception-filter and SEH source closure remain open.
- ___multtenpow12 at 007852D2 now has complete CRT origin/boundary review:
  all 134 bytes and five operands exact in MT/ST. The full independent
  constpow.obj initializer at 0078FE30..007900EC compares across 700 bytes,
  including two 29x12-byte arrays and their four inter-array bytes. CodeView
  independently supplies the array/element extents. Writable flags remain
  explicit; this adds no authored source/Exact credit. Reproducer and private
  report are `.analysis/review_crt_powers.py` and `.analysis/crt-origin-review/powers`.
- _$I10_OUTPUT 0078351E now has complete 654-byte MT/ST origin/boundary
  review, including all sixteen relocations and 26 independent string bytes.
  Its RET precedes reachable trailing blocks; the complete end is 007837AC.
  This also closes MT __fltout2 0077F9AE, all 108 bytes/five relocations.
  Reproducer `.analysis/review_crt_i10.py`; private decimal report. No authored
  Source/Exact credit. The full 1,076-byte parser (1,028 code plus its whole
  48-byte table) and actual conversion consumers are now closed below; its
  old provisional 1,028-byte span was incomplete.
- The entire twelve-byte MT/ST nlsdata1.obj initializer is uniquely exact at
  0078F7D0..0078F7DC, independently binding ___decimal_point at offset four
  (a directly read separator byte, not a pointer). This closes all five MT
  cvt.obj conversion owners __cftoe2/__cftoe/__cftof2/__cftof/__cftog at
  00779D5F..0077A011: 690 complete bytes, all 25 relocations, no local tables.
  The complete six-byte exponent string is independently bound too. No authored
  Source/Exact credit. Reproducer `.analysis/review_crt_cvt.py`; private decimal
  report. The initializer is writable; runtime immutability remains unproved.
- Format postprocessing is closed in MT/ST: __cropzeros 00779C9F (75 bytes),
  __positive 00779CEA (26), and __cfltcvt 0077A011 (81), with all five operands
  exact. The first two complete owners were missing from inventory and now
  fill the reviewed gap before fassign. positive includes equality to zero;
  cfltcvt's default routes to cftog, not just an assumed g/G restriction.
  Reproducer `.analysis/review_crt_format_post.py`; private decimal report.
  Isdigit's code now closes through independent call contracts below; locale
  update/calloc implementations still remain open. The larger __output has
  a now-reviewed complete boundary of 2,042 bytes, including its 32-byte table;
  strgtold12's complete 1,076-byte boundary includes its 48-byte table too.
  Output origin remains open; parser origin closes below. Native branches and
  table entries are reviewed without promoting provisional external operands
  to code Exact. The complete
  output lookup (89 bytes), null strings (21) and writable pointer pair (8,
  two independent relocations) also match MT/ST. Reproducer
  `.analysis/review_crt_parser_output_boundaries.py`; private decimal report.
  Output still needs write helpers, malloc and cfltcvt_tab;
  the last table initially points six times to the trap, not the converters.
- __cfltcvt_init 0077834F now has a complete 56-byte boundary (eight
  instructions). Its six stores assign cfltcvt/cropzeros/fassign/forcdecpt/
  positive/cfltcvt at 0078F0D0..0078F0E8. Slots zero and five share cfltcvt.
  The separate 24-byte cmiscdat.obj initializer has six trap references.
  Trap/table and forcdecpt identity remain open; fassign closes below.
  This closes only the boundary and assignment map, not origin/data Exact.
  Private reproducer `.analysis/review_crt_float_dispatch.py`; float-init report.
- Complete CTYPE defaults are independently bound in MT/ST: all 1,284
  readonly bytes at 0078C7C0..0078CCC4 and the entire eight-byte mutable pointer
  pair at 0078FC00. Both addends remain explicit: newctype+0x100 and wctype+2.
  This closes output's pctype identity, not the runtime locale/EH chain.
  Narrow/wide flags are distinct (181 differing slots among indices 0..255).
  Reproducer `.analysis/review_crt_ctype.py`; private ctype report. Two complete
  six-byte getters are auxiliary controls only, without new candidate credit.
- Full private intrncvt.obj format storage is exact in MT/ST: 48 initialized
  bytes at 0078F7DC..0078F80C, two complete 24-byte records with distinct
  double/float parameters. This closes __ld12tod 0077F3D2 and __ld12tof
  0077F3E8, all 22 bytes/two fields each, and corrects duplicated FID names.
  Both call the reviewed full __ld12cvt. Source/Exact credit is unchanged.
  Reproducer `.analysis/review_crt_format_records.py`; float-init report.
- The complete MT default time object is independently exact at
  0078FC10..0078FCC8: 184 bytes, 43 fields, 42 complete readonly strings /
  259 bytes. Full-group comparison resolves the two Sat/Dec suffix ambiguities;
  all trailing DWORDs remain included. ST's 180-byte input is kept distinct.
  Reproducer `.analysis/review_crt_time_defaults.py`; private locale report.
  This adds data identity, not runtime locale or function/Exact credit.
- Default lconv/locale groups are independently complete: MT/ST lconv's
  56 initialized bytes/eleven fields at 0078FCC8 and MT setlocal's full 403
  bytes/four fields at 0078F4E0, including ptlocinfo 0078F53C -> 0078F4E8.
  The sole one-byte BSS null at 007B15F0 is loader-zero-filled, not file-backed;
  its source definition/geometry are recorded separately. Data self-edges and
  complete CTYPE/time dependencies fix the groups without consumer operands.
  Distinct global/locale pointer cells must not be aliased by equal defaults.
  Reproducer `.analysis/review_crt_locale_defaults.py`; private locale report.
  TLS/EH code and function/Exact closure remain open.
- Locale numeric/monetary release owners now close complete MT origin/boundary
  review: 007815EA / 95 bytes and 00781849 / 217 bytes, all thirty fields exact.
  They preserve both current/global and C-default string sharing checks.
  Free call identity 00779068 is independently anchored by the complete named
  scalar-delete forwarder and accepted callers, not these new locale calls.
  Its full 113-byte code/cleanup and twelve-byte scope are corroborated; heap,
  SEH and SafeSEH implementation remain open, without a free origin/Exact row.
  Reproducer `.analysis/review_crt_locale_release.py`; private locale report.
- Independently accepted startup srand / replay-aware rand calls now anchor
  __getptd call identity at 00778D11 through both complete MT primitive bodies.
  srand 00777D54 / 13 and rand 00777D61 / 34 close full origin/byte review;
  no new candidate or authored Exact credit. Getptd's full 113-byte boundary
  is reviewed, but six TLS/FLS/allocation/error fields and its implementation
  remain open. Other callers may use the independently bound call identity
  without pretending that implementation is closed. Reproducer
  `.analysis/review_crt_random_contract.py`; private TLS contract report.
- Complete thread error owners now close MT origin/boundary review: __errno
  0077FC10 / 9 bytes, ___doserrno 0077FC19 / 9, __dosmaperr 0077FC22 / 115,
  and __set_errno 0077A5A6 / 40; all eleven fields and 173 bytes exact.
  Mapping owns the full unique 360-byte/45-pair private table at 0078F810;
  duplicate OS code 6 keeps first-match source order. Getptd call identity is
  independent of these callers; its implementation stays open. No authored
  Exact credit. Reproducer `.analysis/review_crt_error_mapping.py`; TLS report.
- Complete ___free_lc_time 007813C8 / 400 bytes closes MT/ST origin review:
  all 43 free fields exact. It frees 43 string pointers in native order,
  not the container, and has no C-default sharing or reference-count guard.
  Reproducer `.analysis/review_crt_time_release.py`; private locale report.
- Corrected matherr evidence: the actual flag operands reference 0078F978,
  whose unique full four-byte MT/ST initializer is 9876. The prior negative
  report transcribed 0078FA78 and inspected unrelated zero storage; that
  rejection/report is withdrawn. Private fp-status/matherr-default-data.json
  retains the full comparison and two actual instruction operands. The complete
  callback/error graph is now closed by independent game contexts below.
- Complete MT tran.obj is exact: 458 code bytes/four fields at 007798B0,
  whole unique 44-byte mutable FP80/One/tag carrier at 0078F0A0. ST's full
  45-byte carrier is rejected; no prefix substitution. This closes existing
  __trandisp1 / 103, __trandisp2 / 140 and __rtchsifneg / 7 entry reviews.
  Dispatchers end in genuine indirect descriptor transfers; no callback table
  identity is invented. The complete 215-byte multi-entry helper is an
  auxiliary control, not a new aggregate function. Reproducer
  `.analysis/review_crt_trandisp.py`; private fp-status report.
- Complete math-error graph now closes nine MT origins/boundaries: __87except,
  __matherr, __umatherr, both QNaN helpers, both except wrappers, fabs and the
  one-argument bridge; all 1,209 bytes/fifty fields exact. Independent accepted
  sin/cos entries recover both full 174-byte contexts and their distinct full
  writable name carriers; the whole 83-byte bridge independently binds
  87except, whose whole definition names the default callback. Correct flag
  0078F978=9876 and complete prior name/errno/numeric dependencies agree.
  Fabs owns the accepted shared double-one at 007875C0, not private One.
  Reproducer `.analysis/review_crt_math_error_chain.py`; fp-status report.
  Sin/cos implementation closure is recorded below; current fast state remains
  open. No authored Exact credit.
- startTwoArgErrorHandling's 23-byte prefix jumps into the neighboring shared
  tail. The whole 83-byte bridge now compares exactly, but the prefix alone
  still receives no standalone origin/boundary credit.
- Full MT common.obj closes: all 396 code bytes/ten fields and complete
  68-byte readonly carrier exact. Five standalone reviews include the full
  163-byte range exit, math exit and three small x87/control helpers. Four
  missing entries are added; fast_exit's 13-byte range is removed from the
  erroneous remote attachment to the cos computation. Its full primary is
  reviewed separately below. Overflow
  exit's 20-byte prefix shares the range tail and receives no standalone credit.
  Reproducer `.analysis/review_crt_common.py`; private fp-status report.
- Full MT C/intrinsic dispatch closes all 640 bytes/fourteen fields and
  the complete 48-byte aligned carrier at 0078C0E0. The duplicate full bytes
  at common+20 violate the defining sixteen-byte alignment. Correct ctrandisp2
  to its full 406-byte auxiliary extent; fold the old 7/327-byte private labels
  into that owner. All internal calls/tails and five source extents are included.
  Independent accepted sin/cos contexts plus full fpinit initialized twenty
  bytes/three pointers bind the whole fastflag/adjust_fdiv BSS pair at 007B1294.
  Zeros follow loader geometry, not file-byte comparison; current state is open.
  Complete setfflag 00778387 / 16 bytes closes too. Reproducer
  `.analysis/review_crt_c_dispatch.py`; fp-status report. No authored Exact credit.
- Full MT sin/cos primaries close: 174 bytes/fourteen fields each, plus
  complete distinct writable four-byte names at 0078F060/0078F070. The former
  twenty-byte primaries expand to 174; fold their four interior nine/145-byte
  fragments into the source-defined owners. Real public C entries remain at
  +20 (00778204/007782B4), shared computation at +29; game call targets do not
  change. Both returns, internal calls, exceptional/range loops and complete
  external tail owners are included. TH075 supplies an ownership hypothesis,
  not EFZ bytes/addresses. Reproducer `.analysis/review_crt_trig.py`; fp-status
  report. Runtime FP state and authored Exact credit are unchanged.
- Full MT atan2 graph closes 168 kernel bytes/four fields, entire writable
  eighty-byte descriptor at 0078F220/all sixteen pointers, and both ten-byte
  C/intrinsic wrappers. Kernel code is independently located before the table;
  all slot labels and prior tran runtime targets are complete. Review real
  public __fFATN2 / 32 and __rtpiby2 / 9 entries; do not invent a standalone
  168-byte aggregate. The seven-byte private retained block at 0077B581 has
  no proven path from reviewed entries but is still compared completely.
  Infinity/infinity selects the original indefinite path. Selected native
  pose-vector-angle / 45 bytes remains exact; no unrelated cohort/proof refresh.
  Reproducer `.analysis/review_crt_atan2.py`; private fp-status report.
- Explicit-locale ___wctomb_mt 00780205 / 96 bytes now closes full MT review:
  both original fields exact (named WideCharToMultiByte IAT and complete errno),
  all 41 instructions/seven branches included. Null destination, unsigned
  byte conversion and API failure/default-character errno42 behavior remain.
  The public wrapper call-identity/byte closure is recorded below. Reproducer
  `.analysis/review_crt_wctomb.py`; private locale report.
- The TH075-style pinned __CIsqrt / 186-byte hypothesis has no complete EFZ
  layout candidate or owned writable eight-byte name carrier. The matching
  readonly string cannot replace that data. Private fp-status sqrt negative
  report records scope; no function/origin/Exact credit or claim that all sqrt
  behavior is absent. Other input variants and authored sqrt remain separate.
- Three MT locale owners close all 216 bytes/nine fields: isctype_mt / 119,
  wctomb / 39 and isdigit / 58. GetStringTypeA call identity comes from the
  unique complete 442-byte operation context plus six named canonical API
  fields and full twelve-byte scope. Its eighteen pending implementation fields
  stay open; boundary only, no origin/Exact acceptance. Two wrappers anchored
  by different complete MT helpers independently agree on locale-update identity.
  Correct that updater to all 59 bytes/owned scope, folding its old nine-byte
  cleanup candidate. Worker/lock/refcount/EH implementations stay open; no
  updater origin credit. Reproducer `.analysis/review_crt_locale_contracts.py`;
  private locale report. No source or native cohort changes.
- Full MT decimal parser now closes all 1,076 bytes/26 fields: 1,028 code
  and all 48 owned table bytes, twelve original-bound destinations, real guard
  eleven, 353 instructions/96 direct branches. Correct the inventory span while
  retaining body_size=1,028 actual code bytes. Three distinct atodbl/atoldbl/
  atoflt consumers and fassign also close all 246 bytes/fourteen fields, with
  correct float/double names and actual stack-slot reuse. Reproducer
  `.analysis/review_crt_parser_chain.py`; decimal report. No authored Exact credit.
- Three case/format owners now close all 294 bytes/nine fields: tolower_mt
  / 200, public tolower / 34 and forcdecpt / 60. Mapping call identity uses
  the unique whole 956-byte LCMapStringA context, eleven named canonical API
  fields and COMPLETE 36-byte/six-field scope; API implementation stays open.
  All six EH roots/seventy omitted bytes are included in boundary review;
  a twelve-byte prefix is rejected. The three ordinary owners compare every
  byte/field, preserving actual byte packing, mapping capacity and insertion.
  Reproducer `.analysis/review_crt_case_format.py`; private locale report.
- Next: converter writer's callee values are all bound, but its defining
  trap/table and fatal-handler identities need separate evidence. Output
  write/allocation and independent heap/I/O defining groups remain open.

- Mutable globals, EH and unsupported linked-data cases remain open.

## Checks and retention

```bash
scripts/repo-python scripts/replay-exact-units.py --unit NAME
scripts/repo-python scripts/validate-tracking.py --check-proofs --unit NAME
scripts/repo-python scripts/ci.py
```

Choose explicit affected units. Certificate auditing is optional and separate
from daily structural CI. `--execute` is for toolchain setup/changes or actual
compiler/Wine failures, not routine verification. Regenerate progress after
ledger changes. Original TU closure, linked data/resources, the runnable
Windows product, original/reconstructed runtime comparison and portability
are later unresolved phases.

Completed workbench drafts, obsolete patched-image reports, duplicate accepted
recipe aliases and regenerable experiment outputs were removed during cleanup.
Private inputs, shared tool links, the EFZ prefix, analyzer database, current
unfinished sources, useful allocator context and current accepted proof artifacts
were retained. Rebuild missing products with their existing recipes rather
than restoring discarded experiment archives.
