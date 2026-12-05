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
`.rdata` matches. The GUID block is one monolithic `dxguid.obj` (550 GUIDs, DxDiag
first): the DirectX SDK Summer 2004 `Lib/dxguid.lib` (archive.org item
`dxsdk_sum2004`, `dxsdk_sum2004.exe` md5 `dc2645e3a811268ca2b11fcae3ef241b`,
sha256 `42a1585a...22d47`), kept read-only at
`../../external/dxsdk-2004/sum2004/` and pinned by `link_product.py`. The 9.0b
library has the same GUIDs but a VC6-era comp.id; with the Summer 2004 one and
the DX2004 `ddraw`/`dinput`/`dsound` import libraries every library row of
the Rich header matches. With it `.rdata` is identical except the
debug directory timestamp and the CodeView GUID (per-build values), once the
data-only `timeset.obj` is rooted before `tzset.obj` and `__load_config_used`
is included after the CRT roots. Each link starts from a fresh PDB (CodeView
age 1, as in the original).

Data-only LIBCMT members (`seccook`, `cmiscdat`, `nlsdata1`, `nlsdata2`,
`days`, `constpow`, `timeset`) have no code address in the recovered member
order, so `link_product.py` roots each beside the member the original data
places it next to (`DATA_BEFORE`/`DATA_AFTER`). Several members carry empty
16-aligned `.data` sections whose padding fixes the exact neighbour. With
that, every LIBCMT `.data` contribution sits at its original address and
initialized `.data` differs only in 11 pointers into `.bss`. `.bss` (positions from code operands,
`data-map.json`) also matches: `_newmode`, `nlsdata2` and `nlsdata3` are
rooted too, and the original Input object's 16 bytes between
`enumeratingInput` and `enumeratedJoysticks`, which no instruction or data
references, are the provisional `unknown_007B127C[16]` in `src/Input.cpp`
(operator decision, 2026-12-05; explicitly zero-initialized, as VC7.1 emits
uninitialized definitions ahead of initialized ones). Then `.data`/`.bss`
order, the CodeView GUID and timestamps (per-build values).
