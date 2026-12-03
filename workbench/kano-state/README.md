# Kano complete state-update candidate (NOT Exact)

`Character20State.cpp` implements all 136 explicit states and the real default
of `Character20::Slot06` at `0x006429C0`. This complete candidate supersedes
the former partial-prefix and per-state island milestones. It has no source
or Exact ledger credit.

The reviewed owner has 69,717 bytes: 68,853 executable bytes through the RET
at `0x006536B4`, 137 address entries (548 bytes) at `0x006536B5`, and 316
selectors at `0x006538D9`. Its exclusive end is `0x00653A15`. The vtable
operand at `0x00788C90` selects this owner; the default is `0x00642A6C`.

Run the complete selected diagnostic:

```bash
scripts/repo-python workbench/kano-state/check_full_shape.py
```

It compiles the actual complete source with pinned VC7.1 `/Od /G6 /MT /Gy`,
serially, and compares all owned regions. It confirms the native 0x4A4 frame,
18,634 instruction offsets/widths/register-abstracted forms, 1,810 actual
relative jump destinations, 1,271 original-bound external relocations,
139 original-local pointers and every selector. These structural checks do
**not** accept concrete-register differences.

The remaining gap is 125 nonrelocation bytes / 123 concrete-register
instructions, confined to states 250 (17 instructions), 251 (79), and 254
(27). The first difference is `0x0064C955`, after state250 clears
`attackCollisionResult`: native EDX/EAX versus candidate EAX/ECX for the
frame7 comparison. Every other owned code byte matches after independently
binding the relocations. Full strict equality is still required.

## Failed hypotheses and next action

Earlier equality reversal, cast/assignment forms, frame-count comparison
order, member qualification and increment forms did not close the gap.
Do not repeat byte-neutral spelling controls without a new prediction.

On 2026-12-02, a fresh read-only typed Ghidra recovery of the bounded original
CFG for states249..257 confirmed the existing operations and control flow.
The reviewed `SecondaryEffectSlot::SetVelocityPolar(double,double)` binding
at `0x00434010` is required elsewhere in this owner; its three calls use the
actual `&field0008` receiver. It is not an unresolved helper signature.

A source-structure hypothesis was tested on the complete owner: putting the
state250 continuation in an `else` after the charge-cancel branch. Removing
its immediate return changes the cancel JMP at `0x0064C834` to a local join
instead of the original shared epilogue; reject it. Keeping the return and
adding the `else` preserves all original branch destinations but leaves
exactly the same 125-byte register gap. Neither variant was retained.

The first original mismatch comes just after the collision latch is cleared.
Sequencing that same real clear as the left operand of a comma expression
inside the frame-7 condition tested whether the two operations' expression
context changes the first allocation. It preserves the full owner extent,
1,410 fields and 1,810 branch destinations, but still has 125 differing
bytes in the same three cases. The independent statement was restored and
the full diagnostic rerun. TH075's Meiling continuation case changes actual
allocation requests; this Kano control does not close the corresponding gap.

Next work needs evidence for a different compiler-visible expression or
local context near the first divergence. Do not mask the concrete registers,
patch code, or count a prefix/island diagnostic as full-owner Exact.
