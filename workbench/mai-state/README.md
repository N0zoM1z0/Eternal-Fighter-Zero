# Mai complete natural state candidate (NOT Exact)

`Character04State-natural.cpp` restores all 138 explicit states and the real
default of `Character04::Slot06` at `0x00607930`, selected by original vtable
operand `0x00788B94`. The complete reviewed owner ends at `0x006163A8`:
59,143 code bytes through RET `0x00616036`, 139 address entries (556 bytes)
at `0x00616037`, and 325 selectors at `0x00616263`. Native frame is 0x2E8
without saved scratch registers. Eight CC bytes precede the next owner 006163B0.

Fresh read-only typed CFG recovery covers all 16,130 original instructions
and 1,604 direct branches. The current complete pinned VC7.1 build has the
original 60,024-byte extent, 0x2E8 frame, 1,345 independently bound relocations
(338 direct calls, 866 initialized floating operands and 141 owned labels),
and all 140 floating conversions. Every concrete branch destination agrees.
The full strict comparison remains OPEN with 189 differing register bytes in
states 255/256 and 262/263. No source or Exact ledger credit is claimed.

The first allocation gap starts at 00611F8E, immediately after the frame
increment in state 255, and ends after 006121C8 in state 256. The second starts
at 00612D17 after state 262 startup and ends after 00612F10 in state 263.
Combining the state-255 increment with its condition, spelling that condition
as nested tests, nesting state-262 startup, and reversing its integer comparison
operands were byte-neutral controls and were reverted. Do not repeat these
without a new discriminator. Keep the 20 restored real early returns, native
predicate order, opponent-first position additions and child-flag != 4 branches.

The actual accepted Character04ConstructorFields view supplies child storage
without shared-header changes. The final state calls the independently
accepted opponent SetCharacterTint(unsigned char,int) helper at 00410AC0.
The old `../character04-state` assembly-bearing reference is not used for
codegen or acceptance; retain it only until this natural replacement converges.

The canonical unaccepted recipe is `character-04-slot06`. Reproduce only this
complete owner through the serial one-CPU frontend:

```bash
scripts/repo-python scripts/replay-exact-units.py --unit character-04-slot06
```

It currently exits nonzero with the strict 189-byte mismatch; its report is
`.analysis/exact/character-04-slot06.json`. This is an unfinished diagnostic
recipe, not an entry in either acceptance ledger.

Additional bounded controls were reverted: switch breaks instead of returns
and nested ResetFrame/charge tests were byte-neutral. Explicit startup/charge
continuation gotos emitted extra jumps. Making startup/gravity an else-if grew
the owner by two bytes and one jump. None resolved the original joins.

Next: resolve the two original register-allocation joins, then rerun the
complete strict comparison. Private Mai CFG, binding and build context remains
under `.analysis/mai-state`, `.analysis/ghidra-mai-state` and the matching root
`.analysis/*mai_state*.py` scripts. Refinement scripts are not idempotent.
