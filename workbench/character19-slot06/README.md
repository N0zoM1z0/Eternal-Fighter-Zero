# Kanna complete state candidate (NOT Exact)

`Character19Slot06.cpp` and its case fragments restore the complete owner at
`0x00667570`, selected by original vtable operand `0x00788CF8`. The reviewed
contribution ends at `0x00675C79`: 58,363 code bytes through RET `0x0067596A`,
118 address entries (472 bytes) at `0x0067596B`, and 310 selectors at
`0x00675B43`. Seven following CC bytes are excluded. There are 117 explicit
states and 193 default selectors. The native frame is 0x244; receiver is
EBP-0x54, duration EBP-4 and frame count EBP-8.

Reproduce only this complete owner:

```bash
scripts/repo-python scripts/replay-exact-units.py --unit character-19-slot06
```

The canonical candidate exits nonzero: 59,105/59,145 bytes agree, with 40
concrete-register differences confined to selector 0x68 (state256). All 1,205
relocations independently bind 248 direct calls, 837 initialized floating
operands and 120 owned-label operands. All 118 native case intervals, actual
branch destinations and both tables agree. No source or Exact ledger credit
is claimed. The forwarding `CharacterViews.h` uses the current shared view.

## Remaining allocation join

The first difference is at 00673AAB, after the real airborne landing exit.
The original chooses EDX for the tick receiver, while the complete candidate
chooses ECX. The native landing path clears positionY, calls ResetPose and
ResetFrame, sets state259 and exits to 00675967. Preserve that actual order,
the two independent crossing tests and native-width counter increments.
The two scalar timing locals use successive natural scopes; the former aligned
aggregate generated the same code. Flat scalar declarations grew the frame.

The retained reduced two-case hardware trace in
`.analysis/slot06-probes/c2-remote` records 135 requests, 134 cursor writes and
329 emission events; its 1,175-byte function and 22 relocations equal ordinary
compilation. It establishes candidate behavior, not the original compiler input.
The completed full Mai trace in `.analysis/mai-state` supplies an additional
example of ordinary cursor progression at a similar unresolved join.

## Resolved controls

Return/break, explicit else/goto, ternary, scope, base qualification, single-case
switch, and prefix/postfix/comma increment variants did not close the gap.
Combined real crossing/timer tests were byte-neutral; local goto joins changed
the native interval. Keep these controls parked without a new discriminator.

A 2026-12-02 value-lifetime control moved the real state259 assignment into a
void return expression. Complete original-bound comparison remained the same
40-byte mismatch; only compiler-local label names changed. It was reverted.
A global /Zp4 profile was rejected by the existing Character02 allocation-size
assertion. It is incompatible with the verified shared object layout; the
assertion was retained. The restored ordinary-profile full replay confirms the
same 40-byte frontier. No source expression or declaration was retained solely
to steer registers.

Next: use a specific compiler value-lifetime or availability prediction near
00673AAB, then compare the complete owner. `case-map.csv`,
`case_codegen_support.py` and the existing scoped diagnostics provide local
inspection; their abstract forms and semantic checks do not replace strict
complete-function comparison.
