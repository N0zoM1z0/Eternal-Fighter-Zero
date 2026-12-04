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

Remaining differences: `.rdata` order (literal pool, strings, vtables) and
`.data` globals order, hence absolute data operands in `.text`. Next: map
every original data object to its defining TU and reproduce that order.
