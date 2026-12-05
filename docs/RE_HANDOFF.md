# EFZ receiving-agent handoff

Start with [AGENTS.md](../AGENTS.md) (working rules, commit prefix, limits),
[generated progress](PROGRESS.md), [source map](SOURCE_MAP.md),
[semantic index](SEMANTIC_INDEX.md), then this file. Durable findings and
failed hypotheses live in [KNOWLEDGE_BASE.md](KNOWLEDGE_BASE.md); semantic
readability rules and completed batches live in
[SEMANTIC_RECONSTRUCTION.md](SEMANTIC_RECONSTRUCTION.md) and
[SEMANTIC_HISTORY.md](SEMANTIC_HISTORY.md); the whole-product link is
described in [workbench/product-link/README.md](../workbench/product-link/README.md).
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
- **Rich header.** The pinned toolchain now uses the genuine Visual C++ .NET
  2003 **Standard Edition** compiler (`cl.exe`, `c1.dll`, `c1xx.dll`, `c2.dll`,
  13.10.3077, `@comp.id` `00610C05`/`00620C05`, from `VCSSTDD1.iso`, installed
  in durable `.tools/msvc710-std-efz-verified/`, operator decision 2026-12-05)
  with the pinned RTM linker, CRT and SDK. All 618 accepted units were replayed
  and refreshed (`validate-tracking.py --check-proofs` passes), and the rebuilt
  product keeps `.text`, `.data` and `.rsrc` byte-identical, restores `e_lfanew`
  to `0x100`, leaves only `TimeDateStamp` differing in `0x100..0x400`, and
  matches all 12 Rich header rows in order and `(prod_id, build)`. Only the
  `(0x62, 3077)` object count still differs (`191` vs `152`), needing 39 TU
  merges that the image does not determine (KB "Original TU partition": the
  `.rdata` order, `/GS` settings and inline-function placement allow as few as
  38 objects).
- **Runtime.** Both EXEs were compared headlessly under isolated Wine/Xvfb
  without assets (identical startup, DirectInput setup and null-pointer crash
  in `Context::Load` on missing `system\effect\effect.pat`) and with the
  supplied `_reference/game-assets` across title, Config and Replay menus,
  Practice character/stage select and live battle, and deterministic playback
  of a recorded 7,420-byte 2P combat replay (`replay\data1-1.rep`). All static
  screens are pixel-identical (`0` differing pixels), every unique API call
  site matches across every scenario (115 / 126 / 131 / 137 sites), every
  opened file matches in order except the random `system\nl\nl*.dat` loading
  splash, and both EXEs exit cleanly (`exit_code = 232`). Method and results
  are in the product-link README.

- **Position independence (Windows i386).** Verified and documented in
  [POSITION_INDEPENDENCE.md](POSITION_INDEPENDENCE.md): static and COFF audits
  find 0 hardcoded virtual addresses, 0 integer-to-pointer literal casts, 0
  unexpected absolute symbols across all 191 objects (62,731 `DIR32`/`REL32`
  relocations), position-independent `src/Video.cpp` `__asm` blocks, bounded
  `memset`/`memcpy` calls, and 20 cleanly owned game globals. Linking the same
  191 objects in reversed order without `/ORDER` or manual CRT ordering, with
  `/FIXED:NO` and `/BASE:0x00500000` (`link_reordered.py`, `check_pi.py`),
  emits 45,031 `.reloc` entries, displaces 621/621 authored functions in VA
  and RVA and 20/20 globals in VA (19/20 in RVA), and passes headless menu and
  cross-executable replay playback comparisons against `resources/EFZ.exe`
  (`0` differing pixels on all static screens, identical opened files modulo
  random loading splash, clean `exit_code = 232`).

- **Semantic & readability cleanup (`semantic/readability`).** Completed
  TH08-aligned semantic reconstruction across all 204 source and isolated-view
  files (`docs/SEMANTIC_RECONSTRUCTION.md`, `docs/SEMANTIC_INDEX.md`,
  `docs/SEMANTIC_HISTORY.md`, `docs/SOURCE_MAP.md`,
  `scripts/report-semantic-debt.py`). Reduced provisional identifiers from
  `89,773` (`339` distinct) to `205` genuine unreferenced opaque `unknown_XXXX`
  storage/padding declarations — **`0` actionable code/field provisional
  identifiers remain**. Added protocol enums (`GameMode`, `ReplayMode`,
  `SceneId`, `CharacterId`, `AttackFlag`, `FrameFlag`) and compile-time
  `sizeof`/`offsetof` guards across `SecondaryPose`, `SecondarySequence`,
  `SecondaryEffectSlot`, `Secondary`, `Context`, `Scene3`, and all 24 fighter
  subclasses (`Character00`..`Character24`), while preserving 100% byte-identical
  VC7.1 Standard Edition codegen, all 618 exact proofs, and Windows i386 PI.
  All 43 Win32/DirectX/replay Shift-JIS diagnostic literals live in
  `config/i18n.csv` -> `src/I18n.h` (verified by `scripts/ci.py`), and
  standalone links (`link_reordered.py` and `link_product.py --placeholder-icon`)
  use project-owned `resources/placeholder.ico` via `scripts/prepare-icon.py`
  with zero build-time dependency on `resources/EFZ.exe`.

## Next actions

1. **Portability.** With exact codegen (618/618), byte-identical sections in
   `EFZ-rebuilt.exe`, the genuine Standard Edition compiler pinned, a passing
   headless runtime baseline with game assets, and verified Windows i386
   position independence, the reconstruction is ready for modern-compiler and
   cross-platform portability planning and implementation once scoped by the
   operator.
2. **Rich header object count (optional).** The Standard Edition compiler is
   pinned and reproduces all 12 Rich `(prod_id, build)` rows in order
   (`e_lfanew = 0x100`). Only the `(0x62, 3077)` count (`191 -> 152`) remains
   open and needs TU merges backed by new evidence; `merge.sh` does a merge
   with affected-unit replay (see the product-link README).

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
