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

### Batch 1: `SecondaryPose`, `SecondarySequence`, and effect `direction` — 2026-12-05

- Scope: `src/Engine.h`, `workbench/shiori-state/Engine.h`, and all 132
  consuming `src/*.cpp` TUs (61,386 replacements).
- Observed & corroborated:
  - `SecondaryPose::field0008` (`unsigned short`, `+0x00`, fighter `+0x08`) ->
    `actionState`: indexes `patterns[actionState]` and `sequences[actionState]`,
    switched across all fighter `State` functions (`0` idle, `4..6` jump, `8`
    crouch, `10..12` super-jump, `>=200` attacks).
  - `SecondaryPose::field000a` (`unsigned short`, `+0x02`, fighter `+0x0a`) ->
    `animationFrame`: indexes `patterns[actionState].frames[animationFrame]`
    and `sequences[actionState].data[animationFrame]`, cleared by `ResetPose()`.
  - `SecondaryPose::field000c` (`unsigned short`, `+0x04`, fighter `+0x0c`) ->
    `frameTick`: incremented each tick and compared against
    `PatternFrame::duration`, cleared by `ResetPose()`.
  - `SecondarySequence::field0000` (`short`, `+0x00`) -> `cancelRank` and
    `field0002` (`short`, `+0x02`) -> `cancelThreshold`: read from `.pat`
    sequence headers in `Secondary::LoadPatterns()` and compared in fighter
    cancel checks (`sequences[actionState].cancelThreshold <=
    sequences[next].cancelRank`).
  - `SecondaryEffectSpawn::flag0018` (`char`, `+0x18`) and
    `SecondaryEffectSlot::flag0048` / `EffectSlot::flag0048` (`char`, `+0x48`)
    -> `direction`: signed horizontal facing (`-1`/`+1`), copied from spawn to
    active effect slot, scales `vx`, and controls horizontal sprite flip.
- Layout assertions added in `src/Engine.h`: `SecondaryPoseLayout`,
  `SecondarySequenceLayout`, `SecondaryEffectSlotLayout`.
- Debt impact: `89,773` -> `28,387` occurrences (`339` -> `332` distinct;
  `-68.4%`).
- Verification: 5-TU smoke compile (`Secondary`, `EffectPool`, `EffectUpdate`,
  `SceneBattle`, `Character08StateUpdate`) + `link_product.py` +
  `compare_image.py -v` -> 0 differing bytes in `.text`, `.data`, `.rsrc`.
  Full 191-TU rebuild scheduled after the header batches complete.
