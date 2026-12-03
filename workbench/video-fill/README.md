# Video::FillRectangle (complete candidate, not Exact)

The ordinary C++ candidate covers the full 308-byte original owner at
`0040B300..0040B434`. It clips the by-value rectangle to 320×240, rejects
empty rectangles before and after clipping, and preserves both lock error
returns. It uses both actual DirectDraw slots: Lock +0x64 with flag 1 and
Unlock +0x80 with the original locked address. The native dispatch pops
0x14 bytes. No external or owned local-table relocations are involved.

Reproduce the complete comparison without rebuilding unrelated video units:

```sh
scripts/repo-python scripts/replay-exact-units.py --unit video-fill-rectangle
```

The selected pinned `/Od` recipe rejects the different complete extent:
329 candidate bytes against 308 native bytes, both with frame 0x84. The
clip and Lock instructions use the native homes, but the target saves EDI
again at `0040B3E4` around a register-only pixel loop. The C++ loop uses
stack-based counters and does not emit either EDI save. The 286 raw
union differences are diagnostic, not prefix or Exact credit.

A `PixelSpan` aggregate based on the neighboring exact `FrameRectangle`
precomputed width/height and advanced integer pitch offsets. Its extra
live loop state grew the frame to 0x8C and the full body to 379 bytes,
with 341 raw differences. It preserved both COM slots, all internal branch
bounds and the return ABI. The control was reverted and the 329-byte
baseline was reproduced. A four-field work record with a guarded row-pointer
advance kept the 0x84 frame and removed per-pixel pitch multiplication. It
produced 327 bytes but increased the full-union differences to 288. Moving
width initialization ahead of the first height store and counting pixels down
before each write produced 343 bytes and 302 differences. Both were rejected;
a selected replay restored the 329-byte, 286-difference baseline. The TH075
Direct3D rectangle and the TH105 line primitive do not establish EFZ's
DirectDraw loop source or saved registers.
