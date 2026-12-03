# Video::ConvertBackBuffer (complete candidate, not Exact)

The original complete 403-byte owner is `0040B440..0040B5D3`. It locks
an 8-bit DirectDraw rectangle, expands 320×240 to 640×480 in place from
bottom-right to top-left, then unlocks the same surface address. Preserve
both failure returns and all four separate byte stores, including the
bottom-right store before the bottom-left store. This is not either
sister game's Direct3D texture operation.

```sh
scripts/repo-python scripts/replay-exact-units.py --unit video-convert-back-buffer
scripts/repo-python workbench/video-convert-backbuffer/verify_progress.py --no-build
```

The first command correctly rejects the complete size mismatch. The second
checks a current object and its receipt, compares every byte in both
extents after binding the actual rectangle-helper field, and also exits
nonzero for the mismatch. It needs no rebuild. The whole comparison is in
`docs/evidence/video-convert-backbuffer-natural-progress.json`.

The selected aggregate with bottom-tested loops and one destination
pointer per pixel reduces the candidate from 495 to 412 bytes and the
raw extent-union differences from 456 to 379. The frame remains 0xBC.
The real aggregate restores the original rectangle, HRESULT and locked
base pointer homes. The non-register build still lacks the original
function-level and loop-local saves. Its actual MakeSurfaceRect REL32
field is at +37 rather than native +40; the diagnostic binds both to
`0040C590` without moving or ignoring bytes. Both COM calls retain slots
0x64 and 0x80. No function or source ledger acceptance is implied.

Intermediate controls were 446 bytes with two `for` loops, then 427 with
bottom-tested loops but a repeated integral destination offset. The
selected version retains the four byte stores without forming a pointer
outside the locked surface at the final iteration. Register allocation and
the entire 403-byte match remain open.
