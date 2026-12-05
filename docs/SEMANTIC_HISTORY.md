# EFZ semantic reconstruction history

Append-only record of semantic and readability batches on the
`semantic/readability` track.

### Baseline measurement — 2026-12-05

- Scope: `src/` + 4 `workbench/` isolated declaration views (204 C/C++ files).
- Scanner: `scripts/repo-python scripts/report-semantic-debt.py`.
- Baseline debt: `89,773` provisional identifier occurrences (`339` distinct),
  heavily concentrated in `SecondaryPose` (`field0008`, `field000a`,
  `field000c` alone account for `56,848` occurrences — 63.3% of all
  occurrences), `Secondary`, `SecondaryEffectSpawn`/`SecondaryEffectSlot`,
  `Context`, and character-specific state arrays in `src/CharacterViews.h`.
- Verification baseline: 618/618 Exact units under VC7.1 Standard Edition,
  0 differing bytes in `.text`/`.data`/`.rsrc` of `build/product/EFZ-rebuilt.exe`,
  Windows i386 PI verified via `build/product/EFZ-reordered.exe`.
