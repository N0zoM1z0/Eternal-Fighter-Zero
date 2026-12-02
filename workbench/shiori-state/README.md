# Shiori natural state-update candidate

The current source is `ShioriState-natural-cases303-319.cpp`, using this
directory's isolated Engine, Input and CharacterViews headers. It is a complete
ordinary C++ candidate for Character08::Slot06 at 0x004136D0, with no assembly
or emitted opcodes. It is **not Exact** and has no source/Exact ledger credit.

The current complete build is 63,133 bytes against the original 63,132-byte
contribution. The full diagnostic maps all 16,876 instructions, 1,568 direct
branches, 1,374 relocations, 135 address-table entries and 319 selector bytes.
There are 1,050 concrete nonbranch/nonlinked differing instruction bytes in
fourteen late states. Three accumulator-specific SUB encodings account for
the net extra byte. Mapping preserves these real differences; it grants no
strict Exact credit.

State 303 uses its two real frame/tick conditions before assigning sound 3.
The former empty positive-tick branch was removed: it only moved the compiler's
allocation cursor and was not an acceptable reconstruction. The first real
register gap is at 0041FC1E (original EAX, candidate ECX). The complete C2 trace
matches the ordinary build's code and relocations and records request 6012 at
this gap, with no un-emitted request nearby. Reduced empty-branch traces are
negative controls only. Short-circuit assignment changed this phase but still
missed; a conditional-expression assignment emitted three extra instructions.
Do not repeat these controls without new evidence. The current full comparison
and trace context are in `.analysis/shiori-owner`.

The older assembly-bearing baseline, intermediate 303..309 draft and validators
that patched frame/operand bytes in a final image were removed. Their previous
resolved-image equality was not native C++ Exact. Continue from the natural
source, retain meaningful failed hypotheses, and compare the entire original
contribution before acceptance. Do not copy these provisional headers over
accepted shared layouts.
