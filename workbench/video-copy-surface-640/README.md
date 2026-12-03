# Video::CopySurface640 (complete candidate, not Exact)

The full ordinary C++ candidate covers the 763-byte owner at 00409DB0..0040A0AB.
The two explicit DirectDraw surface pointers, two by-value rectangles, byte
key, and flip integer occupy the 0x30 bytes popped by RET. The saved `this` is
unused. The isolated Video declaration keeps the existing data layout and does
not change the shared header or the already accepted remapped-line view.

Preserve the 640x480 destination clip and original-source-right reflection,
including the pre/post-clip empty checks. Lock source with flags 0x11 and then
destination with 1. A destination lock failure does not unlock source. Success
unlocks destination then source in both implementations. The opaque loop does
not reverse X; only the keyed mirrored loop reverses pixel reads. Pitch comes
from the actual two descriptors, unlike TH075's width-indexed Direct3D8 opaque
alpha postpass or TH105's Direct3D9 composite texture upload.

```bash
scripts/repo-python scripts/replay-exact-units.py --unit video-copy-surface-640
```

The selected VC7.1 `/Od` replay rejects the full extent: 870 bytes versus
763, zero relocations in both. The private complete diagnostic
`.analysis/video-loop-review/review_copy640.py` verifies both decoded extents,
all branches, the four calls at slots +0x64/+0x64/+0x80/+0x80 and RET 0x30.

Sharing real clip and row work across all three paths restores the 0x104
frame and reduces the prior 1,005-byte pitch-offset build to 870 bytes. The
complete raw comparison improves from 944 to 801 differences; the new build
has 246 instructions versus 226 original. Both row pointers advance only
when another row remains. The selected source keeps separate keyed mirrored,
keyed straight and opaque loops, all four COM dispatches and both lock-error
paths. It does not reproduce all descriptor homes, the three branch-local
ESI/EDI saves or the AH/AL color-key loop. Putting the two descriptors
inside the row aggregate changed homes in the wrong direction: 970 bytes,
916 differences and frame 0xFC. That control was reverted and a selected
replay restored the 870-byte result. No prefix or source/Exact ledger
credit is claimed.
