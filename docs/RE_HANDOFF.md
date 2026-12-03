# EFZ receiving-agent handoff

Updated 2026-12-03. Read this file, [AGENTS.md](../AGENTS.md),
[generated progress](PROGRESS.md), then the relevant source and ledger rows.
This file describes current work; detailed proofs and failed hypotheses live
in [KNOWLEDGE_BASE.md](KNOWLEDGE_BASE.md) and the workbench READMEs.
The reconstruction is incomplete and is not a runnable replacement game.

## Working rules and entry points

Work directly on `main`; preserve the configured Git author/committer and use
`gpt-6.1-sol: ` commit messages. Do not branch, rewrite history, push, spawn
agents, use REA or use Factory MCP without a separate operator instruction.
The operator reported no concurrent writer; inspect and reconcile status first.
Code, comments, docs and commits are English; chat may be Chinese.

Canonical input is ignored, read-only `resources/EFZ.exe`, SHA-256
`3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481`.
Use pinned VC7.1 RTM 13.10.3077 with each unit's explicit profile. Native jobs
are serial, one CPU, nice 10, bounded and retain exit logs. Use local Bash,
`scripts/repo-python`, local `scripts/ghidra.py` and the shared tools described
in [SHARED_TOOLS.md](SHARED_TOOLS.md). Keep EFZ's prefix/project/Java state isolated.

```bash
git status --short --branch
git diff --stat
# Before target-dependent work:
scripts/repo-python scripts/verify-target.py
# Before native work:
scripts/repo-python scripts/verify-toolchain.py --check
```

Only complete natural C/C++ contributions, every owned table and independently
bound original relocation may enter `config/matches.csv`. Assembly, emitted
target bytes, patched images, padding, masks and matching prefixes do not qualify.
Source/layout/name changes require complete affected native comparisons,
including actual shared-header consumers. Select explicit units; do not run an
unrelated full cold cohort. Documentation cleanup needs diff review and
`git diff --check`, without compiler/analyzer replay or certificate refresh.

`src/` and the independent ledgers are the accepted baseline. Inventory sizes
can describe instruction bytes while the complete boundary includes local
tables; consult `config/function-boundaries.csv`. Library origin/boundary review
is separate from authored source/Exact credit. Independent call identity can
support a caller without closing the callee's implementation. Historical
certificates retain their actual hashes; never manufacture freshness.

## Current unfinished authored owners

The current ledger join leaves six state owners, Scene2 preparation and eight
graphics owners. Use generated progress for totals; do not infer acceptance
from a complete candidate, a sibling owner or an old progress note.

| Owner / entry | Complete target / candidate | Current gap and reproduction |
| --- | --- | --- |
| Shiori Slot06 / 004136D0 | 63,132 / 63,133 bytes | Fourteen late states; first register gap 0041FC1E. [Natural candidate](../workbench/shiori-state/README.md); full comparison/trace `.analysis/shiori-owner`. No registered complete recipe. |
| Nagamori Slot06 / 0049D610 | 67,445 / 67,446 bytes | States 306..309, first gap 004AC319. [Candidate and bounded build](../workbench/nagamori-state/README.md); `.analysis/nagamori-state`. No registered complete recipe. |
| Mai Slot06 / 00607930 | 60,024 / 60,024 bytes | 189 register-byte differences in states 255/256 and 262/263. [Candidate](../workbench/mai-state/README.md); selected unit `character-04-slot06`. |
| Kano Slot06 / 006429C0 | 69,717 / 69,717 bytes | 125 register-byte differences in states 250/251/254, first 0064C955. [Candidate and full diagnostic](../workbench/kano-state/README.md). |
| Kanna Slot06 / 00667570 | 59,145 / 59,145 bytes | 40 register-byte differences in state256, first receiver 00673AAB. [Candidate](../workbench/character19-slot06/README.md); selected unit `character-19-slot06`. |
| NayukiB Slot06 / 00730710 | 57,459 / 57,459 bytes | 157 byte differences in states257/258, first instruction 0073B0FA. [Candidate](../workbench/nayukib-state/README.md); selected unit `character-17-state-slot06`. |
| Scene2 PrepareBattle / 0076CA50 | 4,029 / 4,031 bytes | 419 raw differences across full extents. [Candidate and complete driver](../workbench/prepare-battle/README.md); `scene-prepare-battle`. Complete 190-byte path data and 12-byte vtable now verified; condition-first scale writes remain. |

All six state candidates include their full dispatch tables. The normal oracle
rejects extent mismatches; mapped instruction/register diagnostics are not
Exact acceptance. Existing READMEs record neutral/rejected source controls.
Do not repeat those controls without a new prediction.

The eight graphics owners are six surface-transfer renderers at
00409A90..0040AAE0, FillRectangle at 0040B300 / 308 bytes and ConvertBackBuffer
at 0040B440 / 403 bytes. DrawRemappedLine is now
[complete Exact](KNOWLEDGE_BASE.md#video-exact-remapped-line) after a selected
761-byte replay with all four fields; keep its isolated Video view.
[CopySurface640](../workbench/video-copy-surface-640/README.md) now has a complete
natural candidate and selected `video-copy-surface-640` recipe (763 / 870
bytes, not Exact). Shared row work restores the native frame; the three
branch-local register loops remain open. The neighboring `video-draw-surface`
candidate also restores the native frame with shared row work (799 / 906
bytes, not Exact). The same TU's `video-draw-blended-surface` (897 / 1,101)
and `video-draw-shadow-surface` (806 / 798) also use shared row state.
Shadow binds the constant color column once and tests the source byte directly.
`video-draw-character-special` restores its frame and source descriptor home,
and tests the mask byte directly (808 / 871). `video-draw-character-tint` uses shared state and an unsigned
fixed-column lookup (865 / 1,020). Unaffected emitted bodies were compared after each
change; none of these renderers is Exact.
[FillRectangle's natural candidate](../workbench/video-fill/README.md) has a
selected `video-fill-rectangle` recipe (308 / 329 bytes, not Exact).
[ConvertBackBuffer](../workbench/video-convert-backbuffer/README.md) now has a
selected `video-convert-back-buffer` recipe and a 412-byte candidate for its
403-byte original. It expands in place from bottom/right; retain the four
byte stores. Related TH075/TH105 code supplies hypotheses, not EFZ bytes.

Minagi effects and state, Ayu effects and state, both Nanase effect/state modes,
and the other ledgered owners are accepted. Old notes listing them as future
targets describe earlier snapshots. The [two Nanase constructor objects](KNOWLEDGE_BASE.md#nanase-and-ex-nanase-complete-constructor-contributions)
now have complete code, vtable and name-literal comparisons. The neighboring
anonymous entry is not in either vtable. Mai's complete natural state
candidate supersedes the removed assembly-bearing draft; its register gap
remains open.

## Compiler allocation evidence and required private context

EFZ Rich records contain `0x62/3077/count 152`; controlled pinned builds emit
ordinary C++ `0x60/3077` and `/GL` C++ `0x64/3077`. The producer catalog calls
0x62 `Utc1310_CPP_Std`. Verified TH075 has the same product/build, count170;
TH105 uses VC8. A genuine RTM Standard backend was not found locally. An
operator request for an existing local media/tool path is outstanding.
This is an untested producer hypothesis, not proof of a particular gap.
Do not change the pin/profile or add inert expressions to rotate registers.
Private controls and serial build/link reproducer: `.analysis/compiler-rich`;
[full findings](KNOWLEDGE_BASE.md#compiler-producer-variant-controls).

A working local C2 hardware-breakpoint tracer is retained. Complete traces
reproduce ordinary candidate code/relocations; they do not reveal the original
compiler input. Pointer reuse as BB table data does not prove MOV emission.
The state READMEs describe the first divergent request and resolved controls.

Retain these unusual reproduction inputs:

- `.analysis/slot06-probes/c2-remote`, `build/character19-slot06/probes/c2_debug.exe`,
  full Kanna trace/object and `.analysis/kanna-join`.
- `.analysis/mai-state`, `.analysis/nagamori-state`, `.analysis/shiori-owner`,
  `.analysis/nayukib-state-iteration` and `.analysis/prepare-battle`, including
  matched full trace objects/debuggers under their corresponding `build/` trees.
- Reduced Shiori plain/continuation controls in `.analysis/shiori-natural-iteration`;
  their empty branch is a rejected control, not a reconstruction suggestion.
- Current typed Ghidra partitions and candidate analysis. Root Mai/Nagamori
  generation/refinement scripts are not idempotent updates to the final source.

These ignored private paths are local workspace context, not Git artifacts.
Use explicit source/object arguments with trace launchers; inherited defaults
are not interchangeable between owners. Keep the existing 120-second bounds.

Accepted units require isolated views in `workbench/nagamori-helper`,
`workbench/nanase-effects`, `workbench/nanase-state-view` and
`workbench/video-remapped-line`. Their headers supply real nonvirtual
declarations without changing shared object layouts. Do not delete them or
copy provisional headers over accepted shared views. PrepareBattle and
Shiori also require their own unfinished isolated views.

## Latest completed CRT review and next useful step

The floating-point initializer now closes `__fptrap` / 9, `__cfltcvt_init` / 56,
`__fpmath` / 30 and the complete 24-byte writable `__cfltcvt_tab`, all 22
original fields exact. The game-anchored getter and named-IAT lock context
independently name the complete 37-byte fatal handler, now also compared
strictly below. The lock code also closes in the later lock review. [Floating dispatch proof](KNOWLEDGE_BASE.md#crt-complete-floating-point-dispatch-and-initializer).

Checkpoint `cc7b5850` closes tolower_mt / 200 bytes, public tolower / 34 and
forcdecpt / 60. LCMapStringA call identity uses the whole 956-byte context,
eleven named API fields and its complete 36-byte/six-field scope, including
70 previously omitted EH instruction bytes. The API implementation remains
open. [Case/decimal-point proof](KNOWLEDGE_BASE.md#crt-complete-case-and-decimal-point-owners).

The preceding parser checkpoint `a125009d` closes all 1,076 bytes/26 fields
of strgtold12, including its complete 48-byte table, and atodbl/atoldbl/atoflt/
fassign (246 bytes/fourteen fields). Locale checkpoint `6ef47bb2` closes
isctype_mt / 119, wctomb / 39 and isdigit / 58. GetStringTypeA / 442 and the
59-byte locale updater have complete boundary/call-contract evidence, but
pending implementation fields. Earlier full math, CTYPE/time/lconv/locale,
thread-getter contracts and decimal reviews are recorded in the knowledge base.
These library reviews add no authored source/Exact count.

The [formatter output graph](KNOWLEDGE_BASE.md#crt-complete-output-and-private-write-helpers)
now closes `__output` / 2,042 including its table, the three private write
helpers, vsprintf/vscprintf and the scalar new wrapper. The later lowio review closes
flsbuf, and the allocator review closes nh_malloc and malloc.
Only `reader-printf` was cold
replayed; the existing `startup-main` object was compared without rebuild.

The fatal diagnostic [message carrier and lookup](KNOWLEDGE_BASE.md#crt-error-message-table-and-complete-lookup)
close all 24 readonly literals, the 152-byte defining table and the 42-byte
lookup. The [GUI startup/exit review](KNOWLEDGE_BASE.md#crt-gui-startup-state-and-fatal-exit-owners)
then closes ten complete CRT definitions, including both error exit wrappers,
the message writer, MessageBox wrapper and actual quick-exit callback.
It binds the complete GUI startup initial data, both startup BSS groups and
the full MessageBox cache. The later stdio and PE entry reviews close the
195-byte doexit and 469-byte entry implementations. The later banner
layout review independently places its optional debug callback cell.

The [environment/argv follow-up](KNOWLEDGE_BASE.md#crt-complete-environment-argv-and-exception-filter-owners)
closes the full environment getter, argv/environment setup, command-line
parser, multibyte startup/read helpers, and exception filter. The complete
setmbcp scope and nine-byte finally body are accounted for, but its code
origin still needs the remaining multibyte state and helpers.

The [heap startup and small-block graph](KNOWLEDGE_BASE.md#crt-complete-heap-startup-and-small-block-owners)
now binds __heap_init and its whole selector and arena initializer, plus
termination and complete allocation/free/compaction paths. The general
heap_alloc boundary now includes both the EH head and shared cleanup tail.
The later allocator review compares the complete implementation.

The [unwind and frame-registration graph](KNOWLEDGE_BASE.md#crt-complete-unwind-and-frame-registration-owners)
now closes the whole SEH prolog, handler, validator and unwind/longjmp/NLG
paths against their actual pinned members, not global linked SafeSEH.

The [lock graph](KNOWLEDGE_BASE.md#crt-complete-lock-definitions-and-exit-wrappers)
now closes the 36-record table, pool, lazy allocator, spin-count wrapper and
all nine reviewed lock functions. The 56-byte onexit scope/caller context
distinguishes the exit unlock wrapper from another identical short routine.

The [allocator and new-handler review](KNOWLEDGE_BASE.md#crt-complete-allocation-and-new-handler-owners)
now closes heap_alloc, malloc, free, realloc, calloc and msize, including
five complete scopes and both four-byte BSS definitions. Four split cleanup
labels are absorbed into their complete parents.

The [onexit graph](KNOWLEDGE_BASE.md#crt-complete-onexit-registration-and-table-operations)
now closes the four table operations and wrappers, both defining COMMONs and
the complete .CRT$XIC registration at 0078F01C. The game startup object
was compared without rebuilding.

The [stdio initialization](KNOWLEDGE_BASE.md#crt-complete-stdio-storage-and-lowio-initialization)
review closes the whole initial FILE carrier, handle array/count, six
zero-fill definitions, initializer registration and ten code owners.
The [lowio follow-up](KNOWLEDGE_BASE.md#crt-complete-lowio-handle-seek-write-and-close-owners)
closes flsbuf and the full EFZ write, seek, handle-lock/allocation and close
paths. The [complete stdio shutdown graph](KNOWLEDGE_BASE.md#crt-complete-stdio-shutdown-and-process-exit)
then closes the flush/close wrappers, real stdio pre-terminator and whole
doexit implementation, including both XP/XT ranges. The
[cinit/RTC check](KNOWLEDGE_BASE.md#crt-complete-cinit-and-rtc-registrations)
closes the two RTC walkers, full XI/XC ranges and cinit. The
[MT runtime graph](KNOWLEDGE_BASE.md#crt-complete-thread-startup-and-fls-teardown)
closes the thread initializer, getter and teardown, including the full FLS
callback scope and real cache/index state. The
[canonical PE entry check](KNOWLEDGE_BASE.md#crt-complete-canonical-gui-pe-entry)
then binds wincmdln's shared empty literal from a separate complete locale
context and compares the entire entry. Whole-product closure remains open.
The [NLS/codepage bridge review](KNOWLEDGE_BASE.md#crt-complete-nls-and-codepage-bridges)
then closes the conversion, classification, collation and locale query
bridges with their actual state and EH scopes. The [multibyte follow-up](KNOWLEDGE_BASE.md#crt-complete-multibyte-state-and-codepage-selection)
closes setmbcp, its 248-byte carrier and the complete thread updater.
The [locale qualification review](KNOWLEDGE_BASE.md#crt-complete-locale-qualification-and-expansion)
closes expandlocale, named enumeration callbacks, complete lookup tables
and the actual caches. [Locale construction and thread update](KNOWLEDGE_BASE.md#crt-complete-locale-construction-and-thread-update)
then binds the international descriptors and closes release and both
locale updaters. [Mutable environment and MBCS search](KNOWLEDGE_BASE.md#crt-complete-mutable-environment-and-mbcs-search)
closes the full narrow getenv/setenv cycle and reconciles the incorrectly
merged MBCS/narrow search extent. [Timezone and time formatting](KNOWLEDGE_BASE.md#crt-complete-timezone-and-time-formatting)
then closes the full TZ and strftime graphs with three complete EH scopes.
The [small runtime entries](KNOWLEDGE_BASE.md#crt-time-scalar-delete-and-shared-floating-error-entry)
close `_time`, scalar delete and the two-argument floating-error entry.
The [security failure path](KNOWLEDGE_BASE.md#crt-complete-security-cookie-and-failure-path)
closes the pinned checker, both handlers and their actual callback state.
The [locale category review](KNOWLEDGE_BASE.md#crt-complete-locale-category-dispatch)
restores the omitted 35-byte listing prologue and closes the full category
carrier and dispatch. The [complete debug banner](KNOWLEDGE_BASE.md#crt-complete-debug-banner-and-bss-placement)
uses a pinned phase-matched linker control and two independently placed native
neighbors to bind its callback cell. The [13-byte anonymous entry](KNOWLEDGE_BASE.md#anonymous-framed-return-at-006d2410)
has a complete boundary but still lacks origin evidence. The TH075 CRT graphs
are investigation maps, not EFZ proofs; the MT read layout does not establish
an EFZ owner.

The bounded floating-init reproducer is
`.analysis/review_crt_float_init_complete.py` and its result is
`float-init/float-init-origin.json` under the private CRT review tree. Older
boundary-only reports retain historical pending lists; consult the current
ledger before interpreting them. Heap, I/O, locale state, EH/SafeSEH and
linked-product closure remain open.

Retain `.analysis/crt-origin-review`, its private review scripts and the six
previous game-anchor objects/receipts and existing reports: `startup-main`,
`secondary-random-range`, `scene9-step`, `context-update-effect`,
`character-06-effect-proximity`, `pose-vector-angle`; also keep the selected
`reader-printf` proof object/receipt. These allow the bounded
CRT scripts to recheck actual callers without rebuilding unrelated units.

Keep these corrected identities:

- Matherr flag is **0078F978 = 9876**, not the unrelated zero cell 0078FA78.
- Scene9 release calls scalar operator delete at **00777E20**, which forwards
  to the now independently verified CRT free **00779068**.
- Constructor selection ID2 is Mai / Character04 / 006163B0 / 0x3458 bytes; ID4 is Akane /
  Character02 / 007039D0 / 0x3450 bytes. Keep their accepted bindings distinct.

## Checks and retention

```bash
# Source changes: select only actual affected units.
scripts/repo-python scripts/replay-exact-units.py --unit NAME
# An explicitly selected group with identical TU inputs can share one cold compile.
scripts/repo-python scripts/replay-exact-units.py --share-tu --unit NAME --unit COMPANION
# Optional historical certificate audit, separate from daily CI:
scripts/repo-python scripts/validate-tracking.py --check-proofs --unit NAME
# Ledger changes:
scripts/repo-python scripts/progress.py
scripts/repo-python scripts/ci.py --only ledgers --only progress
git diff --check
```

`verify-toolchain.py --execute` is for setup/tool changes or actual compiler/
Wine failures. Do not refresh old hashes for documentation cleanup. Whole
translation-unit/data/resource closure, the Windows product, original/native
runtime comparison and portability are later phases.

The [complete PE resource section](../workbench/pe-resources/README.md) now
reproduces from `src/EFZ.rc` and the canonical icon asset using pinned RC/LINK.
This verifies all 4,096 raw bytes with both leaf RVAs bound, not the full game
link. The resource-only probe is not executed.

The [complete PE import contributions](../workbench/pe-imports/README.md)
now also match: 488 bytes of IAT and 2,728 bytes of descriptors, lookups and
names with 249 bound RVAs. Pinned LINK needs two symbol discovery passes and
the independently verified hint-8 DirectDraw archive. Neither the one-pass
nor bundled hint-7 control matches. Actual full-product input order remains
unproven; the probe is not executed. The [linked Load Configuration and
SafeSEH table](KNOWLEDGE_BASE.md#pe-load-configuration-and-linked-safeseh)
also match from pinned CRT inputs. The two handler records are distinct from
the earlier object-directive proofs; exception runtime behavior is untested.
[CodeView](KNOWLEDGE_BASE.md#pe-codeview-placement-and-pdb-identity) now has
independent linker layout controls; the original GUID and timestamp have not
been regenerated and no original PDB was located.
The [application startup boundary](KNOWLEDGE_BASE.md#startup-and-window-ownership)
now defines the actual CRT `WinMain` symbol and the sixteen shared startup
objects consumed by WinMain, WindowProcedure and FrameThread. The window
callback now sits in a separate object with its deleting helpers; its stub-free
lifetime host verifies 121 distinct code contributions without WinMain. The seven
[Input device functions](KNOWLEDGE_BASE.md#directinput-owner)
also link without stubs against the pinned SDK, including both complete data
formats. The file-backed binding readers are independently Exact. The real
[Audio object set](KNOWLEDGE_BASE.md#audio-resource-and-loop-owner) also links
into an unexecuted console host, including its startup registration and all
seventeen complete code contributions. A combined device/startup host checks
all 45 contributions and the original BSS displacement chain through the
enumeration receiver. The file/replay I/O host checks all 31 contributions,
and Scene6/8/10 now have their real constructor paths and verified vtables.
The [battle collision link](KNOWLEDGE_BASE.md#complete-dispatch-and-body-contact-test)
checks the real dispatcher, all five hit/effect resolvers, and their exact
support objects. Full linking and runtime validation remain open.

Cleanup removed redundant accepted-unit build products/local reports, completed
legacy drafts and accumulated analyzer/replay logs. Public evidence, canonical
input/assets, the pinned compiler/shared selectors, isolated Wine/Java state,
Ghidra database, active candidates and useful trace/CRT context remain.
Missing ordinary products are regenerated through their selected recipes;
cleanup is not a new exact comparison. No native replay or analyzer job was
started for the documentation/retention cleanup.
