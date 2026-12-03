# EFZ linked import data

Pinned VC7.1 LINK reproduces the complete unbound PE import contributions:

| Contribution | RVA interval | Bytes |
| --- | --- | ---: |
| Import address table | `00387000..003871E8` | 488 |
| Descriptors, lookup tables and DLL/API names | `0038DF18..0038E9C0` | 2,728 |

The target and probe both have seven DLLs, 114 named imports and one
`DSOUND.dll` ordinal-1 import. All 249 RVA fields are compared at the native
placement, by DLL and API identity and the probe's actual relative positions.
Both full extents match, including all null descriptors, table terminators,
name alignment, hints and the ordinal. Nothing is patched on disk or masked.

`import-order.txt` specifies two real symbol groups, not a serialized PE
image. The first 41 imports are initially visible to LINK. A lazy archive
member supplies the next 74 Kernel32 roots, after the first SDK search pass.
This reconstructs the native import layout without forcing the final lookup
or IAT order. Putting all the same names on the initial command line fails:
Kernel32's later strings occur too early and linker insertion gives a
different slot order. The two-pass control does not prove the actual game
translation-unit or CRT extraction order.

The compiler's bundled `ddraw.lib` generates hint 7 for
`DDRAW.dll!DirectDrawCreate` and fails the complete comparison at `0038E424`.
The verified 2004 archive variant contains the same x86 code import at
archive offset `0xDF0` with hint 8. Identical complete archives occur in the
archived Hourglass external library and two vendored DirectX SDK copies.
The verifier requires their SHA-256, not a library patched to set the hint.
The pinned compiler and every other SDK input are unchanged.

```sh
scripts/repo-python workbench/pe-imports/verify_imports.py --ddraw \
  ../../th08/archive/external/references-external-20260731/20260730/hourglass-win32/src/external/lib/ddraw.lib
```

This reads the reference archive without modifying the other tree. The built
probe DLL is not run. Logs and complete binding results are stored in
`.analysis/pe-imports/`. These are linker data contributions, not changes to
function Exact coverage, reconstruction of the Windows system DLLs, or a
complete EFZ link.
