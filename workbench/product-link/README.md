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

Current result (2026-12-04): no unresolved or duplicate symbols; file size
3,743,744 bytes and all four section VAs equal the original; `.rsrc` is
byte-identical; all 618 accepted authored functions sit at their original
addresses. Remaining differences: `.rdata` (import table is 13 entries
short, literal/string/vtable order), `.data` globals order, and therefore
absolute data operands in `.text`, plus CRT code placement. Next: reproduce
the import roots (see `workbench/pe-imports`), then `.rdata`/`.data` order.
