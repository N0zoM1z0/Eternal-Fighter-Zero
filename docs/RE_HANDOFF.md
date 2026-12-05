# EFZ receiving-agent handoff

Start with [AGENTS.md](../AGENTS.md), [generated progress](PROGRESS.md),
then the relevant source and ledger rows.
This file describes current work; detailed proofs and failed hypotheses live
in [KNOWLEDGE_BASE.md](KNOWLEDGE_BASE.md) and the workbench READMEs.
The reconstruction is incomplete and is not a runnable replacement game.

Current handoff focus: whole-product link. Every authored and CRT-region
function is strict Exact individually and sits at its original address in
the [product-link candidate](../workbench/product-link/README.md); imports
match; the remaining image differences are `.rdata`/`.data` order (and the
per-build CodeView GUID/timestamps). The `.rdata` differences come from the
TU partition: merge each original object's functions into one source
(`merge.sh`, see the README and the KB "Original TU partition" note), then
relink. The linked image is identical to the original in `.text`, `.data`,
`.rsrc` and `.rdata` except per-build values (debug timestamp, CodeView
GUID), using the DirectX SDK Summer 2004 `dxguid.lib` (see the README) and a
provisional 16-byte Input `.bss` item. Only the PE headers still differ:
timestamps and the Rich header. Its rows show the toolchain: LIBCMT accounts
exactly for the 112 C (0x5f), 31 MASM (0x0f) and 4 C++ (0x60: handler, delete,
new, initsect) objects, the DX2004/Summer 2004 libraries for the 4035 rows,
and the game itself is 152 C++ objects with comp.id 0x62 `Utc1310_CPP_Std`:
Visual C++ .NET 2003 **Standard Edition** (no optimizer, hence `/Od`
everywhere), not LTCG (a `/GL` build gives 0x64). We have 191 game objects
compiled by the Professional compiler. Matching the header needs that
compiler (not available) and 39 TU merges; the `.rdata` order and `/GS`
settings allow as few as 38 objects, so which merges are real is not
determined by the image bytes (KB "Original TU partition").
Runtime traces of both EXEs under Wine are identical on every path that runs
without game data, through the same crash in `Context::Load` when
`system\effect\effect.pat` is missing (method and results in the
product-link README). Deeper runtime comparison needs the game data files,
which are not an input here.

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

None in the current ledger join; use generated progress for totals. Every
candidate now has a reviewed origin and boundary; the 13-byte 006D2410 entry
is a provisional authored no-op. Do not infer completion of the game from this: callee implementations, original
TU partitioning, linked data and runtime behavior remain open.

Isolated declaration views required by accepted units live in
`workbench/nagamori-helper`, `workbench/nanase-effects`,
`workbench/nanase-state-view` and `workbench/shiori-state`. Local slot
order follows a measurable name hash; see the KB note and
`.analysis/stack-probe/rank.py`.

Minagi effects and state, Ayu effects and state, both Nanase effect/state modes,
and the other ledgered owners are accepted. Old notes listing them as future
targets describe earlier snapshots. The [two Nanase constructor objects](KNOWLEDGE_BASE.md#nanase-and-ex-nanase-complete-constructor-contributions)
now have complete code, vtable and name-literal comparisons. The neighboring
anonymous entry is not in either vtable.

## Compiler allocation evidence and required private context

VC7.1 `/Od` rotates scratch registers EAX -> ECX -> EDX through one cursor
that carries across statements, joins and switch arms. Conditions are
allocated before an empty branch is removed, so a missing original condition
shows up as a register gap with identical instructions. Measured costs and
the accepted Kanna example are in the
[Kanna record](KNOWLEDGE_BASE.md#kanna-character19-slot06-complete-strict-exact);
the Shiori record lists twelve joins found one after another. A one-byte
extent difference can be register-dependent SUB encodings, not missing code.
The actual Standard 13.10.3077 compiler allocates identically to the pinned
compiler; producer substitution does not explain register gaps.

Label numbering shifts when source changes, and the normal oracle compares
relocation symbol names. During experiments compare by destination first;
after a candidate reaches zero differences, rename the unit's owned-label rows
by offset (checking every destination) and run the strict replay.

Retain the necessary private context:

- `.analysis/slot06-probes/c2-remote` and its `c2_debug.exe`: shared local
  debugger/launcher for cursor traces. `.analysis/kanna-join` keeps the
  cursor/lifetime tracer sources and launchers usable for other owners.
- typed partitions in `.analysis/ghidra`.

These are ignored local inputs, not Git artifacts. Use explicit source/object
arguments with launchers and their existing one-CPU/nice10/120-second bounds.
The normal oracle remains the authority for complete original-bound comparison.

Keep the isolated declaration views listed above; do not replace shared
headers with provisional views.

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

With the authored owners and origin review closed, the remaining phases are
whole-product linking and runtime comparison.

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
