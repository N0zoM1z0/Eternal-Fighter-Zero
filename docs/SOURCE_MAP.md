# EFZ source and ownership map

Quick routing map for maintainers: where each subsystem, scene, fighter,
isolated header view, and build/verification script lives.

## Shared headers

| Header | Role |
| --- | --- |
| `src/Engine.h` | Core declarations: `Video`, `Audio`, `SecondaryFrame`, `SecondarySequence`, `SecondaryTrail`, `SecondaryEffectSlot`, `SecondaryEffectSpawn`, `SecondaryPose`, `Secondary`, `WordFile`, `PatternSequence`, `EffectSpawn`, `EffectSlot`, `Context`, `Scene`, `Scene0`..`Scene10`, plus protocol enums (`GameMode`, `ReplayMode`, `SceneId`, `CharacterId`, `AttackFlag`, `FrameFlag`) and compile-time layout assertions. |
| `src/Input.h` | `Input` DirectInput 7 keyboard/joystick state and `KEY.ini` profile loader. |
| `src/PatternReader.h` | Binary `.pat` sprite/frame reader used by `Context` and `Secondary`. |
| `src/SceneBattle.h` | `Scene3` (battle scene) layout and method declarations. |
| `src/Backgrounds.h` | `BattleBackground` base class and stage background hierarchy. |
| `src/CharacterViews.h` | Subclass declarations for all 24 fighter classes (`Character00`..`Character24`) with allocation-size assertions. |
| `src/Character24.h` | Extra declaration helper for `Character24` (Mizuka). |

## Isolated declaration views (`workbench/`)

Four exact units require narrow historical declaration views to preserve exact
VC7.1 `/Od` codegen. Do not copy these over `src/` shared headers; keep shared
member renames synchronized only if a view declares the renamed member:

| View directory | Consumer TU(s) | Includes `src/Engine.h`? |
| --- | --- | --- |
| `workbench/nagamori-helper/` | `src/Character06Collision.cpp`, `src/Character06Effects.cpp`, `src/Character06State.cpp` | Yes (`src/Engine.h`) |
| `workbench/nanase-effects/` | `src/Character00Effects.cpp`, `src/Character00AlternateEffects.cpp` | Yes (`src/Engine.h`) |
| `workbench/nanase-state-view/` | `src/Character00State.cpp`, `src/Character00AlternateState.cpp` | Yes (`src/Engine.h`) |
| `workbench/shiori-state/` | `src/Character08StateUpdate.cpp` | No (uses `workbench/shiori-state/Engine.h` and `Input.h`) |

## Engine, platform, and shared gameplay owners

| Subsystem | Source file(s) |
| --- | --- |
| Startup & main loop | `src/Startup.cpp`, `src/StartupGlobals.cpp`, `src/StartupWindow.cpp`, `src/FrameThread.cpp`, `src/Config.cpp` |
| Video & palette/blitting | `src/Video.cpp`, `src/VideoGlobal.cpp`, `src/Palette.cpp`, `src/LegacyObjectConverter.cpp` |
| Input (`KEY.ini`, DirectInput) | `src/Input.cpp`, `src/InputGlobal.cpp` |
| Audio (DirectSound, WAV loop) | `src/Audio.cpp`, `src/AudioGlobal.cpp` |
| Global game context & effects | `src/Context.cpp`, `src/EffectPool.cpp`, `src/EffectUpdate.cpp`, `src/PatternReader.cpp`, `src/WordFile.cpp`, `src/CharacterStatistics.cpp`, `src/IntegerPower.cpp` |
| Backgrounds | `src/Backgrounds.cpp`, `src/BackgroundResources.cpp` |
| Fighter base (`Secondary`) | `src/Secondary.cpp`, `src/MizukaEffectSupport.cpp` |
| Resources | `src/EFZ.rc` (icon extracted by `workbench/pe-resources`) |

## Scenes (`Scene0`..`Scene10` in `Startup.cpp` `scenes[]`)

| `SceneId` slot | Class | Role | Source file(s) |
| ---: | --- | --- | --- |
| 0 (`SCENE_TITLE`) | `Scene0` | Title screen & main menu | `src/SceneTitle.cpp`, `src/Scene0PaletteFade.cpp` |
| 1 (`SCENE_SELECT`) | `Scene1` | Character & stage select | `src/SceneSelect.cpp` |
| 2 (`SCENE_LOADING`) | `Scene2` | Loading splash & fighter instantiation | `src/SceneLoading.cpp` |
| 3 (`SCENE_BATTLE`) | `Scene3` | Battle simulation, collisions, HUD, replay I/O | `src/SceneBattle.cpp`, `src/SceneBattleRender.cpp`, `src/SceneBattlePushboxes.cpp`, `src/SceneBodyHit.cpp`, `src/SceneCollision.cpp`, `src/SceneCollisionContact.cpp`, `src/SceneCollisionGeometry.cpp`, `src/SceneEffectCollision.cpp` |
| 5 (`SCENE_RESULTS`) | `Scene9` | Match results & score bonus screen | `src/Scene9.cpp` |
| 6 (`SCENE_CONFIG`) | `Scene6` | Config / settings & character statistics viewer | `src/Scene6.cpp` |
| 7 (`SCENE_STAFF`) | `Scene10` | Staff roll / credits | `src/Scene10Constructor.cpp`, `src/Scene10Destructor.cpp`, `src/Scene10Keyboard.cpp`, `src/Scene10Render.cpp`, `src/Scene10Step.cpp` |
| 8 (`SCENE_REPLAY`) | `Scene8` | Replay browser (`replay\dataR-C.rep`) | `src/Scene8.cpp` |

## Fighter roster (`Scene2::LoadCharacter` dispatch)

Note that `characterId = 2` instantiates `Character04` (Mai) and
`characterId = 4` instantiates `Character02` (Akane); `characterId = 22` falls
back to `Character10` (Nayuki).

| `characterId` | Class | Asset folder | Source prefix |
| ---: | --- | --- | --- |
| 0 | `Character00` | `nanase` | `src/Character00*.cpp` |
| 1 | `Character01` | `ayu` | `src/Character01*.cpp` |
| 2 | `Character04` | `mai` | `src/Character04*.cpp` |
| 3 | `Character03` | `makoto` | `src/Character03*.cpp` |
| 4 | `Character02` | `akane` | `src/Character02*.cpp` |
| 5 | `Character05` | `mayu` | `src/Character05*.cpp` |
| 6 | `Character06` | `nagamori` | `src/Character06*.cpp` |
| 7 | `Character07` | `misaki` | `src/Character07*.cpp` |
| 8 | `Character08` | `shiori` | `src/Character08*.cpp` |
| 9 | `Character09` | `sayuri` | `src/Character09*.cpp` |
| 10 | `Character10` | `nayuki` | `src/Character10*.cpp` |
| 11 | `Character11` | `mio` | `src/Character11*.cpp` |
| 12 | `Character12` | `EXnanase` | `src/Character12*.cpp` |
| 13 | `Character13` | `kaori` | `src/Character13*.cpp` |
| 14 | `Character14` | `ikumi` | `src/Character14*.cpp` |
| 15 | `Character15` | `mishio` | `src/Character15*.cpp` |
| 16 | `Character16` | `akiko` | `src/Character16*.cpp` |
| 17 | `Character17` | `nayukiB` | `src/Character17*.cpp` |
| 18 | `Character18` | `mizukaB` | `src/Character18*.cpp` |
| 19 | `Character19` | `kanna` | `src/Character19*.cpp` |
| 20 | `Character20` | `kano` | `src/Character20*.cpp` |
| 21 | `Character21` | `minagi` | `src/Character21*.cpp` |
| 22 | `Character10` | `nayuki` | (fallback slot) |
| 23 | `Character23` | `misuzu` | `src/Character23*.cpp` |
| 24 | `Character24` | `mizuka` | `src/Character24*.cpp` |

## Build, exact comparison, and PI entry points

- `scripts/verify-target.py` — verify canonical `resources/EFZ.exe` SHA-256 and PE layout.
- `scripts/verify-toolchain.py --check|--execute` — verify pinned VC7.1 Standard Edition toolchain.
- `scripts/replay-exact-units.py --share-tu --unit ...` — cold-compile and strictly compare accepted units.
- `scripts/report-semantic-debt.py` — scan provisional identifier debt across `src/` and `workbench/` views.
- `workbench/product-link/build_objects.py` + `make_order.py` + `link_product.py` + `compare_image.py -v` — build and byte-compare `build/product/EFZ-rebuilt.exe`.
- `workbench/product-link/link_reordered.py` + `check_pi.py` — build and verify the reversed-order relocatable PI executable (`build/product/EFZ-reordered.exe`).
