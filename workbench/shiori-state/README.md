# Shiori natural state-update candidate

The current source is `ShioriState-natural-cases303-319.cpp`, using this
directory's isolated Engine, Input and CharacterViews headers. It is a complete
ordinary C++ candidate for Character08::Slot06 at 0x004136D0, with no assembly
or emitted opcodes. It is **not Exact** and has no source/Exact ledger credit.

The last complete build is 63,133 bytes against the original 63,132-byte
contribution. Its 16,876 instruction shapes, 1,568 mapped branches, 1,374
relocation bindings and selector were reviewed diagnostically. The late-state
audit last reported 993 differing instruction bytes. Shape agreement and
partial-region checks are not a full strict comparison.

State 303's first-tick/ongoing-frame-3 continuation preserves sound ordering
and restores the native allocation sequence at 0041FC1E; state 304 still has
unresolved joins. The private reduced plain/continuation C2 traces demonstrate
that allocation requests can differ without additional emitted instructions.
See docs/RE_HANDOFF.md for the retained debugger and explicit trace inputs.

The older assembly-bearing baseline, intermediate 303..309 draft and validators
that patched frame/operand bytes in a final image were removed. Their previous
resolved-image equality was not native C++ Exact. Continue from the natural
source, retain meaningful failed hypotheses, and compare the entire original
contribution before acceptance. Do not copy these provisional headers over
accepted shared layouts.
