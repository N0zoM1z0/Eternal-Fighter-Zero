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

### Batch 2: `Context` settings/mode/stage/replay and `Secondary::roundsWon` — 2026-12-05

- Scope: `src/Engine.h`, `workbench/shiori-state/Engine.h`, and 19 consuming
  `src/*.cpp` files (391 replacements).
- Observed & corroborated (including `Scene6` config UI labels and `KEY.ini`
  config byte offsets `0x21..0x26`):
  - `Context::setting136c` (`int`, `+0x136c`, config `0x22`) -> `frameRateSetting` (`0` = 30 FPS, `1` = 60 FPS).
  - `Context::setting1370` (`char`, `+0x1370`, config `0x24`) -> `damageScaleSetting` (`1` = 50%, `2` = 100%, `3` = 200%).
  - `Context::setting1366` (`char`, `+0x1366`, config `0x23`) -> `effectQualitySetting` (`0` = simple, `1` = normal).
  - `Context::setting1365` (`char`, `+0x1365`, config `0x21`) -> `cpuDifficultySetting` (`1..4`).
  - `Context::setting134f` (`char`, `+0x134f`, config `0x26`) -> `matchRoundsSetting` (`1..3`).
  - `Context::selection134e` (`unsigned char`, `+0x134e`) -> `roundsToWin`.
  - `Context::winner134c` (`char`, `+0x134c`) -> `matchWinner`.
  - `Context::mode1364` (`char`, `+0x1364`) -> `gameMode` (`enum GameMode`: `0` Arcade, `1` Practice, `2` Arcade-alt, `3` VS CPU, `4` VS Human, `5` Replay, `6` Demo).
  - `Context::flag0f32` (`char`, `+0x0f32`) -> `stageId`.
  - `Context::field14281` / `field14282` / `flag14283` (`+0x14281..+0x14283`) -> `replaySlotColumn`, `replaySlotRow`, `replayMode` (`enum ReplayMode`: `0` Off, `1` Playback, `2` Record).
  - `Secondary::field00ac` (`char`, `+0x00ac`) -> `roundsWon` (incremented on round win in `SceneBattle`, compared against `roundsToWin`, rendered as round diamonds in `SceneBattleRender`).
- Layout assertions added: `ContextSettingsLayout` (all 12 `offsetof(Context, ...)`).
- Verification: 9-TU smoke compile (`Context`, `SceneTitle`, `Scene6`, `Scene8`,
  `Scene9`, `SceneBattle`, `SceneBattleRender`, `SceneSelect`, `Secondary`) +
  `link_product.py` + `compare_image.py -v` -> 0 differing bytes in `.text`,
  `.data`, `.rsrc`.

### Batch 3: `Secondary` fighter core state & full-cohort verification — 2026-12-05

- Scope: `src/Engine.h`, `workbench/shiori-state/Engine.h`, and 78 consuming
  `src/*.cpp` files (12,001 replacements).
- Observed & corroborated:
  - `Secondary::field3110` (`int`, `+0x3110`, 3,995 occ) -> `cpuDecisionRoll`:
    set from `RandomRange(0, 100)` across all 24 `CharacterXXCpu.cpp` files
    and tested against probability bands to select CPU actions.
  - `Secondary::field3114` (`int`, `+0x3114`, 1,997 occ) -> `cpuBehaviorState`:
    CPU stance/aggression state (`0` neutral, `2` guarding, `3` rush) across
    all 24 `CharacterXXCpu.cpp` files.
  - `Secondary::field0118` (`double`, `+0x0118`, 3,296 occ) -> `icGauge` and
    `Secondary::field0120` (`char`, `+0x0120`, 1,542 occ) -> `icActive`:
    `0.0..1000.0` IC charge gauge updated in `Secondary::UpdateTimers`,
    rendered by `SceneBattleRender`, scaled into `DamageFactor()`, set by
    Practice `F4`, and spent in fighter states.
  - `Secondary::field00a8` (`float`, `+0x00a8`, 764 occ) -> `cpuDifficultyLevel`:
    initialized in `SceneLoading` from `cpuDifficultySetting` (or Arcade stage
    counter `/ 1.5f`), consumed by `Secondary::GuardInput` and all 24 CPU
    decision routines.
  - `Secondary::field015c` (`int`, `+0x015c`, 408 occ) -> `movementRestrictionLevel`:
    set to `1`/`2`/`3` on the opponent by Akiko (`Character16State.cpp`) and
    cleared by `Character16Lifecycle.cpp`; gates dashes (`< 1`), specials
    (`< 2`), and jumps/air-actions (`< 3`) across fighters.
- Layout assertions added: `SecondaryCoreLayout` (`sizeof(Secondary) == 0x3138`
  and `offsetof` for all 7 core fields).
- Debt impact: `89,773` -> `15,995` occurrences (`339` -> `315` distinct;
  `-82.2%` cumulative across Batches 1–3).
- Verification: full 191-TU rebuild (`build_objects.py`) + `make_order.py` +
  `link_product.py` + `placement.py` + `compare_image.py -v` +
  `link_reordered.py` + `check_pi.py` + `scripts/ci.py`.

### Batch 4: `SecondaryEffectSlot`, `SecondaryEffectSpawn`, and `SecondaryPose` — 2026-12-05

- Scope: `src/Engine.h`, `workbench/shiori-state/Engine.h`, and 53 `src/*.cpp`
  files (3,604 changed lines).
- Observed & corroborated:
  - `SecondaryEffectSlot::field0058` / `SecondaryEffectSpawn::field0028` (`int`)
    -> `castShadow`, and `SecondaryPose::field0060` (`int`) -> `castShadow`:
    gates `DrawShadowSurface` for fighters and local effects in
    `SceneBattleRender.cpp:444,470`.
  - `SecondaryEffectSlot::field0070` / `field0078` (`double`) ->
    `unusedVelocityX` / `unusedVelocityY` (zero-initialized; `field0070` is
    multiplied by `0.0` in `Secondary.cpp:355`).
  - `SecondaryEffectSlot::field0080` (`int`, 1,459 occ) -> `collisionState`
    (`0` active, `1` hit-triggered, `2` hit/guard/clash consumed).
  - `SecondaryEffectSlot::field0084` (`short`, 654 occ) -> `remainingHitCount`
    (decremented per hit/guard/clash in `SceneEffectCollision.cpp`).
  - `SecondaryEffectSlot::field0086` (`short`) -> `hitstopFrames` (set from
    `attackerHitstopFrames`, decremented in `Secondary::UpdateTimers`).
  - `SecondaryEffectSlot::field0088` / `SecondaryEffectSpawn::field0030` (`int`,
    391 occ) -> `ignoreOwnerHitstun` (allows effects to tick while owner
    `hitstunFrames > 0`).
  - `SecondaryEffectSlot::field008c` (`int`) -> `visibleDuringFreeze` (set to
    `30000`/`3` on super-flash/cut-in effects, tested against
    `contextOwner->state1420e` in `Secondary.cpp` and `SceneBattleRender.cpp`).
  - `SecondaryPose::field0058` (`char`) -> `blendMode` (`0` normal, `1..2`
    `DrawBlendedSurface`, `3` `DrawCharacterSpecial` in `Secondary.cpp`).
  - Synced `workbench/shiori-state/Engine.h` `SecondaryPose::field0020..field0048`
    to `positionX`, `positionY`, `velocityX`, `velocityY`,
    `horizontalDeceleration`, `gravity` (matching `src/Engine.h`) and updated
    `src/Character08StateUpdate.cpp`.
- Layout assertions expanded: `SecondaryEffectSlotLayout`, `SecondaryPoseLayout`.
- Debt impact: `15,995` -> `12,018` occurrences (`315` -> `300` distinct;
  `-86.6%` cumulative).
- Verification: 6-TU smoke compile (`Secondary`, `SceneEffectCollision`,
  `SceneBattleRender`, `Character08StateUpdate`, `Character06Effects`,
  `Character01Effects`) + `link_product.py` + `compare_image.py -v` -> 0
  differing bytes in `.text`, `.data`, `.rsrc`.

### Batch 5: Remaining `Secondary` combat, scoring, tint, practice, and grab-anchor fields — 2026-12-05

- Scope: `src/Engine.h`, `workbench/shiori-state/Engine.h`, and 71 `src/*.cpp`
  files (774 replacements). Closes every provisional `fieldXXXX`/`flagXXXX`/
  `tintXXXX` member on `Secondary` in `src/Engine.h`.
- Observed & corroborated:
  - `grabAnchorOffsetX[5]` / `grabAnchorOffsetY[5]` (`+0x2ad0`, `+0x2af8`):
    per-character throw/grab target attachment offsets (`Character05State.cpp`).
  - `superArmorFrames` (`+0x0138`), `guardDisabledFrames` (`+0x013a`),
    `invisibleFrames` (`+0x013e`): frame timers decremented in `UpdateTimers`,
    checked in hit/guard/render paths.
  - `defenseScale` (`+0x0180`): multiplied in `Secondary::HealthFactor()`.
  - `statusEffectLevel` (`+0x0160`): Akiko curse/debuff level (`0..4`).
  - `unconsumedState00DC`/`unconsumedState00DE` (`+0x00dc`/`+0x00de`),
    `unconsumedHitFlag0144` (`+0x0144`), `lastHitWasEffect` (`+0x0154`):
    write-only state/hit flags named strictly to their observed writes.
  - `tintColor`/`tintFrames` (`+0x30b8`/`+0x30bc`),
    `screenFlashColor`/`screenFlashFrames` (`+0x30c0`/`+0x30c4`): character tint
    and full-screen flash color/duration (`SetTint`, `SetCharacterTint`,
    `SceneBattleRender`).
  - `scoreLow`/`scoreHigh` (`+0x30c8`/`+0x30cc`), `scoreMultiplier` (`+0x30d0`),
    `maxComboHits`/`maxComboDamage` (`+0x30d4`/`+0x30d8`),
    `accumulatedWinHealth` (`+0x30dc`), `scoreDecayStep`/`scoreDecayTimer`
    (`+0x30e0`/`+0x30e4`): match scoring and `Scene9` bonus screen fields.
  - `resourcesLoaded` (`+0x30e8`), `practiceIcTarget`/`practiceHealthTarget`
    (`+0x30ec`/`+0x30ee`), `hudAnimationTick` (`+0x30f0`).
- Layout assertions expanded: `SecondaryCoreLayout` now asserts 20 member
  offsets plus `sizeof(Secondary) == 0x3138`.
- Debt impact: `12,018` -> `11,244` occurrences (`300` -> `273` distinct;
  `-87.5%` cumulative).
- Verification: 8-TU smoke compile + `link_product.py` + `compare_image.py -v`
  -> 0 differing bytes in `.text`, `.data`, `.rsrc`.

### Batch 6: Close all remaining `Video`, `Context`, `Scene0`, `Scene1`, and `Scene3` fields — 2026-12-05

- Scope: `src/Engine.h`, `src/SceneBattle.h`, `workbench/shiori-state/Engine.h`,
  and 22 `src/*.cpp` files (915 replacements). Eliminates every non-padding
  provisional member from `src/Engine.h` and `src/SceneBattle.h`.
- Observed & corroborated:
  - `Video::doubleResolution` (`+0x0004`, `0` = 320×240, `1` = 640×480).
  - `Scene::exitRequested` (`+0x002d`); `Scene0::{unusedFlag0442, unusedField0448}`.
  - `Context`: `screenFlashOwner`, `replayHasPracticeHeader`, `unusedFlag1345`,
    `practiceDummyStance`, `practiceDummyGuard`, `roundIntroPhase`,
    `roundIntroTimer`, `roundOverState`, `arcadeStageNumber`,
    `defeatedCharactersMask`, `visitedStagesMask`, `arcadeContinueState`,
    `effectWrite`, `effectRead`, `hudHideFrames`, `superFreezeFrames`,
    `cameraShakeMagnitude`, `cameraShakeHoldFrames`, `cameraShakeOffsetX`,
    `cameraShakeOffsetY`, `cameraShakePhaseX`, `cameraShakePhaseY`,
    `cameraOverrideX`, `cameraOverrideY`, `cameraOverrideXFrames`,
    `cameraOverrideYFrames`, `blackoutFrames`, `playbackSpeedPending`,
    `requestedPlaybackSpeed`.
  - `Scene1` (`src/SceneSelect.cpp`): all 19 select-screen scroll, slide,
    cursor, character/palette selection, and random-roulette fields.
  - `Scene3` (`src/SceneBattle.h`): all 19 FPS counter, camera tracking,
    practice refill, playback speed, round-exit fade, pause, and screenshot
    capture fields.
- Layout assertions added/expanded: `ContextSettingsLayout` (22 offsets),
  `Scene3Layout` (`sizeof(Scene3) == 0x598`).
- Verification: 13-TU smoke compile + `link_product.py` + `compare_image.py -v`
  -> 0 differing bytes in `.text`, `.data`, `.rsrc`.

### Batch 7a: Sync `workbench/shiori-state/Engine.h` and `Character08StateUpdate` — 2026-12-05

- Scope: `workbench/shiori-state/Engine.h` and `src/Character08StateUpdate.cpp`
  (616 replacements).
- Synchronized `SecondaryFrame` and `Secondary` member names in the isolated
  Shiori header view to match `src/Engine.h` while preserving exact field types
  and signedness.
- Debt impact: `10,325` -> `9,654` occurrences (`175` distinct).
- Verification: `Character08StateUpdate` compile + `link_product.py` +
  `compare_image.py -v` -> 0 differing bytes in `.text`, `.data`, `.rsrc`.

### Batch 7b: All 24 fighter subclasses (`Character00`..`Character24`) — 2026-12-05

- Scope: `src/CharacterViews.h`, `src/Character24.h`,
  `workbench/nagamori-helper/CharacterViews.h`,
  `workbench/shiori-state/CharacterViews.h`, `workbench/shiori-state/Engine.h`,
  and 108 `src/Character*.cpp` files (9,375 replacements across 112 files).
- Universal fighter fields corroborated across all 24 classes:
  - `poseStateA`, `poseStateB`, `poseStateC` (plus `poseStateD` on
    `Character14`, preserving `double` types on `Character11`): cleared in
    every fighter's `ResetPose()`.
  - `freezeEffectActive`: guards emission of ice-block effect `0x1f0` across
    frozen hitstun states `83..86` and clears when `0x1f0` shatters into
    `0x1f1`/`0x1f2`.
  - `localEffectA[64]`, `localEffectB[64]`, `localEffectC[64]` (plus
    `Character06::localEffectHitFlag[64]`): parallel per-slot local effect
    state cleared in `RemoveLocalEffect()`.
- Per-character mechanic fields named from verified producers/consumers across
  all 24 fighters (e.g. `Character00::alternateModeTimer`/`summonActive`,
  `Character04::assistState`/`assistTimer`, `Character10::powerLevel`,
  `Character11::alternateStance`, `Character12::awakenedMode`,
  `Character14::transformCharge`/`transformStacks`/`transformTimer`,
  `Character15::stanceMode`/`modeGauge`, `Character16::restrictionTimer`/
  `clockDigitOnes`/`clockDigitTens`/`clockDigitHundreds`/`clockFinishTimer`,
  `Character17::orbitAngle`/`orbitLevel`/`orbitGauge`/`orbitScale`,
  `Character18`/`Character24::flightActive`/`summonState`,
  `Character20::specialGauge`/`idleMeterTimer`/`pendingDropCount`,
  `Character23::poisonTimer`/`poisonLevel`/`poisonDamageTick`/`chargeStock`),
  with write-only slots marked honestly as `unconsumed...`.
- Layout assertions added: `CharacterViewsLayout` (all 21 remaining classes in
  `src/CharacterViews.h`) and `Character24ExtentMustMatchNativeAllocation`
  (`sizeof(Character24) == 0x3460`).
- Debt impact: `9,654` -> `260` total occurrences (`104` distinct).
- Verification: 13-TU smoke compile across all character families and all 4
  `workbench/` views + `link_product.py` + `compare_image.py -v` -> 0 differing
  bytes in `.text`, `.data`, `.rsrc`.

### Batch 7c: Protocol enums, `Scene0`/`Scene6` fields, and `unknown_00df` cleanup — 2026-12-05

- Scope: `src/Engine.h`, `workbench/shiori-state/Engine.h`,
  `src/SceneTitle.cpp`, `src/Scene0PaletteFade.cpp`, `src/Scene6.cpp`, 8
  `src/Character*.cpp` files, and `scripts/report-semantic-debt.py`.
- Changes:
  - Added evidence-backed protocol enums in `src/Engine.h`: `SceneId`,
    `CharacterId`, `AttackFlag`, `FrameFlag`.
  - Split `Secondary::unknown_00df[0x15]` to expose `double unconsumedState00E8`
    (`+0x00e8`) and `short unconsumedState00F2` (`+0x00f2`), asserting both in
    `SecondaryCoreLayout` and eliminating all 21 `reinterpret_cast` accesses
    into `unknown_00df` across 8 fighter TUs.
  - Renamed `Scene0::unusedField0448` -> `paletteFading` (updating both
    `SceneTitle.cpp` and `Scene0PaletteFade.cpp`).
  - Renamed `Scene6::unknown_0448` -> `menuSelection` and
    `Scene6::unknown_044a` -> `directionHeld` (`[0]` unused flag, `[1..2]`
    per-player hold).
  - Updated `scripts/report-semantic-debt.py` to distinguish actionable
    code/field debt from genuine unreferenced `unknown_XXXX` padding storage.
- Final debt measurement: `89,773` -> `205` total occurrences (`-99.77%`), with
  **`0` actionable code/field provisional identifiers** remaining across all
  204 files (all 205 remaining tokens are unreferenced opaque `unknown_XXXX`
  padding/storage declarations).
- Verification: 11-TU smoke compile -> 0 differing bytes, followed by full
  191-TU exact rebuild, `compare_image.py -v`, `link_reordered.py` +
  `check_pi.py`, full 618-unit proof replay/refresh, and `scripts/ci.py`.

### Batch 8: Externalize diagnostic strings (`config/i18n.csv`) & standalone placeholder icon — 2026-12-05

- Scope: `config/i18n.csv`, `scripts/generate-i18n.py`, `src/I18n.h`,
  `src/Audio.cpp`, `src/Video.cpp`, `src/Input.cpp`, `src/WordFile.cpp`,
  `resources/placeholder.ico`, `scripts/prepare-icon.py`, `src/EFZ.rc`,
  `workbench/product-link/link_reordered.py`,
  `workbench/product-link/link_product.py`, `scripts/ci.py`, and
  `scripts/tests/test_assets.py`.
- Changes:
  - Moved all 43 hex-escaped CP932 diagnostic string literals from `Audio.cpp`,
    `Video.cpp`, `Input.cpp`, and `WordFile.cpp` into `config/i18n.csv`
    (`identifier,jp,en`) and generated `src/I18n.h` (`EFZ_STR_*` macros, CP932
    by default for exact codegen, optional `-DEFZ_LANG_EN` English strings),
    enforced by `scripts/ci.py` (`i18n` check). Zero raw `\x..` Shift-JIS
    literals remain in `src/*.cpp`.
  - Added original project-owned `resources/placeholder.ico` (32×32, 8-bit
    indexed ICO, 2,238 bytes) and `scripts/prepare-icon.py` so
    `link_reordered.py` (default) and `link_product.py --placeholder-icon` (or
    when `resources/EFZ.exe` is absent) build a complete Windows executable with
    zero dependency on `resources/EFZ.exe`.
- Verification: 4 affected TUs recompiled -> 0 differing bytes in `.text`,
  `.data`, `.rsrc` (`EFZ-rebuilt.exe`); standalone `link_reordered.py` +
  `check_pi.py` pass without reading `resources/EFZ.exe`; affected exact units
  replayed and refreshed (`validate-tracking.py --check-proofs` OK);
  `scripts/ci.py` + `scripts/ci.py --only oracle` (including `test_assets.py`)
  pass.
