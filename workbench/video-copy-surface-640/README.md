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

The selected VC7.1 `/Od` replay rejects the full extent: 1,005 bytes versus
763, zero relocations in both. The private complete diagnostic
`.analysis/video-loop-review/review_copy640.py` verifies both decoded extents,
all branches, the four calls at slots +0x64/+0x64/+0x80/+0x80 and RET 0x30.
It reports 944 differing positions across the full union, 253 versus 226
instructions, and frame 0x128 versus 0x104. The initial row-pointer guard
candidate produced 1,119 bytes; signed pitch offsets avoid constructing a
pointer past the last locked row. Neither C++ shape reproduces the native
three branch-local ESI/EDI save pairs or the AH/AL color-key loop. This is
consistent with hand-written original loop code, not proof of its source.
Do not add assembly or claim a prefix as Exact. The three paths and two
lock/error branches are retained in full; no source/Exact ledger row is added.
