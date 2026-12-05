# EFZ Windows icon resources

`src/EFZ.rc` declares the complete EFZ resource inventory: Japanese (`0x0411`)
icon group 101 and its single icon member. The original artwork is an input,
not rebuilt code or checked-in binary data. For exact `.rsrc` verification, its
32×32, 8-bit DIB, palette, pixels and mask are recovered from the verified
`resources/EFZ.exe` and wrapped in a one-image ICO in the ignored build
directory. For standalone builds without `resources/EFZ.exe` (such as
`workbench/product-link/link_reordered.py` or `link_product.py
--placeholder-icon`), `scripts/prepare-icon.py` supplies the project-owned
`resources/placeholder.ico` in the exact same 32×32 8-bit single-image ICO
container shape. `rc.exe` produces the resource records from that ICO and the
declaration.

```bash
scripts/repo-python workbench/pe-resources/verify_icon.py
```

Pinned RC/CVTRES/LINK produce a resource-only `/NOENTRY` probe, which is never
run. The probe uses the target's 4 KiB file alignment. Comparison covers the
whole original `.rsrc` at RVA `0x003B3000`: `0x960` virtual bytes and `0x1000`
file-backed bytes including tail padding. The two leaf fields are independently
bound from the probe's generated type/name/language tree and payload positions:

| Section field | Resource identity | Bound RVA | Size |
| --- | --- | --- | --- |
| `0x80` | `RT_ICON` (3), member 1, Japanese | `0x003B30A0` | `0x8A8` |
| `0x90` | `RT_GROUP_ICON` (14), group 101, Japanese | `0x003B3948` | `0x14` |

Evaluating these fields at the target section RVA gives zero differences over
the complete raw section. No native or probe file is modified to compare it.
Wrong language, shifted leaf destinations and nonzero file padding each fail.
Logs and the comparison are in `.analysis/pe-resources/`. TH075 has three
named icon groups; TH105 uses a different group, manifest and codepage.
Neither is a substitute for the EFZ assets or template.

This verifies the resource section contribution, not a complete link or
runtime. The default icon loaded by the game's window class is a separate
system resource, not group 101.
