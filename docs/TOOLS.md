# Tool identities and execution

> Current workflow: follow the reconstruction rules in `AGENTS.md`.
> Prefer affected exact comparisons and useful Markdown knowledge. Ordinary
> notes do not require full CI, native replay or document-hash/pin refreshes.
> Older broad validation instructions apply only when their impact is relevant.


## Compiler and Wine

`.tools/msvc710` selects the operator-supplied VC7.1 RTM tree. The source
reference is `archaic-msvc/msvc710`, commit
`2932d76fe417b0bc49010b26d4be2e5b743cc4be`. `config/tools.lock.toml` pins actual
local executable/DLL contents and deterministic name/content tree digests of
VC and Platform SDK headers/libraries. No compiler is vendored.

Compiler/linker banners are 13.10.3077 / 7.10.3077. The initial `/Od /G6 /MD /Gy
/W3` recipe remains the configuration-unit profile. Startup and other owners
also use explicit `/MT` and `/MT /GS` profiles from `config/build.toml`; consult
each unit's recipe, not the profile's historical description, for selection.
These profiles do not establish settings for every original translation unit.
Early `/GS` and `/Zi` trials on ReadConfigByte were inconclusive; later exact
owners provide independent evidence for their own selected profiles.

EFZ's Rich entry `0x62/3077/count 152` identifies `Utc1310_CPP_Std`, the Visual
C++ .NET 2003 Standard Edition compiler (no optimizer), as opposed to
Professional `0x60/3077` or `/GL` `0x64/3077`. By operator decision
(2026-12-05), `.tools/msvc710` points to durable `.tools/msvc710-std-efz-verified/`
and `config/tools.lock.toml` pins the genuine Standard `cl.exe`, `c1.dll`,
`c1xx.dll` and `c2.dll` (`VCSSTDD1.iso:PROGRAMF/MICROSOF/VC7/BIN`, `@comp.id`
`00610C05` for C and `00620C05` for C++) alongside the pinned RTM linker,
tools, CRT and Platform SDK. Its provenance record is stored in
`.tools/msvc710-std-efz-verified/standard-origin.json`. See
[the knowledge base](KNOWLEDGE_BASE.md#compiler-producer-variant-controls).

Native builds use `.tools/wine-msvc710`, `WINEARCH=win32`, Xvfb, CPU affinity to
one available CPU and nice 10. An advisory file lock serializes compiler/linker/
resource jobs. Each process has a deadline and retained command, exit code and
log. Ambient `CL`, `LINK` and related variables are removed. Source paths are
converted directly through Wine's default Z drive.

The Wine 9.0 Ubuntu launcher and i386 loader are hash-pinned. This is a selected
execution-surface lock, not an attestation of every system Wine DLL or host
component. The smoke exercises C/C++, Windows SDK headers, CRT linkage,
resources and execution of the newly built smoke binary. It does not launch
the original game.

## Ghidra

`.tools/ghidra` selects Ghidra 12.1.3; `.tools/jdk` selects Temurin
21.0.12.1+1. `config/analysis-tools.lock.json` records the selected analysis
surfaces. `scripts/ghidra.py tools` verifies them without the game input.

`ghidra-project/EFZ` is private. Import performs bounded full default analysis
with `-max-cpu 1`; later queries are read-only with no new auto-analysis.
Each query first verifies imported SHA-256, module name, image base, x86/Windows
language/compiler specification, actual external entrypoint and all initialized
file-backed section bytes. Completion markers are mandatory: an exit code
alone is not evidence of successful script execution.

All custom Java scripts use an EFZ prefix to avoid collisions with installed
Ghidra scripts. Output is bounded, stored below `.analysis/`, and published
only after the corresponding completion marker. Truncation is explicit.
Full memory-byte attestation does not validate inferred function boundaries.

The initial default analysis logs include warnings about reads at `0x03020100`
while decompiling some large functions. The import completed; automatic results
remain provisional. Do not treat the
candidate inventory as an exhaustive reviewed function census.

## Python and public CI

`scripts/repo-python` enforces CPython 3.13.5. CI uses only the standard
library and needs no game assets, compiler or analyzer:

```bash
scripts/repo-python scripts/ci.py
# Optional, when changing the exact oracle:
scripts/repo-python scripts/ci.py --only oracle
```

The default checks script/config syntax, tool declarations, ledger structure,
generated progress and whitespace. It reads the checkout's scripts rather than
only the last commit, so earlier changes in a pull request are checked too.
Use repeated `--only NAME` options to select checks for a narrow change.
Markdown-only edits need diff review and `git diff --check`.

Ledger structure checks do not audit historical certificate freshness. Audit
one accepted unit explicitly when useful:

```bash
scripts/repo-python scripts/validate-tracking.py --check-proofs --unit config-read-byte
```

Some historical certificates have stale source or header hashes. Keep that
history as recorded; establish current exactness with a selected native rebuild
and complete comparison. No historical freshness audit runs in daily CI.
