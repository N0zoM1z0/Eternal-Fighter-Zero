# Whole-product link candidate (not a product match)

These scripts build the complete executable from `src/` and compare it with
`resources/EFZ.exe`. They are an unfinished candidate: no product or
runtime equivalence is claimed.

```bash
scripts/repo-python workbench/product-link/build_objects.py   # serial, one CPU, nice 10; skips fresh TUs
scripts/repo-python workbench/product-link/make_order.py      # function COMDAT order from unit addresses
scripts/repo-python workbench/product-link/link_product.py    # pinned LINK, CRT/SDK libs, EFZ.rc
scripts/repo-python workbench/product-link/placement.py       # accepted symbols at original addresses?
scripts/repo-python workbench/product-link/compare_image.py -v
```

Each `src/*.cpp` TU is compiled once with its units' profile; all TUs now
share the static CRT and one profile per TU. LINK uses `/SUBSYSTEM:WINDOWS`,
`/FIXED`, `/FILEALIGN:4096`, `/OPT:NOREF` (the original keeps unreferenced
functions such as 006D2410), `/OPT:NOICF`, a response file (the object list
exceeds the Windows command-line limit) and `/ORDER` built from every unit
symbol plus the identified compiler-generated helpers (`??_G`/`??_E`
deleting destructors, `??_H`/`??_I` vector iterators). Libraries: WinMM,
Kernel32, User32, Gdi32, the reviewed hint-8 `ddraw.lib`, dinput, dsound,
dxguid and the default LIBCMT/libcpmt.

Current result (2026-12-04): no unresolved or duplicate symbols; file size,
all four section VAs and the `.text` size equal the original; `.rsrc` is
byte-identical; the import set matches; every function sits at its original
address: all 618 authored functions and all 421 CRT-region functions.

How the CRT order is reproduced: `crt_members.py` matches each original
CRT-region function against the rebuilt library functions (tolerating only
address and rel32 fields, disambiguating identical stubs with KB-recorded
names and x87 wrappers by their error-name strings) and recovers the
original LIBCMT member order. `link_product.py` then passes one `/include:`
root per member in that order (LINK extracts members in reference order),
links LIBCMT's own `new.obj` ahead of libcpmt's throwing operator new, and
lists the objects in original address order with the global-object TUs
after the startup window TU. Run `crt_members.py` on a previous link's map,
then link again.

Data order (2026-12-04): `iterate_data.sh N` runs `data_map.py`
(original↔rebuilt data addresses from `.text` operands), `data_order.py`
(objects ranked by the original position of data only they define; COMDAT
literals/vtables shared by several objects do not rank) and a relink. The
link also uses `/DEBUG /INCREMENTAL:NO /PDBALTPATH:D:\nonotaro\works\EFZ\EFZ.pdb
/SAFESEH /INCLUDE:__load_config_used` and the SafeSEH-marked DX2004
`dinput.lib`. Imports, all function addresses and the `.rdata` prefix up to
0x00787BCC match; about 5,200 `.text` bytes (data operands only) differ.

Remaining differences: without `object-order.txt` the link keeps code
order, which is the original object order (imports identical). Under it,
`data_inversions.py` lists original `.rdata` runs whose defining object comes
earlier in the link than the previous run's object. A class's strings spread
over several of our TUs and followed by its vtable show that the original
compiled them as one TU: `merge_tu.py NEW LO HI` moves every unit function in
an original address range into one source in address order (then replay all
affected units under one profile and relabel). Secondary
(0x0040E630..0x004136CF, 54 functions from 16 files) was merged this way and
is now one contiguous run with its vtable. Data-only `*Messages`/`*Paths`
TUs belong to the code TUs around their original data.

`merge.sh NEW LO HI [--with DATA.cpp]...` runs the whole merge: `merge_tu.py`,
`finish_merge.py` (one profile and dependency set; label rows get temporary
unit-unique names, then `relabel.py` names them from the shared object),
replay of every affected unit with one relabel retry. `finalize.sh STEM`
refreshes accepted certificates and ledgers. A shared-header change needs a
replay of every consumer (one build per TU, `relabel.py`, then the replay).
After the Scene merges and the Scene3 render/core split, every game object's
`.rdata` matches up to the dxguid block at 0x007899BC. That block is one
monolithic `dxguid.obj` in both images, but the original's revision (550
GUIDs: DxDiag `IID_IDxDiagContainer`, `IID_IDxDiagProvider`,
`CLSID_DxDiagProvider` first, five more DirectMusic 8 GUIDs, no D3DX8 or
DirectMusic melody/song GUIDs) is a DirectX 9.0-era SDK library that no local
SDK copy provides (PlatformSDK: 556 GUIDs; the Nov 2008 SDK splits members).
Everything after it in `.rdata` matches at +0x60 except the `.data` cookie
pointer and the CodeView GUID, once the data-only `timeset.obj` is rooted
before `tzset.obj` and `__load_config_used` is included after the CRT roots.
Each link starts from a fresh PDB (CodeView age 1, as in the original).

Data-only LIBCMT members (`seccook`, `cmiscdat`, `nlsdata1`, `nlsdata2`,
`days`, `constpow`, `timeset`) have no code address in the recovered member
order, so `link_product.py` roots each beside the member the original data
places it next to (`DATA_BEFORE`/`DATA_AFTER`). Several members carry empty
16-aligned `.data` sections whose padding fixes the exact neighbour. With
that, every LIBCMT `.data` contribution sits at its original address and
initialized `.data` differs only in pointers: 102 into `.rdata` (+0x60, the
dxguid revision) and 11 into `.bss`. `.bss` (positions from code operands,
`data-map.json`) matches through the game objects up to `Input.obj`: the
original has 16 unreferenced bytes between `enumeratingInput` (0x007B1278)
and `enumeratedJoysticks` (0x007B128C). No original instruction touches them
and `.CRT$XCU` rules out a constructed global (TH075 keeps a 16-byte
`std::vector` there), so the variable is unknown. Every later `.bss` item,
CRT members included (`_newmode`, `nlsdata2`, `nlsdata3` rooted too), sits at
original-0x10; the communal block follows at -0x20 through `__bufin`'s
alignment. Then `.data`/`.bss`
order, the CodeView GUID and timestamps (per-build values).
