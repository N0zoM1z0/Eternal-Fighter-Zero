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
```

## Result (2026-12-05)

`build/product/EFZ-rebuilt.exe` has the original file size and section layout;
`.text`, `.data` and `.rsrc` are byte-identical, and `.rdata` differs only in
the debug directory timestamp and the CodeView GUID (20 bytes, per-build
values). In the headers only the PE `TimeDateStamp` and the Rich header
differ (so `e_lfanew` is 0x108, not 0x100). All 618 authored and 421
CRT-region functions sit at their original addresses; imports, IAT order,
`.data` and `.bss` match.

The Rich header is not reproduced with the pinned toolchain: the original
game objects are 152 C++ objects with comp.id 0x62 build 3077
(`Utc1310_CPP_Std`, the Visual C++ .NET 2003 Standard Edition compiler), we
build 191 objects with the Professional compiler (0x60), and the image does
not determine which 39 merges produce the original 152 objects (KB
"Original TU partition"). Every library row (LIBCMT, DX2004/Summer 2004
libraries) matches. The genuine Standard compiler files are kept in
`.analysis/kanna-join/standard-backend/` (KB "Kanna same-source genuine
Standard compiler control"); the product has not been built with them.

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

Next: repeat the comparison with the supplied game assets
(`_reference/game-assets`, copied next to `EFZ.exe` in the run directory) to
cover the title screen, menus and scenes. The README title image was
captured this way with the original EXE.
