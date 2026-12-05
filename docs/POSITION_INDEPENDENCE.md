# Position independence in EFZ

EFZ reaches position independence (PI) when code and data can move within the
executable at link time — and when the PE image itself can relocate to a
different load base — while every reference still reaches its intended
function, object, vtable, string, or table. Following ReC98 and TH08's PI
criteria, this checks symbolic relocation and internal layout independence
separately from structure-size independence and cross-platform/64-bit
portability.

## Acceptance criteria

1. **References follow their symbols.** Every global read/write, function
   call, vtable pointer, jump table, string, and floating literal is bound via
   symbolic COFF relocations rather than hardcoded virtual addresses.
2. **Shared storage keeps its identity.** Every game-owned global in `.data`
   and `.bss` has one canonical owner, with no fixed-address aliasing or
   split definitions across translation units or isolated header views.
3. **Bulk memory operations respect object boundaries.** Every `memset` or
   `memcpy` operates strictly within an explicitly owned local or member
   buffer and never spans adjacent globals.
4. **Changed link layout and base relocation pass runtime verification.**
   Linking the exact same 191 Standard Edition COFF objects in reversed order,
   without `/ORDER` or manual CRT ordering, with `/FIXED:NO` and a shifted
   image base (`/BASE:0x00500000`), moves code, `.rdata`, `.data`, and `.bss`
   and still matches retail `resources/EFZ.exe` under headless runtime and
   replay checks.

## Static and COFF audit (2026-12-05)

Auditing `src/`, the four isolated declaration views in `workbench/`
(`nagamori-helper`, `nanase-effects`, `nanase-state-view`, `shiori-state`),
and all 191 compiled COFF objects in `build/product/obj/`:

- **Hardcoded virtual addresses (`0x400000..0x7FFFFF`) in code:** `0`.
- **Integer-to-pointer literal casts:** `0`.
- **Unexpected absolute COFF symbols (`section == -1` other than `@comp.id`
  and `@feat.00`):** `0` across all 191 objects.
- **COFF relocation inventory:** all `62,731` relocations across the 191
  objects are standard symbolic `IMAGE_REL_I386_DIR32` (`0x06`: `42,889`) and
  `IMAGE_REL_I386_REL32` (`0x14`: `19,842`).
- **Inline assembly:** all 19 `__asm` blocks in `src/Video.cpp` use only
  register and local-stack operands, with zero absolute-address or fixed-offset
  references.
- **Bulk memory operations:** all 7 `std::memset`/`std::memcpy` calls in `src/`
  (`src/Audio.cpp`, `src/EffectPool.cpp`, `src/SceneSelect.cpp`,
  `src/Startup.cpp`) operate strictly on local structs, `this`, or owned
  member arrays (`stageUnavailable`, `samples[id]`).
- **Global mutable state:** all 20 game-owned `.data`/`.bss` symbols
  (`tickTimeout`, the 12 `StartupGlobals` variables, `video`, `input`, `audio`,
  `enumeratingInput`, `unknown_007B127C`, `enumeratedJoysticks`, and
  `battleKeyHeld`) have single canonical owners. `Video`, `Input`, and `Audio`
  constructors initialize only their own member fields with no cross-global
  init-order dependency.

## Windows i386 reordered and relocatable link experiment

`workbench/product-link/link_reordered.py` links the same 191 compiled VC7.1
Standard Edition `.obj` files (`build/product/obj/*.obj`), `EFZ.res`, and
pinned CRT/SDK libraries into `build/product/EFZ-reordered.exe` and
`build/product/EFZ-reordered.map` with:

- strictly **reversed** game object order,
- no `/ORDER` file and no manual LIBCMT `/include:` ordering,
- `/FIXED:NO` and `/BASE:0x00500000` (shifting the load base by `+0x100000`
  and emitting a full `.reloc` section).

The link succeeds with `0` unresolved and `0` duplicate symbols.
`workbench/product-link/check_pi.py` verifies the resulting PE and maps:

- `ImageBase`: `0x00400000` -> `0x00500000`, `IMAGE_FILE_RELOCS_STRIPPED = False`.
- `.reloc` section: `894` base-relocation blocks, `45,031`
  `IMAGE_REL_BASED_HIGHLOW` entries (`98,128` bytes).
- **Authored functions:** `621 / 621` moved in both VA and RVA.
- **Game-owned `.data`/`.bss` globals:** `20 / 20` moved in VA; `19 / 20`
  moved in RVA (`tickTimeout` is the sole authored initialized `.data` symbol,
  so its section offset stays at `0x0038F040` while its VA shifts from
  `0x0078F040` to `0x0088F040`).

### Representative symbol displacement

| Symbol | Regular link VA | Reordered link VA | RVA delta |
| --- | --- | --- | --- |
| `_WinMain@16` | `0x00401000` | `0x00876310` | `+0x375310` |
| `Scene0::Step` | `0x00775FB0` | `0x00501430` | `-0x374B80` |
| `Scene1::Step` | `0x007539F0` | `0x0051E530` | `-0x3354C0` |
| `Scene3::Step` | `0x00763C20` | `0x005120D0` | `-0x351B50` |
| `Scene8::Step` | `0x0076F060` | `0x005075C0` | `-0x367AA0` |
| `Input::ReadState` | `0x0040CD00` | `0x0086A990` | `+0x35DC90` |
| `Scene3` vtable (`??_7Scene3@@6B@`) | `0x007895DC` | `0x00887670` | `-0x1F6C` |
| `Character19` vtable (`??_7Character19@@6B@`) | `0x00788CE0` | `0x008885D8` | `-0x708` |
| `tickTimeout` | `0x0078F040` | `0x0088F040` | `+0x0` |
| `context` | `0x0079010C` | `0x008B1254` | `+0x21148` |
| `video` | `0x00790150` | `0x00890A30` | `+0x8E0` |
| `input` | `0x007B0968` | `0x00890838` | `-0x20130` |
| `audio` | `0x007B0B60` | `0x00890120` | `-0x20A40` |
| `battleKeyHeld` | `0x007B1290` | `0x00890100` | `-0x21190` |

## Headless runtime and replay verification

`build/product/EFZ-reordered.exe` was compared against retail
`resources/EFZ.exe` with the supplied `_reference/game-assets` under an
isolated headless Wine/Xvfb (`640x480x16 -nolisten tcp`, one CPU, nice 10;
probe prefix and traces deleted afterwards):

- **Title and menus (`Title -> Config -> Title -> Replay browser -> Title ->
  Exit`):** all 6 captured screens are pixel-identical (`0` differing pixels).
  Both EXEs open the exact same 193 files in order, call the exact same 61
  unique Win32/DirectX APIs, and exit cleanly via the Title `EXIT` menu
  (`exit_code = 232`, `29.17 s` vs `29.32 s`).
- **Cross-executable replay recording and playback:** a 2,124-byte 2P combat
  replay (`replay\data1-1.rep`, Mizuka Nagamori vs Akane Satomura) was recorded
  using `EFZ-reordered.exe` and played back in both `resources/EFZ.exe` and
  `EFZ-reordered.exe`:
  - Full-speed playback: all 4 captured screens (populated Replay Browser
    `DATA 1`, submenu, playback completion, and return to Replay Browser) are
    pixel-identical (`0` differing pixels); both EXEs play the replay to
    exhaustion and exit cleanly (`exit_code = 232`, `56.88 s` vs `55.41 s`).
  - Relay-traced playback: both EXEs open 388 files (386 identical in order;
    the only 2 differences are the two opens of the `srand(timeGetTime())`
    loading illustration `system\nl\nl066.dat` vs `system\nl\nl031.dat`),
    call the exact same 61 unique APIs, and exit cleanly (`exit_code = 232`,
    `41.97 s` vs `42.07 s`).

## Reproducing the Windows i386 PI check

```bash
scripts/repo-python workbench/product-link/link_reordered.py
scripts/repo-python workbench/product-link/check_pi.py
```

## Scope

This establishes **Windows i386 position independence** for the VC7.1 Standard
Edition whole-product build across all 191 game translation units, all 621
authored functions, all 20 game-owned globals, and the exercised title, menu,
battle, and replay paths. Modern-compiler builds, non-Windows platform layers,
and 64-bit portability remain separate subsequent phases.
