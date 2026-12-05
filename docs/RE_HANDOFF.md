# EFZ receiving-agent handoff

Start with [AGENTS.md](../AGENTS.md) (working rules, commit prefix, limits),
[generated progress](PROGRESS.md), then this file. Durable findings and
failed hypotheses live in [KNOWLEDGE_BASE.md](KNOWLEDGE_BASE.md); the
whole-product link is described in
[workbench/product-link/README.md](../workbench/product-link/README.md).
Older KB sections describe the state at the time they were written; where they
call linking, data placement or runtime "open", this file supersedes them.

## Current state (2026-12-05)

- **Functions.** All 1053 inventory candidates have reviewed origins and
  complete boundaries. All 618 authored functions are strict Exact in
  `config/matches.csv` (complete code, owned tables and original-bound
  relocations). The 13-byte `006D2410` entry is a provisional authored no-op
  with no established caller; do not name it from adjacency (TH075 has the
  same code with real callers).
- **Product.** `workbench/product-link` builds `build/product/EFZ-rebuilt.exe`
  from `src/` with the pinned VC7.1 toolchain, LIBCMT and the DX2004/Summer
  2004 SDK libraries. `.text`, `.data` and `.rsrc` are byte-identical to
  `resources/EFZ.exe`. `.rdata` differs only in the debug-directory timestamp
  and CodeView GUID; the headers differ only in `TimeDateStamp` and the Rich
  header. Every authored and CRT function is at its original address.
- **Rich header.** The original game objects are 152 C++ objects with comp.id
  0x62 build 3077 (`Utc1310_CPP_Std`, Visual C++ .NET 2003 **Standard
  Edition**, which has no optimizer, hence `/Od` everywhere). We build 191
  objects with the pinned Professional compiler (0x60). The genuine Standard
  `cl.exe`, `c1xx.dll` and `c2.dll` (13.10.3077, `@comp.id` 00620C05) were
  recovered from the archived 2003 Standard media and are kept, with their
  origin and hashes, in ignored `.analysis/kanna-join/standard-backend/` (KB
  "Kanna same-source genuine Standard compiler control"; on Kanna they produce
  the same code as the pinned compiler). The product has not been built with
  them yet. The object count still needs 39 TU merges that the image does not
  determine (KB "Original TU partition": the `.rdata` order, `/GS` settings
  and inline-function placement allow as few as 38 objects).
- **Runtime.** Without game assets, both EXEs produce identical relay traces
  through startup, DirectInput setup and the same crash in `Context::Load`
  on the missing `system\effect\effect.pat`. Method and results are in the
  product-link README.

## Next actions

1. Runtime comparison with the supplied assets: copy `_reference/game-assets`
   next to `EFZ.exe` in a run directory and compare the original and rebuilt
   EXEs (title, menus, a battle, replays) with the trace method from the
   product-link README. Use a separate probe prefix under `.analysis/`, one
   CPU, nice 10 and bounded runs; delete large traces afterwards.
2. Rich header: building the product with the Standard tools changes the
   pinned toolchain, so get an operator decision first. Move the files to a
   durable tool location (they are in a disposable directory), build every TU
   with them, and check that all units stay Exact and the sections stay
   identical. The object count (152) still needs TU merges backed by new
   evidence; `merge.sh` does a merge with affected-unit replay (see the
   product-link README).
3. Portability starts after the runtime baseline is established.

## Working rules and entry points

Canonical input is ignored, read-only `resources/EFZ.exe`, SHA-256
`3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481`. Game
assets for runtime work are in ignored `_reference/game-assets`; they are not
a code input. Use pinned VC7.1 RTM 13.10.3077 with each unit's explicit
profile. Native jobs are serial, one CPU, nice 10, bounded and keep exit logs.

```bash
git status --short --branch
scripts/repo-python scripts/verify-target.py
scripts/repo-python scripts/verify-toolchain.py --check
# Source changes: replay only the affected units.
scripts/repo-python scripts/replay-exact-units.py --unit NAME
# Units of one TU can share one cold compile.
scripts/repo-python scripts/replay-exact-units.py --share-tu --unit NAME --unit COMPANION
# Ledger changes:
scripts/repo-python scripts/progress.py
scripts/repo-python scripts/ci.py --only ledgers --only progress
git diff --check
```

Since the TU merges, one source file holds many units. A shared-header or
TU-wide change requires replaying every unit of the affected TUs (`--share-tu`)
and, if label numbers moved, `workbench/product-link/relabel.py UNIT...`
before the strict replay. After any source change, also rebuild the product
(`build_objects.py` skips fresh TUs) and rerun `compare_image.py`.

Isolated declaration views required by accepted units live in
`workbench/nagamori-helper`, `workbench/nanase-effects`,
`workbench/nanase-state-view` and `workbench/shiori-state`; do not replace
shared headers with them.

## Compiler allocation evidence

VC7.1 `/Od` rotates scratch registers EAX -> ECX -> EDX through one cursor
that carries across statements, joins and switch arms. Conditions are
allocated before an empty branch is removed, so a missing original condition
shows up as a register gap with identical instructions (see the
[Kanna record](KNOWLEDGE_BASE.md#kanna-character19-slot06-complete-strict-exact)).
A one-byte extent difference can be register-dependent SUB encodings, not
missing code. Local slot order follows a measurable name hash
(`.analysis/stack-probe/rank.py`). The actual Standard 13.10.3077 compiler
allocates identically to the pinned compiler.

Label numbering shifts when source changes, and the oracle compares
relocation symbol names. During experiments compare by destination first;
after zero differences, rename the unit's owned-label rows by offset
(`relabel.py`, which checks every destination) and run the strict replay.

Private tools kept in ignored `.analysis/`: `slot06-probes/c2-remote` (local
debugger/launcher for register-cursor traces), `kanna-join` (cursor/lifetime
tracer sources, and `standard-backend/` with the Standard compiler files),
`stack-probe` (slot-order probes), `ghidra` (typed partitions) and `exact`
(latest replay reports).

## Independent bindings to keep

Matherr flag `0078F978 = 9876` (not `0078FA78`); scalar delete `00777E20`
calls free `00779068`; selection ID 2 allocates `0x3458` for Mai at
`006163B0`; ID 4 allocates `0x3450` for Akane at `007039D0`. Original
DirectDraw uses the hint-8 archive, not the bundled hint-7 member.

## PE proof entry points

- [Resources](../workbench/pe-resources/README.md): all 4,096 raw bytes from
  `src/EFZ.rc` and the original icon.
- [Imports](../workbench/pe-imports/README.md): IAT, descriptors, lookup and
  name data; `import-order.txt` feeds the product link.
- [Load Configuration and SafeSEH](KNOWLEDGE_BASE.md#pe-load-configuration-and-linked-safeseh)
  and [CodeView](KNOWLEDGE_BASE.md#pe-codeview-placement-and-pdb-identity).
  The original PDB GUID and timestamps are per-build values and are not
  reproduced.
