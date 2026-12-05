# Eternal Fighter Zero -Memorial-

Agent workflow: follow the highest-priority requirements in [AGENTS.md](AGENTS.md). Use affected exact checks and searchable Markdown knowledge; ordinary notes do not require full CI or replay.

<p align="center">
  <img
    src="resources/title-screen.png"
    width="640"
    alt="Canonical EFZ executable title screen captured under headless Wine">
</p>

<p align="center">
  <img src="resources/progress.svg" alt="EFZ reconstruction progress">
</p>

Source reconstruction of the executable supplied in the Memorial archive.
Exactness is established by reproducible complete-function comparisons.
[TH105](https://github.com/N0zoM1z0/th105)
is an engine-family research reference; its VC8 compiler and recovered layouts
are not EFZ evidence.

Every authored function is reconstructed and the whole-product link
rebuilds the executable with byte-identical code, data and resources (only
per-build values and the Rich header differ). See [progress](docs/PROGRESS.md),
[source map](docs/SOURCE_MAP.md), [semantic index](docs/SEMANTIC_INDEX.md),
and the [current handoff](docs/RE_HANDOFF.md).

## Exact target

| Property | Locked value |
| --- | --- |
| Canonical private input | `resources/EFZ.exe` |
| Size | 3,743,744 bytes |
| SHA-256 | `3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481` |
| MD5 | `9ac51d746d2ad288de8fe705e5b119c4` |
| Image base / entry | `0x00400000` / `0x00778A4A` |
| PE timestamp | 2005-11-25 04:56:47 UTC |
| Linker header | 7.10 |

Both archive members `EFZ.exe` and `EFZ/EFZ.exe` have this identity. `EFZ.OLD`
is different and is rejected. Archive labels and bundled readmes mix version
descriptions and modifications; official release provenance remains open. The
input is identified by its bytes, rather than an unverified version label.
See [target evidence](docs/KNOWLEDGE_BASE.md#target-identity).

## Current status

The [generated progress report](docs/PROGRESS.md) and card above derive current
counts from the reviewed ledgers. Each ledgered exact claim has a complete
strict comparison with explicit relocation bindings at its last recorded replay.
The card follows TH10: the upper bar shows exact bytes among currently classified
authored code, with a provisional denominator; the lower bar shows candidates
whose origin and complete boundary are both reviewed. Both show percentages,
fractions and pending work. The title image is a direct 640×480 capture of the
canonical executable running under headless Wine with the supplied game assets.
Compiler-generated helpers and standard-library wrappers are recorded separately
and excluded from authored progress. Automatic Ghidra candidates are not an
authored-code denominator.

Historical exact certificates can have stale source or header hashes. Daily CI
checks ledger structure; current exactness comes from rebuilding and comparing
the affected units. Optional certificate audits use
`validate-tracking.py --check-proofs --unit NAME`. See the
[workflow](docs/RE_WORKFLOW.md).

Accepted sources cover the engine, scenes, rendering, input, audio and every
character owner. Their full code, owned tables and original-bound relocations
have strict receipts in `docs/evidence/`.

The [whole-product link](workbench/product-link/README.md) links all `src/`
objects with the pinned VC7.1 Standard Edition compiler, CRT and SDK
libraries. `.text`, `.data` and `.rsrc` are byte-identical to the target;
`.rdata` differs only in the debug timestamp and CodeView GUID, and the headers
only in `TimeDateStamp` and the Rich header object count (`e_lfanew = 0x100`,
all 12 Rich `(prod_id, build)` rows match in order; the original 152-object TU
partition is not determined by the image). Headless runtime traces and
screenshots of both executables match with the supplied game assets (kept
privately in `_reference/game-assets`) across title, menus, character select,
live battle and deterministic replay playback. Windows i386
[position independence](docs/POSITION_INDEPENDENCE.md) is verified by a
reversed-order relocatable link (`/FIXED:NO /BASE:0x00500000`, 45,031 `.reloc`
entries), which also builds and runs completely independently of
`resources/EFZ.exe` using the project-owned `resources/placeholder.ico`
(`scripts/prepare-icon.py`) and externalized `config/i18n.csv` -> `src/I18n.h`
diagnostic strings. Semantic reconstruction is complete across all 205 source
and isolated-view files (`0` actionable provisional identifiers remaining; see
[SEMANTIC_RECONSTRUCTION.md](docs/SEMANTIC_RECONSTRUCTION.md) and
[SEMANTIC_HISTORY.md](docs/SEMANTIC_HISTORY.md)). The sole canonical code
input for exact verification is `resources/EFZ.exe`.

## Setup

Use CPython 3.13.5. The control plane, oracle and CI use the standard library.
The proprietary compiler, game files and analysis tools are not distributed.

```bash
uv venv --python 3.13.5 .venv
scripts/repo-python scripts/import-target.py /path/to/EFZ.exe
scripts/bootstrap-tools.sh \
  --msvc /path/to/msvc710 \
  --ghidra /path/to/ghidra_12.1.3_PUBLIC \
  --jdk /path/to/jdk-21.0.12.1+1
scripts/repo-python scripts/verify-target.py
scripts/repo-python scripts/verify-toolchain.py --execute
scripts/repo-python scripts/ci.py
```

The selected VC7.1 RTM compiler is **13.10.3077**, linker **7.10.3077**. This
matches the dominant Rich build records; it does not establish all original
compiler flags. Component, header and library identities are pinned separately.
Native jobs use a repository-owned win32 Wine prefix, Xvfb, one CPU, nice 10,
timeouts and retained exit logs. [Tool details](docs/TOOLS.md).

## Reconstruction loop

```bash
scripts/repo-python scripts/ghidra.py import
scripts/repo-python scripts/ghidra.py inventory
scripts/repo-python scripts/ghidra.py decompile 0x405A20
scripts/repo-python scripts/ghidra.py disasm 0x405A20
scripts/repo-python scripts/replay-exact-units.py \
  --unit config-read-byte --unit config-write-byte
scripts/repo-python scripts/validate-tracking.py --require-target
```

Import once; use `verify` for an existing project. Subsequent analysis queries
are read-only and do not rerun auto-analysis. The local wrapper checks the
imported target identity and all file-backed PE section bytes before queries.
Analysis and pseudocode remain provisional. Use Bash and this local Ghidra
workflow directly; REA is not part of this repository's workflow.

The exact oracle compares complete COFF function extents after replaying every
explicitly bound DIR32/REL32 field. It does not mask addresses or accept matching
prefixes. Normal COFF is supported initially; LTCG and linked EH/data closure
are open. [Oracle contract](docs/ORACLES.md), [workflow](docs/RE_WORKFLOW.md).

## Required phase order

1. Review EFZ boundaries/origins and recover complete exact VC7.1 authored units.
2. Close and exercise the faithful Windows i386 product, including data owners,
   initializers, resources, libraries and runtime scenarios.
3. Compare runtime semantics with two independent Oracles: the original target
   and the reconstructed native i386 product.
4. Begin portability after establishing a trustworthy native semantic baseline.

## Project map

| Path | Purpose |
| --- | --- |
| `config/` | target/tool locks, build recipes, `i18n.csv` string table and independent progress ledgers |
| `src/` | handwritten natural C/C++ reconstruction and autogenerated `I18n.h` |
| `workbench/` | whole-product link, isolated declaration views and PE reproducers |
| `probes/` | compiler/linker/resource smoke inputs |
| `scripts/` | verification, Ghidra, build, exact comparison, i18n/icon prep and reporting |
| `docs/` | handoff, durable findings, semantic index/history, PI, workflow and comparison evidence |
| `resources/` | tracked `placeholder.ico`, `progress.svg`, `title-screen.png`; ignored private `EFZ.exe` |
| `.tools/` | ignored tool links and isolated Wine state |
| `.analysis/` | disposable logs, analysis exports and comparison reports |
| `_reference/` | ignored extraction of the supplied archive |
| `build/`, `ghidra-project/` | ignored products and local database |

## License

Repository-authored code and documentation are provided under the
[MIT License](LICENSE). This does not grant rights to the original game,
its assets or proprietary tools.
