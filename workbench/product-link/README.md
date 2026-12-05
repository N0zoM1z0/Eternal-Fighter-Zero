# Whole-product link

These scripts build the complete executable from `src/` and compare it with
`resources/EFZ.exe`.

```bash
scripts/repo-python workbench/product-link/build_objects.py   # serial, one CPU, nice 10; skips fresh TUs
scripts/repo-python workbench/product-link/make_order.py      # function COMDAT order from unit addresses
scripts/repo-python workbench/product-link/link_product.py    # pinned LINK, CRT/SDK libs, EFZ.rc
scripts/repo-python workbench/product-link/placement.py       # accepted symbols at original addresses?
scripts/repo-python workbench/product-link/compare_image.py -v
scripts/repo-python workbench/product-link/data_map.py        # optional: original<->rebuilt data addresses
scripts/repo-python workbench/product-link/link_reordered.py  # PI check: reversed objects, /FIXED:NO, /BASE:0x500000
scripts/repo-python workbench/product-link/check_pi.py        # verify VA/RVA displacement and .reloc table
```

## Result (2026-12-05)

`build/product/EFZ-rebuilt.exe` has the original file size, `e_lfanew` (`0x100`)
and section layout; `.text`, `.data` and `.rsrc` are byte-identical, and
`.rdata` differs only in the debug directory timestamp and the CodeView GUID
(20 bytes, per-build values). In the headers only the PE `TimeDateStamp`
(`0x108..0x10b`) and the Rich header differ. All 618 authored and 421
CRT-region functions sit at their original addresses; imports, IAT order,
`.data` and `.bss` match.

The pinned toolchain now uses the genuine Visual C++ .NET 2003 Standard Edition
compiler (`cl.exe`, `c1.dll`, `c1xx.dll`, `c2.dll`, 13.10.3077, `@comp.id`
`00620C05`, in `.tools/msvc710-std-efz-verified/`). All 12 Rich header rows now
match the original in order and `(prod_id, build)` — including every LIBCMT and
DX2004/Summer 2004 library row and the game's `(0x62, 3077)` row — differing
only in the game object count (`191` vs `152`), because the image does not
determine which 39 TU merges produce the original 152 objects (KB "Original TU
partition").

## How the link is set up

Each `src/*.cpp` TU is compiled once with its units' profile (`/GS` if any
unit selects it). LINK uses `/SUBSYSTEM:WINDOWS`, `/FIXED`, `/FILEALIGN:4096`,
`/OPT:NOREF` (the original keeps unreferenced functions such as 006D2410),
`/OPT:NOICF`, `/DEBUG /INCREMENTAL:NO
/PDBALTPATH:D:\nonotaro\works\EFZ\EFZ.pdb`, `/SAFESEH`, a response file (the
object list exceeds the command-line limit) and an `/ORDER` file from every
unit symbol plus the identified compiler-generated helpers (`??_G`/`??_E`
deleting destructors, `??_H`/`??_I` vector iterators). Objects are listed in
original address order. Each link starts from a fresh PDB (CodeView age 1,
as in the original).

Libraries: WinMM, Kernel32, User32, Gdi32, the reviewed hint-8 DX2004
`ddraw.lib`, the SafeSEH-marked DX2004 `dinput.lib`, `dsound.lib`, the
DirectX SDK Summer 2004 `dxguid.lib` and LIBCMT/libcpmt. The GUID block is one
monolithic `dxguid.obj` (550 GUIDs, DxDiag first). That library comes from the
archive.org item `dxsdk_sum2004` (`dxsdk_sum2004.exe` md5
`dc2645e3a811268ca2b11fcae3ef241b`); only the extracted libraries are kept,
read-only, at `../../external/dxsdk-2004/sum2004/`, and `link_product.py` pins
`dxguid.lib` by SHA-256. The 9.0b library has the same GUIDs but a VC6-era
comp.id.

CRT order: `crt_members.py` matches each original CRT-region function against
the rebuilt library functions (tolerating only address and rel32 fields,
disambiguating identical stubs with KB-recorded names and x87 wrappers by
their error-name strings) and recovers the original LIBCMT member order.
`link_product.py` passes one `/include:` root per member in that order (LINK
extracts members in reference order), links LIBCMT's own `new.obj` ahead of
libcpmt's throwing operator new, and includes `__load_config_used` after the
CRT roots. Run `crt_members.py` on a previous link's map, then link again.

Data-only LIBCMT members (`seccook`, `cmiscdat`, `nlsdata1`, `nlsdata2`,
`nlsdata3`, `_newmode`, `days`, `constpow`, `timeset`) have no code address,
so `link_product.py` roots each beside the member the original data places it
next to (`DATA_BEFORE`/`DATA_AFTER`). Several members carry empty 16-aligned
`.data` sections whose padding fixes the exact neighbour. The original Input
object's 16 unreferenced bytes between `enumeratingInput` and
`enumeratedJoysticks` are the provisional `unknown_007B127C[16]` in
`src/Input.cpp` (operator decision, 2026-12-05; explicitly zero-initialized,
as VC7.1 emits uninitialized definitions ahead of initialized ones).

## Translation-unit merges

An original object is one contiguous `.text` run, and within a VC7.1 object
plain `.rdata` (named arrays, `$SG` strings) precedes the COMDAT literals and
vtables, so `.rdata` order exposes TU boundaries. `merge.sh NEW LO HI [--with
DATA.cpp]...` moves every unit function in an original address range into
one source: it runs `merge_tu.py`, then `finish_merge.py` (one profile and
dependency set; label rows get temporary unit-unique names), replays every
affected unit and retries once after `relabel.py` names the labels from the
shared object. `finalize.sh STEM` then refreshes the accepted certificates
and ledgers (`refresh.py`). A shared-header change needs a replay of every
consumer (one build per TU, `relabel.py`, then the replay). The current 191
TUs give byte-identical sections; further merges are only needed for the
Rich object count and are not determined by the image.

## Runtime comparison (2026-12-05)

The loaded images differ only in data that no code reads: the PE
`TimeDateStamp`, the Rich header and the debug directory timestamp/GUID.

Method: a separate probe prefix (`scripts/shared_runtime.py --prefix
.analysis/runtime-prefix`, created with `wineboot -i`; it was deleted after
the run), Xvfb at 640x480x16, the EXE copied to the same `EFZ.exe` path for
both runs, and `WINEDEBUG=+pid,+relay,+seh` with `HKCU\Software\Wine\Debug`
`RelayFromInclude=EFZ.exe` and heap/string helpers added to `RelayExclude`.
Compare only the game process's calls that return into the image
(0x4xxxxx-0x7xxxxx), per thread, with time-query return values masked; drop
the CPU-speed calibration loop at 0x405060-0x4050C0 and the frame thread's
own pacing (0x401850-0x401A00).

These runs used an empty working directory, without the game assets:

- Without a virtual desktop, the 320x240 display mode change fails after
  `DirectDrawCreate` and the game shows its `ERROR` message box. Both EXEs
  produce the same 503 main-thread call/return lines (equal arguments and
  return values), and screenshots at 5, 10 and 20 s are pixel-identical.
- With a Wine virtual desktop (`HKCU\Software\Wine\Explorer` `Desktop`, and
  `AeDebug` `Debugger` removed so a crash exits), the game also initializes
  DirectInput (HID enumeration, `key.ini`), probes the character `.dat` files
  and opens `system\effect\effect.pat`. `Context::Load` then fails on the
  missing file: `GetFileSize` returns -1 and the code writes through a null
  pointer at 0x00406F9A. Both EXEs produce the same 453 main-thread
  call/return lines (all arguments and return values equal) and raise the
  same access violation (same address and fault information). The frame
  thread's calls are equal up to the first timer-dependent wait; after that,
  only the iteration count differs.

With the supplied game assets (`_reference/game-assets`, copied next to
`EFZ.exe` in an isolated run directory under `.analysis/`, with `KEY.ini`
active profile byte `0x9c` set to `0` for P2 keyboard arrows + `Z/X/C/V` and
`1` for 2P replay recording; `ntdll.*` and `kernelbase.*` added to
`RelayExclude` to keep traces bounded; all runs headless in private Xvfb
`640x480x16 -nolisten tcp`, one CPU, nice 10; probe prefix and traces deleted
afterwards):

- **Title screen and clean exit.** Both EXEs complete `Context::Load`, render
  the title screen pixel-identically (`0` differing pixels out of 307,200),
  open the same 106 files in the same order, execute the same 115 unique API
  call sites (with 60,375 consecutive identical relay Call/Ret events up to the
  idle title loop) and matching SEH counts (6 vs 6), and exit cleanly on
  `Escape` (`exit_code = 232`).
- **Menus (Title -> Config -> Title -> Replay browser -> Title -> Exit).** All
  6 captured screens (Title, cursor on Config, Config menu, Config navigation,
  return to Title, and Replay browser) are pixel-identical (`0` differing
  pixels). Both EXEs open the same 193 files in order (including all 81
  `replay\data*.rep` slot probes), execute the same 126 unique call sites, log
  6 SEH events each, and exit cleanly via the Title `EXIT` menu
  (`exit_code = 232`).
- **Character select, stage select and battle (Practice mode).** Portrait-locked
  character select (Mizuka Nagamori vs Akane Satomura) and stage select are
  pixel-identical (`0` differing pixels). Both EXEs load and render the live
  battle scene, open 233 files (232 identical; the only difference is the
  `srand(timeGetTime())`-selected `system\nl\nl*.dat` loading illustration),
  and execute the same 131 unique API call sites.
- **Replay recording and deterministic playback.** A 7,420-byte 2P combat
  replay (`replay\data1-1.rep`, featuring Mizuka landing a 3-hit 1,118-damage
  combo on Akane) was recorded and played back in both EXEs. In full-speed
  playback, both EXEs show pixel-identical populated Replay Browser (`DATA 1`),
  submenu and post-playback return screens (`0` differing pixels), play the
  entire replay through live combat to exhaustion, and exit cleanly
  (`exit_code = 232`, 55.53 s vs 55.52 s). In relay-traced playback, both EXEs
  open 388 files (386 identical; differing only in the 2 opens of the random
  `system\nl\nl*.dat` splash), execute the same 137 unique API call sites, and
  exit cleanly (`exit_code = 232`, 42.05 s vs 41.96 s).

## Target-free standalone build & play (2026-12-05)

`link_reordered.py` (default) and `link_product.py --placeholder-icon` (or when
`resources/EFZ.exe` is absent) build the PE resource section directly from the
project-owned `resources/placeholder.ico` via `scripts/prepare-icon.py`, and
both link scripts accept `EFZ_DDRAW_LIB` / `EFZ_DXGUID_LIB` overrides for
isolated checkouts. Verified by exporting a clean `git archive` without
`resources/EFZ.exe`, cold-compiling all 191 TUs and linking
`EFZ-reordered.exe`, and running it headlessly in a separate directory
containing only game assets (title, character select, `NOW LOADING`, 60 FPS
live Practice combat with a 3-hit / 509-damage combo, and clean `EXIT` with
`exit_code = 232`).
