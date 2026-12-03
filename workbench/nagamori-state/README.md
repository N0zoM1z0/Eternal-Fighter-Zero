# Nagamori complete state-update candidate

Character06::Slot06 at `0x0049D610` has a complete natural C++ candidate in
`Character06State-natural.cpp`. It is **not Exact** and has no source or
Exact ledger credit. The existing isolated helper declaration at
`../nagamori-helper/CharacterViews.h` is required; no accepted header changed.

The reviewed original contribution is 67,445 bytes: 66,558 code bytes through
RET at `0x004ADA0D`, a 143-entry address table at `0x004ADA0E`, and 315 selector
bytes at `0x004ADC4A`, ending at `0x004ADD85`. It dispatches states 1..315 through
142 explicit cases and a default. Vtable operand `0x00788414` identifies the
owner. Full decoding covers 18,132 instructions and 1,661 direct local branches.

With the pinned VC7.1 `vc71-od-static` flags, the candidate contributes
67,446 bytes with the original `0x394` frame, receiver at EBP-0x54 and no saved
scratch register. It has 1,620 relocations and 207 floating integer conversions.
All instructions align by case and all actual branch destinations agree under
that mapping. This diagnostic mapping is not byte-equality acceptance.

The remaining concrete EAX/ECX/EDX allocation rotation starts at the tick
increment at `0x004AC319` in state 306 and resynchronizes at the conversion call
following `0x004AC7D3` in state 309. There are 204 differing instruction operand
strings across states 306..309. Different accumulator encodings make states
307/308 one byte longer each and 309 one byte shorter, leaving the complete
candidate one byte too long. The normal oracle rejects this extent mismatch;
no padding, masks or partial acceptance are used.

Keep unsigned momentum reads, native integer comparison immediates, early
landing/collision exits, 24 independently restored epilogue exits, integer
coordinate casts before the four-short MarkEffectCollision calls, and the
original opponent-position-first additions in 221/303/304/305. States 303..305
really write palette 2 before overwriting it with 0x16. The three short stores
at +0xF2 are explicit typed accesses to the existing unknown byte storage.

Changing the state-306 tick increment to postfix, explicitly using the base
receiver for its emission, and replacing the three +0xF2 accesses with a real
short declaration in an isolated same-size header all retained identical
complete instruction payloads. These controls were reverted; do not repeat
them without new evidence. Compiler-generated label spelling can change
without changing the payload or original destinations. No probe header is
needed to reproduce the current candidate.

The state-306 final event guard was also tested as nested frame/tick tests;
the complete payload stayed identical (only local label names changed).
Moving the real field0030 assignment into the emission argument's comma
expression was identical in bytes and relocations. Replacing that guard with
two explicit jumps to the tick continuation instead grew the complete owner
to 67,448 bytes. These controls do not explain the native allocation gap.

Changing the state-306 event's tick test from `== 0` to logical NOT was also
neutral across the complete code payload and actual relocation destinations.
It was reverted. Using the real preincrement result directly in the
state-306 duration test, instead of incrementing in a separate statement,
also preserved every compiled byte and all 1,620 relocation records. This
control neither avoids the receiver reload nor changes the allocation gap.
It was reverted and the whole body rebuilt. The complete comparison binds
all 1,620 fields and both tables; concrete nonbranch/nonlinked differing
byte counts remain 28/84/88/19 for states 306/307/308/309. The complete C2 trace reproduces ordinary code and
relocations: 7,804 allocation calls, 7,691 cursor writes and 18,614 emission
events. Request 7199 emits at ED09 / 004AC319, choosing EAX instead of original
EDX. The immediately preceding vtable-load request and cursor advance agree.

Do not equate node-pointer presence with emitted code. In this trace, 107
requested MOV-node addresses later appear only as opcode BB table-data nodes;
one other requested address has no later emission. An extended trace pairs
all 7,804 allocation calls with their actual results and records cursor-write
callers. All 108 requests lacking a same-opcode emission return the EAX register
descriptor without advancing the cursor. They cannot explain the gap by an
unobserved cursor rotation. Private full comparisons and the extended trace
remain in `.analysis/nagamori-state`; no source/Exact credit was added.

Rebuild the complete candidate serially using the existing bounded frontend:

```bash
scripts/repo-python scripts/verify-target.py
scripts/repo-python scripts/verify-toolchain.py --check
scripts/repo-python - <<'PY'
from pathlib import Path
import sys
sys.path.insert(0, 'scripts')
from native_build import compile_source
from coff import object_function
source = Path('workbench/nagamori-state/Character06State-natural.cpp').resolve()
obj = Path('build/nagamori-state/Character06State-natural.obj').resolve()
compile_source(source, obj, ['/Od', '/G6', '/MT', '/Gy', '/W3'],
               Path('.analysis/build/nagamori-state-natural.log').resolve())
code, relocations = object_function(obj, '?Slot06@Character06@@UAEXXZ')
print('Complete contribution:', len(code), 'expected:', 67445,
      'relocations:', len(relocations))
PY
```
