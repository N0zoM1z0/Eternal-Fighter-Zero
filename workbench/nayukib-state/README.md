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

## Read-only allocator result trace

The complete ordinary selected replay still has 157 differences. The local
four-breakpoint C2 observer reproduces exactly the ordinary 57,459-byte code
and all 1,333 relocations. It records 6,627 requests, 6,563 cursor writes,
15,819 emission events and 7,208 post-lookup hits. Pairing each request with its
next post-lookup event accounts for all requests; the other 581 hits are cached
paths, not additional allocation returns.

The first divergent receiver at owner offset A9EA / 0073B0FA is request 5194
(zero-based): kind1 returns the EAX descriptor 108A9804 and advances cursor
108A9738 to 108A973C. Original code uses EDX. Request 5193 emits the matching
receiver before the attackCollisionResult clear at offset A9DD, returns EDX
and advances to EAX; no intervening request appears before 5194.

Pointer-only emission matching is insufficient here too: 60 requested node
addresses later appear only as kindBB owned address-table data, and one has no
later pointer occurrence. All 61 return EAX without a cursor write. Three other
no-advance requests return ECX and correspond to emitted virtual-call receiver
loads. They must not be counted as missing instructions.

A bounded real-operation control rewrites only state257's conditional clear as
`(field000a < 2) && (attackCollisionResult = 0);`. Its full code/table comparison
still has 157 differences in the same positions; all 15,357 normalized instruction forms,
lengths, addresses and non-register operands agree. The inverse-guard OR form
produces identical complete code and relocations and was retired as a duplicate.

The control's matched instrumented build has 6,628 requests / 6,564 cursor
writes, with the same 15,819 emissions and 581 cached hits. Its extra request
5194 returns EAX and advances the cursor; there is no later MOV-kind emission
for that request, while the pointer later holds owned table data. The following
receiver is request 5195 and becomes ECX, still not original EDX. Thus this
real conditional-expression lowering can advance allocation without adding a
machine instruction; the earlier Nagamori result about its own no-advance
requests must not be generalized to every source form. This failed control is
not a reason to add inert boolean operations or branches to the reconstruction.

Sequencing the guarded clear inside the following frame-8 test kept the
complete 57,459-byte extent and all 1,333 relocation destinations. It still
had 157 differences, with ECX rather than native EDX at `0073B0FA`, like the
standalone short-circuit form. Expressing just the same guarded store as a
conditional expression grew the body to 57,481 bytes and was also rejected.
The original source was restored and selected replay confirmed the 157-byte
baseline. A void-valued conditional expression for the same real store
avoids the earlier extent growth, but only renames two compiler-local labels.
All 57,459 materialized bytes remain identical to the baseline, including
its 157 differences; the two actual label destinations are unchanged. The
control was reverted and the baseline replayed. Revisit this join only with a
distinct allocation hypothesis.

The baseline source/headers/recipe remain unchanged. Private reproducers
`.analysis/nayukib-state-iteration/trace-results.py` and `analyze-c2-results.py`
retain both complete traces, validated ordinary/instrumented identity, the
conditional-clear control and paired summaries. Native jobs were serial,
one CPU, nice 10, bounded to 120 seconds and exited zero. The production
backend variant remains unproved; next work needs a source/producer distinction
that predicts original EDX, without repeating these allocator rotations.
