# EFZ receiving-agent handoff

Start with [AGENTS.md](../AGENTS.md), [generated progress](PROGRESS.md),
then the relevant source and ledger rows.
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
TH105 uses VC8. Actual Standard 13.10.3077 tools are now retained under
`.analysis/kanna-join/standard-backend`, recovered with bounded ranges from
original 2003 Standard media. Both the genuine backend and its paired full
frontend/driver reproduce the entire ordinary Kanna candidate, including all
1,205 fields and the same 40 differences. Producer substitution alone does
not close this source gap; other owners were not compiled in this control.
Requested `/O2` emits D4029 and the same payload; `/Od /Zi` also retains the
gap. These results do not identify the original requested flags. The tested
one-store inline member remains a call under Standard even with `/Ob1` and
`__forceinline`, whereas the fixed compiler expands its forced form. Keep
helper lowering claims tied to the actual compiler.
The canonical pin/profile remains unchanged. Do not add inert expressions to
rotate registers. [Original controls](KNOWLEDGE_BASE.md#compiler-producer-variant-controls)
and the [actual Standard comparison](KNOWLEDGE_BASE.md#kanna-same-source-genuine-standard-compiler-control)
retain the separate metadata and codegen conclusions.
The [Kanna control record](../workbench/character19-slot06/README.md#resolved-controls)
parks completed source/profile experiments. A landing-result guard selects
native EDX with extra instructions and is rejected; do not trim it into Exact.
The [external Kanna reference](../workbench/character19-slot06/README.md#external-kanna-reference)
uses a constant-false register pad at this same join; it does not resolve the
natural-source gap. Do not import its padding-based acceptance claim.

A working local C2 hardware-breakpoint tracer is retained. Complete traces
reproduce ordinary candidate code/relocations; they do not reveal the original
compiler input. Pointer reuse as BB table data does not prove MOV emission.
The state READMEs describe the first divergent request and resolved controls.
Kanna now also has a [complete cursor-write trace](../workbench/character19-slot06/README.md#complete-cursor-write-observation):
a hardware data watchpoint includes both previously unobserved reset sites.
Only the initial reset and ordinary advances execute; no hidden reset closes
the first-gap explanation. Its matched object retains the same 40-byte gap.
The [entry-binding trace](../workbench/character19-slot06/README.md#conversion-results-already-bound-to-eax)
classifies all 31 nonadvancing requests: 29 unmatched MOV requests reuse EAX
conversion results after `__ftol2`, and two emitted opponent-call receivers
already bind ECX. The candidate's landing state store and first tick receivers
are unbound on entry and advance normally. Original input/liveness remains
unknown. Keep completed controls parked without a new discriminator.
The [actual Standard `/Od` trace](../workbench/character19-slot06/README.md#actual-standard-allocation-trace)
now also reproduces the entire candidate and all fields. Its normalized
allocation starts/advances, emission offsets/opcodes and common entry-binding
IDs agree with the fixed trace. Request 6096 still starts at ECX without an
entry binding.
Keep both observers: their metadata-pointer/node-operand offsets differ.
The [availability collector](../workbench/character19-slot06/README.md#first-gap-register-availability)
was also corrected to dereference the interval container's head. Its old
mask evidence is superseded. Nonempty-list regression checks and fresh
fixed/Standard full traces now verify all three candidates are free at the
first gap; complete payloads/fields remain unchanged.
The [spawn-layout `/GS` control](../workbench/character19-slot06/README.md#member-reference-and-compiler-input-controls)
also retains the 40-byte gap: natural alignment preserves every used offset
while removing the cookie triggered by explicit padding arrays. Absence of
a native cookie alone cannot identify the original `/GS` setting. Keep the
canonical profile and shared view unchanged.

Retain these unusual reproduction inputs:

- `.analysis/slot06-probes/c2-remote`, `build/character19-slot06/probes/c2_debug.exe`,
  full Kanna trace/object and `.analysis/kanna-join`, including the actual
  Standard compiler components, their range origins and matched full objects.
- `.analysis/mai-state`, `.analysis/nagamori-state`, `.analysis/shiori-owner`,
  `.analysis/nayukib-state-iteration` and `.analysis/prepare-battle`, including
  matched full trace objects/debuggers under their corresponding `build/` trees.
- Reduced Shiori plain/continuation controls in `.analysis/shiori-natural-iteration`;
  their empty branch is a rejected control, not a reconstruction suggestion.
- Current typed Ghidra partitions in `.analysis/ghidra`. Root Mai/Nagamori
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

## Linked runtime and product frontier

- **CRT.** The pinned narrow GUI entry, startup/exit, heap, lowio/stdio,
  locale and multibyte paths, float dispatch, security and unwind owners have
  scoped vendor proofs. Start with the [canonical GUI entry](KNOWLEDGE_BASE.md#crt-complete-canonical-gui-pe-entry)
  and the [linked time, classification and failure entries](KNOWLEDGE_BASE.md#crt-linked-time-classification-and-failure-entries).
  Vendor proof is not authored Exact or a complete runtime link. Shared-tail
  multi-entry helpers, import adapters and embedded data must not be counted
  twice as standalone functions.
- **Application links.** The window callback and deleting helpers now sit in
  `src/StartupWindow.cpp`; `src/Startup.cpp` defines the real `_WinMain@16`
  with the Scene9 results and Scene10 staff constructors. The unexecuted
  window host combines the original callback with Context/Secondary lifetime,
  device objects and global initializers. Separate unexecuted links close
  Context I/O, the battle collision dispatcher, replay browsing, and all 13
  Akane methods and their vtable. None includes the full renderer, scene
  construction chain and original global/section ordering.
  The extended `.analysis/minagi-link` host now also compares all thirteen
  Minagi methods, complete dispatch data, readonly inputs and vtable in both
  ordinary and reversed object order. Both original allocation/constructor
  edges are independently checked; the factories are not linked into it.
- **Unassigned entry.** The 13 bytes at `006D2410..006D241D` have a reviewed
  complete boundary, but no established EFZ callsite or origin. TH075 has the
  same code with real callers; pinned debug libraries have other equal
  bodies. Do not assign the EFZ entry a name or class from adjacency.

Keep the independent bindings: matherr flag `0078F978 = 9876` (not
`0078FA78`); scalar delete `00777E20` calls free `00779068`; selection
ID 2 allocates `0x3458` for Mai at `006163B0`; ID 4 allocates `0x3450`
for Akane at `007039D0`. Original DirectDraw uses the hint-8 archive, not
the bundled hint-7 member.

**Next:** the operator explicitly selected large-function work, one owner
through strict Exact before moving to another. Continue Kanna Slot06 at
00667570 and its state256 allocation join; do not switch to another owner or
product-link work while this owner remains open. The current first-gap search
finds EAX/ECX/EDX all available and takes ECX from its incoming cursor; retain
the matched `.analysis/kanna-join` lifetime trace. Actual Standard tools now
reproduce the same candidate, so focus on real source lowering at the landing
exit/tick boundary rather than producer metadata. The whole product still
needs one reproducible complete link and runtime comparison later.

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
Wine failures. Do not refresh old hashes for documentation cleanup. Preserve
`resources/EFZ.exe`, `_reference/game-assets`, the pinned toolchain, isolated
Wine/runtime state and `ghidra-project/`. Keep `.analysis/crt-origin-review`
and the linked proof inputs still used by private verifiers. Ordinary object
builds and analyst exports can be regenerated on demand; do not do a cold
cohort just to warm the next workspace.

## PE proof entry points

- [Resources](../workbench/pe-resources/README.md): all 4,096 raw bytes from
  `src/EFZ.rc` and the original icon, including both leaf RVAs.
- [Imports](../workbench/pe-imports/README.md): complete IAT, import descriptors,
  lookup and name data, with all 249 RVAs bound.
- [Load Configuration and SafeSEH](KNOWLEDGE_BASE.md#pe-load-configuration-and-linked-safeseh):
  pinned CRT Load Config, both handler entries and table alignment.
- [CodeView](KNOWLEDGE_BASE.md#pe-codeview-placement-and-pdb-identity):
  checked debug directory/payload layout; original PDB, GUID and timestamp
  reproduction remain open.

These are scoped comparisons of unexecuted probes, not a complete production
link. For the most recent link evidence use `.analysis/window-lifetime-link`,
`.analysis/akane-link`, `.analysis/pe-codeview` and `.analysis/crt-781558`.
The retained private comparison reports and objects are not additional
canonical inputs.
