# EFZ semantic index

Subsystem-oriented navigation for reading and modifying EFZ's reconstructed
source. See [SOURCE_MAP.md](SOURCE_MAP.md) for the complete file/character
table and [SEMANTIC_RECONSTRUCTION.md](SEMANTIC_RECONSTRUCTION.md) for
naming and verification rules.

## Core engine and platform loop

- **Process startup & frame pacing:** `src/Startup.cpp`, `src/StartupWindow.cpp`,
  `src/FrameThread.cpp`, `src/StartupGlobals.cpp` (owns `scenes[9]`, `context`,
  `secondaryA`, `secondaryB`, `tickEvent`, `frameEvent`).
- **DirectDraw 8/16-bit video & software blitters:** `Video` in `src/Engine.h`,
  `src/Video.cpp`, `src/Palette.cpp` (includes 19 position-independent MMX/x86
  blitter `__asm` blocks).
- **DirectInput & `KEY.ini` profiles:** `Input` in `src/Input.h`, `src/Input.cpp`,
  `src/Config.cpp` (`ReadConfigByte`/`WriteConfigByte`; byte `0x9c` selects the
  active keyboard/joystick binding profile).
- **DirectSound & looping BGM/SFX:** `Audio` in `src/Engine.h`, `src/Audio.cpp`
  (150 sample/buffer slots; loop start/end markers parsed from WAV chunks).

## Global state (`Context`) and effects

- **`Context` (`src/Engine.h`, `src/Context.cpp`):** central owner of polled
  menu inputs, shared textures (`textures[0x398]`), global SFX/BGM slots,
  game mode / config settings, stage selection, replay file & slot coordinates,
  camera bounds/shake, palette fade state, and the 640-slot global effect pool.
- **Global effect pool (`EffectSlot` / `EffectSpawn`):** `src/EffectPool.cpp`,
  `src/EffectUpdate.cpp`.

## Fighter simulation (`SecondaryPose` / `Secondary`)

- **Pose & animation base (`SecondaryPose` in `src/Engine.h`):** shared
  action/frame/tick counters, pattern table pointer, sprite surfaces, world
  position/velocity/acceleration, and facing.
- **Fighter core (`Secondary` in `src/Engine.h`, `src/Secondary.cpp`):**
  health/damage/combo scaling, guard & air-action meters, 180-frame packed
  input history ring, command recognition, 64-slot character-local effect pool
  (`SecondaryEffectSlot`), afterimage trail (`SecondaryTrail`), and virtual
  character dispatch (`Slot01`..`Slot08`, `EmitLocalEffect`, `RemoveLocalEffect`).
- **Per-character subclasses (`Character00`..`Character24`):**
  `src/CharacterViews.h` and `src/CharacterXX*.cpp` (state machine, commands,
  CPU AI, local effects, frame/lifecycle).

## Scenes and replay protocol

- **Title & Menus:** `Scene0` (`src/SceneTitle.cpp`), `Scene6` (`src/Scene6.cpp`,
  settings & statistics), `Scene8` (`src/Scene8.cpp`, 9×9 replay browser for
  `replay\dataR-C.rep`).
- **Match flow:** `Scene1` (`src/SceneSelect.cpp`, character/color/stage
  selection) -> `Scene2` (`src/SceneLoading.cpp`, fighter allocation & loading
  splash) -> `Scene3` (`src/SceneBattle.cpp`, `src/SceneBattleRender.cpp`,
  `src/SceneCollision*.cpp`, combat loop & replay record/playback) ->
  `Scene9` (`src/Scene9.cpp`, results) -> `Scene10` (`src/Scene10*.cpp`, staff
  roll).
