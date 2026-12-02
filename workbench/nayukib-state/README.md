# NayukiB state-update candidate

`Character17State-natural.cpp` is the complete, unaccepted natural C++ candidate
for `Character17::Slot06` at `0x00730710`. It uses the accepted shared headers
without changes. No Exact or implemented-source entry is claimed.

The independently reviewed contribution ends at `0x0073E783`: 56,637 code
bytes, the 512-byte address table at `0x0073E44D`, and the 310-byte selector
table at `0x0073E64D`. All 128 table destinations are original instruction
starts. There are 127 explicit states, 183 default selectors, 15,357
instructions and 1,483 direct local branches. The original vtable operand
is `0x00788FD0`; the native frame is `0x27C` with receiver at `EBP-0x54`.

Reproduce the full native comparison with:

```sh
scripts/repo-python scripts/replay-exact-units.py --unit character-17-state-slot06
```

The selected replay correctly exits with a mismatch: 57,302 of 57,459 bytes
agree; 157 bytes differ. All 1,333 relocations are explicitly original-bound:
319 direct calls, 884 initialized floating operands, both dispatch operands
and all 128 address-table entries. The ordinary casts reproduce all 126
floating-to-integer calls. Every actual branch destination, direct callee,
floating value and table agrees. The remaining 153 instruction-operand
differences are the cyclic EAX/ECX/EDX allocation in state 257's tail and
state 258's prefix. The first divergent instruction is `0x0073B0FA`, first
byte `0x0073B0FB`; allocation agrees again at `0x0073B486`.

The default body has its own frame-6 counter/restart and frame-20 decrement
loop; it cannot use Mio's generic default. Preserve the positive frame
conditions and all 46 corrected original epilogue exits. Sixteen bounded,
read-only Ghidra groups recovered every native-reachable state; annotations
are analysis-only and the source uses ordinary methods, structures and casts.

Removing braces around state 257's first frame condition, combining the
frame increments with conditions in states 257/258, and spelling the first
comparison with the literal on the left were byte-neutral controls. They
were reverted and are parked until new evidence predicts different codegen.
Next work on this candidate should explain the actual register allocation
transition rather than repeat those source-style controls.
