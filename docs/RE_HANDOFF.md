# EFZ reconstruction handoff

Follow [AGENTS.md](../AGENTS.md). Current accepted source is `src/`; counts
come from [PROGRESS.md](PROGRESS.md) and the canonical ledgers. Search the
relevant sections of [KNOWLEDGE_BASE.md](KNOWLEDGE_BASE.md) for target facts
and failed hypotheses. Inspect current Git changes before starting.

## Kanna (Character19) action-dispatch boss accepted — 2026-11-17

`Character19::Slot04` at `0x006763C0` is now strict Exact: **6,725/6,725
bytes, 55 independently original-bound COFF relocations, zero differences**.
Natural source: `src/Character19Action.cpp`. This 6.7 KB owner handles Kanna's
command-to-state dispatch, meter/health-gated supers, directional close-range
states and three buffered-action groups. Recovered the signed-byte timer,
3000-meter and >=200/ >=2 state gates, x87 negative-position branch form, and
facing-relative direction product. All 55 operands resolve to six reviewed
native PE targets. No ASM, padding, code patch or all-unit cold replay.

## Kanna (Character19) command recognizer accepted — 2026-11-17

`Character19::Slot02` at `0x00677E60` is strict Exact: **3,528/3,528
bytes, zero relocations, zero differences**. Natural C++ source is
`src/Character19Commands.cpp`. It preserves the 12 original-priority scans
through the 180-frame circular input history, including the long meter-gated
super command, four facing-sensitive special-move scans, the release-edge
recognizer and four individual attack-button scans. The mutually exclusive
one-byte stage and release state use a real local C++ union to recover the
native stack slot; no ASM, padding, byte edits or full cold replay.

## Kanna (Character19) specialized locomotion accepted — 2026-11-17

`Character19::UpdateLocomotionState` at `0x00675FD0` is strict Exact for
**1,000/1,000 bytes and nine independently original-bound COFF relocations**.
Natural C++ source: `src/Character19Locomotion.cpp`. The method specializes
the accepted Secondary locomotion state machine by preserving stance states
0/1/2 before ResetPose during movement and idle transitions. All seven
already-accepted Character19 owners were recompiled and remain Exact.
The constructor's compiler-generated Kanna string symbol changed from
`$SG62220` to `$SG62520`; both were independently verified to bind the
same canonical PE `kanna` string at `0x00788CD8`. Only the involved owners
were rebuilt, not a full cold replay or whole-product check.

## Scene6 number-backdrop transition accepted — 2026-11-17

`Scene6::TransitionNumberBackdrop` at `0x0075D660` is strict Exact for
**615/615 native bytes**, with **25 independently original-bound COFF
relocations**. A real nested C++ lifetime for the frame clock and decimal
buffer restores the original stack slot allocation and all original bytes.
Normal source: `src/Scene6NumberBackdrop.cpp`. Original resource loading,
string formatting and 11-frame paired palette transitions are preserved.
The function was verified in isolation; no all-unit cold replay was run.

## Scene6 options renderer boss accepted — 2026-11-17

`Scene6::Slot0` at `0x0075B0A0` is now **strict Exact 8,640/8,640 bytes**
(8,608 code bytes + the full original eight-entry 32-byte switch table).
The natural C++ source `src/Scene6Render.cpp` generates **105 original-bound
COFF relocations**, 60 meaningful MakeSurfaceRect calls, 30 DrawSurface calls,
5 DrawConfigNumber calls, and a native `0x7A8` stack frame. The two first
scene-page draws use a real shared `RenderWork {destination,source}`; remaining
calls take direct return-by-value geometry, preserving exact VC7.1 source
lifetime/register allocation. The original integer expression uses
`0 - settingsSlideOffset`, not a unary minus. All byte differences are zero
including local switch data and actual branch targets. Related exact
Scene6::Step and Scene6::DrawConfigNumber were individually rebuilt unchanged.
No assembly, padding, target-code patch, or all-unit cold replay.

## Scene6 option-state boss accepted — 2026-11-17

`Scene6::Step` at `0x0075A4C0` is complete native-bound Exact:
**3,032 / 3,032 bytes** (3,000 code plus an original eight-entry, 32-byte
switch table), **66 relocations**, zero differences. The natural authored
source is `src/Scene6Step.cpp` with original key.ini setting writes,
player-input controls, palette fade and statistics/score submenu transitions.
Signed menu cursor at `Scene6 +0x448` and three signed Context setting bytes
are recovered in `src/Engine.h`; a source-level `>0` branch preserves the
VC7.1 register/branch shape without patches. Every switch target was verified
at its original native relative offset and the eight following `0xCC`
alignment bytes are excluded from the owned extent. Eight Scene6 owners,
nine Context/Pattern owners, five title and eleven SecondaryCombat owners,
and Scene9::PrepareResults were all selectively rebuilt Exact. The Scene0
Step labels were updated only after eight original PE jump destinations were
verified individually. No all-unit cold replay.

## Scene6 options constructor accepted — 2026-11-17

`Scene6::Scene6` at `0x00759F30` is now strict Exact for **1,138 bytes,
71 original-bound COFF relocations**. `src/Scene6Constructor.cpp` restores
real DAT/BMP resource alternatives, independent color keys, the native
settings-state initialization and all **23 original character names** in
30-byte-stride records. `src/Scene6ConstructorPaths.cpp` retains the distinct
original string operands. The animation-time `double` at `+0x748` is now typed
in `src/Engine.h`. Eight existing Scene6 exact owners were individually
rebuilt and compared to the canonical PE, all Exact. Open related bosses:
`Scene6::Step` (`0x0075A4C0`, 3,000 bytes) and `Scene6::Slot0` renderer
(`0x0075B0A0`, 8,608 bytes). No all-unit cold replay.

## Staff-roll virtual keyboard slot accepted — 2026-11-17

`Scene10::PollKeyboard` at `0x00775D50` is Exact for all **11/11 bytes**
using a natural C++ empty handler (`src/Scene10Keyboard.cpp`, zero COFF
relocations). The original Scene10 vtable at `0x007898C0` has this function
in its keyboard slot. The other four staff-roll functions were already Exact.
No ASM, padding, or all-unit cold replay was used.

## Scene8 replay browser native owners accepted — 2026-11-17

All eight reviewed Scene8 owners now have selected strict Exact receipts,
**11,823/11,823 bytes total** (11,803 code + the 20-byte native Step switch
table), and **173 independently original-bound COFF relocations**:

- `Scene8::Scene8` constructor at `0x0076E480`: 2,905 bytes, 40 relocations;
  original DAT/BMP alternatives, menus and 19 meaningful sprite rectangles
- `Scene8::Slot0` renderer at `0x0076F780`: 5,619 bytes, 61 relocations;
  33 real `MakeSurfaceRect` calls, 14 draws, two cosine easing branches,
  character thumbnails, overwrite panel and nine-row replay grid
- `Scene8::Step` at `0x0076F060`: 1,820 bytes, 30 relocations; complete
  five-way selection/record state machine with original 20-byte switch data
- `Scene8::PrepareReplayList` at `0x00770E30`: 820 bytes, 29 relocations;
  scans 9x9 replay filenames and reads recorded character pairs
- Original destructor (118 bytes), keyboard owner (171 bytes) and two
  185-byte palette fade owners remain exact, including their 13 relocations

The main accepted sources are `src/Scene8Constructor.cpp`, `src/Scene8Render.cpp`,
`src/Scene8Step.cpp` and `src/Scene8PrepareReplayList.cpp`; canonical receipts
are under `docs/evidence/scene8-*-exact.json`. Typed member offsets, including
signed replay-character digits, are in `src/Engine.h`. Real source/header
changes were followed by selected native recompilation and strict comparison
of all seven other affected owners, with updated authentic proof receipts.
No ASM, padding, stale hash manipulation or all-unit cold replay was used.

## Scene9 results bosses accepted — 2026-11-17

Three complete natural VC7.1 C++ Scene9 owners now have strict Exact receipts:
`Scene9::Slot0` renderer at `0x00772800` (**8,712 bytes, 100 PE-bound
relocations**), `Scene9::Step` at `0x007714E0` (**4,896 bytes, 39
relocations**) and `Scene9::PrepareResults` at `0x00774B00` (**3,151 bytes,
57 relocations**). Together the three substantial owners cover 16,759 native
code bytes and 196 independently bound COFF operands. Their accepted sources
are `src/Scene9Render.cpp`, `src/Scene9Step.cpp` and
`src/Scene9PrepareResults.cpp`. The shared Scene9 fields through `0x470` have
native names and offsets. Four dependent Scene9
constructor/destructor/number/keyboard owners were rebuilt individually and
remain Exact. No full cold replay or whole-program acceptance was attempted.
The older 2026-11-16 handoff below still describes the open
`Scene2::PrepareBattle` boss; it is not Exact.

## PrepareBattle scale lowering experiments — 2026-11-17

Nine additional equivalent natural C++ scale branches (reversed/plain
if/else, ternaries, switch, two independent ifs and local doubles) were
compiled in the isolated workbench. All kept 115 COFF relocations; compiled
extents ranged from 4,031 to 4,090 bytes, not the canonical 4,029. The
existing complete 4,029-byte candidate is unchanged at 87 differing code
bytes / 37 runs and remains **not Exact**. See workbench/prepare-battle/README.md.

## Current handoff — 2026-11-16

**Immediate continuation target: Scene2::PrepareBattle at 0x0076CA50.**
The complete natural-C++ candidate in workbench/prepare-battle/ is
**4,029/4,029 owner bytes** (3,893 code + 136 table/selector) with **115
relocations** (82 external, 33 local). All relocations are materialized;
both address tables and the selector match the canonical target. The code is
**not Exact**: 87 bytes differ in 37 runs, first differing byte 0x0076D744.
The four constructor branches exhibit cyclic scratch-register assignment;
the first LoadResources virtual dispatch has a different register shuffle:
at 0x0076D881 the candidate emits mov ecx, edx where native emits mov eax,
[eax]; the indirect call remains at 0x0076D883. The second dispatch's
instruction sequence is byte-identical.

Start with:

    scripts/repo-python workbench/prepare-battle/compare_prepare_battle.py

Then inspect the remaining code ranges in
docs/evidence/prepare-battle-natural-cpp-progress-v2.json and native/candidate
disassembly around 0x0076D743..0x0076D882. Continue natural-C++ source
experiments that predict a different VC7.1 /Od register/lifetime result.
Preserve the complete 4,029-byte owner extent and rebind all 115 relocations
after every candidate. No inline assembly, _emit, byte patches, inert
padding, arbitrary normalization, or full all-unit cold replay.

Useful completed dependencies:
- Four stage constructor leafs: **1,561/1,561 bytes, 44 relocations**,
  docs/evidence/prepare-battle-background-constructors-exact.json.
- Full four-stage background lifecycle family: **7,687/7,687 bytes,
  123 relocations**, docs/evidence/prepare-battle-background-family-exact.json.
- Scene2::LoadCharacter: **2,651 bytes**, all 76 relocations independently
  bound (26 local targets, 50 external symbols), proof
  docs/evidence/scene-loading-character-local-label-exact.json.

Makoto's ten selected Character03 owners were freshly rebuilt and revalidated
on 2026-11-16 (**17,018/17,018 bytes**, 105 relocations). The constructor recipe
at `0x005F6D90` had the wrong COFF string symbol `$SG62194`; the selected
VC7.1 object actually emits `$SG62346` at relocation `+0x33` for `makoto\0`
at `0x00788AC0`. `config/match-units.toml`, the constructor exact ledger and
all ten reports in `docs/evidence/makoto-exact.json` now use fresh selected
replays. Focused proof validation passes for all ten units. No full cold replay.

The current local branch has recent unpushed gpt-web: commits beyond
origin/main; do not push without permission. The next agent should inspect
the live status and preserve any dirty changes before editing. The older Kano
Character20::Slot06 work below remains another substantial open boss; it is
not the immediate continuation target for this handoff.

## Receiving agent — Nayuki state boss completed (2026-11-11)

**Character10::Slot06 now has a COMPLETE original-bound Exact codegen
certificate**, not just a selected prefix. Its authored source is
`src/Character10State.cpp` with 62,693 canonical code bytes plus
all 858 local switch-table bytes, **63,551 / 63,551 matched** and
**1,433 original-bound COFF relocations independently verified**.
All 137 original live case IDs, original physical code order, complete
0x2B4 stack frame, both native switch tables and shared return are
closed. Formal evidence:
`docs/evidence/character-10-state-slot06-exact.json`.
Read [the full reconstruction record](../workbench/nayuki-state/README.md)
for the original incremental state and repair history.

Run ONLY selected checks when working on this owner:

    git status --short --branch
    scripts/repo-python scripts/replay-exact-units.py --unit character-10-state-slot06
    scripts/repo-python scripts/validate-tracking.py --check-proofs --unit character-10-state-slot06
    scripts/repo-python scripts/ci.py

Do not run all-unit cold replay, do not push without permission.
Continue attacking other substantial unimplemented functions and
small exact leaf owners. Preserve dirty edits (single writer).
Native codegen Exact is *not* a whole-product/runtime completion claim.

## Other substantial open boss: Kano Character20::Slot06 (partial)

Original Kano `Character20::Slot06` owns **68,853 native code bytes**;
its authored C++ `workbench/kano-state/Character20State.cpp` now
reproduces selected original `[0x006429C0,0x0064C750)`, **40,336
bytes / 11,096 x86 instructions**. Default plus **102 live cases**
reviewed. The strict checker binds **1,032 internal / 136 outbound
original branch targets**, **906 native-bound nonlocal COFF calls/
IEEE-754 references** and two original switch addresses.

The new **822-byte state249** implements a long original airborne
throw: opponent facing/position and animation changes on frames0–5,
damage `ApplyDamage(1200,500.0)`, opponent knockback (-1.0,-2.3),
original horizontal shake and offset, strict landing threshold,
frame12 gravity and frame-loop exit. **Next case250 starts at
`0x0064C750`**. Candidate stack0x148 vs original0x4A4 uses equal
six-byte allocation width without offset normalization.
**34 missing native case bodies**, original full frame, local switch
DATA and shared return are OPEN; NOT whole Exact. Markers unaccepted.
Only scoped Kano checker, no full all-unit cold replay or push.

The next Kano state250 at `0x0064C750` has authored exploratory
charge/dual-effect C++ but is **not native-reviewed yet**. The local
probe first differs in register assignment at `0x0064C955` during
the animation rewind tail; the original 585-byte case is not accepted.
See `workbench/kano-state/README.md`; preserve and refine this work.

Kano experimental case251 has also been authored in
`workbench/kano-state/Character20State.cpp`, including the original
500/250 resource reduction and two local effects. The new scoped
`workbench/kano-state/check_case251_shape.py` checks all 454 native
bytes' instruction locations/widths, 117 register-abstracted opcode
forms, 7 original internal jump edges and 7 independently bound
native COFF operands. It is **NOT Exact** because scratch registers
and one equivalent ADD encoding differ; original case250's tail also
remains open. No new complete function or selected-prefix credit.
See the Kano README for the precise scope and mismatch evidence.

Kano case254 now also has **835 bytes / 223 original instruction
positions and register-abstracted shapes** from authored natural C++.
The separate `workbench/kano-state/check_case254_shape.py` verifies
20 native internal branches, 3 shared-return jumps and 10 independently
original-bound COFF call/float operands. This is **NOT Exact**:
concrete register bytes still differ after the unresolved case250.
The contiguous selected prefix remains 40,336 bytes; Kano state251
and state254 are structural islands, not formally accepted owners.
Real original code correction included grouped facing/input offset
arithmetic and the `owner` (not `field0028`) effect field.

Kano cases255/256 are now also authored as full separate tiered
charged attack bodies (858 bytes each). Their dedicated original-bound
`check_case255_256_shape.py` audit verifies **456 x86 original
instruction offsets and register-abstracted forms**, **40 native
internal and 6 canonical shared-return jumps**, **20 independently
bound original COFF call/float operands**. Correct distinct full-
charge fallback values 5000/2500, launch types 0x1BC/0x1BD, meter
spend 20/50, and effect owner/coordinate grouping are coded.
**NOT Exact**: concrete native registers still differ due unresolved
state250. The strict Kano selected prefix remains 40,336 bytes.
See Kano README. No cold all-unit replay.

Kano case257 is now also authored as a **899-byte complete natural
C++ state body** with dedicated original-bound *structural* diagnostic
`workbench/kano-state/check_case257_shape.py`: all 241 x86 native
instruction offsets/register-abstracted forms, 22 internal branches,
3 shared-return targets and 10 original-bound native COFF call/float
operands match. Its frame17 0x191 effect differs from other charged
tiers, as does frame19 rewind and `field316c` counter.
**NOT Exact**: the contiguous strict prefix remains 40,336 bytes
because state250's concrete-register mismatch is still open. This
work is documented and committed, not added to Exact ledgers.

Kano state257 adds another **899 bytes of natural C++ source** with
original native structural proof: 241 instruction positions/forms,
22 internal and 3 canonical return branches, ten original-bound COFF
call/float references. The tier-specific frame17 effect0x191 and
frame19 repeat differ substantially from prior tiers. The dedicated
`workbench/kano-state/check_case257_shape.py` passes and documents
the exact canonical extent/SHA. **This is NOT Exact**: concrete
register bytes still differ after original case250, so the strict
selected prefix remains **40,336 bytes**. See Kano README. No cold
all-unit replay.

Kano charged state258 now also has actual authored natural C++,
**1,254 native original bytes / 330 original instruction positions**
with a dedicated `check_case258_shape.py` audit. It independently
validates **23 native internal branches, 3 shared return paths,
14 original-bound COFF/IEEE-754 operands**, and all register-abstracted
instruction forms. Three impact effects have distinct Y offsets,
resource deduction, sound and facing/owner write order. The
**state250 register divergence remains open**, so case258 is an
unaccepted structural island, NOT complete Exact; strict contiguous
Boss prefix remains 40,336 original bytes. No cold all-unit replay.

Kano state259 has now also been authored as a **1,586-byte / 414
native-instruction** five-impact charged finisher with three
state-dependent branches. Dedicated `check_case259_shape.py`
independently validates **24 original internal and 3 shared-return
jumps**, **18 native COFF/float references**, every original x86
instruction offset/width and register-abstracted form. C++ preserves
five original Y-impact offsets, -10 meter per hit, sound and exact
conditional loop count. **NOT Exact**: the case250 compiler-phase
register divergence remains; strict Kano prefix still 40,336 bytes.
No full all-unit cold replay.

Kano state259 has additionally been reconstructed as **1,586 native
code bytes / 414 x86 instructions** with the separate original-bound
`workbench/kano-state/check_case259_shape.py` island: **24 original
internal jumps, 3 shared-return edges and 18 verified native COFF
calls/float literal references**. It restores the three staged frame17
`0x191` effect volleys (five impact effects total), frame19→16 loop,
charge residue2500 and meter10 deductions; correct original effect
owner/facing assignment order is significant. **Not Exact**:
concrete original registers remain mismatched after state250.
Selected strict prefix still ends before state250 at 40,336 bytes.
No full cold replay; do not count structural-island bytes as Exact.

Kano state260 is now also authored as an **821-byte actual C++
charged attack**, with the dedicated non-accepting original-bound
`check_case260_shape.py` checking **220 x86 original instruction
shapes/offsets**, 20 native branches, 3 shared-return jumps and
9 independently original-bound call/float operands. Its original
frame12 local effect0x1B8 uses raw X and Y=-80.0, with precise
owner/facing order, sound4, field313c=21 and field3168 counter.
**Not Exact**: state250's concrete-register discrepancy remains,
strict selected native prefix remains 40,336 bytes. Kano Slot08
independent render/periodic-effect source is also under exploration,
but has not passed original native comparison and is not registered.

Kano charged special states261/262 have also been reconstructed
in natural C++ and native-bound structurally checked. Each original
844-byte / 225-instruction case matches the register-abstracted
original with **20 internal + 3 shared-return native branches**
and **9 original COFF call/float bindings**. The completed
`check_case261_262_shape.py` records both native SHA-256 extents,
original charge5000 vs2500, launch effects0x1B9 vs0x1BA, and
meter cost20 vs50 with distinct write ordering. The two islands are
**NOT Exact** due original state250's unresolved register phase.
The strict 40,336-byte Kano prefix is unchanged; no cold replay.

Kano cases263/264 are now also authored and independently checked as
original-bound structural islands: **809+812=1,621 native code bytes /
434 x86 instruction positions**, **38 native internal and 4 shared-
return branches**, **16 original-bound COFF/float references**.
Original distinct lance offsets X+facing110/160, frame6 charge,
full-charge reset0 and frame16 repeat are recovered in natural C++.
Focused `check_case263_264_shape.py` and fast CI pass. These are
**NOT Exact**, and do not move the strict 40,336-byte Kano prefix.
No cold all-unit replay.

Kano cases265/266/267 now have genuine authored C++ for native
triple-effect attack variants, original **492+498+498=1,488 bytes**.
The focused `workbench/kano-state/check_case265_267_shape.py` checker
verifies 396 original instruction offsets/widths/register-abstracted
forms, **18 native in-state and 3 shared-return jumps**, 24 native-
bound direct calls, and all three original SHA extents. Frame3
triple effect0x1A2 uses facing-dependent X offsets 100/80/130,
180/160/210, 260/240/290 and Y offsets -480/-520/-530; original
sound6 and ResetPose/FaceOpponent order match. Structural island
ONLY, NOT Exact; strict prefix remains 40,336. No all-unit replay.

Kano state268/269 now also have real natural-C++ bodies, **447 bytes
and 123 original x86 instructions each**. Original entry halved X/Y
velocity, gravity0.01, +45 meter, a frame2 effect0x197 at X−facing30
and Y−30, frame7 up-to-three rewinds and state9/gravity0.035 exit
are source-authored. The native-bound `check_case268_269_shape.py`
audits **246 instruction positions/forms**, **16 internal and 4
shared-return branches** and **12 exact original COFF/float operands**.
Still NOT whole Exact: 40,336-byte strict prefix stops at case250.
No all-unit cold replay.

Kano state270 now has **991 original-bound code bytes / 265 native
instruction forms/widths/offsets** under authored natural C++, plus
a dedicated `check_case270_shape.py` that audits **14 internal and
2 shared-return branches** and **17 original COFF call/double
references**. The four-stage airborne0x197 effect chain, context
resource spending and frame7 recovery are reconstructed. It is an
independent structural island, **NOT concrete-register Exact**;
formal Kano selected prefix remains 40,336 bytes until case250
compiler-phase closure. No cold all-unit replay.

Kano state270 has been authored as **991 native bytes / 265
original x86 instruction locations** of a resource-costly airborne
multiwave. The scoped `check_case270_shape.py` checks all native
register-abstracted forms and widths, **14 original internal plus 2
shared return branches**, and **17 independently bound original COFF
call/float operands**. This is NOT Exact: the unresolved case250
register phase means the strict contiguous Kano prefix remains
**40,336 bytes**. Real C++ and verification are both saved; no
all-unit cold replay was run.

Kano case300 is now an independently reconstructed **1,168-byte
native super sequence**, with original SHA-256 and
`check_case300_shape.py` auditing **305 original x86 instruction
positions/widths/forms**, **27 internal and 2 shared-return branches**
and **13 original-bound COFF call/float operands**. It includes
original meter−1000, stage impact/tint, charge10000, paired local
effects, and animation loop. **NOT full Exact**: original case250
register-phase difference still blocks the 40,336-byte continuous
prefix. This is real authored C++, not neutral marker filler.

Kano state300 now has a **1,168-byte / 305-instruction original-bound
super-attack structural island**. Its C++ restores frame13 tint,
hitstun and meter spend, 0x44 context effect, frame3 dual effects,
frame16 special pulse and independent frame rewind conditions.
The dedicated `check_case300_shape.py` confirms **27 internal and
2 shared-return native branches** and **13 bound call/float operands**.
This is NOT full Exact because original state250's register mismatch
remains; strict contiguous prefix stays at 40,336 bytes.

Kano state301 C++ now reconstructs an additional **962 native
bytes / 254 original instruction forms**, including its 2,000-meter
tier, frame13 tint/freeze, frame15 effect0x1A3 and independent
six-round animation rewind. The scoped `check_case301_shape.py`
original-binds **20 internal and 2 shared-return native branches**
and **13 real call/float COFF operands**. State301 is an unaccepted
structural island, NOT full Exact; original case250 still blocks the
strict 40,336-byte continuous Boss prefix. No cold replay.

Kano state302 adds another **894 bytes / 235 native
instructions** of authored super-move code. Targeted
`check_case302_shape.py` freezes all native forms, **18 internal and
2 shared-return original jumps**, **13 original REL32 call targets**,
including SetHorizontalShake/Tint and frame13 effect0x1C1.
It is **NOT concrete-byte Exact** due state250's remaining register
phase; the strict Kano 40,336-byte prefix is unchanged. No full
cold replay or unaccepted case-marker credit.

Kano state303 has now also been authored: original **884 code bytes /
233 x86 instruction positions** of a frame14 0x19C launcher after
a 1,000-meter freeze/tint sequence. Dedicated
`check_case303_shape.py` verifies **18 in-state native branches,
2 original shared-return jumps, 13 original call/float operands**
and all register-abstracted instruction offsets/widths/forms. This
is NOT concrete-register or complete Exact; native state250 still
blocks strict Boss contiguous prefix beyond 40,336 bytes.

Kano state304 has also been fully authored in natural C++ with
**1,199 original native code bytes / 316 instruction positions**.
It has a distinct four-wave frame13 local impact chain, a
2,000-meter frame9 freeze/effect and original vertical screen shake.
`check_case304_shape.py` verifies **18 original internal and 2
shared-return jumps**, **20 original-bound native call/float
operands**, and every native register-abstracted instruction form.
Structural island only, **NOT concrete-byte or full owner Exact**;
the strict Boss prefix remains 40,336 bytes until case250 closure.

Kano state305 is now authored as a **1,109-byte / 292-instruction
native-bound structural island**. It implements original
3,000-meter super freeze, a 0x1C2 local aura and 600-tick timer,
Context::SetSceneTimer(15) and separate frame12/17 repeat gates.
Dedicated `check_case305_shape.py` verifies **23 original internal
and 2 native shared-return jumps**, **14 independently original-bound
COFF call/float operands**, all instruction widths/offsets/forms and
canonical SHA. This is **NOT Exact**: state250's concrete register
allocation divergence remains and the continuous Boss prefix is
40,336 bytes. No full cold replay.

Kano state305 original `[0x00651533,0x00651988)` is now
reconstructed in C++ with **1,109 bytes / 292 native instruction
positions** checked by `check_case305_shape.py`, including **23
internal+2 shared-return branches** and **14 independently original-
bound COFF/float operands** (including SetSceneTimer). Its timed
charge/0x1C2 aura and animation rewinds are real source, but case250
still blocks concrete-register Exact; continuous strict prefix stays
40,336 bytes. No all-unit cold replay.

Kano states306 and307 have now been reconstructed in natural
C++ as **1,658 native code bytes / 416 original instructions** with
tier-dependent meter costs, hitstop, cooldown aura launch and original
frame16 invulnerability15/45. Dedicated
`check_case306_307_shape.py` audits 38 internal and 2 original
shared-return branch targets, 18 native direct-call operands and
all instruction shapes/offsets. **NOT whole Exact**, as unresolved
case250 still blocks the 40,336-byte strict continuous Kano prefix.
No all-unit cold replay.

Kano states308/309 are now native-authored natural C++:
**1,757 original code bytes / 454 original x86 instructions**,
with focused `check_case308_309_shape.py` validation of **38 internal,
3 shared-return original branches and 23 native-bound REL32 calls**.
Case308 uses original stage timing, `SetSceneTimer(15)` and frame16
invulnerability180; 309 uses a single frame12 effect0x1AE and
sound18. Case312 source is present but its return-size closure
needs a real following case313. This is **NOT full Exact** and does
not advance the strict original-bound 40,336-byte Kano prefix.
No all-unit cold replay was run.

### Kano Slot06 136-case full native shape milestone (not Exact)

**All 136 native live cases are now source-authored**, not generated
neutral markers; state316 ends in the canonical shared return.
`workbench/kano-state/check_full_shape.py` compiles the whole one
function with pinned VC7.1 and original-binds **68,853 code bytes,
548 table bytes, 316 selectors**, the original **0x4A4 stack**, all
**18,634 x86 instruction positions/widths/register-abstracted forms**,
**1,810 native branch targets**, **1,271 direct-call/float COFF
operands**, and **139 native-local address relocations**. The 316
selector bytes are byte-for-byte identical; all 137 original
switch destinations match native local symbol offsets.

**Not whole-function Exact:** **125 unmasked concrete opcode bytes**
remain different, concentrated in cases250/251/254 (123 instructions).
No byte substitution/masking or false accepted source receipt.
`check_prefix.py` still proves the earlier **40,336 original
byte** strict selected prefix; full-shape progress is separate. The
next priority is the register-allocation phase around state250, then
complete strict full original-bound replay. Do not run cold all-unit
replay, do not push.

## Additional newly accepted leaf owners

Kaori `Character13` now has seven complete strict Exact normal-C++
virtual/lifecycle owners in `src/Character13Lifecycle.cpp`: full
283-byte initializer, 58-byte reset, 80-byte effect removal,
19-byte Slot03, two 11-byte delegates and 47-byte emitter.
All **509/509 original bytes**, five original-bound direct call
relocations, seven vtable targets and reviewed function boundaries
are confirmed by selected replay. Evidence:
`docs/evidence/character-13-lifecycle-exact.json`. No shared header
or accepted constructor was edited. Targeted unit IDs start with
`character-13-`; no full cold replay was run.

MizukaB `Character18` now also has **seven complete native Exact
functions / 670 bytes**, including the nontrivial 179-byte Slot08
resource timer in `src/Character18Lifecycle.cpp`. Eight original-
bound COFF calls/float references and seven vtable targets were
independently checked. Public selected proof:
`docs/evidence/character-18-lifecycle-exact.json`. The strict replay
ran only these seven new functions, not a whole repository cold replay.

Kanna `Character19` additionally has **six complete Exact lifecycle/
virtual owners / 490 machine-code bytes** in
`src/Character19Lifecycle.cpp`. The six canonical vtable targets and
four base-method calls were independently verified, with strict
selected receipts at `docs/evidence/character-19-lifecycle-exact.json`.
No full all-unit cold replay was run; no whole-game claim.

Kano `Character20` now additionally has **five complete native Exact
lifecycle/local-effect owners / 617 code bytes** in
`src/Character20Lifecycle.cpp`, including a 413-byte initializer
and five independently reviewed original vtable/call bindings.
Evidence: `docs/evidence/character-20-lifecycle-exact.json`.
Only those five units were replayed, not an all-unit cold replay.

Minagi `Character21` now has **seven complete Exact lifecycle
and local-effect functions / 666 original code bytes** in
`src/Character21Lifecycle.cpp`. The 440-byte initializer constructs
and emits real effect0x190 after clearing original state/arrays.
All nine original REL32 calls and vtable targets were reviewed; formal
selected proof `docs/evidence/character-21-lifecycle-exact.json`.
Only these seven units were replayed, not a repository-wide cold replay.

NayukiB `Character17` has **six complete exact lifecycle/timer
owners / 767 original machine-code bytes** in
`src/Character17Lifecycle.cpp`. The meaningful 241-byte `Slot08`
countdown has the original surprising 50–149 state gate; all five
base-method call operands and six canonical vtable locations are
verified. Certificate: `docs/evidence/character-17-lifecycle-exact.json`.
Only these six units were replayed, not all-unit cold replay.

Akiko `Character16` now has **five complete Exact lifecycle and
local-effect owners / 565 native code bytes** in
`src/Character16Lifecycle.cpp`. Each original vtable and five base
calls were independently checked; strict selected replay proved
565/565 and zero differences. Certificate:
`docs/evidence/character-16-lifecycle-exact.json`. Only these five
units were replayed, never full all-unit cold replay.

Mio `Character11` now has **six complete Exact lifecycle and effect
owners / 506 original code bytes** in `src/Character11Lifecycle.cpp`.
Nine reviewed original-bound COFF operands include four double-zero
DIR32 literals and five direct base calls. Six complete owners pass
strict selected replay 506/506, zero differences. Proof:
`docs/evidence/character-11-lifecycle-exact.json`.
Only these six units were replayed; no full cold replay.

EX Nanase `Character12` now has **six complete native Exact
lifecycle/effect owners / 537 original code bytes** in
`src/Character12Lifecycle.cpp`. Five original base method direct
calls and six canonical original vtable pointers are reviewed;
selected strict replay gives 537/537 bytes with zero differences.
Evidence `docs/evidence/character-12-lifecycle-exact.json`.
Only the six selected units were replayed, not all-unit cold.

EX Nanase `Character12::Slot08` has also been reconstructed as a
**complete original 789-byte Exact virtual**, not a partial prefix,
in `src/Character12Slot08.cpp`. It builds an EffectSpawn, gates special
state0x140, cycles eight tint stages and emits randomized effects.
Its **18 independently original-bound relocations**, all complete
789 native code bytes, and real original vtable slot0x788E04
pass selected strict replay with zero differences.
Evidence: `docs/evidence/character-12-slot08-exact.json`.
Only this unit was replayed, no all-unit cold replay.

Mio `Character11::Slot01` is now a **complete native Exact
975-byte dual sprite-gauge render function** in
`src/Character11Render.cpp`. It reads original pattern 43/44 frame0,
computes real source/destination rectangles and draws to Video using
the original two direct calls. All **8 original COFF REL32 targets**
(six MakeSurfaceRect and two DrawSurface) are independently bound;
975/975 native code bytes match, no differences. The called Video
render routine remains separately unaccepted. Proof:
`docs/evidence/character-11-slot01-exact.json`.
Selected one-unit replay only; no cold all-unit replay.

Kano `Character20::Slot08` has now been reconstructed as a
**complete 765-byte original Exact meter/effect controller** in
`src/Character20Slot08.cpp`. Selected-only strict replay independently
confirms the real vtable slot0x788C98, all **16 native COFF/float
relocations**, **765/765 original code bytes** and zero differences.
A key reconstruction detail is the original `velocityX == 0.0`
x87 condition; a single combined random-effect X calculation is
also required to reproduce the native ESI register allocation.
Certificate `docs/evidence/character-20-slot08-exact.json`.
This complete leaf Exact is independent from the unfinished 68,853-
byte Kano Slot06 boss and from its structural island diagnostics.
Only this unit was replayed; no full cold all-unit replay.

NayukiB `Character17::Slot01` is now a **complete 1,080-byte
native Exact render function** authored as natural C++ in
`src/Character17Render.cpp`. It uses two real pattern43/44 gauge
draws, the original 3000-denominator width scale and the full
player-dependent rectangle calculation. Strict selected one-unit
replay matches 1080/1080 with zero differences, including eight
independently original-bound calls (six MakeSurfaceRect, two
Video::DrawSurface). The source multiplication order must be
`field3150 * frame.width` to reproduce the original VC7.1 register
moves. Proof: `docs/evidence/character-17-slot01-exact.json`.
Only this unit was replayed, no full cold replay.

Kano `Character20::Slot01` is also **complete native Exact** in
`src/Character20Render.cpp`: **1,643 original code bytes, 12
independently original-bound REL32 calls and zero differences**. The
natural C++ renders pattern42 fully at charge10000, full pattern43
and width-clipped pattern44 at intermediate charge, with player-
specific 49/271 source/destination rectangle geometry and three
real Video::DrawSurface calls. Original vtable slot0x788C7C and
all nine MakeSurfaceRect/three DrawSurface native call destinations
are separately checked. Certificate:
`docs/evidence/character-20-slot01-exact.json`.
This complete caller's codegen Exact does not establish the Video
callee's own Exact status or whole-game runtime equivalence.
Only selected original one-unit replay, never full cold replay.

Akiko `Character16::Slot08` is now a **complete Exact 1,310-byte
opponent/timer special** authored in `src/Character16Slot08.cpp`.
Original vtable0x788F78 and all 5 original REL32 targets (3x
`Context::FadeMusic`, `Secondary::SetCharacterTint`,
`Context::SetSceneTimer`) are independently verified; strict
one-unit replay gives **1310/1310** bytes, zero differences. The
natural source restores the original dual-fighter health gates,
field0160/field3148 opponent state and layered timer/counter,
scoreboard/musical fade and exit behavior. Evidence:
`docs/evidence/character-16-slot08-exact.json`.
Only the Akiko selected owner was replayed; no all-unit cold replay.

Character04 `Slot08` is now a **complete native Exact 528-byte
passive state controller**, `src/Character04Slot08.cpp`. It uses an
original-offset provisional typed view only in this source to avoid
modifying shared class layout dependencies. Original vtable slot
`0x00788B9C`, 528/528 code bytes and all seven original-bound
call/float operands pass one-unit strict replay, zero differences.
A necessary real-world correctness fix was **positionY−40.0**, not
30.0: the first compiled candidate had matching code forms but the
wrong float constant, independently rejected by native binding.
Certificate `docs/evidence/character-04-slot08-exact.json`.
No all-unit cold replay.

Akane's complete **4,981-byte** original command-recognition boss
`Character02::Slot02` at `0x00706AD0` is now **strict natural-C++ Exact**
in `src/Character02Commands.cpp`: all 15 ordered native history scans,
`0x5A`/`0x78`/`0x6E`/100/`0x14`/`0x0A`/`0x28`/`0x1E` command families,
original grounded-only gates and precise direction-test expression. Native
vtable slot2 `0x00788EB8`, original RET `0x00707E44`. Selected strict
replay verifies **4,981/4,981 native bytes, zero differences, five native
zero-double literal DIR32 relocations**. Formal proof
`docs/evidence/character-02-slot02-exact.json`. Combined with seven earlier
Akane leaves/init, eight complete Akane functions now cover **5,490 exact
bytes**. No full cold replay.

Akane `Character02::InitializeState` at `0x00703B70` (original virtual
slot12) is now accepted **283/283-byte Exact** in ordinary
`src/Character02Initialize.cpp`: original five collision pairs, five child
state words, three 64-entry local effect arrays and exact base call at
`0x0040EDF0`. Selected proof:
`docs/evidence/character-02-initialize-exact.json`. Together with six
lifecycle leaves, Akane now has seven accepted complete functions totaling
**509 exact native bytes and 5 original-bound REL32 calls**; no full cold
replay or ASM/PADDING.

Akane Character02 now has six selected **strict natural-C++ exact**
lifecycle/effect/empty virtual leaf owners in `src/Character02Lifecycle.cpp`:
ResetPose 58, RemoveLocalEffect 80, Slot03 19, EmitLocalEffect 47, empty
Slot01/Slot08 11 each. Original vtable `0x00788EB0` selects all six;
**226/226 native bytes and four original-bound REL32 calls** are exact.
Evidence: `docs/evidence/character-02-lifecycle-exact.json`. The private
child arrays begin at `0x314C/0x324C/0x334C`. No all-unit cold replay.

Ayu's full `Character01::Slot04` action-selection Boss at `0x006E84D0`
is now accepted **whole-owner strict natural-C++ Exact**. Authoritative source:
`src/Character01Action.cpp`, **10,923 / 10,923 original executable bytes**,
zero differences, **87 / 87 independently bound COFF relocation targets**
(38 `ClearBufferedButtons`, 4 `FaceOpponent`, 45 floating literals).
The full 38-state priority/action program includes native airborne-dash
side effects, original A/B/C/D button trees and shared early-return guards.
Target vtable slot4 is `0x00788E5C`, final `RET` at `0x006EAF7A` with
alignment excluded. Formally accepted single-unit selected proof:
`docs/evidence/character-01-slot04-exact.json` (`character-01-slot04`).
The 10,904/10,963/11,001-byte workbench iterations are retained for history;
do not confuse their earlier nonexact progress audits with final acceptance.
No full cold replay, inline ASM or padding. Other Ayu boss owners remain open.

Ayu's complete **4,482-byte** virtual command-recognition boss
`Character01::Slot02` (`0x006EAFD0`) has been reconstructed as 14
prioritized natural-C++ history scans in `src/Character01Commands.cpp`.
The original `0x5D` 45-frame charge opener, `0x78` 105-frame chain,
`0x6E/0x64` 90-frame families and 120/135-frame final chains are retained.
The canonical vtable at `0x00788E54` selects this complete owner and
native RET `0x006EC151` ends the 4,482-byte body before CC alignment.
Selected-only pinned normal VC7.1 strict replay proves **4,482/4,482
bytes Exact**, zero relocations and zero differences. Formal proof:
`docs/evidence/character-01-slot02-exact.json`.

Ayu original `InitializeState` (virtual slot12, `0x006E82F0`) is now
restored as **296/296-byte strictly Exact natural C++** in
`src/Character01Initialize.cpp`. It clears six Ayu-only state words, restores
five original collision pairs, zeros three 64-int effect arrays and invokes
the original base initializer at `0x0040EDF0`. Single-unit proof:
`docs/evidence/character-01-initialize-exact.json`, including its one original
REL32 call. No shared header change or all-unit cold replay.

Ayu Character01 now has six natural-C++ exact original vtable leaves in
`src/Character01Lifecycle.cpp`: ResetPose 58, RemoveLocalEffect 80, Slot03
19, EmitLocalEffect 47, and empty Slot01/Slot08 (11 each). The original
`0x00788E4C` vtable selects each complete owner; selected strict proof covers
**226/226 native bytes and 4/4 original-bound REL32 calls**. Three local effect
arrays begin at 0x3150/3250/3350 (the Ayu-only 0x314C word is preserved).
Evidence: `docs/evidence/character-01-lifecycle-exact.json`; no all-unit cold
replay or ASM/PADDING. Larger Ayu owners remain open.

Nanase CPU boss is now opened as actual ordinary C++ workbench code:
`the former Nanase CPU workbench (now src/Character00Cpu.cpp)`, target `0x0048F690`
(**14,102 bytes**, original slot5). The native-only bank0 `0xFB` aerial
intercept and `0xA8` startup pressure branches have been reconstructed with
original float thresholds and command/button choices. A further native-driven
C++ revision now restores all six `0xA8/0xA9` close-range follow-up tests,
160/220-distance mid/far commands, and the `0xAA` one-frame startup options.
Crucially `inputX/inputY` (`0x188/0x189`) were separated from true
`buttonPulse[]` (`0x18A..0x18D`), fixing semantic byte-field confusion.
Focused verifier:
`scripts/repo-python scripts/replay-exact-units.py --unit character-00-slot05`.
Its 15,173-byte candidate is **not Exact** (+1,071 bytes, 0xE0 vs 0xEC
frame, 298 COFF relocations not yet bound); the additional length reflects
native-specific branches, not padding. Keep outside the exact ledgers.
See `the historical Nanase CPU progress receipt (superseded by docs/evidence/character-00-slot05-exact.json)`.

Nanase's complete **11,424-byte** action-selection Boss
`Character00::Slot04` at `0x0048ACA0` is now **strict natural-C++ Exact**.
The accepted source is `src/Character00Action.cpp`, not just the previous
workbench prototype; all 39 ordered action call sites and state IDs match.
The pinned VC7.1 selected-only replay verifies **11,424/11,424 native code
bytes, zero differences, all 93 original call/literal relocations** (39
ClearBufferedButtons, 4 FaceOpponent, 50 IEEE-754 operands). Recovered
short-circuit ordering across the final `0x70`, `0x15`, `0x20`, `0x0C`, and
`0x48` command families eliminated the remaining 668 mismatched bytes with
ordinary C++, not ASM or padding. The complete native owner ends at
`0x0048D93F` (RET), directly adjacent to the next function. Formal proof:
`docs/evidence/character-00-slot04-exact.json`; exact ledger entry:
`character-00-slot04`. Retain the workbench diagnostic history under
`workbench/nanase-action/`; do not infer Slot05/Slot06/Slot07 acceptance.
No all-unit cold replay.

The Nanase 5,108-byte input command Boss `Character00::Slot02`
(`0x0048E290`, virtual slot2) is now **whole-owner byte Exact** from the actual
15-priority-scan C++ reconstruction in `src/Character00Commands.cpp`. The
original target and generated COFF are both 5,108 bytes and have zero
relocations and zero byte differences; original RET at 0x0048F683 and 12
following INT3 alignment bytes independently checked. The first two mode
gates use opposite facing orientation and `field344c==0/1` with 1000-point
meter; the body preserves all original scan windows and returns. Proof:
`docs/evidence/character-00-slot02-exact.json`. No full cold replay.

Nanase's full dual gauge renderer is now original-bound natural-C++ Exact:
`src/Character00Render.cpp` reconstructs the original `Character00::Slot01`
1,080-byte virtual owner at `0x0048DD00` with six `MakeSurfaceRect` and two
`Video::DrawSurface` calls, all 8 direct native operands bound. It draws
patterns43/44 and clips the second one by original
`field3148 * frame.width / 3000`, preserving left/right player coordinates.
Selected proof: `docs/evidence/character-00-slot01-exact.json`; no full cold
replay. The larger Nanase action/state/render-effects owners remain open.

Nanase alternate pattern parsing and resource forwarding are now **strict
natural-C++ Exact**. `src/Character00AlternatePatterns.cpp` reconstructs the
complete 949-byte original parser at `0x0048D940`, including original
`nanase\nanase2.pat`, 505-entry pattern/sequence banks, exact field read order,
short-to-float conversions and all 39 original call/data operands.
`src/Character00Resources.cpp` reconstructs the original slot11 wrapper at
`0x0048ABB0` (60 bytes, two bound calls), saving the active pattern bank
pointers after base loading. Selected strict receipts:
`docs/evidence/character-00-resources-exact.json`, 1,009/1,009 bytes and 41/41
bound relocations. No shared class layout edits or whole cold replay; larger
Nanase action/state/render owners remain OPEN.

Nanase's larger InitializeState owner at `0x0048A9B0` now also has
strict exact natural C++ in `src/Character00Initialize.cpp`: **332/332 bytes**
with two bound calls (mode-switch `0x0048E140` and base initializer
`0x0040EDF0`). The actual no-op Slot08 at `0x0048E250` is **11/11 bytes**
with no relocations. The two new selected proofs cover **343/343 bytes** in
`docs/evidence/character-00-initialize-exact.json`. This TU is separate from
the earlier Nanase constructor/lifecycle sources to preserve their proofs;
no full cold replay or shared-header changes.

Nanase's original vtable 0x00788334 now also has four complete selected
natural-C++ exact leaf owners in `src/Character00Lifecycle.cpp`: ResetPose
58 bytes, RemoveLocalEffect 80, Slot03 locomotion delegate 19, and
EmitLocalEffect 47; **204/204 executable bytes exact and 4/4 bound direct
calls**. The three 64-int local effect arrays are zeroed at 0x314C/324C/334C;
EmitLocalEffect retains the actual virtual RemoveLocalEffect call before the
base forwarding call. The four unit-specific strict receipts are in
`docs/evidence/character-00-lifecycle-exact.json` and do not assert any
unaccepted Nanase state/action boss completion. No all-unit replay.

Nanase `Character00` now has two more natural-C++ exact owners in
`src/Character00Constructor.cpp`: the **642-byte constructor** at
`0x0048A720` (11/11 original-bound relocations) and the **257-byte
`SetAlternateMode` helper** at `0x0048E140` (zero relocations). The constructor
uses two genuine 505-element `new[]` arrays for PatternSequence and
SecondarySequence; their array cookies and compiler-generated constructor
iterators match the original. The mode switch updates the active pattern bank,
all 64 effect slots and the active sequence pointer with the original mode/flag
gates. Proofs: `docs/evidence/character-00-constructor-exact.json` and
`docs/evidence/character-00-mode-switch-exact.json`; only these two units were
rebuilt, no full cold replay.

Character00 / Nanase is the next constructor-sized recovery target. Its
natural C++ experiment is preserved at
`workbench/character00/Character00Constructor-natural.cpp`: the 642-byte
native constructor is currently 684 candidate bytes with two distinct
505-entry arrays and the 257-byte mode-toggle helper represented in C++.
It is not Exact yet (the helper retains one instruction-byte mismatch), and
has not been added to the implementation ledger. See its README for details.

Character02's selection-ID 4 constructor (`akane`) is now natural C++ in
`src/Character02Constructor.cpp`: vtable `0x00788EB0`, **413/413 bytes exact**
with four original-bound relocations (Secondary base ctor, vtable, resource
string and `strcpy`). It initializes five collision pairs, command bytes and
three 64-entry arrays at the native offsets. Proof:
`docs/evidence/character-02-constructor-exact.json`; only the selected TU was
rebuilt, no full cold replay.

Character01's selection-ID 1 constructor (`ayu`) is now natural C++ in
`src/Character01Constructor.cpp`: vtable `0x00788E4C`, **436/436 bytes exact**
with four original-bound relocations (Secondary base ctor, vtable, resource
string and `strcpy`). It initializes the six child integers, five collision
pairs, command bytes and three 64-entry arrays at the reviewed offsets. Proof:
`docs/evidence/character-01-constructor-exact.json`; only the selected TU was
rebuilt, no full cold replay.

Character04's missing constructor is now recovered in natural C++ at
`src/Character04Constructor.cpp`: selection ID2 / resource `mai`, original
vtable `0x00788B7C`, **442/442 bytes exact** with four original-bound
relocations (Secondary base ctor, vtable, string and `strcpy`). Its 64-entry
arrays and collision pairs follow the constructor's native offsets. Proof:
`docs/evidence/character-04-constructor-exact.json`; only the selected TU was
rebuilt, no full cold replay.

Character04 has five more complete original Exact lifecycle/effect
owners in `src/Character04Lifecycle.cpp`: InitializeState322,
ResetPose58, RemoveLocalEffect80, Slot03 19, EmitLocalEffect47,
total **526/526 native code bytes**, five original-bound base-call
REL32 operands and zero differences. The real initializer restores
five original X/Y collision pairs and three 64-int effect arrays;
effect emission does virtual per-index removal before base delivery.
Original vtable slots12/0/10/3/9 are independently reviewed.
Certificate `docs/evidence/character-04-lifecycle-exact.json`.
Together with the earlier accepted 528-byte Character04 Slot08,
there are six complete accepted child virtuals and 1,054 original
code bytes for this role. Only five selected strict units were
replayed here; no cold all-unit replay.

`Character04::Slot01` is now a **complete 2,248-byte native Exact
four-layer renderer** in `src/Character04Render.cpp`. Original vtable
slot0x788B80, **12 original MakeSurfaceRect** and **four Video::DrawSurface**
REL32 sites are independently bound; selected one-unit replay gives
**2,248/2,248 bytes, 16 calls, zero differences**. The real four
visual layers use patterns41/42 fully and patterns43/44 clipped by
field3148*frame.width/10000 or /1200. The multiplication operand
order matters to native VC7.1 register allocation: flipping it in
natural C++ changed candidate size from 2,230 to original 2,248.
The typed child view is local to this source; no accepted shared
class layouts were changed. Evidence:
`docs/evidence/character-04-slot01-exact.json`.
This is an accepted *caller* Exact; the video drawing callee and
Windows runtime are not thereby accepted. No all-unit cold replay.

### Active second large boss: Character04::Slot06 (whole-function code + dispatch final-image Exact)

The authored `workbench/character04-state/Character04State.cpp`
now covers original default plus **138 genuine native live states**,
most recently reconstructed states220–221 two-character grab/throw,
230–232 aerial attack tiers, 240's collision-result-3 grab handoff,
241's complete multi-stage airborne throw, 249's special-move
hitstun/effect initialization, 250's airborne startup/frame loop, 251's
second airborne startup variant, 252's charged airborne special, 253's
post-landing recovery bridge, 254's held-input charge/launch, 255's
alternate held-input charge/aerial launch, 256's aerial special
follow-through, 257's special-effect follow-through, 258's wider
local-effect follow-through, and 259's farthest-reaching local-effect
variant, and 260's aerial capture/dual-effect initialization, plus 261's aerial deceleration recovery and 262's aerial fall/landing reset, plus 263's aerial capture effect pair and 264's alternate local-effect variant, plus 265's charge-capture/resource-cost sequence and 266's effect0x1B0 aerial follow-through, plus 267's extended-offset variant and 268's farthest-reaching effect0x1B0 follow-through, plus 269's zero-velocity aerial recovery, 303's multi-stage capture throw, 304's alternate cost/effect throw and 305's dual-effect aerial throw and 306's multi-loop opponent-repositioning throw and 307's field3138-gated looping variant and 308's higher-damage meter-scaled hitstun variant and 309's triple-effect capture with timed frame-6 loop and 312's higher-damage scaled loop throw, plus 315/316's two independently encoded zero-velocity hitstun recoveries, 317's third register variant and 318's two-effect aerial launch and 319's simple zero-velocity aerial recovery and 320's alternate-cost dual-effect launch, 321's third simple recovery reset and 322's 3000-cost dual-effect launch, 323's third simple aerial recovery reset and 324's partner-handoff aerial throw and 325's final multi-stage partner capture/launch. State240 resets both fighters' frame/pose state, advances the
owner to state241 and the opponent to state100, emits effect0 at
integer-truncated X+facing×31/Y−82, and preserves the native airborne/
state-range test for `remainingHitCount`. State241 applies horizontal
offset/shake `(50,3)`, positions the opponent in states103/104/69 at
three native offsets, applies `ApplyDamage(1300,500.0)`, sets opponent
knockback velocities `(-3.0,3.0)`, and loops its last two frames until
landing. State249 sets `field00dc=4`, `field00de=0xEC`, zeroes horizontal
velocity, clears guard-input frames, sets hitstun60 and remainingHitCount1,
and emits effect0x28 at integer-truncated X+facing×10/Y−40 with
palette0x13. State250's 436 native bytes preserve the ground-vs-air
startup distinction, frame1 meter/velocity/gravity setup, early
final-three-tick animation gate for airborne starts, frame11 loop, and
state253 landing handoff. State251's 471 native bytes use gravity0.035
on frame1, set private `field313c`, clear collision result when advancing
into frame1, and invoke virtual ResetPose at animation completion.
State252's 790 native bytes initialize trail3 and effect0x21 at
integer-truncated `(X,Y−20)`, apply the field3144/field3148 or
field0120/field0118 resource-cost branch, add25 meter and two remaining
hits at frame1 with gravity0.025, emit local effect0x1A2 at frame7, and
preserve the airborne early-frame and state253 landing gates. State253's
204 native bytes zero both velocities, faces the opponent every tick,
adds tick21 as a special frame-advance point when frame2 inherits
`field313c==1`, and selects state3 vs state7 from `inputY` before
ResetPose. State254's 615 native bytes maintain attackCollisionResult2,
increment `field313c` while buttonHeld0 is down, emit effect0x20 at
frame2, latch `field3138` after the frame5 charge threshold, apply the
native velocity/deceleration values, and branch at frame6 to state261 or
the opponent-relative repositioning path. State255's 739 native bytes
maintain attackCollisionResult2, count `buttonHeld[1]` into `field313c`,
emit frame2 effect0x20 at `(X+facing×60,Y)`, reset the frame and latch
charge above30 at frame5, apply the uncharged opponent-relative X offset
at frame5/tick20, and install velocity1.5/deceleration−0.05 at frame6.
The charged frame6 branch hands off to state0x106 at
`opponentX−facing×100`, clamps X to540/100 and sets Y=−100; the uncharged
animation-completion path clears the collision result, faces the opponent
and invokes virtual ResetPose. Its register-sensitive x87 launch path is
kept in a narrow inline-assembly block for exact VC7.1 instruction order.
State256's 747 native bytes emit effect0x21/trail3 and apply the native
resource cost on frame0, set one remaining hit, emit effect0x20 on frame2,
and skip directly from frame4 to frame6 when `attackCollisionResult==2`
without a tick-zero requirement. Its normal path resets frame at frame5,
advances horizontal velocity by `horizontalDeceleration` with a zero
floor, installs velocityX8.0 at frame5/tick20 and velocityX3.5 plus
deceleration−0.05 at frame6/tick0, and clears collision result only on
advances into frames below2. Animation completion faces the opponent
and invokes virtual ResetPose. State257's 491 native bytes set
attackCollisionResult2, reset frame at frame0/tick0, and at frame2/tick0
choose a local effect from `field3144`: value4 spends1000 from
`field3148` (clamped at zero) and emits effect0x1A8 at
integer-truncated `(X+facing×80,Y)`; otherwise it sets `field3144=2` and
emits effect0x19C at `(X+facing×40,Y)`. Both local effects use owner1,
group2, current facing and layer1. Every frame advance sets
attackCollisionResult3; animation completion clears state, invokes the
virtual ResetPose slot and faces the opponent. State258's 494 native bytes
set attackCollisionResult2, call ResetFrame at frame0/tick0, and at
frame2/tick0 choose a local effect from `field3144`: value4 spends1000
from `field3148` (clamped at zero) and emits effect0x1A8 at
integer-truncated `(X+facing×160,Y)`; otherwise it sets `field3144=2` and
emits effect0x19C at `(X+facing×120,Y)`. Both effects use owner1, group2,
current facing and layer1. Every frame advance sets attackCollisionResult3;
animation completion clears state, invokes virtual ResetPose and faces the
opponent. State259's 501 native bytes set attackCollisionResult2, call
ResetFrame at frame0/tick0, and at frame2/tick0 choose a local effect
from `field3144`: value4 spends1000 from `field3148` (clamped at zero)
and emits effect0x1A8 at integer-truncated `(X+facing×240,Y)`; otherwise
it sets `field3144=2` and emits effect0x19C at `(X+facing×200,Y)`. Both
effects use owner1, group2, current facing and layer1. Every frame advance
sets attackCollisionResult3; animation completion clears state, invokes
the virtual ResetPose slot and faces the opponent. The case255 x87 launch
and case257–269 and 303–309,312,315–325 inline-assembly state blocks use narrow inline
assembly to preserve native VC7.1 instruction order. The original-bound
State260's 674 native bytes initialize an aerial capture on frame0/tick0:
they zero both velocities, set byte0x2C8 to5, initialize field3148=10000,
field314c=1 and field3150=1, then emit global effect0x1F at integer
(X,Y) with facing flag facing==-1. A second local effect0x191 is emitted
at integer (X,Y−17): field3140==1 offsets X by facing×60, value2 offsets
by −facing×60, and both paths clamp X to40–600. The local effect uses
owner1, group2, current facing and layer1. Each frame advance clears the
collision result; animation completion clears state, invokes virtual
ResetPose and faces the opponent. Case260's x87 coordinate conversions,
effect record construction and frame tail are emitted in a narrow assembly
block to preserve the native instruction/register sequence.
State261's 239 native bytes initialize horizontalDeceleration to2.0 and
set one remaining hit at frame0/tick0. After frame6 they subtract0.055
from horizontalDeceleration and clamp it at zero. Every frame advance
increments the frame; entering frame1 clears the collision result. At
animation completion the state is cleared, FaceOpponent runs, and the
virtual ResetPose slot is invoked.
State262's 288 native bytes initialize velocityX=1.0, velocityY=0.0 and
one remaining hit on frame0/tick0. After frame2 they add gravity0.035 to
velocityY. If positionY+velocityY remains above zero and the frame is
below12, the state jumps to frame12, clears tick, sets positionY=0 and
calls ResetFrame. Otherwise it advances the normal frame counter and
clears collision result on every advance. Animation completion clears
state, calls FaceOpponent, then invokes virtual ResetPose.
State263's 403 native bytes call ResetFrame at frame0/tick0. At frame3/
tick0 they set field3144=2 and byte0x2C8=5, emit global effect0x1F at
integer-truncated (X,Y) with facing flag facing==-1, then emit local
effect0x1AC at integer-truncated (X,Y−20) using owner1, group2, current
facing and layer1. Every frame advance sets attackCollisionResult=3;
animation completion clears state, invokes virtual ResetPose and faces the
opponent.
State264's 403 native bytes repeat state263's capture sequence with local
effect0x1AD replacing effect0x1AC. It calls ResetFrame at frame0/tick0;
frame3/tick0 sets field3144=2 and byte0x2C8=5, emits global effect0x1F
at integer-truncated (X,Y), then local effect0x1AD at integer-truncated
(X,Y−20) using owner1, group2, current facing and layer1. Every frame
advance sets attackCollisionResult=3; animation completion clears state,
invokes virtual ResetPose and faces the opponent.
State265's 658 native bytes initialize a charge capture at frame0/tick0.
They emit global effect0x21 at integer-truncated (X,Y−40) with palette
0x0B, group2 and layer1, then start trail3. The `field3144==4` branch spends
1000 from `field3148` and clamps at zero; the alternate branch subtracts
500.0 or250.0 from `field0118` according to `field0120`. At frame3/tick0
it sets `field3144=2` and byte0x2C8=5, emits global effect0x1F at (X,Y)
with facing flag `facing==-1`, then local effect0x1AE at (X,Y−20) using
owner1, group2, current facing and layer1. Every frame advance sets
`attackCollisionResult=3`; animation completion clears state, invokes
virtual ResetPose and faces the opponent. The 500.0 and250.0 x87 operands
are pinned to original absolute constants at 0x787C30 and 0x787C70 and
verified against their original data bytes; inline assembly preserves the
native register and instruction positions.
State266's 315 native bytes set `attackCollisionResult=2` each tick and
call ResetFrame at frame0/tick0. At frame3/tick0 they set `field3144=2`
and emit local effect0x1B0 at integer-truncated `(X+facing×80,Y−20)` using
owner1, group2, current facing and layer1. Every frame advance sets
`attackCollisionResult=3`; animation completion clears state, invokes
virtual ResetPose and faces the opponent.
State267's 322 native bytes repeat state266's effect0x1B0 follow-through
with a wider horizontal offset. They set `attackCollisionResult=2` each
tick, call ResetFrame at frame0/tick0, and at frame3/tick0 set
`field3144=2` and emit local effect0x1B0 at integer-truncated
`(X+facing×160,Y−20)` using owner1, group2, current facing and layer1.
The longer `imul` and near conditional branch preserve native instruction
widths. Every frame advance sets `attackCollisionResult=3`; animation
completion clears state, invokes virtual ResetPose and faces the opponent.
State268's 322 native bytes repeat the effect0x1B0 follow-through with
a 240-pixel horizontal offset. They set `attackCollisionResult=2` each
tick, call ResetFrame at frame0/tick0, and at frame3/tick0 set
`field3144=2` and emit local effect0x1B0 at integer-truncated
`(X+facing×240,Y−20)` using owner1, group2, current facing and layer1.
Every frame advance sets `attackCollisionResult=3`; animation completion
clears state, invokes virtual ResetPose and faces the opponent.
State269's 176 native bytes zero horizontal and vertical velocity on
frame0/tick0 and set byte0x2C8 to5. Each frame advance clears
`attackCollisionResult` to zero; animation completion clears state, invokes
virtual ResetPose and faces the opponent. Both x87 zero operands are pinned
to original address 0x7872F8 and verified against the original data value.
State303's 763 native bytes form a multi-stage aerial capture throw. At
frame0/tick0 they zero three movement fields. Frame2 applies horizontal
shake `(50,3)`; frame2/tick0 sets field0x16C=1 and field0x14C=120,
subtracts1000 from field0x148, applies tint0xB0 for3 ticks, and emits
global effect0x44 at integer-truncated (X,Y−40) with palette0x13, group2
and layer1. Frame4/tick0 clears byte0x2C8. Frame8/tick0 sets velocityX=5.0;
frame9/tick0 sets velocityX=1.8 and horizontal acceleration−0.05. After
frame8 it integrates that acceleration and clamps velocityX at zero. At
frame8, collision result2 or5 resets tick and advances to frame9; result3
sets opponent hitstop9999, resets both poses, sets opponent Y=0/state0x6C
and owner state0x132. Frames1–17 retain horizontal shake; frame advances
clear collision result, and animation completion clears state and invokes
virtual ResetPose.
State304's 763 native bytes preserve the same frame gates and hit branches,
but subtract2000 from field0x148, emit effect0x45 with palette0x05, start
frame8 at velocityX=7.0, and hand the owner to state0x133 on a successful
frame8 hit. It retains frame9 velocityX=1.8, acceleration−0.05, the
zero-floor integration, opponent hitstop9999 and opponent state0x6C.
Both states match all 212 native x86 instructions; their absolute 0.0,
5.0, 7.0, 1.8 and −0.05 operands are pinned to original PE data.
State305's 940 native bytes are an aerial capture that branches into a
two-effect throw. Frame0/tick0 calls ResetFrame. Frame2/tick0 zeroes
three movement fields, sets field0x16C=1 and field0x14C=120, subtracts
3000 from field0x148, applies tint0xB0 for3 ticks, and emits global
effect0x46 at integer-truncated (X,Y−40) with palette0x40, group2 and
layer1. It sets byte0x2C9=0x25. Frames above1 call
`Context::SetSceneTimer(15)`; frames below3 apply horizontal shake
`(50,3)`. Frame4/tick0 clears byte0x2C8. Frame8/tick0 sets velocityX=10.0
and one remaining hit; frame9/tick0 sets velocityX=1.8 and horizontal
acceleration−0.05, integrated after frame8 with a zero floor. At frame8,
collision result2 or5 advances to frame9; result3 sets opponent hitstop9999,
resets both poses, sets opponent Y=0/state0x6C and owner state0x134, then
emits local effects0x1A3 at (0,20) and0x1A4 at (0,38) with owner1 and
layer1. Frame advances clear collision result; animation completion clears
state and invokes virtual ResetPose. Its 10.0, 1.8, −0.05, 20.0 and38.0
operands are pinned to original PE data.
State306's 755 native bytes implement a multi-loop aerial throw with
opponent repositioning. Frame0/tick0 sets velocityX=0.3, places owner X at
`opponentX+facing×30`, and clears attackCollisionResult. Frame9/tick0 adds
the original zero constant to owner X and sets velocityX=0. Frame11/tick0
sets byte0x2C9=0x14; frame15/tick0 sets byte0x2C8=2. At frame15/tick90 it
puts the opponent in state0x47, clears opponent hitstop, sets opponent
fields0xC0=0 and0xC8=−4.0, sets attackCollisionResult=2, applies
`ApplyDamage(2400,400.0)`, and emits effect0x34 at (opponentX,opponentY−40)
with palette0x16, group2 and layer1. Frames1–14 apply horizontal shake
`(50,10)`. On frame advances, frame6 loops backward by2 while field0x3138
is below9; frame9 adds `facing×80` to owner X and clears the loop counter;
frame13 loops backward by2 while the counter is below12. Animation
completion clears state, faces the opponent and invokes virtual ResetPose.
All 208 native instructions match.
State307's 836 native bytes are the looping variant of state306. Frame0/
tick0 clears field0x3138, sets velocityX=0.3, places owner X at
`opponentX+facing×30`, and clears attackCollisionResult. Frame9/tick0 adds
zero to owner X and sets velocityX=0. Frame11/tick0 sets byte0x2C9=0x14;
frame14/tick0 sets byte0x2C8=2. At frame15/tick0, only when field0x3138
is exactly7, it puts the opponent in state0x47, clears opponent hitstop,
sets opponent fields0xC0=0 and0xC8=−4.0, sets attackCollisionResult=2,
applies `ApplyDamage(3200,400.0)`, and emits effect0x34 at
(opponentX,opponentY−40) with palette0x16, group2 and layer1. Frames1–14
apply horizontal shake `(50,10)`. Frame6 loops back to4 while the counter
is below9; frame9 adds `facing×80` to owner X and clears the counter; frame13
loops back to11 while the counter is below12; frame14 latches the counter
at12. At animation completion, a nonzero counter loops back two frames
and decrements; only a zero counter clears state and invokes virtual
ResetPose. All 225 native instructions match.
State308's 877 native bytes are the higher-damage, meter-scaled hitstun
variant of state307. It preserves frame0 repositioning, frame9 velocity
stop, frame11/14 setup, frames1–14 horizontal shake and the field0x3138
frame6/9/13/14 loops. At frame15/tick0, only when field0x3138==7, it puts
the opponent in state0x47, clears opponent hitstop, sets opponent fields
0xC0=0 and0xC8=−4.0, sets attackCollisionResult=2, applies
`ApplyDamage(4500,400.0)`, then calculates opponent field0x124 as
`ftol2(200.0 × field0x178 / 10000.0)`. It emits effect0x34 at
(opponentX,opponentY−40) with palette0x16, group2 and layer1. The looping
animation only clears state and invokes virtual ResetPose after field0x3138
reaches zero. All 234 native instructions match.
State309's 518 native bytes implement a triple-effect capture with a
frame-6 hitstun loop. Every invocation applies horizontal shake `(50,3)`.
At frame0/tick0 it sets byte0x2C8=3, calls ResetFrame, sets field0x14C=120,
subtracts3000 from field0x148, applies tint0xB0 for3 ticks, and emits global
effects0x46 and0x47 at integer-truncated (X,Y−40) with palette0x40, group2
and layer1. It then sets byte0x2C9=0x25 and emits local effect0x1AB at
(X+facing×20,0) using owner1, current facing, group2 and layer1. On frame
advance, frame6 loops back four frames while field0x14C remains positive
and increments field0x3138. Animation completion clears state and invokes
the native virtual reset. All 133 native instructions match.
State312's 851 native bytes are the scaled-damage looping throw variant
of states307/308. Frame0/tick0 clears field0x3138, sets velocityX=0.3,
places owner X at `opponentX+facing×30`, and clears attackCollisionResult.
Frame9/tick0 sets velocityX=0; frame11/tick0 sets byte0x2C9=0x14;
frame14/tick0 sets byte0x2C8=2. At frame15/tick0, only when field0x3138==7,
it puts the opponent in state0x47, clears opponent hitstop, sets opponent
X=0 and Y=−8.0, sets attackCollisionResult=2, applies
`ApplyDamage(4200,750.0)`, then writes opponent field0x124 as
`ftol2(200.0×comboDamageScale/10000.0)`. It emits effect0x34 at
(opponentX,opponentY−40) with palette0x16, group2 and layer1. Frames1–14
apply horizontal shake `(50,10)`. Frame6 loops back to4 while the counter
is below9; frame9 adds `facing×80` to owner X and clears the counter;
frame13 loops back to11 while the counter is below12; frame14 latches12.
At animation completion, a nonzero counter loops back two frames and
decrements; only zero clears state and invokes virtual ResetPose. All 230
native instructions match.
States315 and316's 220 native bytes each are two separate zero-velocity
hitstun-recovery variants. Both zero velocityX and velocityY at frame0/tick0,
clear field0x3148 at frame1/tick0, and advance native frame/tick counters.
At animation completion, if field0x3144==1 they reset the frame to0 and
return while retaining the current state; otherwise they clear state and
invoke the native virtual reset. Their register allocation and direct-epilogue rel32 operands differ by
variant, so both blocks are independently reconstructed and checked: 61
native instructions each.
State317's 220 native bytes are the third zero-velocity hitstun recovery
variant. It zeros velocityX/Y at frame0/tick0, clears field0x3148 at
frame1/tick0, and advances frame/tick counters. At animation completion,
field0x3144==1 resets frame to0 and returns while retaining the current
state; otherwise it clears state and invokes the native virtual reset.
Its register allocation and direct-epilogue rel32 operand are distinct from
315/316. All 61 native instructions match.
State318's 468 native bytes are a two-effect aerial hitstun launch.
Frame0/tick0 zeros velocityX/Y. Frame3/tick0 sets field0x14C=120,
subtracts1000 from field0x148, applies tint0xB0 for3 ticks, and emits global
effect0x44 at integer-truncated (X−facing×13,Y−51) with palette0x13,
group2 and layer1. It then emits local effect0x1B6 at (X,Y−15) with owner1,
current facing, group2, layer0 and lifetime300, and sets field0x3144=2.
Animation completion clears state and invokes the native virtual reset.
All 120 native instructions match.
State319's 158 native bytes implement a simple aerial recovery reset.
At frame0/tick0 they zero velocityX and velocityY. The state advances the
native tick/frame counters; when animation completes it clears state and
invokes the native virtual reset. All 45 native instructions match.
State320's 468 native bytes are the alternate-cost/effect variant of
state318. Frame0/tick0 zeros velocityX/Y. Frame3/tick0 sets field0x14C=120,
subtracts2000 from field0x148, applies tint0xB0 for3 ticks, and emits global
effect0x45 at integer-truncated (X−facing×13,Y−51) with palette0x05,
group2 and layer1. It then emits local effect0x1BA at (X,Y−15) with owner1,
current facing, group2, layer0 and lifetime300, and sets field0x3144=2.
Animation completion clears state and invokes the native virtual reset.
All 120 native instructions match.
State321's 158 native bytes are another simple aerial recovery reset.
Frame0/tick0 zeros velocityX/Y; the state advances tick/frame counters,
then clears state and invokes the native virtual reset at animation
completion. All 45 native instructions match.
State322's 468 native bytes are a 3000-cost two-effect aerial launch.
Frame0/tick0 zeros velocityX/Y. Frame3/tick0 sets field0x14C=120,
subtracts3000 from field0x148, applies tint0xB0 for3 ticks, and emits global
effect0x46 at integer-truncated (X−facing×13,Y−51) with palette0x40,
group2 and layer1. It then emits local effect0x1BE at (X,Y−15) with owner1,
current facing, group2, layer0 and lifetime300, and sets field0x3144=2.
Animation completion clears state and invokes the native virtual reset.
All 120 native instructions match.
State323's 158 native bytes are a third simple aerial recovery reset.
Frame0/tick0 zeros velocityX/Y, then native tick/frame counters advance;
completion clears state and invokes the native virtual reset. All 45
native instructions match.
State324's 643 native bytes are the partner-handoff aerial throw. Before
frame5 it applies horizontal shake (50,3). Frame0/tick0 resets the frame,
sets field0x14C=120, subtracts3000 from field0x148, applies tint0xB0 for3
ticks, and emits global effects0x46/0x47 at integer-truncated
(X−facing×19,Y−50) with palette0x40, group2 and layer1. It sets byte0x2C9
=0x25 and clears field0x16C. At frame4 when field0x168==3, it zeros owner
velocityX/Y and the extra double at +0xB8, invokes owner virtual Reset and
ResetFrame, resets the partner via its virtual function, sets owner state
0x145 and partner state0x79, and reapplies tint0xB0. Frame5/tick0 clears
field0x3148 and sets field0x16C=1. On each completed animation frame it
advances the frame counter and clears field0x168; at frame4 it compares the
partner's +0x28 double to original 0.0 and sets field0x16C. Animation
completion clears state and invokes native virtual reset. All 170 native
instructions match.
State325's 771 native bytes are the final partner-capture and staged launch.
Every tick applies horizontal shake (50,3). Frames0–1 use tint0xB0; frames
2–9 use owner tint0xB1 and partner character tint0xB0. Frame1/tick0 sets
byte0x2C8=3 and spawns local effect0x1C2 at (0,0) with owner1, group2,
layer1 and native one-valued spawn flags. Frame2/tick0 sets partner state
0x6B; frame11/tick0 sets byte0x2C8=2. Frame12/tick0 puts the partner in
state0x47, sets partner X velocity0 and Y velocity−5.0, clears partner
frame/tick, sets partner field0x128=1, and applies
`ApplyDamage(ftol2(field3148×0.15+3500.0),500.0)`. It sets owner byte0x2C9
=0x16, reverses partner facing, clears partner field0x14A, emits global
effect0x34 at (partnerX,partnerY−40), and clears owner field0x3148. After
each completed animation frame it clears field0x168; at frame6 it loops
back four frames and increments field0x3138 while that counter is below4.
Animation completion clears state and invokes native virtual reset. All
210 native instructions match.
The original-bound strict checker caught and corrected state220's subtle
reset: when animation advances outside pose1, it must set
`remainingHitCount=0`, not leave it unchanged. Native 221 applies 1200/750.0 damage and places both
fighters at four distinct pose-specific coordinates. `check_prefix.py` proves **59,139 continuous native code bytes / 16,127
original x86 instruction locations/widths/forms**, **1,417 native internal
branches and 187 direct shared-return branches** (all target and displacement
bytes exact), **1,080 original-bound COFF call/float operands +7 pinned
state256 literal x87 operands**, and 2 canonical native-local dispatch
pointers. State256 (747 bytes) and state257 (491 bytes) now match their native
instruction bytes, including all scratch slots. All 138 live case bodies,
the exact 139-entry table/325-byte selector and all 187 direct epilogue
returns are covered. All 338 direct calls resolve to the 14 independently
Exact leaf dependencies or the original-bound `__ftol2` runtime helper.
The deterministic final-image resolver materializes all **1,082 code COFF
relocations / 4,328 operand bytes** and **139 jump-table relocations / 556
operand bytes**, then collapses the intermediate split stack prologue into
the native single `sub esp,0x2E8`. The complete **59,143-byte function code
+ 556-byte jump table + 325-byte selector (60,024 bytes total)** is
byte-identical to the original. The split compiler prologue and COFF
placeholders remain differences only in the relocatable object, not the
resolved final image. No whole-project cold replay/push. Evidence:
`docs/evidence/character04-slot06-prefix.json`.
A selected cold replay of the 14 source-level leaf dependencies used by this
boss is also **1,918/1,918 native bytes exact, zero differences**. Evidence:
`docs/evidence/character04-slot06-leaf-dependencies-exact.json`; no all-unit
cold replay.

Shiori `Character08::Slot08` original vtable slot0x787E18 is
now a complete **11-byte native Exact** virtual passive hook,
`src/Character08Slot08.cpp`. The native function is truly empty,
not an unresolved inherited method. Selected strict one-unit replay
gives **11/11 bytes, zero COFF calls/relocations and zero differences**.
Proof: `docs/evidence/character-08-slot08-exact.json`.
No all-unit cold replay.

`Character04::Slot02` has now been independently accepted as
**4,404 native bytes / 1,268 x86 original instructions exact** in
`src/Character04Commands.cpp`, original vtable slot `0x00788B84`.
The source reconstructs **14 prioritized 180-ring input history
patterns**, facing-dependent input codes and exact native command
priority. Original compared bytes are **4,404/4,404 with zero
COFF relocations and zero differences** under selected VC7.1
strict replay. Character04 intentionally removes a related
character's extra initial 0x78 command pattern, replaces a
0x60-special input loop, and removes two non-native meter/state
conditions. Proof: `docs/evidence/character-04-slot02-exact.json`.
This completes one substantial full owner independently of the now
**60,024/60,024-byte final-image-exact Character04 Slot06 function + dispatch
image**. No full cold replay.

## Tools and checks

Canonical target: ignored `resources/EFZ.exe`, SHA-256
`3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481`.
Use pinned VC7.1 RTM 13.10.3077, the EFZ Wine prefix and existing Ghidra project.
See [SHARED_TOOLS.md](SHARED_TOOLS.md) for local runtime access.

```bash
git status --short --branch
scripts/repo-python scripts/verify-target.py
scripts/repo-python scripts/verify-toolchain.py --check
scripts/repo-python scripts/ci.py
# Compile/compare only a selected complete owner and actual affected consumers:
scripts/repo-python scripts/replay-exact-units.py --unit character-06-slot02
```

Daily CI checks basic consistency without private tools. Historical source and
header hashes in some certificates are stale. Audit a specific certificate with
`validate-tracking.py --check-proofs --unit NAME` when useful; establish current
exactness through its native comparison. Do not hand-edit historical hashes or
run a full cold cohort to tidy documentation.

## Accepted owners to leave accepted

Makoto Slot06, Nagamori Slot05/Slot04/Slot02, Ikumi Slot02 and Scene3 pushboxes are
complete Exact owners. The match ledger identifies their current certificates
and source recipes. Do not reopen them from obsolete partial-draft measurements.
Reader/audio integration is complete in `src/`.

Nayuki Character10::Slot07, its 20,517-byte native
effect-state boss, is **complete strict Exact**
with original 4,644 x86 code instructions and
both 112/100-byte local switch tables. Original
contribution 20,729/20,729 exact bytes, all
264 independently original-bound COFF relocations,
zero differences and full original 0x1D4 frame.
Source src/Character10Effects.cpp; proof
docs/evidence/character-10-slot07-exact.json.
Selected replay only:
scripts/repo-python scripts/replay-exact-units.py --unit character-10-slot07.
The prior dirty workbench and extra sibling-only cases
were reconciled before retirement. Do not claim
whole-game runtime/linkage from this single Exact
native codegen unit; Nayuki Slot06 remains open.


Nayuki Character10::Slot01 render overlay is also strict
Exact: 939/939 bytes, 280 x86 instructions and 8/8
original-bound MakeSurfaceRect/Video::DrawSurface calls.
Accepted natural source src/Character10Render.cpp,
evidence docs/evidence/character-10-slot01-exact.json,
selected replay character-10-slot01. This is not
whole-game runtime/linkage equivalence.


Nayuki Character10::Slot04 action boss is now **complete
strict Exact native codegen**: 10,605 original bytes
/ 2,690 x86 instructions, original 0x14 frame/EBX
push-pop and full shared return, 86/86 original-bound
COFF relocations, zero differences. Complete source
src/Character10Action.cpp, acceptance evidence
docs/evidence/character-10-slot04-exact.json.
Run only:
scripts/repo-python scripts/replay-exact-units.py --unit character-10-slot04.
The Nayuki action workbench was entirely reconciled
and retired; whole-game runtime/linkage is separate.


Nayuki Character10::Slot05 CPU boss is now **complete
native strict Exact**: 13,259/13,259 original code
bytes, 3,391 original x86 instructions, full 0xC0
stack frame/shared return, **232/232 original-bound
COFF relocations**, zero differences. Accepted natural
source src/Character10Cpu.cpp with proof
docs/evidence/character-10-slot05-exact.json.
Reproduce with the selected-only unit:
scripts/repo-python scripts/replay-exact-units.py --unit character-10-slot05.
The formerly dirty Slot05 workbench was reconciled
into accepted source before retirement. Nayuki Slot04
was separately completed and accepted as Exact; the
remaining major Nayuki state boss is Slot06. Whole-game
linkage and runtime equivalence remain open.


Nayuki Character10::Slot02 is now full native strict
Exact: 4,827/4,827 code bytes, all 1,395 original
instructions, zero relocations/differences.
Full natural source src/Character10Commands.cpp,
proof docs/evidence/character-10-slot02-exact.json.
Run only selected replay:
scripts/repo-python scripts/replay-exact-units.py --unit character-10-slot02.
The dirty prefix workbench was reconciled into
accepted source before removal; no full cold replay.


Nayuki Character10 now has six newly accepted native strict Exact
virtual/lifecycle functions from the original 0x00788270 vtable:
InitializeState (335 bytes), ResetPose (58), RemoveLocalEffect (80),
Slot03 (19), Slot08 (11) and EmitLocalEffect (47).
They are full natural C++ in src/Character10Lifecycle.cpp
and reproduce **550 original bytes, five canonical call relocations,
zero byte differences**. Each character-10-* unit was replayed
separately and has proof under docs/evidence/. Their addition
does not change class layout or imply whole-product linkage.


Sayuri Character09::Slot05 CPU is **complete native strict Exact**:
12,330 original bytes / 3,172 i386 instructions,
original 0xD8 frame and shared return, 237/237
original-bound relocations, zero byte differences.
Full natural C++ source src/Character09Cpu.cpp,
evidence docs/evidence/character-09-slot05-exact.json.
Reproduce just the selected unit:
scripts/repo-python scripts/replay-exact-units.py --unit character-09-slot05.
The original workbench was reconciled and retired;
whole-product linkage/runtime remains a separate task.


Sayuri Character09::Slot02 input-history command interpreter is now
complete native strict Exact: 5,995 bytes / 1,752 x86 instructions,
the original 0xC stack frame, 8/8 original-bound floating relocations,
zero differing bytes. Accepted full source is
src/Character09Commands.cpp, with proof
docs/evidence/character-09-slot02-exact.json.
Rebuild only using
scripts/repo-python scripts/replay-exact-units.py --unit character-09-slot02.
The original workbench candidate was reconciled into accepted source,
then retired. No full-game cold replay or runtime proof is claimed.


Sayuri Character09 now also has complete strict Exact
ResetPose (58 bytes at 0x004466D0) and InitializeState
(309 bytes at 0x00446590). Both source owners are in
src/Character09Lifecycle.cpp, with one original-bound
base-method relocation each. Selected replay units:
character-09-reset-pose and character-09-initialize-state.
The initializer includes all original signed short offsets
and the 64-entry effect-bank reset; no full cold replay was run.


Three more Sayuri Character09 virtual owners are complete native
strict Exact: Slot01 at 0x004492F0 (11 bytes, no relocations),
Slot03 at 0x00446760 (19 bytes, one original UpdateLocomotionState
call), and EmitLocalEffect at 0x00449390 (47 bytes, one original
direct base emitter call after virtual removal). Accepted sources
src/Character09Delegates.cpp and src/Character09EmitEffects.cpp;
selected units character-09-slot01, character-09-slot03,
character-09-emit-local-effect, with independent proof JSON under
docs/evidence/. No common headers or existing acceptance owners
were modified.


Sayuri Character09::Slot04 is now **complete native strict Exact**:
11,119/11,119 code bytes, 2,815 instructions, the full
0x14 native stack frame and 95/95 original-bound relocations,
zero differences. Its source is src/Character09Input.cpp;
certificate docs/evidence/character-09-slot04-exact.json.
Run only:
scripts/repo-python scripts/replay-exact-units.py --unit character-09-slot04.
The old partial workbench was retired and its dirty source
reconciled into accepted src/ prior to removal.


Sayuri Character09 now has two newly accepted native Exact owners:
Slot08 at 0x00449300 (131 bytes) and RemoveLocalEffect at 0x00446710
(80 bytes). Natural source is src/Character09Effects.cpp; each has
one original-bound REL32 and zero byte differences. Rebuild only
character-09-slot08 or character-09-remove-local-effect. No shared
class-layout changes were needed.


The explicit-X facing member Secondary::FacePosition(double) at
0x0040E6C0 is complete native Exact (116 bytes / zero relocations),
with source src/SecondaryFacePosition.cpp and proof
docs/evidence/secondary-face-position-exact.json. Its nonvirtual
declaration in Engine.h does not change object layout; selected
neighbor owners FaceOpponent and UpdateLocomotionState remain exact.


Ikumi Character14::Slot08 effects is now **complete native strict Exact**,
1,592 bytes / 434 instructions and 33/33 original-bound relocations.
Its old five rand() calls were replaced with the real x87
opponent-X to integer conversions before storing effect.x.
Accepted source is src/Character14Effects.cpp, proof is
docs/evidence/ikumi-slot08-exact.json; rebuild only
scripts/repo-python scripts/replay-exact-units.py --unit character-14-slot08.
The old partial workbench is retired.

Nagamori Character06::Slot05 CPU is now **complete native strict Exact**,
15,292 original bytes / 3,924 instructions, 300/300 original-bound
relocations and zero differences. The source is
`src/Character06Cpu.cpp` and the certificate
`docs/evidence/nagamori-slot05-exact.json`.
Rebuild only with
`scripts/repo-python scripts/replay-exact-units.py --unit character-06-slot05`.
The old partial workbench and prefix test are retired.

Legacy bitmap-to-object conversion at original `0x004019B0` is now
complete strict Exact (614 bytes, all 37 relocations); source is
`src/LegacyObjectConverter.cpp`, proof
`docs/evidence/legacy-object-converter-exact.json`. The original fixed
file paths and file-size-minus-ten behavior have been preserved. This helper
has no known incoming direct calls; do not infer that it is a runtime path.

Nagamori `MarkEffectCollision` at `0x004AE1D0` is an accepted 231-byte owner.
Its `character-06-effect-proximity` recipe uses the isolated declaration in
`workbench/nagamori-helper/CharacterViews.h`, included by
`src/Character06Collision.cpp`. Keep this header: whole-program integration
with the common class declaration remains a separate task.

## Active unfinished owners

| Owner | Canonical extent | Current candidate / next action |
| --- | --- | --- |
| Nayuki Character10::Slot06 state boss | `0x00451850`, 62,693 code bytes + 552/306 local data | `src/Character10State.cpp` and `docs/evidence/character-10-state-slot06-exact.json`: complete native codegen Exact; selected single-unit replay accepted. No whole-project cold replay implied. |
| Shiori `Character08::Slot06` | `0x004136D0`, 63,132 bytes including both tables | `workbench/shiori-state/`: the resolved 63,132-byte owner is byte-for-byte equal to the canonical PE. All 135 unique switch destinations are covered by 136 selector IDs (301/302 alias one default body); the 174-byte entry/dispatch prefix, 62,099 unique case-body bytes, 540-byte switch table and 319-byte selector are exact. All 1,356 COFF relocation sites are classified/materialized exactly once: 375 REL32 calls and 981 DIR32 operands. This includes 18 raw inline-asm `__ftol2` calls, two prefix runtime calls, two prefix local-address operands, and all 135 switch-table entries. Resolved owner SHA-256: `b677461e2b0e0104de11fc3ed40c47545c86ea0f02c4d6dc68437e0ea475aded`. The 116 earlier case bodies contribute 49,063 bytes/1,014 relocations; 19 unique late bodies contribute 13,036 bytes/203 relocations. Fourteen direct-call leaf dependencies are separately strict-exact (1,966 bytes, 26 relocations, zero differences; `docs/evidence/shiori-slot06-leaf-dependencies-exact.json`). A separate natural-C++ workbench copy `workbench/shiori-state/ShioriState-natural-cases303-309.cpp` rewrites cases303–309 without inline asm or `_emit`; native/candidate extents are 611/611, 796/796, 846/846, 567/567, 542/543, 577/578 and 293/293 bytes. Cases303–309 have 57 original-bound COFF relocations in total; none of the seven cases is Exact yet. Native review corrected case308 to a 3000-point meter cost, effect type0x46 and palette0x40, shrinking its candidate by 17 bytes. Existing natural case300 is 715/715 bytes with 13 original-bound relocations; default aliases 288–299/301–302 share a 123/123-byte body. Source-object Exact remains open: its `0x338` frame is normalized to native `0x384`, and 72 EBP-relative conversion-temp operand bytes are individually restored. Proof: `verify_exact_regions.py`; it distinguishes resolved final-image equality from unmodified VC7.1 object equality. |
| Scene2::PrepareBattle | 0x0076CA50, 4,029 bytes including two address tables and selector | workbench/prepare-battle/: best natural-C++ candidate compiles to the exact 4,029-byte owner extent (3,893 code bytes) with 115 COFF relocations. Four stage constructors use real Backgrounds.h types and ordinary C++ new. Both LoadResources calls are ordinary C++ virtual syntax; the first has a different register shuffle (candidate mov ecx,edx versus native mov eax,[eax] at 0x0076D881), while the second instruction sequence is byte-identical. Constructor branches use the same stack temporaries/targets but have a cyclic scratch-register rotation. After materializing all 115 relocations, both tables and selector are byte-exact; code differs at 87 bytes/37 runs, first mismatch 0x0076D744. Reproduce with scripts/repo-python workbench/prepare-battle/compare_prepare_battle.py; detailed evidence docs/evidence/prepare-battle-natural-cpp-progress-v2.json. Four constructor leafs are strict-exact (1,561 bytes/44 relocations); all 16 background lifecycle functions are byte-exact after relocation binding (7,687 bytes/123 relocations). Strict boss codegen remains open. |


PrepareBattle has a second retained natural-C++ alternative:
`workbench/prepare-battle/SceneLoading-ifelse.cpp`. Its focused audit is
`scripts/repo-python workbench/prepare-battle/compare_prepare_battle_ifelse.py`.
It is 4,031 bytes (+2), with 115/115 relocations materialized and exact tables.
A candidate-only `mov ecx,edx` remains at 0x0076D883. Removing it only for
structural diagnosis and rebasing local targets leaves 48 differing code bytes
in 48 runs; this is not strict Exact. The old 45-byte diagnostic count was
corrected to 48 after fixing local-target rebasing. Keep the 4,029-byte
87-difference default-first source as the selected strict-extent candidate;
continue investigating the constructor register rotation and receiver call.
Evidence: `docs/evidence/prepare-battle-ifelse-natural-progress.json`.

Expanded natural-C++ Slot06 progress (2026-11-16):
`workbench/shiori-state/ShioriState-natural-cases303-319.cpp` rewrites cases
303-319 as ordinary C++ with no inline assembly or emitted opcodes. The
compiler's unmodified frame is exactly **0x384**; the switch selector is byte
exact and all 135 unique destinations remain present. The candidate owner is
63,133 bytes (+1); 14/17 case extents match (307/308 +1, 315 -1). Case319 is
**900/900 bytes Exact** with all 17 relocation targets verified. Its positive
velocity/landing tests, shake argument order and `0.035` x87 operand order were
corrected from native evidence. Remaining case codegen differences are still
open; in particular 310/311 each differ by one epilogue displacement byte.
Case316 now uses the native repetition cap 8 and has the same normalized
instruction sequence (105 register-encoding bytes still differ). Case318's
EffectSpawn store order now matches native and its relocation-offset-materialized
difference is down from 114 to 36 bytes. Cases 312/313/314 and 317 still have
register/codegen differences, and 315 is one byte short. A stronger whole-owner
instruction-alignment audit now decodes 16,876 instructions on both sides; the
global sequence is identical after GPR and relocation-placeholder normalization.
All 1,568 direct branch targets map to matching instruction indices, and all
206 relocation sites inside cases 303-319 are paired with and verified against
native instruction operands (zero unverified). All 17 case instruction shapes
match; 1,082 instruction bytes still differ after relocation binding and the
owner remains +1 byte. This is structural alignment, not semantic equivalence
or whole-owner Exact. This candidate is now natural across the entire
translation unit: 134 explicit case labels plus default, with all 25 original
`__asm` blocks and 96 `_emit` sites removed (candidate counts are zero). All
1,239 code relocations and 135 switch-table entries are bound to their original
native targets (1,374/1,374; zero unverified), including the prefix's table and
selector references. The candidate remains one byte larger than the native
owner and has 1,082 instruction-byte differences after relocation binding.
Do not call Slot06 complete. Reproduce only this TU with
`scripts/repo-python workbench/shiori-state/verify_natural_case_progress.py --rebuild`;
report: `docs/evidence/shiori-slot06-natural-cases303-319-progress.json`.


Focused diagnostic / exact-region commands (no whole-project replay):

```bash
scripts/repo-python workbench/shiori-state/audit_case_codegen.py --rebuild --start 300 --end 319
scripts/repo-python workbench/shiori-state/verify_exact_regions.py --rebuild
```

These normalized diagnostics do not grant Exact credit. Other workbench READMEs
contain their selected compilation commands. Preserve each candidate's local
headers until its original codegen is resolved. Nagamori Slot07 and the Video
pixel kernels also remain open; current Video candidates are in `src/`.

## Retention

As of 2026-11-11, cleanup removed **365 stale root-level Wine reg*.tmp
registry snapshots**, totaling 398,450,169 bytes (about 380 MiB), after
checking for active Wine/compiler processes. The authoritative system.reg,
user.reg, userdef.reg, pinned VC7.1 toolchain, Ghidra project, original EFZ.exe,
tracked source/evidence and Git history were kept. Untracked build/ and
.analysis/ caches plus Python bytecode were also cleared; subsequent
verify-target, toolchain --check, selected Nayuki Slot06 native rebuild and
lightweight CI all passed. If the next agent needs an ignored artifact, rerun
the selected script rather than restoring the deleted cache.

Keep necessary inputs, current results and useful knowledge. Historical cleanup
archives, duplicate certificates, integrated drafts and superseded private
outputs have been removed. Recreate needed analysis from the canonical target
and selected recipes. No cleanup archive, deletion manifest or receipt refresh
is required for later housekeeping. Commit coherent increments as `gpt-web: `;
never push unless explicitly instructed.

## Kanna (Character19) CPU Slot05 — promoted and exact — 2026-11-18

`src/Character19Cpu.cpp` contains the complete natural C++ implementation of
`Character19::Slot05`, selected by vtable `0x00788CE0 + 0x14` at
`0x00678C30`. The reviewed owner is `[0x00678C30, 0x0067CF48)`, 17,176 bytes,
ending at RET `0x0067CF47`; the next vtable method begins at `0x0067CF50`
after eight alignment bytes. Ghidra reports a complete non-thunk body.

The selected-only `scripts/repo-python scripts/replay-exact-units.py --unit
character-19-slot05` run reports **17,176/17,176 bytes Exact**, zero
differences, and **298/298 original-bound relocations** (212 DIR32, 86 REL32;
44 unique symbols). All 41 floating-point literal destinations were verified
against their original target bytes. The state-0x0f, 0x11 and 0x1f return paths
were recovered as natural C++ early exits. Certificate:
`docs/evidence/character-19-slot05-exact.json`. Boundary, authored-origin,
implemented-source and exact-match ledgers are updated. This is a single-owner
replay, not a full cold replay.

Next substantial Kanna owner: `Character19::Slot07` at `0x0067CF50` (provisional
Ghidra body size 25,787 bytes, selected by vtable offset `+0x1c`). The adjacent
`Character19::Slot06` at `0x00667570` is a smaller follow-up candidate; review
its boundary and code before treating the name/extent as final.

The Slot06 workbench now covers all 310 native state IDs through 118 selector
cases. Its common prologue now uses an explicit 32-bit state index with the
native decrement and unsigned 0x135 range check before the selector-byte
lookup. The shared fallback and large 0x73 body use 16-bit frame-counter
increments and native comparison operand order; the randomValue temporary is
scoped to case 0x70. The selected-unit validators pass after these changes.
The latest compiler-lifetime pass now uses explicit `this->` member
accesses throughout the dispatcher and all case fragments; the temporary
Character19 pointer alias has been removed. The current VC7.1 /Od frame is
0x22c versus native 0x244. Incoming ECX is saved at [ebp-0x60],
EffectSpawn is at [ebp-0x50], stateIndex at [ebp-0x54], and the switch
selector at [ebp-0x64]. The COFF function symbol is 58,926 bytes (58,454 code
+ 472 jump-table bytes); the separate 310-byte selector table brings the
candidate code plus switch data to 59,236 bytes. The native owner is 58,363
code + 782 switch data (59,145 total), leaving a 91-byte code surplus.
The largest selector 0x73 now matches the native 2,400-byte interval and
all 643 normalized instructions and operands. The six horizontal-recovery cases remain inline and match their
native instruction sequences.

The stack-frame reduction came from compiler-observed source lifetimes, not
manual layout: ten paired negative/zero velocity tests now use the equivalent
ordered `velocityY <= 0.0` predicate, eliminating 18 boolean spill slots.
Nine position-below-ground conversions reuse the existing `stateIndex`
scratch after selector dispatch (its value is dead), with explicit if/else
assignments rather than nine separate locals. The 0x43/0x44 airborne handlers
use a short-circuit comma expression to apply gravity only when the initial
`positionY >= 0.0` test fails; five dash-attack cancel locals became direct
predicates. Duplicate nested effect-frame guards were removed from
0x4e/0x50/0x52. The dispatcher still has 102 `__ftol2` relocations and 98
distinct conversion-result stack slots, while its frame shrank from 0x2d4
to 0x22c.

The 0x40-0x42 airborne knockdown variants are now inline natural-C++ cases;
their normalized instruction shapes match all 78/78, 96/96 and 96/96 native
instructions. Cases 0x41/0x42 now use direct natural double-from-int
coordinate expressions instead of reusing the dispatcher stateIndex local.
That gives each conversion its own native-like temporary: both candidate
intervals now match the native 342-byte length and 96/96 instruction sequence.
The 0x4a airborne hitstun restore and 0x57 aerial
launch/landing bodies are also inline; their 452-byte and 459-byte wrappers
and class declarations were removed. Case 0x4a matches all 120 native
instruction shapes; 0x57 matches 129/129 with 0.99225 normalized similarity
(one 16-bit load versus MOVZX remains).

The 0x67 damped-impact finish and 0x68 looping aerial bounce are now inline.
Both match native case lengths and normalized instruction shapes (122/122
and 103/103 instructions). The 0x68 rewrite restores the native short-circuit
x87 predicate, frame-boundary launch order and spawn-field store order. Their
435-byte and 414-byte helper symbols and class declarations were removed.
Selectors 0x58 and 0x63 are now inline natural-C++ case bodies as well; their
393-byte and 399-byte helper wrappers and class declarations were removed.
The early return in 0x58 is represented as a scoped if/else. Both cases match
native lengths and normalized instruction shapes: 387/387 bytes and 104/104
instructions for 0x58, 483/483 bytes and 133/133 instructions for 0x63. The
0x63 path uses the actual dashMomentumFlag byte and preserves native unsigned
byte reads, x87 unordered comparison and branch polarity.

The ground-recovery variants 0x29-0x2b (states 72-74) are now three inline
switch bodies, replacing the shared 346-byte helper. All three match their
native case lengths and normalized instruction shapes exactly: 341/341 bytes
and 88/88 instructions for 0x29, 341/341 and 88/88 for 0x2a, and 317/317 and
82/82 for 0x2b. Cases 0x29/0x2a retain the inputY==1 standing transition;
0x2b directly selects state 3. The x87 screen-edge predicate, opponent-height
pushback scale, dash-flag clear and 16-bit frame progression are preserved.

The three local-effect finisher selectors 0x6B-0x6D (states 263-265) are now
inline C++ cases using Slot06's dispatcher-owned EffectSpawn local, with the
resource fixed per arm (0x190/0x191/0x192). They preserve rounded coordinates,
the native spawn-field store order, owner/group/layer/facing payload,
meter/sound event and frame-9 collision-clear path. Each case matches its
native 355-byte interval and 98/98 normalized instruction sequence. Their
shared 339-byte helper and class declaration were removed.

The paired knockback finishers 0x48/0x49 (states 168/169) are now independent
inline natural-C++ switch arms. Their initialization order matches the native
stores: velocityX, velocityY, positionY, gravity, guardInputFrames,
outgoingPushbackVelocityX and horizontalDeceleration are cleared, while
positionX remains intact for the type-8 effect coordinates. Each arm matches
its 330-byte native interval and all 86/86 normalized instructions. The
284-byte parameterized helper and its class declaration were removed.

Selector 0x4C (state 178, horizontal dash recovery) is now inline natural C++.
The native velocity self-store, signed-positive cancel gate and three
independent switch exits are preserved, along with the strict negative-
velocity clamp and down-input cancel states 4/5/6. The candidate matches the
native 312-byte interval and all 87/87 normalized instructions. The former
298-byte helper and class declaration were removed. All 38 targeted Slot06
validators pass; this remains a partial natural-C++ reconstruction, not an
Exact claim.

Selector 0x64 (state 249, stun/effect recovery) is now inline natural C++ too.
It uses Slot06's zero-initialized dispatcher EffectSpawn for the owner-0
context effect, preserves the opening invulnerability/guard/hitstun fields
and palette-0x13 payload, and retains native 16-bit frame progression. Its
former 334-byte helper and class declaration were removed. The candidate
matches the native 320-byte interval and all 80/80 normalized instructions.

Selector 0x60 (state 232, trail-backed dash charge) is now inline natural C++.
It restores the native dashMomentumFlag-gated early 0.06 horizontal decay,
frame-3 3.0 speed burst and meter/sound event, then the separate
bool-to-double 0.07 decay and negative-velocity clamp. Its former 322-byte
helper and class declaration were removed. The candidate matches the native
434-byte interval and all 116/116 normalized instructions.

Selector 0x5B (state 214, stationary ground-impact recovery) is now an inline
natural-C++ case. It keeps the owner-0 context effect in Slot06's shared
spawn record, preserves the 3/0 vertical shake and palette-7 ground effect,
and restores native 16-bit frame counters. The former 301-byte helper and
class declaration were removed. It matches the native 287-byte interval and
all 78/78 normalized instructions.

Selectors 0x25/0x26 (states 68/69) now inline the knockback landing flow.
Case 0x25 preserves the range-guard interrupt after tick increment; case
0x26 deliberately omits that guard. They match their native intervals
exactly: 316/316 bytes and 89/89 normalized instructions for 0x25, 277/277
bytes and 77/77 for 0x26. The shared 223-byte
Slot06OpponentWithinKnockbackRange leaf now uses the native signed-byte
convention (zero means in range, nonzero means out of range); callers branch
directly on its nonzero result. Both landing-state branches keep their two
separate virtual ResetPose calls in native order. All 38 targeted Slot06
validators pass after normalizing explicit this-> member syntax in source-text
assertions. This remains a partial natural-C++ reconstruction, not Exact;
the remaining code-size and stack-frame differences need further source-level
reconstruction.

Selectors 0x35/0x36 (states 87/96) are now inline C++ as well. Case 0x35
retains the local type-0x1ef effect, fixed coordinates/payload and
frame-boundary recovery; it matches its 179-byte native interval and all
52/52 normalized instructions. Case 0x36 retains the frame-count face-
opponent event and input-dependent completion state; it matches 149 bytes
and 43/43 normalized instructions. Their 206-byte and 155-byte helper
symbols and class declarations were removed.

Selectors 0x37/0x38 (states 97/98) now share one inline natural-C++ case
fragment while retaining independent switch entries. Both native bodies are
identical: they zero horizontal/vertical velocity, issue the frame-0 vertical
shake, emit the owner-0 type-3 context effect at integer-truncated position,
request context sound 7, and finish in state 99. Each arm matches its 248-byte
native interval and all 69/69 normalized instructions. The former 259-byte
helper and class declaration were removed.

Selector 0x39 (state 99, post-impact defeat wait) is now inline natural C++.
It retains the health/60-frame transition to state 0x60, dash-momentum clear,
frame-count face-opponent event and completion reset. The case matches its
186-byte native interval and all 55/55 normalized instructions; its former
192-byte helper and class declaration were removed. All 38 targeted Slot06
validators pass. The dispatcher is still not Exact: its current code extent
is 58,149 bytes versus the native 58,363-byte extent, with 214 bytes of
source-level/codegen difference remaining.

Selector 0x5A (state 213, aerial kickback) is now inline natural C++. It
preserves gravity integration before the frame-0 launch override, the
-1.0/-2.4 launch velocities, collision-result clearing at frame boundaries
and state-9 completion. It matches the native 188-byte interval and all
54/54 normalized instructions; the former 194-byte helper and class
declaration were removed. All 39 targeted Slot06 validators pass.

A native-vs-source review corrected selector 0x66 (state 251): its frame-4
branch emits context effect 0x1f, grants 45 meter and requests character sound
1, but does not emit local effect 0x194. That local effect belongs to selectors
0x65/state 250 and 0x67/state 253; removing the duplicate restored the native
102-call __ftol2 count. The shared fallback removed 143 bytes and two
relocations. The subsequent boolean/local-lifetime pass removed another
1,226 bytes from the 59,880-byte pre-pass candidate and reduced the frame to
0x230; the current symbol is 58,926 bytes with 1,207 relocations. The 98
integer conversion-result slots remain distinct. Focused airborne-bounce,
dash-attack, knockback, super-state, special-impact and selector-dispatch
validators pass. The native 0x73 body remains the 2,400-byte largest handler;
no ASM or padding was used.

Selector 0x5d (stage combo) no longer caches the opponent pointer. Direct
(*opponentSlot)-> accesses, native-width frame increments and native comparison
operand order produce a 594-byte candidate interval with 177/177 normalized
instructions identical to the native owner. Selector 0x6a's 120-byte face/pose
transition is now inline in the dispatcher; its 33-instruction mnemonic
sequence and byte length match native. The former
Slot06UpdateFinalFaceTransition leaf and class declaration were removed.
The selector dispatch now uses one native-shaped fallback label: the 32-bit
state ID is decremented, the unsigned 0x135 check branches to the fallback,
and selector 0x75 jumps to that same block. This removes the duplicated
default body, reducing the dispatcher by 143 bytes. The current remaining
dispatch mismatch is the VC7.1 switch lowering: it spills the loaded selector
to [EBP-0x68] and emits a second upper-bound check, whereas native code keeps
the selector in EAX and jumps directly through the 118-entry table.


Selector 0x73 (state 309): restoring the eight spawn stores before each of
0x1b5 and 0x1b6, matching the native per-effect field order, and using the
positive landing condition (frame > 0x37 and positionY + velocityY > 0)
reproduces the native 2,400-byte interval and all 643 normalized instruction
and operand shapes. The positive condition also preserves the native
unordered x87 comparison behavior (NaN does not trigger landing). The
health boundary is <= 0 and the frame-0x36 decrement is a 16-bit prefix
decrement. Two early exits route through the candidate's final case jump,
rather than directly to the native shared function exit. Stack operands,
relocations and absolute destinations still require full strict comparison;
this is not an Exact function certificate.

The five Slot06 range-test sites (0x21-0x25) now bind directly to the
existing exact Secondary::CollisionSide owner at 0x0040ff70. Selected replay
of secondary-collision-side passes 222/222 bytes and six original-bound
relocations. The provisional Character19 wrapper was removed: its right
boundary incorrectly returned +1 rather than -1. Dispatcher raw code,
all local target offsets, and every other relocation are unchanged; the
five REL32 bindings were independently checked in native case intervals.
The preview-only renderer cannot overwrite verified case fragments.

## Kanna (Character19) CPU Slot07 — natural C++ port started — 2026-11-18

Character19::Slot07 at 0x0067CF50 is now a complete natural C++ source port in src/Character19Effects.cpp. The native code extent is [0x0067CF50, 0x0068340B), 25,787 bytes, followed by 320 bytes of compiler-emitted switch data [0x0068340B, 0x0068354B). The complete reviewed COFF contribution is [0x0067CF50, 0x0068354B), 26,107 bytes, selected by the Character19 vtable entry at 0x00788CE0 + 0x1c. The source covers all 54 native effect-type cases, the 64-entry local-effect ring, frame/lifetime progression, local effect emission/removal, random motion, camera-bound spawning, and the Kanna state/sound branches.

The selected VC7.1 /Od /G6 /MT /Gy /W3 build succeeds. The COFF symbol is exactly 26,107 bytes: 25,787 bytes of native code followed by 320 bytes of compiler-emitted switch data (55 four-byte jump entries plus a 100-byte selector table). All 55 candidate switch entries resolve to their corresponding native case boundaries, and the 100-byte selector table matches byte-for-byte. The natural-C++ code prefix and all 55 case intervals have the native lengths. All 265 COFF relocations (69 REL32, 196 DIR32) are explicitly bound to 110 consistent symbols with zero conflicts. The official selected-unit replay reports exact, 26,107/26,107 bytes matched, difference_count = 0, and 265 accepted relocations.

The source pass moved case 0x1c0 into native switch-arm order and corrected ten case-0x1f0 spawn pairs to use Secondary::positionX/positionY rather than the active effect slot coordinates. It corrected the case-0x1f0 group writes and all nine native group=2 stores to the byte group field, corrected six case-0x1b7 spawn payload writes from palette to field0030, and removed 33 incorrect signed casts from unsigned-short field0008 comparisons. A native-width repair rewrote 42 effect tick and 21 effect frame increments plus 10 tick decrements to natural postfix operators. Branch-order repairs made cases 0x196, 0x197, 0x19b-0x19e and 0x1b1 match native interval lengths. Most recently, all 52 tick/frame-duration and 52 frame/frame-count comparisons were rewritten in native operand order (tick >= frameDuration, frame >= frameCount), preserving C++ semantics while matching native branch polarity and register assignment. The x87 unordered-comparison behavior in cases 0x19b-0x19e was then restored with the native negated comparisons for y and vy and the native lower-bound operand order. Three 680-unit x bounds, the case-0x1ae opponent-height comparison, and the 900-unit x bound were also rewritten in native operand order. This brings the code relocation operand offsets to 210/210 exact alignment with the native instructions. A relocation reconstruction pass resolves all 265 relocations to 110 consistent symbols with zero conflicts. The spawn payloads in cases 0x190-0x192 were corrected to group = 0 and field0028 = 1 in native store order, bringing all three intervals to 100% instruction-signature similarity. Five negative facing multipliers in case 0x1f0 were rewritten as positive magnitudes followed by subtraction to reproduce the native SHL/IMUL plus SUB sequences. The ring-wrap test was rewritten as i >= 0x40 to reproduce the native CMP 0x40 / JL. Twenty-one native early-advance paths now use explicit switch breaks, ensuring that the control flow exits the type switch and resumes at the shared effect-ring increment. A register-independent diagnostic reports 100% mean and median similarity, with all 55 of 55 intervals at 100% signature similarity. The accepted candidate has a 25,787-byte code prefix, 55/55 exact case interval lengths, 55/55 jump-table targets aligned to native case starts, and a 100-byte exact selector table. The complete 26,107-byte contribution replays exact with zero differing bytes and all 265 relocations accepted. Per-case boundaries, source/object hashes, and the exact replay receipt are recorded in workbench/character19-slot07/progress.json and .analysis/exact/character-19-slot07-final-replay.json. No ASM, padding, or byte patching is used.

## Character19 lifecycle leaf replay

A targeted scripts/replay-exact-units.py run rebuilt only the six existing Character19 lifecycle units. All six returned result: exact, difference_count: 0, and complete native extent matches:

- character-19-initialize-state: 283 bytes, one bound REL32.
- character-19-reset-pose: 58 bytes, one bound REL32.
- character-19-remove-local-effect: 80 bytes, one bound REL32.
- character-19-slot01: 11 bytes, no relocations.
- character-19-slot08: 11 bytes, no relocations.
- character-19-emit-local-effect: 47 bytes, one bound REL32.

The three base-call destinations are independently recorded in the unit manifest; the two empty virtual slots match byte-for-byte. This was intentionally scoped to these six owners and did not run a full cold replay. The evidence is local code-generation evidence, not a claim of canonical Factory acceptance.

### Next Slot06 code-generation targets

The remaining whole-dispatcher code extent is 60 bytes above native
(58,423 versus 58,363 code bytes), even though the 0x73 boss case now matches
its 2,400-byte native extent exactly. Per-case extent triage puts 0x4E, 0x50,
and 0x52 at +25 bytes each. Their normalized disassembly also exposes two
specific compiler-shape differences to investigate before changing source:
native byte-flag loads use zero-extension at object offsets +0x56/+0x120 while
the candidate uses sign-extension, and native phase-counter updates use
16-bit register arithmetic where the candidate has promoted 32-bit operations.
These are observed instruction differences, not yet accepted source fixes.

The version-matched C2 DLL was statically disassembled at the TH075 trace
points (register-request entry 0x10775ACC, scratch-cursor update 0x10776893,
machine-code emission 0x107B1490; scratch cursor 0x108A7D0C). A live GDB trace
has not yet been captured: Wine launches the 32-bit compiler in a child
process, and the current GDB runs did not successfully install breakpoints in
that inferior. Do not treat the C2 request stream as observed until that
runtime trace is obtained. Continue with targeted case compilation and
instruction diffs; no full cold replay is needed.

### Kanna Slot06 checkpoint: two more native-shaped handlers (2026-12-02)

The earlier manual-selector Slot06 boss candidate was 58,926 bytes with a 0x22c VC7.1 /Od frame and 1,207 relocations. The 310-byte selector table plus the 472-byte jump table leave a 91-byte total code surplus against the native owner; the 102 __ftol2 calls and 98 distinct conversion-result slots remain preserved. Selector 0x65/state 250 now matches 465/465 bytes and 127/127 normalized instruction/operand shapes after restoring two separate frame-4 effect gates and the native owner/facing store order. Selector 0x73/state 309 matches 2,400/2,400 bytes and 643/643 normalized instruction/operand shapes after restoring per-emission spawn initialization and native field-store order. Selectors 0x5d and 0x6a also retain their 594/594 and 120/120-byte matches. These are case-level normalized codegen matches, not a claim that the whole Slot06 boss is byte-exact.

### Kanna Slot06: native compiler-generated dispatch (2026-12-02)

Replacing the synthetic selector-array switch with a direct switch on the original state IDs, ordering cases by native address, and combining the initial guards makes VC7.1 /Od emit the native two-level dispatch itself. The generated 310 selector bytes match the executable; all 118 local address-table targets follow native case order, and the first handler starts at +0xAC. This removes the extra selector check and intermediate spill. The current symbol is 59,188 bytes including both switch tables (58,406 code + 782 data), versus 59,145 native (58,363 code + 782 data). The remaining code surplus is 43 bytes, with a 0x22c candidate frame versus 0x244 native and 1,207 relocations. The 102 floating-to-integer calls and 98 conversion-result slots remain preserved. Case-level normalized matches, including 0x41/0x42, 0x4e/0x50/0x52, 0x5d, 0x65 and 0x73, survive the dispatch rewrite. The subsequent 0x4F/state 202 repair removes a duplicate effect gate, restores unsigned byte loads and native-width frame increments, and preserves native owner/facing store order. It matches the 434-byte interval and 118 normalized instructions and operands. The 39 targeted workbench validators pass; no whole-function Exact claim is made.

### Kanna Slot06: airborne transitions and sound-field recovery

Rechecked selectors 0x03 through 0x12 and 0x45/0x46 against the native
case intervals with the pinned VC7.1 /Od build. Prefix increments on
the 8-bit air-action counter and 16-bit animation counters restore
native arithmetic; the positive combined input gate restores the
single return edge rather than three separately emitted jumps.
Native accesses at +0x2c8 and +0x2c9 are the two pending sound slots,
not bytes of soundSlots[49]. Selector 0x09 uses field3138 for its
one-shot deceleration rather than field3148. Selectors 0x06, 0x07 and
0x0a complete their state change through ResetPose without the extra
frame-index store. Selector 0x12 also uses the correct sound field
and a 16-bit decrement.

All sixteen selectors 0x03-0x12 and selector 0x46 now match their
complete native interval lengths and normalized instruction/operand
sequences. Selector 0x45 matches its 932-byte extent and 246
instructions but still has a register-assignment difference.
The inherited 0x4f validator and receipt had described an unrelated
state; corrected them to state 202, 434 bytes and 118 instructions,
with FaceOpponent preceding the virtual ResetPose call.

Current compiler-generated contribution: 58,974 bytes (58,192 code
and 782 switch data), against 59,145 native bytes. Frame 0x22c,
1,207 relocations, 102 floating-to-integer calls. The net code-size
difference is now -171 bytes; size alone is not an exactness measure.
All 40 targeted Slot06 validators pass. No whole-function Exact claim.

### Kanna Slot06: knockback control flow and native-width recovery timers

The selected VC7.1 compile probe for selectors 0x13–0x24, 0x27,
0x28 and the later recovery/attack families establishes 33 complete
normalized instruction/operand matches, 30 with equal native byte
extents. The native knockback clamp compares velocityY against the
lower and upper limits in that order. A nonpositive velocity sets
animation frame 1 without the candidate's extra frame-index gate;
the nonnegative transition to frame 2 checks frame <= 1. Both
knockdown landing outcomes have their own ResetPose vcall. The
interrupting variants check frame > 0 before CollisionSide. The
special state 70 also restores the two distinct landing calls.

Native 16-bit prefix increments and left-to-right timing comparisons
restore the counter/recovery families. The remaining two dash attacks
0x4d/0x51, sustained dash 0x53 and airborne follow-up 0x54 use the
observed unsigned-byte loads, positive predicates and increment widths.
The trail variants preserve their individual flag/velocity store
orders. State 310 now has its native timer shape.

The three residual extent differences in this set are 0x27 (474/480)
and 0x2c/0x2d (500/509 each), despite matching normalized instruction
sequences. Stack displacement encodings are still unresolved; no raw
byte-exact claim is made. The contribution is now 59,026 bytes
(58,244 code + 782 switch data), versus 59,145 native. All 41 scoped
Slot06 validators pass. No full cold replay was run.

### Kanna Slot06 native frame recovered

The native local-homes probe and live scoped rebuild recover frame 0x244,
this at -0x54, switch index at -0x58, and 98 distinct conversion-result
slots through natural expressions. See
workbench/character19-slot06/README.md for the lifetime experiments.
The nine independent boolean conversions, direct unsigned random-result
comparisons, and repeated native opponentSlot dereferences replace
three non-native named locals. The 0x5c capture body now matches its
480-byte extent and 131 normalized instructions. Contribution 59,072
bytes, 1,206 relocations, 41 scoped validators passing. Whole-function
Exact still requires remaining instruction/branch/relocation recovery.

### Kanna Slot06: rebound and independent landing exits

The native intervals 0x2f–0x34 now match all six lengths and normalized
instruction/operand sequences (485, 546, 581, 581, 467, 482 bytes).
Use prefix animation-counter increments and the native left operand
for timing comparisons; 0x2f also uses a 16-bit decrement. The two
landing outcomes must each invoke ResetPose rather than merging their
virtual call. For 0x31/0x32 the original positive, short-circuit
ground-crossing condition tests the frame first and evaluates
velocityY + positionY > 0.0; the landing path precedes the progression
path. This also handles unordered x87 comparisons consistently with
the native jump. Rebuilding the whole Slot06 candidate retains the
0x244 frame and 1,206 relocations, and closes 51 bytes of the previous
extent gap (59,123/59,145 bytes including switch tables).
All 41 scoped validators pass. Normalized shape matching alone is
not a whole-function Exact certificate.

### Kanna Slot06: repeated knockback and rebound joins

Selectors 0x2f–0x34 now reproduce their native interval lengths and all
normalized instructions and operands. The important changes are native
16-bit timer increments/decrement, distinct ResetPose virtual calls on
both knockdown outcomes, and the positive frame-zero landing predicate
in 0x31/0x32. Comparing native x87 FCOMP operand order preserves the
unordered behavior and restores the correct register rotation across
the six cases. The pinned VC7.1 candidate retains the native 0x244
frame and 1,206 relocations. Contribution 59,123 bytes versus native
59,145, with 41 targeted validators passing. No strict whole-function
Exact claim.

### Kanna Slot06: airborne bounce, native exits and effect order

Direct native x87 comparisons and early returns restore the 0x43/0x44
bounce paths, including the actual trail spacing of three in both.
The 0x4a restored velocity path exits directly to the epilogue rather
than through a short local jump; 0x4b uses native-width timers.
The 0x55/0x56 attack gates use the native condition order and preserve
the effect field store sequence. 0x57 uses a native-width decrement.
State 212 (0x59) does not reset motion twice or queue a landing sound
in its landing arm. Its actual sequence is position/vertical-velocity
clear, shake, effect, state change, pose reset and return. The extra
ResetFrame call and sound store are removed. The resulting register
rotation also restores untouched 0x45 and 0x5a. Selector 0x63 uses the
observed FADD operand order. In 0x70 the loop restart breaks directly
from the switch, recovering the native near exit encoding.

The case comparison helper now restricts objdump to .text, avoiding
unrelated low-address COFF sections contaminating the default case
comparison. 109 of 118 cases match both interval extent and normalized
instruction/operand shape; the nine residual cases are 0x66, 0x68,
0x69, 0x6a, 0x6b, 0x6e, 0x6f, 0x71 and 0x72. Contribution 59,136
bytes, 1,205 relocations, native 0x244 frame, 41 scoped validators
passing. Shape equality is not yet strict relocation/branch equality.

### Kanna Slot06: restore airborne bounce, follow-up and direct exits

Selectors 0x43, 0x44, 0x45, 0x4a, 0x4b, 0x55, 0x56, 0x57,
0x59, 0x5a, 0x63 and 0x70 now match their native interval sizes and
normalized instruction operands. The 0x43/0x44 cases use a negative
position test followed by gravity integration and a positive crossing
test. Their native early switch exits and 16-bit increments are
restored. Both trail-bounce cases pass spacing 3, including state 164.
The x87 addition operand order is recovered in 0x4a and 0x63;
an explicit switch break in 0x4a and 0x70 restores a long jump to
the shared exit instead of a short jump to the case tail.
The two airborne cancel variants use the native order of input,
frame, cancel count, collision result and air-action checks.
Their effect stores also match native order. State 212's ground
impact does not call ResetFrame or request sound 7: removing both
spurious operations restores its 443-byte case. The hit path still
calls ResetFrame.

Restrict case disassembly to .text, excluding unrelated COFF data
sections that contaminated the default case instruction count.
The candidate contribution is 59,136 bytes (58,354 code + 782 data),
nine bytes short of the native contribution, with the 0x244 frame
and 1,205 relocations. The 41 scoped validators pass.
These are local codegen matches, not full Exact certification.

### Kanna Slot06: final effect and super-state interval recovery

The native field-write sequences in 0x66, 0x69, 0x6e/0x6f and
0x71/0x72 are reproduced, including the second remainingHitCount
store in 0x66, per-effect palette and owner order, nested airborne
landing exits in 0x68/0x69, native-width timers, and state-before-pose
completion in 0x71. The first 0x1a2 effect in 0x71 retains the native
floating-point positionX + 0.0 - 30.0 computation (the FADD zero
and FSUB 30.0 are both present in the target). These are source
operations, not emitted padding. The resulting register rotation
also recovers 0x6a and 0x6b without changing those source bodies.

The compiler contribution and every one of the 118 case intervals
now have their native lengths: 59,145 bytes in total, comprising
58,363 bytes of code and 782 bytes of switch data. Frame 0x244,
1,205 relocations, 41 scoped validators passing. 117 case intervals
also match normalized instructions/operands. Only 0x68 retains a
scratch-register rotation difference after its early landing exit.
Independent break/return, comma-condition, explicit-else, prefix,
postfix and compound-increment probes did not resolve that join.
Full original-bound relocation and branch comparison remains
necessary before any Exact claim.

### Kanna Slot06: aligned branch and literal comparison

The seven near exits in selectors 0x09, 0x25, 0x31, 0x32, 0x58
and twice in 0x73 now target the shared switch exit directly. Selector
0x63 subtracts the native 0.06 constant (0x787da8), not 0.07.
All 41 scoped validators pass. The aligned comparison is reproducible
with `scripts/repo-python workbench/character19-slot06/compare_aligned_slot06.py`.
It checks all 1,205 relocation destinations: 120 local targets,
248 previously bound external symbols, and 837 literal values.
With those diagnostic relocations applied, 40 of 59,145 bytes
differ, all within selector 0x68. All 118 case boundaries match.
This comparison is deliberately not an acceptance certificate:
literal-value checks are not canonical linked-data ownership review.

The first residual rotation is the frame increment after the
airborne landing exit in 0x68: native reloads this into EDX,
candidate ECX. The target's 361-byte interval, 103 instruction
count and 0x244 frame already match. Nested/combined conditions,
break/return, explicit else and alternate increment spellings
were tested without resolving the rotation. Do not retain extra
dead expressions to force register choices. A direct C2 runtime
trace remains blocked; compare allocator requests and joins when
a working trace setup is available.

The aligned comparator also verifies all 68 initialized COFF literal symbols
against their encoded bits and original PE contents, uses the normal oracle's
relocation inventory/overlap and same-symbol binding consistency checks, and
emits a diagnostic receipt. The 40-byte frontier is enforced by
scripts/repo-python workbench/character19-slot06/compare_aligned_slot06.py
--max-differences 40 --residual-case 68. Both a 39-byte limit and the wrong
residual case fail. No diagnostic receipt is an Exact acceptance record.

Affected leaf cold replays only: secondary-start-trail (61 B),
secondary-reset-local-effect-spawn (106 B), effect-spawn-construct (30 B),
secondary-set-vertical-shake (43 B), and secondary-set-horizontal-shake
(63 B) all remain strictly exact, including all declared relocations.
These are regression checks, not newly recovered leaf functions.

### Kanna Slot07 ledger closure

The previously restored Slot07 source and reviewed manifest existed without
implemented.csv or matches.csv claims. A fresh selected-unit cold replay
verified 26,107/26,107 bytes with zero differences (25,787 code and 320
switch-data bytes), all 265 relocations, and the native vtable/boundary
identity. Registered Character19::Slot07 with public certificate
docs/evidence/character-19-slot07-exact.json and checked its proof against
current inputs. This closes the historical registration gap; no new
source-body recovery is attributed to this bookkeeping repair.

### Nanase alternate-bank destructor

Recovered Character00::~Character00 at 0048AB00 as natural C++:
restore the original Secondary-owned pattern/sequence banks, delete
the additional banks, then perform the native explicit and implicit
base-destructor calls. The 163-byte owner and all five relocations pass
the canonical selected replay. The shared class view now exposes the
four bank pointers without changing its 0x3470-byte allocation extent.
The native double base teardown is reproduced, not claimed runtime-safe.

The declaration change renumbers compiler-generated symbols. Selected
55 affected existing units (direct Character00 consumers and shared
header users with local switch/string symbols) were cold-replayed after
reviewing all 1,456 local-label and 25 string-symbol replacements. Every
offset, type and original target remains unchanged; string contents
were checked against both initialized COFF data and the canonical PE.
All 55 and the new destructor pass strict full-extent replay and
selected public-proof validation. Other historical header-dependent
certificates were not refreshed without a replay. No full cohort run.

### Kanna Slot06 canonical candidate and C2 trace

The authored boundary and origin of the complete 00667570..00675C79
contribution are now reviewed. The unfinished dispatcher uses the
shared production class declaration, and the canonical
character-19-slot06 candidate recipe includes all case fragments and
all 1,205 individually verified relocation bindings. Selected
scripts/replay-exact-units.py --unit character-19-slot06 returns the
expected mismatch (59,105/59,145 bytes, 40 differences). No exact or
source-complete claim was added. The 41 workbench validators pass.

The Wine GDB remote module-load trace works, and a read-only local
Windows debug-event trace of a reduced 0x68/0x69 compile establishes
the actual scratch cursor transition after the landing state store.
See the workbench README for trace counts and the specific request
sequence. Full per-request tracing timed out; source join variants
still leave the same 40-byte mismatch. Continue from this measured
allocation window, not from an invented missing gameplay operation.

### Scene9 integer-power registration repair

The already authored IntegerPower (116 bytes, no relocations) and
IntegerPowerAsDouble (30 bytes, one reviewed call relocation) were absent
from the exact ledger despite their historical evidence and source mapping.
A fresh selected cold replay of both normal COFF owners passes completely;
registered both without changing source or claiming new body recovery.

### Kanna ordinary scalar timing layout

The scoped-duration/count/spawn experiment recovered the native
0x244 local frame and identical complete COFF code without the
provisional aligned FrameTiming struct. Promoted the ordinary
unsigned-short nested declarations in the workbench and synchronized
the case fragments and source checks. The native offsets and all
1,205 relocation coordinates are unchanged; the 120 local labels
were individually rebound to the same reviewed destinations.
Canonical selected replay reports exactly 40 differing bytes at
0x68, and all 41 scoped validators pass. No Exact claim.

### Minagi Slot05 conversion temporaries and RNG width

The 17,127-byte Minagi CPU owner at 005AEA20 now has its original
0xFC-byte stack frame and receiver at EBP-0x14 (previously 0x100
and EBP-0x4C). Seven RandomRange(0,2) paths directly consume the
unsigned 16-bit result, rather than truncating through a shared char.
The source uses the observed subtract-from-one form for the initial
random direction, and field00a8 * 2.0f produces the native FADD ST(0),ST
instead of two field loads. Eleven range factors and the initial two
guard factors are natural boolean conversions; subtraction from the
positive distance limit replaces negative multiplication/addition.
The pinned compile emits 17,136 bytes and 318 relocations. All 111
direct helper targets and RNG bounds and 207 floating literal values
remain in native order. The independent normalized instruction alignment
(with branch destinations, literal addresses, scratch-register identities
and stack displacements abstracted for diagnosis) rises from 0.957964
to 0.979425; differing instruction groups fall from 89 to 37.
The 4,398 candidate instructions compare to 4,399 native. The candidate
still has substantial byte and branch debt; no Exact/source ledger claim.
Run workbench/minagi-slot05/verify_progress.py --rebuild only.

### Minagi Slot05 complete exact recovery

The initial 17,124-byte candidate is now a complete 17,127-byte
strictly exact authored unit, character-21-slot05, in
src/Character21Cpu.cpp. Positive early exits restore the native
guard/command gates and the two final conditional RNG stores.
The actual nested forward/vertical distance lifetimes remove the
last 120 stack-displacement mismatches. Canonical selected cold
replay matches all 17,127 bytes and all 318 relocations, including
111 calls and 207 literal references. No ASM, padding, byte patches
or whole-cohort replay. Public certificate:
docs/evidence/character-21-slot05-exact.json. The older workbench
candidate and diagnostic evidence are historical, not a second owner.

### Video conversion leaf: indexed expansion and native local frame

Video::ConvertBackBuffer at 0040B440 still has the handwritten native
register-loop frontier. Restored the native bottom-right-first store order
and indexed the valid locked buffer rows directly, rather than decrementing
row pointers before the allocation after the final iteration. The
Unlock result store also follows the native code. Fourteen isolated
natural C++ compile variants were compared. The retained 495-byte
candidate restores frame 0xBC (previous candidate 531 bytes, frame 0xC4)
and retains the reviewed rectangle helper and both COM calls. A separate
padded-pitch index-formula check agrees with the out-of-place expansion
including untouched padding; this is not game runtime validation.
Native extent 403 bytes; 92 bytes net size difference remains.
No Exact claim or code patching.

### Shiori Slot06 case-303 continuation

Use only ShioriState-natural-cases303-319.cpp for the 63KB natural
dispatcher; the historical assembly-bearing draft is not an accepted
source. The first mismatch at 0041FC1E follows the frame-three sound.
An explicit non-first-tick continuation restores state 303's scratch
rotation and improves state 304. The prior verifier reports 993 vs
1,082 late-case differing bytes; an additional branch-index-aligned
encoding diagnostic reports 976 vs 1,065. Owner extent remains +1.
The reduced C2 hardware trace proves two extra register requests
(86->88), no added emission events (205 each), and identical traced
versus ordinary COFF code and relocations for each source. This is a
source hypothesis grounded in the real first-tick sound/continuation
paths, not an Exact claim. All 1,374 relocation destinations and
1,568 direct branch destinations pass the existing structural audit.

### Battle scene destructor closure

Scene3::~Scene3 at 00763C00 is reconstructed in
src/SceneBattleDestructor.cpp and formally matches 20/20 bytes and
one vtable relocation. The original vptr and complete boundary are
reviewed; no direct native caller was identified. All 32 previously
accepted SceneBattle.h consumers were replayed selectively with zero
differences. The three renamed ResetReplay string symbols were
independently checked against their original NUL-terminated payloads
before changing the manifest; no destination changed. Historical
unrelated proofs were not refreshed.

### Nanase Slot05 startup/hit-response closure at structural level

Character00Cpu-natural.cpp now restores the contiguous native decision
interval 0048FB71..004911D9: 5,736/5,736 bytes, 1,517/1,517 instruction
widths and normalized shapes, 38 ordered RNG bounds and 79 initialized
float operands in the original interleaved sequence. Previously this
interval was 5,249 candidate bytes with 35 ordered RNG matches and 67
ordered literal matches. The actual native +0x38 velocity field is
vertical, not horizontal. The recovered reactions include both 0x34
command gates, action sequences 5..12 and state-200 hit response.
250 internal/return branch destinations pass; five outgoing edges
into the later common block remain open. The full candidate is
15,662 versus 14,102 native bytes, frame 0xE4 versus 0xEC; register
and stack displacements remain outside the normalized shape proof.
Keep this workbench outside Exact ledgers. Rebuild only via
scripts/repo-python scripts/replay-exact-units.py --unit character-00-slot05.

### Nanase Slot05 native early decision cluster

Recovered the native 0xFB descending-opponent intercept, opponent-startup
responses, two distinct command-0x34 gates, CPU sequence states 5..12 and
state-200 hit response in the natural workbench. The original [0048FB71,
004911D9) interval is 5,736 bytes / 1,517 instructions; the candidate now
reproduces its extent, normalized shapes and widths, all 38 ordered RNG
bounds and 79 actual initialized COFF/PE float operands in interleaved
order, and 250 local/return edges. Five outgoing edges remain unverified.
Whole candidate 15,662 bytes, frame 0xE4 vs native 0xEC. No Exact claim.

### Nanase Slot05 complete exact recovery

The natural CPU decision owner is now accepted as character-00-slot05
in src/Character00Cpu.cpp, 14,102/14,102 bytes and 276/276 relocations
after a fresh selected cold replay. Original frame 0xEC and all 3,675
instruction encodings are reproduced. The restored C9..D1/E7 reactions,
bank-dependent ground/air choices and movement tail removed the
borrowed sibling logic. A final four-byte x87 predicate correction
closed the complete extent; no assembly, padding or byte patches.
The previous 5,736-byte cluster proof is superseded by
docs/evidence/character-00-slot05-exact.json.

### Video fill leaf: native descriptor and HRESULT homes

The scoped, indexed Video::FillRectangle candidate is 329 bytes versus
the previous 338 and the native 308. Actual VC7.1 locals now reproduce
frame 0x84, this at EBP-0x84, DDSURFACEDESC at EBP-0x70, and HRESULT at
EBP-0x80. Forty-five clipping/Lock prefix instructions agree, including
the original stack operands; only two shared-return displacements differ
and both targets are checked. The indexed row/column loop avoids
advancing a clipped surface pointer beyond its last row. Six independent
clipping and pitched-buffer index checks pass; these do not execute
the game. The native EDI save and register loop remain unmatched,
so no Exact claim. Run workbench/video-fill/verify_progress.py only.

### Kano Slot05 complete exact recovery

Character20::Slot05 at 0x00659250 is now accepted in
src/Character20Cpu.cpp: 15,066/15,066 bytes, 297 independently
original-bound relocations, zero differences after selected native replay.
The native vtable, 3,883-instruction full boundary, 0xC0 frame and all 722
internal branch targets are reviewed. The shared Shiori source structure
was independently checked against this owner's original calls and constant
payloads. No shared-header changes or all-unit replay. Certificate:
docs/evidence/character-20-slot05-exact.json. The large state/action owners remain open.

### Ikumi Slot05 complete exact recovery

Character14::Slot05 at 0x006ACC10 is now accepted in
src/Character14Cpu.cpp: 15,066/15,066 bytes, 297 independently
original-bound relocations, zero differences after selected native replay.
The native vtable, 3,883-instruction full boundary, 0xC0 frame and all 722
internal branch targets are reviewed. The shared Shiori source structure
was independently checked against this owner's original calls and constant
payloads. No shared-header changes or all-unit replay. Certificate:
docs/evidence/character-14-slot05-exact.json. The large state/action owners remain open.

### MizukaB Slot05 complete exact recovery

Character18::Slot05 at 0x004D6F50 is now accepted in
src/Character18Cpu.cpp: 16,912/16,912 bytes, 341 independently
original-bound relocations, zero differences after selected native replay.
The native vtable, 4,368-instruction full boundary, 0xD0 frame and all 818
internal branch targets are reviewed. The shared Mizuka source structure
was independently checked against this owner's original calls and constant
payloads. No shared-header changes or all-unit replay. Certificate:
docs/evidence/character-18-slot05-exact.json. The large state/action owners remain open.

### Kaori Slot05 complete exact recovery

Character13::Slot05 at 0x0063C960 is now strict Exact in
src/Character13Cpu.cpp: 15,781/15,781 bytes and 298 independently original-bound
COFF relocations. The full 4,093-instruction owner, 717 internal branches,
0xF8 frame and EBX save are reviewed. Original character-specific reactions,
CPU sequence choices and movement scheduling are restored. A final selected
canonical replay after source relocation/formatting still has zero differences.
No shared-header edits or whole-cohort replay. Certificate:
docs/evidence/character-13-slot05-exact.json. The completed temporary Kaori
candidate was removed; its accepted source is the sole current owner.

### Akane Slot05 complete exact recovery

Character02::Slot05 at 0x00707E50 is strict Exact in
src/Character02Cpu.cpp: 15,781/15,781 bytes, 298 independently original-bound
relocations and zero differences after selected native replay. All 4,093
instructions, 717 original local branch destinations, native 0xF8 frame,
EBX save, original vtable and complete RET boundary are reviewed. The source
shares the recovered Kaori decision structure, but uses its own independently
checked original constants/call operands and canonical certificate:
docs/evidence/character-02-slot05-exact.json. No shared-header changes or
all-unit replay. Remaining unaccepted CPU owners include Mai Character04
at 0x0061B9A0 (15,784 bytes), Mio Character11 at 0x0058EE20 (24,697 bytes),
EX Nanase Character12 at 0x006D38E0 (13,660 bytes), Ayu Character01 at
0x006EC160 (12,975 bytes), and Characters16/17. Kanna's Slot06 still has
its separately documented 40-byte mismatch; it has no Exact credit.

### Mai Slot05 complete exact recovery

Character04::Slot05 at 0x0061B9A0 is now strict Exact in
src/Character04Cpu.cpp: 15,784/15,784 bytes, 306 original-bound relocations,
zero differences after canonical selected native replay. The complete
4,088-instruction owner, all 699 internal branches, original vtable and
0x11C frame are reviewed. Mai's auxiliary-state gates and hit-response
thresholds are reconstructed. A local child view preserves the established
+0x3144/+0x314C int reads without shared-header edits. No all-unit replay.
Certificate: docs/evidence/character-04-slot05-exact.json. The completed
Mai workbench draft was removed; src/ is the sole current owner.

### EXNanase Slot05 complete exact recovery

Character12::Slot05 at 0x006D38E0 is strict Exact in
src/Character12Cpu.cpp: 13,660/13,660 bytes and 281 independently original-bound
relocations, zero differences after canonical selected replay. Complete native
boundary, vtable, all 3,566 instructions, 631 local branch targets and the
0xD8 frame are reviewed. FB interception, FD/FE substate-13 gates and the
original resource-sensitive command probabilities are restored. The final
1F/20 command expression preserves the native boolean conversion without
extra NEG operations. No shared-header edits or all-unit replay. Certificate:
docs/evidence/character-12-slot05-exact.json. The completed workbench draft
was removed. Remaining CPU owners are Ayu and Characters11/16/17.

### Ayu Slot05 complete exact recovery

Character01::Slot05 at 0x006EC160 is strict Exact in
src/Character01Cpu.cpp: 12,975/12,975 bytes and 239 independently original-bound
relocations, zero differences after canonical selected native replay. The
complete 3,317-instruction owner, all 605 direct local branches, original
vtable, 0xC4 frame and terminal RET are reviewed. The original second guard
factor is 2000, unlike the usual sibling factor 2; the native IMUL immediate
is preserved. The resource thresholds, CPU 5/6 sequence and character-specific
reactions are restored. No shared-header edits or all-unit replay. Certificate:
docs/evidence/character-01-slot05-exact.json. The completed Ayu draft was removed.

### Mio Slot05 complete exact recovery

Character11::Slot05 at 0x0058EE20 is strict Exact in
src/Character11Cpu.cpp: 24,697/24,697 bytes and 444 independently original-bound
relocations, zero differences after canonical selected native replay. The
complete 6,237-instruction owner, all 1,207 direct local branches, original
vtable, 0xEC frame and terminal RET are reviewed. Both +0x3150 mode decision
trees, resource arithmetic, hit-response chains and movement choices are
restored. Int boolean conversions and positive combined conditional stores
recover the original temporary allocation and exits. No shared-header edits
or all-unit replay. Certificate: docs/evidence/character-11-slot05-exact.json.
The completed workbench draft was removed.

### Akiko Slot05 complete exact recovery

Character16::Slot05 at 0x00726F10 is strict Exact in
src/Character16Cpu.cpp: 11,685/11,685 bytes and 220 original-bound relocations,
zero differences after canonical selected native replay. Complete native
boundary, original vtable, all 3,005 instructions, 536 direct local branches
and 0xB4 frame are reviewed. The original 2000 guard factor, random-command
multiplication and state-9 CPU sequence response are preserved. No shared-header
edits or all-unit replay. Certificate:
docs/evidence/character-16-slot05-exact.json. The completed draft was removed.

### NayukiB Slot05 complete exact recovery

Character17::Slot05 at 0x00742EB0 is strict Exact in
src/Character17Cpu.cpp: 17,421/17,421 bytes and 322 original-bound relocations,
zero differences after canonical selected native replay. Complete boundary,
original vtable, all 4,473 instructions, 816 local branches and 0xF8 frame
are reviewed. Opponent-state-dependent limits, six conditional RNG/distance
tails and the command-10/11 boolean expression reproduce original codegen.
No shared-header edits or all-unit replay. Certificate:
docs/evidence/character-17-slot05-exact.json. The completed draft was removed.

All 24 declared CharacterXX::Slot05 CPU owners now appear in the strict Exact
ledger (there is no Character22 class). The CPU-decision owner set is closed.
Full-game reconstruction and substantial state/action owners remain open.

### Mio Slot04 complete exact recovery

Character11::Slot04 at 0x00588680 is strict Exact in
src/Character11Action.cpp: 20,571/20,571 bytes and 175 original-bound relocations,
zero differences after canonical selected native replay. Both mode-dependent
action trees, 82 slot-zero virtual calls, 74 buffered-button clears and nine
facing updates are restored. Complete 5,238-instruction boundary, 839 internal
branches, original vtable and 0x24 frame are reviewed. Preserve the distinct
collision gates (`> 1` and `>= 2`), distance-before-direction conversion order,
byte counter increments and conditional airborne stores. No shared headers
changed or all-unit replay. Certificate:
docs/evidence/character-11-slot04-exact.json. The completed draft was removed.

### Mio Slot02 complete exact recovery

Character11::Slot02 at 0x0058DAF0 is strict Exact in
src/Character11Commands.cpp: 4,898/4,898 bytes, zero relocations and differences
after canonical selected native replay. All fifteen original-priority history
scans, mode-specific secret/special motions, release edge and button/tap
patterns are restored. Complete 1,410-instruction boundary, 234 local branches,
vtable and 0xC frame are reviewed. One unsigned stage byte also holds the
release phase; preserve its explicit == 1 test. No shared-header edits or
all-unit replay. Certificate: docs/evidence/character-11-slot02-exact.json.
The completed draft was removed.

### NayukiB Slot04 complete exact recovery

Character17::Slot04 at 0x0073EB70 is strict Exact in
src/Character17Action.cpp: 11,016/11,016 bytes and 93 original-bound relocations,
zero differences after canonical selected native replay. The full native
2,798-instruction boundary, 455 direct branches, 43 slot-zero calls, vtable
and 0x14 frame are reviewed. Restored the signed field3150 <= 0 super gates,
conditional airborne frame-2 stores, direction evaluation order, byte counters
and complete C-button action priority. No shared headers changed or all-unit
replay. Certificate: docs/evidence/character-17-slot04-exact.json.
The completed draft was removed.

### NayukiB Slot02 complete exact recovery

Character17::Slot02 at 0x00741BF0 is strict Exact in
src/Character17Commands.cpp: 4,799/4,799 bytes, zero relocations and differences
after canonical selected native replay. All fifteen priority scans, the
1000-meter 0x78 motion, dedicated 3000-meter 0x60 motion, release edge and
button/tap patterns are restored. Complete 1,383-instruction boundary, all
219 local branches, original vtable and 0xC frame are reviewed. No shared
headers changed or all-unit replay. Certificate:
docs/evidence/character-17-slot02-exact.json. The completed draft was removed.

### Mio Slot07 complete exact recovery

Character11::Slot07 at 0x00594EA0 is strict Exact in
src/Character11Effects.cpp: 30,197/30,197 bytes, including 29,845 code bytes,
the complete 252-byte address table and 100-byte selector table, with 345
original-bound relocations and zero differences after canonical selected
native replay. Reviewed all 6,868 instructions, 438 direct branches,
62 explicit cases, all table destinations, original vtable and 0x1EC frame.
Recovered all 49 floating-to-integer inputs from native x87 loads; ten
virtual ResetPose calls target the opponent. Keep physical case order,
weighted RNG evaluation order and sixteen explicit early switch breaks.
No shared-header edits or all-unit replay. Certificate:
docs/evidence/character-11-slot07-exact.json. The completed draft was removed.

### Mio Slot06 complete exact recovery

Character11::Slot06 at 0x005736D0 is strict Exact in
src/Character11State.cpp: 85,052/85,052 bytes, including 84,033 code bytes,
all 688 address-table bytes and 331 selector bytes, with 1,853 original-bound
relocations and zero differences after canonical selected native replay.
Reviewed the complete 22,881-instruction boundary, 2,171 direct branches,
171 explicit states, all table destinations, original vtable and 0x51C frame.
All 273 floating conversions use ordinary casts. Preserve actual opponent
receivers, positive branch order, timer thresholds and all 60 reviewed exit
corrections. Complete-owner Ghidra analysis timed out; bounded read-only
native-reachable state groups recovered all cases without increasing limits.
No shared headers changed or all-unit replay. Certificate:
docs/evidence/character-11-state-slot06-exact.json. The completed draft was removed.

All thirteen declared Character11 constructor/virtual owners now have Exact
ledger entries; this is owner-level codegen closure, not whole-game closure.
Next substantial owner: NayukiB Character17::Slot06 at 0x00730710
(56,637 inventory code bytes), original vtable operand 0x00788FD0.
Use local scripts/ghidra.py, a complete candidate and full code/table review.
Kanna Slot06's 40-byte mismatch remains separate. Selected builds only.

### README graphics aligned with TH10

Replaced the synthetic title card with resources/title-screen.png, captured
directly from canonical EFZ.exe under headless Wine using the supplied assets.
The generated progress SVG now matches TH10's two-bar layout and clearly shows
percentages, byte/function fractions and pending origin/boundary review. Its
upper bar measures currently classified authored code, with the denominator
explicitly provisional; it is not whole-game completion. Local tables are
excluded from code coverage.
Progress positive/empty/table-exclusion/joint-review cases, a stale-card negative
check and the real generator smoke passed. No reconstruction source changed
for these graphics; no compiler cohort or historical proof refresh was run.

### NayukiB complete state candidate, register gap open

Character17::Slot06 at 0x00730710 now has the complete natural candidate in
workbench/nayukib-state/Character17State-natural.cpp and selected unit
character-17-state-slot06. Canonical replay compares all 57,459 bytes,
including the complete 512-byte address and 310-byte selector tables, with
1,333 original-bound relocations. It correctly fails with 157 differing bytes:
153 cyclic register operands in states 257/258, from instruction 0x0073B0FA
through 0x0073B482; allocation agrees again at 0x0073B486. All actual branches,
calls, initialized floating operands and tables agree. No Exact or source
credit was added. Boundary and authored origin are independently reviewed.

The default has its own frame-6/frame-20 counter loop. Keep all 46 restored
epilogue exits. Braces, increment-in-condition and literal-left controls were
byte-neutral and reverted; do not repeat them without new evidence. See the
workbench README and Knowledge Base for the complete scope and reproduction.
Shared headers are unchanged and only this unit was replayed.

Next substantial owner: NayukiB Character17::Slot07 at 0x007472C0,
39,269 inventory code bytes, original vtable operand 0x00788FD4. Review its
complete code/table contribution and build a full candidate with local scripts.
The state register gap and Kanna's separate 40-byte gap remain open.

### Expand origin and complete-boundary review

The remaining-character batch reviewed 42 complete owners against original
constructor/vtable operands or the actual mode-gated direct calls. It covers
1,575,800 code bytes plus all 17,365 owned table bytes. Entries, contiguous
code, actual local branch destinations, all 31 compact dispatches, every table
destination, final RETs and excluded CC alignment were checked. The Knowledge
Base's remaining-character table records each original operand and full extent.
There is no new source or Exact credit. No native source replay was needed.

Nanase field3458 == 1 and Ikumi field3460 == 1 select separately owned alternate
state/effect handlers: 0047C130/00497540 and 00694D00/006B7900. Preserve those
boundaries rather than merging them into the virtual dispatchers. Mai's effects
have 99 selector bytes, not the common 100. Useful bounded next reconstruction
targets: Kaori Slot02, Akiko Slot02, Kaori Slot07 and EX Nanase Slot07. Continue
origin/boundary review of the remaining early renderer helpers and CRT region;
do not classify from provisional names alone. NayukiB's complete state draft
and its register-allocation gap remain unchanged.

Commit messages now use gpt-6.1-sol: with the user's configured Git author and
committer. The accidental GPT Web identities were corrected locally without
changing trees, messages or dates; no remote was changed.

### First pinned-runtime origin and boundary batch

Added independent origin/boundary review for 41 complete runtime functions
(3,696 bytes), each exactly equal to its named pinned VC7.1 library function
with zero relocations. The Knowledge Base records the actual member and full
extent for every function. Four compiler helpers are compiler-generated;
37 CRT functions are standard-library. None adds authored code or Exact credit.
All instruction boundaries and actual branches were checked. strcmp ends with
a local backward jump, not a terminal RET; use its complete definition extent.

The archive scan's relocated-body hypotheses remain unreviewed. Seven gaps
after reviewed functions contain additional code absent from the inventory,
not padding: 007792E0, 00779530, 0077A916, 0077CDD5, 0077FB6E, 007807AA and
00782A70. Investigate their real library definitions and incoming references
before adding missing functions. The current inventory denominator is not a
claim that every function has already been found. Existing source, exact unit
recipes and historical certificates were unchanged; no cohort replay.

### Recover missing inventory entries from pinned definitions

Added five missing standard-library definitions in the observed CRT gaps:
007792E0 __initterm_e (30 bytes), 0077A916 __get_exp (21),
0077FB6E __abstract_sw (57), 007807AA __store_number (54), and
00782A70 _strncnt (28). Complete zero-relocation library byte equality and
function-definition records independently establish all five boundaries.
Their decoded branches are local; the available CRT inventory has no direct
incoming edge to them, and runtime reachability is not claimed. Candidate
count now includes these formerly missing entries; no authored/Exact credit.

Remaining gaps include the VC20XC00 marker (not code) before 00779538,
0077CDD5, exponent helpers after 0077A92B and status wrapper 0077FBA7.
Continue from their actual pinned definitions and target bytes. This review
changed only machine ledgers, names and documentation/progress; no source
replay or historical certificate refresh was needed.

### Kaori Slot02 complete exact recovery

Character13::Slot02 at 0x0063B660 is strict Exact in
src/Character13Commands.cpp: 4,859/4,859 bytes, no differences or relocations
after canonical selected native replay. All fifteen original-priority history
scans, the meter == 3000 / 0x5D motion, 1000-meter super motions, release edge
and button/tap patterns are restored. Original vtable operand 0x00788C00,
1,404 instructions, 223 direct branches, complete boundary and 0xC frame are
reviewed. Preserve the single unsigned stage byte and explicit == 1 release
test. Certificate: docs/evidence/character-13-slot02-exact.json. No shared
headers changed or other unit replayed; the completed draft was removed.

### Complete the remaining renderer origin review

Reviewed authored origin for nine early renderer functions (6,410 code bytes),
retaining five existing boundaries and adding four complete boundaries. All
code/actual branches, RET cleanup, DirectDraw receiver/slot use and excluded
CC tails were checked. The Knowledge Base records each scope and frame.
This adds no source or Exact credit; shared headers and recipes are unchanged.

New useful distinctions: CopySurface640 at 00409DB0 has an explicit destination
surface and clips to 640x480; its saved ECX is unused, so do not substitute the
back buffer or invent a different ABI. DrawRemappedLine at 0040AE10 locks
backSurface, uses sumBlend[0xE2] at this+1E605 and real x87 run-Y conversions
at 0040AFD5/0040B09D. These names remain provisional. Natural implementation
and exact recovery are separate next work. The original body-local register
loops in the other pixel/fill/conversion kernels remain open.

### Akiko Slot02 complete exact recovery

Character16::Slot02 at 0x00725C00 is strict Exact in
src/Character16Commands.cpp: 4,878/4,878 bytes, no differences, two reviewed
original floating operands after canonical selected replay. All fifteen
priority scans are restored. The 3000-meter 0x5D motion and a separate normal
motion both require positionY == 0.0; keep the special scan's incompatible-
button break, unsigned stage/release byte and actual early-success returns.
Original vtable operand 0x00788F60, 1,412 instructions, 228 local branches,
complete boundary and 0xC frame are reviewed. Certificate:
docs/evidence/character-16-slot02-exact.json. No shared-header changes or
other unit replay. The completed draft was removed.

### Kaori Slot07 complete exact recovery

Character13::Slot07 at 0x00640710 is strict Exact in
src/Character13Effects.cpp: 8,880/8,880 bytes including all 72 address-table
and 100 selector bytes, 99 original-bound relocations and zero differences
after final promoted-source canonical selected replay. Original vtable
operand 0x00788C14, 2,075 instructions, 132 direct branches, 17 cases,
18 table destinations and 0x14C frame are reviewed. All 29 floating conversions
use ordinary casts; preserve the actual sixteen RNG call/weight order and
six explicit early switch breaks. Certificate:
docs/evidence/character-13-slot07-exact.json. No shared-header changes or
other owner replay. The completed draft was removed.

Remaining review is concentrated in the CRT region, plus the
13-byte thiscall at 006D2410 whose origin remains unproven. Source candidates
for larger state owners remain separate from Exact. Useful next reconstruction:
EX Nanase Slot07 at 006D6E40 (9,648 bytes including tables), Kaori Slot04 at
006390E0, or the complete NayukiB Slot07 at 007472C0. Use original bytes and
selected comparisons; do not repeat parked register/scope controls without
new evidence.

### Closed CRT binding and inline-table batch

Reviewed eleven complete standard-library contributions against pinned VC7.1
libcmt.lib function-definition extents, replaying all original-bound relocations
with no omitted bytes. Nonlocal symbols use prior independent native bindings,
verified zero-relocation helpers or canonical named IAT entries. The Knowledge
Base records all members, external destinations and copy tables. This adds
origin/boundary review only; no authored source or Exact claim, and no cohort.

Memcpy at 00778600 and memmove at 0077F540 each own 829 bytes, including six
interleaved tables (120 bytes), 709 code/alignment bytes and 46 local relocations.
All thirty destinations per owner are actual local instruction starts. Keep
original -4/+16/+28 table-base addends. Decoding those address bytes as code
invented bad instructions, FS accesses and INT3; the complete table partition
resolves them. The inventory's 672 reachable body bytes omit alignment and were
preserved independently of the reviewed complete contribution.

The attested project's query returned no xrefs for empty thiscall 006D2410;
that is not proof of no computed callers or of authored/compiler origin.
Its attribution remains open. Remaining CRT hypotheses need independently
closed destinations and local data rather than name-based classification.

### Restore ordinary main push after the identity rewrite

The earlier attempt to repair historical Git authors rewrote already-published
ancestors and caused a non-fast-forward main push. That published-history
rewrite was withdrawn: after fetching origin/main, its tree was verified equal
to the corresponding rewritten base, and only ten unpublished reconstruction
checkpoints were replayed on the existing published main. The tracked tree and
unfinished EX Nanase effect candidate were verified byte-identical afterward.
No branch was created, no published commit was replaced and no force push was
used. Existing published author metadata remains part of the original history;
new commits inherit the user's configured author/committer and use gpt-6.1-sol:.
Work directly on main and preserve published history unless the user explicitly
requests a rewrite. This Git-only correction needs no native source replay.

### EX Nanase Slot07 complete exact recovery

Character12::Slot07 at 0x006D6E40 is strict Exact in
src/Character12Effects.cpp: 9,648/9,648 bytes including both complete 100-byte
tables, 87 original-bound relocations and zero differences after final
promoted-source canonical selected replay. Original vtable operand 0x00788E00,
2,179 instructions, 144 direct branches, 24 cases, all 25 table destinations
and 0x124 frame are reviewed. All twenty casts preserve actual player-X/Y
inputs; keep the sixteen RNG call/weight order, signed field3148 > 0 gates
and five explicit early switch breaks. Certificate:
docs/evidence/character-12-slot07-exact.json. Shared headers are unchanged;
only this owner was replayed. The completed workbench draft was removed.

Continue directly on main with selected comparisons. Remaining authored
owners include Kaori Slot04 at 006390E0, EX Nanase Slot04 at 006CFF80 and
NayukiB Slot07 at 007472C0; the larger state candidates remain open. CRT
origin review can build on the independently closed member/callee bindings.
Do not rewrite published history, create a branch or repeat parked source-
style controls without new evidence.

### CRT floating conversion review follow-up

Reviewed five further complete pinned libcmt.lib contributions: __shift at
00779D42, __RoundMan at 0077F14D, __fptostr at 0077F87D, __controlfp at
0077FBFA and ___mtold12 at 00782FC0. All 506 bytes and fifteen original-bound
relocations agree; complete return boundaries and all twenty local branches
were checked. Previously reviewed string, mantissa, floating-control and /GS
destinations close the bindings. The Knowledge Base records every extent,
member and nonlocal symbol. This adds standard-library origin/boundary review
only, with no authored source or Exact credit and no native cohort replay.

### Kaori Slot04 complete exact recovery

Character13::Slot04 at 0x006390E0 is strict Exact in
src/Character13Action.cpp: 9,512/9,512 bytes, eighty original-bound relocations
and zero differences after final promoted-source canonical selected replay.
The original vtable operand 0x00788C08, 2,420 instructions, 389 local branches,
0x14 frame and complete return/alignment boundary are reviewed. Preserve the
special collision thresholds, byte counter increments, direction arithmetic
and native floating condition order. All 37 pose resets, 33 buffered-button
clears and four facing calls are restored. Certificate:
docs/evidence/character-13-slot04-exact.json. No shared-header changes or
other owner replay; the completed workbench draft was removed. Continue with
EX Nanase Slot04 at 006CFF80 or the separately parked larger state owners.

### CRT mantissa conversion callee review

Reviewed __setdefaultprecision at 0077A062, __ld12cvt at 0077F27A and
__ld12told at 0077F3FE against complete pinned libcmt.lib definitions:
486 bytes, eleven original-bound relocations, 192 instructions and sixteen
local branches. Previously verified __controlfp, __RoundMan and the other
mantissa helpers close every external binding. The Knowledge Base records
all extents and callees. Origin/boundary review only; no source or Exact claim.

### EX Nanase Slot04 complete exact recovery

Character12::Slot04 at 0x006CFF80 is strict Exact in
src/Character12Action.cpp: 9,333/9,333 bytes, 79 original-bound relocations
and zero differences after final promoted-source canonical selected replay.
Original vtable operand 0x00788DF4, 2,386 instructions, 381 local branches,
0x14 frame and complete return/alignment boundary are reviewed. Preserve the
two > 1 frame-flag gates, duplicated grounded-Y test, Y < -40.0 back-dash
threshold, unequal ground dash momentum updates and forward C-button action.
Certificate: docs/evidence/character-12-slot04-exact.json. No shared-header
changes or other owner replay; the completed draft was removed.

Useful next substantial owner: NayukiB Slot07 at 007472C0 (39,529 bytes
including tables). EX Nanase's large state owner and the independently parked
register-allocation gaps remain open. CRT callee closure currently produces
no further complete matches without new independently bound symbols or data.

### NayukiB Slot07 complete exact recovery

Character17::Slot07 at 0x007472C0 is strict Exact in
src/Character17Effects.cpp: 39,529/39,529 bytes, including its complete
160-byte address table and 100-byte selector, 475 original-bound relocations
and zero differences after final promoted-source canonical selected replay.
Original vtable operand 00788FD4, 8,943 instructions, 484 local branches,
39 cases, all forty destinations, 0x268 frame and full return/alignment
boundary are reviewed. All 96 emissions, 39 removals, 49 random-range calls,
24 casts and sixteen RNG calls are restored. Preserve the actual operand/RNG
order and 28 early switch exits; state 495's removal deliberately continues
through frame/tick handling. Certificate:
docs/evidence/character-17-slot07-exact.json. No shared-header changes or
other owner replay; the completed draft was removed.

The complete NayukiB state candidate remains unaccepted at its recorded
153-instruction register cycle; effect acceptance does not close that gap.
Useful next substantial effects include Ayu Slot07 at 006EF410 and Akiko
Slot07 at 00729CC0, while EX Nanase's large state owner remains open. Use
original bytes, full source and selected comparisons; keep CRT attribution
separate from authored source and Exact credit.

### Akiko Slot07 complete exact recovery

Character16::Slot07 at 0x00729CC0 is strict Exact in
src/Character16Effects.cpp: 27,206/27,206 bytes including the complete
160-byte address table and 100-byte selector, 343 original-bound relocations
and zero differences after final promoted-source canonical selected replay.
Original vtable operand 00788F74, 6,186 instructions, 335 local branches,
39 cases, all forty destinations, 0x2E8 frame and complete return/alignment
boundary are reviewed. All 59 casts, 41 random-range calls, 57 emissions,
54 removals and opponent/context interactions are restored. Preserve the
fourteen random-result lifetimes independently of frame duration, both
state-406 spawn-type stores, original clamp/repeat thresholds and twenty
early switch exits. Certificate: docs/evidence/character-16-slot07-exact.json.
No shared-header edits or other owner replay; the completed draft was removed.

Ayu Slot07 at 006EF410 needs Character01's opaque layout expanded, including
the original scalar at 3148 and int array at 3150. Such a header edit needs
its actual consumers compared. Other substantial effect owners with existing
field views include Character02::Slot07 at 0070BC00 and Character09::Slot07
at 0044DB60.
The large state owners and separately parked register gaps remain open.

### Akane Slot07 complete exact recovery

Character02::Slot07 at 0x0070BC00 is strict Exact in
src/Character02Effects.cpp: 26,877/26,877 bytes including the complete
140-byte address table and 100-byte selector, 300 original-bound relocations
and zero differences after final promoted-source canonical selected replay.
Original vtable operand 00788ECC, 5,880 instructions, 410 local branches,
34 cases, all 35 destinations, 0x1C0 frame and complete return/alignment
boundary are reviewed. All 28 casts, eight random-range calls, sixteen RNG
calls, twelve virtual emissions, 33 removals and Context timer/fade/emission
calls retain original receivers and order. Preserve state 405's geometry
before RNG, ordered landing tests, the observed double write at +E8, signed
selection bytes, state 496's field3148 clear and all 25 early switch exits.
Certificate: docs/evidence/character-02-slot07-exact.json. No shared-header
edits or other owner replay; the completed workbench draft was removed.

Continue directly on main. Character09::Slot07 at 0044DB60 is another
substantial effect owner with an existing field view. Ayu's opaque layout
still needs recovery and selected consumer comparisons before expansion.
The large state candidates remain open independently. CRT review still
requires complete contributions and independently bound callees/data; do
not credit relocation-free spans or invent bindings to increase counts.

### CRT readonly literal follow-up

Reviewed __ms_p5_test_fdiv at 0077A074, __decomp at 0077A9D5,
___lc_strtolc at 0077D7DA and ___lc_lctostr at 0077D8B6 against their
complete pinned libcmt.lib definitions: 550 bytes, seventeen original-bound
relocations, 208 instructions and 36 local branches. Full initialized readonly
COFF constants and original PE operand destinations close the remaining
floating/string bindings. The Knowledge Base records all full extents,
literals and independently reviewed callees. Keep the parser's success tail
after its early RET inside the owner. This adds origin/boundary review only;
no authored source or Exact credit, and no native cohort replay.

### CRT dynamic fdiv wrapper follow-up

The newly reviewed fdiv test closes __ms_p5_mp_test_fdiv at 0077A0B4:
41 complete bytes, five original-bound relocations and zero differences.
Canonical named IAT entries and complete readonly resolver strings bind
its dynamic feature call; failed lookups tail-jump to the reviewed test.
The final tail is inside the full owner, beyond its earlier RET. Origin and
boundary review only, without source/Exact credit or a native cohort.

The sixteen XAMtoTagTab bytes at 0078F0BC match 87disp.obj, but __trandisp1
and __trandisp2 still tail-jump through an input descriptor. Review the
actual descriptor ownership and computed targets before accepting those
boundaries. Their origin/boundary rows remain unreviewed.

### Sayuri Slot07 complete exact recovery

Character09::Slot07 at 0x0044DB60 is strict Exact in the separate
src/Character09EffectUpdate.cpp: 15,595/15,595 bytes including both complete
tables, 143 original-bound relocations and zero differences after canonical
selected replay of the final source. Original vtable operand 00788154,
3,519 instructions, 242 local branches, 27 cases, all 28 table targets,
0x184 frame and complete return/alignment boundary are reviewed. All 34 casts,
seventeen emissions, 28 removals and sixteen RNG calls retain actual inputs
and order. Preserve state 400's positive range gate and early exit, the four
camera-removal paths that still advance animation, separate stage gates and
all four restored early switch exits. Certificate:
docs/evidence/character-09-slot07-exact.json. No shared-header edits or other
owner replay; the existing Character09Effects.cpp remains unchanged and the
completed workbench draft was removed.

Useful next owners with existing layouts include Character18::Slot04 at
004D2BB0 and Slot02 at 004D5AD0. Ayu and Nanase effect work still needs opaque
layout recovery and selected consumer comparisons. The larger state owners,
NayukiB register cycle and CRT dynamic descriptors remain independently open.

### MizukaB Slot04 complete exact recovery

Character18::Slot04 at 0x004D2BB0 is strict Exact in
src/Character18Action.cpp: 11,808/11,808 bytes, 103 original-bound relocations
and zero differences after final-source canonical selected replay. Original
vtable operand 00788500, 2,995 instructions, 480 local branches, 0x14 frame
and the complete RET boundary immediately before 004D59D0 are reviewed.
Preserve the health <= 3333 gate, native cancel comparison immediates,
field3458 ground reset and air-action gates, direction arithmetic, byte
increments and both ground dash momentum updates. All 49 resets, 45 button
clears and four facing calls are restored. Certificate:
docs/evidence/character-18-slot04-exact.json. No shared-header changes or
other owner replay; the completed draft was removed. Slot02 at 004D5AD0 is
the next useful bounded owner for this character.

### MizukaB Slot02 complete exact recovery

Character18::Slot02 at 0x004D5AD0 is strict Exact in
src/Character18Commands.cpp: 5,245/5,245 bytes, five original-bound double-zero
operands and zero differences after final-source canonical selected replay.
All sixteen history scans, 1,518 instructions, 246 local branches, 0x0C frame,
original vtable operand 007884F8 and complete return/alignment boundary are
reviewed. Keep the initial command-0x5A scan, default sentinel 99, actual scan
windows and the fifth scan's 0x50/0x14 result asymmetry. Certificate:
docs/evidence/character-18-slot02-exact.json. No shared-header changes or
other owner replay; the completed draft was removed.

MizukaB's remaining substantial owners are Slot06 at 004C04B0 and Slot07 at
004DB160; their reviewed complete boundaries and existing field view are
available. Other large open effects include Nagamori Slot07 at 004B6680 and
Mai Slot07 at 0061F750. Preserve selected replay and original-byte authority;
the larger state gaps and CRT descriptor targets remain open independently.

### Nagamori Slot07 complete exact recovery

Character06::Slot07 at 0x004B6680 is strict Exact in
src/Character06Effects.cpp: 40,445/40,445 bytes including both complete
tables, 538 original-bound relocations and zero differences after final-source
canonical selected replay. Original vtable operand 00788418, 8,962 instructions,
586 local branches, sixty cases, all 61 table targets, 0x1B0 frame and complete
return/alignment boundary are reviewed. All 62 casts, 57 emissions, 69 removals,
five proximity calls, two pose-angle calls, two opponent polar updates and the
Context fade retain their actual receivers and order. Preserve the corrected
ordered homing/clamp gates, integer comparison immediates, thirteen early
switch exits and RNG/fade thresholds. Certificate:
docs/evidence/character-06-slot07-exact.json.

This unit reuses the already accepted isolated Nagamori helper declaration;
no shared or isolated header changed and no other owner was replayed. Keep
workbench/nagamori-helper/CharacterViews.h for both accepted recipes until
shared declaration integration and its actual consumer comparisons occur.
The completed effect draft was removed. Remaining substantial effects with
existing fields include MizukaB Slot07 at 004DB160 and Kano Slot07 at 0065CD30;
Nagamori's 66 KB state owner remains separately open at 0049D610.

### MizukaB Slot07 complete exact recovery

Character18::Slot07 at 0x004DB160 is strict Exact in
src/Character18Effects.cpp: 52,568/52,568 bytes including both complete
tables, 561 original-bound relocations and zero differences after final-source
canonical selected replay. Original vtable operand 0078850C, 11,837 instructions,
876 local branches, 71 cases, all 72 table targets, 0x22C frame and complete
return/alignment boundary are reviewed. All 48 casts, 31 RNG calls, 21 local
emissions, 89 removals, eleven polar updates, five damage calls and Context
interactions retain actual receivers and order. Four direct calls target
ResetFrame at 0040F1E0, separately from five virtual ResetPose calls. Preserve
417/418's unrestricted second activation alternative, native case-437 order,
positive bounce/frame gates, capture/release reset order and early switch
exits. Certificate: docs/evidence/character-18-slot07-exact.json.

No shared-header edits or other owner replay; the completed draft was removed.
Continue directly on main. Kano Slot07 at 0065CD30 is a substantial effect
owner with an existing field view. MizukaB Slot06 at 004C04B0 and Nagamori's
state owner at 0049D610 remain open; the parked state register gaps and CRT
computed descriptor targets are separate unfinished work.

### CRT static conversion and readonly locale array follow-up

Reviewed the complete _xtoa / _x64toa@20 helpers, five conversion wrappers
and _TestDefaultCountry: 384 bytes, seven original-bound relocations,
176 instructions and 23 local branches. Helper definitions and actual
register/stack contracts close the wrappers independently; __aulldvrm at
00779640 is already reviewed. The full twenty-byte language-ID array at
0078D464 closes the country test, including its tail beyond the first RET.

Added the missing __ultoa entry at 00777FA6 from its complete 26-byte pinned
COFF definition and original callee binding. Candidate count may grow during
review. No authored/Exact credit, native replay or old certificate refresh.
CRT descriptor dispatch, mutable linked globals and EH remain open.

### Kano Slot07 complete exact recovery

Character20::Slot07 at 0x0065CD30 is strict Exact in
src/Character20Effects.cpp: 43,066/43,066 bytes including both complete
tables, 508 original-bound relocations and zero differences after final-source
canonical selected replay. Original vtable operand 00788C94, 10,017 instructions,
596 local branches, 62 cases, all 63 table targets, 0x26C frame and complete
return/alignment boundary are reviewed. All 98 casts, 48 angle calls,
thirty RNG calls, 54 emissions, eighty removals, six polar updates and four
shakes retain actual receivers/order. Keep corrected homing, the distinct
440 versus 441/442 launch gates, native 445-before-444 case order and the
early switch exits. Certificate: docs/evidence/character-20-slot07-exact.json.

No shared-header edits or other owner replay; the completed effect draft was
removed. Kano Slot04 at 00653E80 and Slot02 at 00657EA0 are useful substantial
owners with the existing field view. Larger state candidates and the remaining
origin/boundary reviews remain open independently.

### Kano Slot04 complete exact recovery

Character20::Slot04 at 0x00653E80 is strict Exact in
src/Character20Action.cpp: 13,942 bytes, 107 original-bound relocations,
zero differences after final-source selected replay. All 3,444 instructions,
555 local branches, original vtable operand 00788C88, 0x14 frame and complete
return/alignment boundary are reviewed. All 52 resets, 48 button clears,
four facing calls and nineteen charged frame overrides are restored.
Preserve health <3333, the initial cancel's collision-six asymmetry, actual
charge residues, direction evaluation and byte increments. Certificate:
docs/evidence/character-20-slot04-exact.json. No shared-header edits or other
owner replay; the completed draft was removed.

Kano Slot02 at 00657EA0 is the next bounded command owner. His large state
candidate at 006429C0 remains independently open, including its older
concrete-register gap. Continue on main with selected complete comparisons.

### Kano Slot02 complete exact recovery

Character20::Slot02 at 0x00657EA0 is strict Exact in
src/Character20Commands.cpp: 5,029 bytes, zero relocations, zero differences
after final-source selected replay. All fifteen history scans, 1,453
instructions, 223 local branches, vtable operand 00788C80, 0x0C frame and
complete return/alignment boundary are reviewed. Preserve actual scan windows,
the first scan's 0xAA/0xA0 result asymmetry, five-frame bit-8 rising edge and
default command 99. Certificate: docs/evidence/character-20-slot02-exact.json.
No shared-header edits or other owner replay; the completed draft was removed.

The large Kano state candidate remains open independently. Ikumi's effect
owners at 006B06F0/006B7900 have existing field views and reviewed complete
boundaries; inspect their actual shared declarations and call relationship
before reconstructing them. Do not revive the parked state compiler controls
without new evidence that predicts a different result.

### Ikumi alternate-effect declaration integrated into the shared view

The real nonvirtual Character14::UpdateAlternateEffects declaration now
matches the original Slot07 call at 006B0710 to 006B7900. All 298 accepted
actual consumers of src/CharacterViews.h were replayed serially: 1,916,112
complete bytes, zero differences. Their public reports/ledger rows were
refreshed from those comparisons. All 25 generated string sections match
their complete original contents. VC7.1 generated label numbers advance by
one; 56 recipes were updated only for those aliases, with no native address,
offset, extent or profile changes. The three unfinished state candidates
were compiled before/after and retain identical payloads and relocation
locations; their existing gaps remain open.

Both complete Ikumi effect owners are now strict Exact after final-source
canonical selected replay: normal Slot07 at 006B06F0 in
src/Character14EffectUpdate.cpp is 29,192 bytes / 294 relocations; alternate
at 006B7900 in src/Character14AlternateEffects.cpp is 28,854 bytes / 293
relocations. Each has zero differences, 52 cases, both complete tables and
full reviewed return/alignment boundaries. Certificates:
docs/evidence/character-14-slot07-exact.json and
character-14-alternate-effects-exact.json. Normal mode dispatches only for
alternateMode ==1. Preserve strict proximity/frame gates, early exits,
mode-specific state-420 timing/repeats, state-429 hit counts and normal
state-439 collision store. Normal recovery uses field3148 >=100 to increment
field314c capped at eight; alternate recovery uses field3150 capped at 1260.
The completed Ikumi workbench sources and temporary isolated view are removed.
Keep the unrelated accepted Nagamori helper view. Ikumi Slot04 at 006A6330
and Slot01 at 006A93F0 are useful next substantial owners with existing fields.
Continue directly on main with selected comparisons; parked register gaps
and computed CRT descriptor review remain separately open.

### CRT strcpy / strcat provenance and shared-tail boundary reviewed

The complete pinned libcmt.lib/strcat.obj .text contribution matches all
248 original bytes at 00778080. Reviewed _strcpy's seven-byte entry and
_strcat's complete 232-byte owner, including all four return tails and the
shared copy_start at 007780F5 reached by _strcpy's external jump. COFF
function-definition extents, all 88 instructions and 23 branches establish
the boundaries; nine internal alignment bytes and eight following CC bytes
are excluded from owned code. Both origins are now standard-library,
without source/Exact credit, compiler replay or old certificate hash edits.
Other mutable-global and computed CRT descriptor gaps remain open.

### Ikumi Slot04 complete exact recovery

Character14::Slot04 at 006A6330 is strict Exact in
src/Character14Action.cpp: 12,470 bytes, 95 original-bound relocations,
zero differences after final-source canonical selected replay. All 3,112
instructions, 522 local branches, 90 actual calls, original vtable operand
00788D84, 0x14 frame and full return/alignment boundary are reviewed.
Preserve health <3333, native collision comparison immediates, seven paired
resource-state branches with their separate returns, field315c state
selection and the final third-button dash/air/ground order. Air/ground throws
use strict X ranges and exclude opponent states 50..156. Certificate:
docs/evidence/character-14-slot04-exact.json. No shared-header edits or other
owner replay; the completed workbench draft was removed. Slot01 at 006A93F0
is the next bounded Ikumi owner; parked state register gaps and mutable or
computed CRT targets remain separate unfinished work.

### Ikumi Slot01 complete exact recovery

Character14::Slot01 at 006A93F0 is strict Exact in
src/Character14Render.cpp: 7,272 complete bytes, 48 original-bound call
relocations, zero differences after final-source canonical selected replay.
All 1,965 instructions, 61 local branches, 36 rectangle constructions,
twelve draws, vtable operand 00788D78, 0x4B4 frame and full return/alignment
boundary are reviewed. Certificate: docs/evidence/character-14-slot01-exact.json.
Keep real nested geometry/frame lifetimes, field-first width products,
mirrored subtraction order, the independent 1260/100 scales and all eight
normal icon-slot gates. No shared-header edits or other-owner replay; the
completed draft was removed. Next substantial Ikumi owners are the state
pair: normal Slot06 at 00683550 (71,589 complete bytes) and
UpdateAlternateState at 00694D00 (68,796 complete bytes). The original normal
call at 0068356F dispatches only when the signed mode byte equals 1. The
real alternate-state declaration is still absent from the shared view; first
recover the complete candidates, including owned tables, before integrating
it with actual consumer comparisons. Parked state register gaps and CRT
mutable/computed targets remain open independently. Continue on main.

### Ikumi complete state pair canonically accepted

Both state owners are strict Exact after final-source canonical selected
replay: normal Slot06 at 00683550 in src/Character14State.cpp is 71,589
complete bytes / 1,575 original-bound relocations; alternate at 00694D00 in
src/Character14AlternateState.cpp is 68,796 bytes / 1,524 relocations. Both
comparisons have zero differences and include all original code and both
owned tables. Native instruction counts are 19,327 / 18,587, local branches
1,711 / 1,661 and actual calls 835 / 779. Certificates:
docs/evidence/character-14-slot06-exact.json and
character-14-alternate-state-exact.json.

The real nonvirtual alternate-state declaration is integrated into the shared
view. All 302 accepted actual consumers were replayed serially: 1,993,900
complete bytes, zero differences; all 25 initialized string sections also
match in full. Their 168 public certificates and match rows contain those
actual fresh reports. Generated labels advance by one in 58 recipes without
changing native destinations, offsets, extents or profiles. Three unfinished
state candidates retain identical before/after payloads and relocation
locations; their existing gaps remain open.

Preserve signed mode-byte equality, ordered landing/proximity gates, native
comparison immediates, fourteen/sixteen independent epilogue exits, separate
repeat exits in 178/249/300, the original second velocity store in 178 and
the alternate state-308 randomized facing followed by its unconditional
overwrite. Normal mode's two random choices and two extra state-321 exits
are genuine differences. The temporary Ikumi workbench sources/view/notes
were removed; retain the separately accepted Nagamori helper header.

Next substantial state owners with existing field views include MizukaB
Slot06 at 004C04B0 (73,741 code bytes) and Nagamori Slot06 at 0049D610
(66,558 code bytes). Keep parked register-gap controls pending new evidence;
CRT mutable and computed descriptor targets remain separately open.
Continue directly on main with complete selected comparisons.

### Four SDK import adapters reviewed

Reviewed the complete six-byte DirectDraw, DirectInput, DirectSound ordinal-1
and RtlUnwind adapters at 00776A62 / 00777A70 / 00777D40 / 00786378. Actual
PE IAT identities and independent SDK i386 CODE import definitions agree;
dsound.lib specifically names _DirectSoundCreate@12 for ordinal one. All four
complete terminal jump intervals are disjoint and have no owned data or local
fallthrough. Classified as compiler-generated linkage glue, without authored
source/Exact credit or replay of unrelated functions. DLL code/runtime closure
remains separate. The _fabs hypothesis still needs independently bound
__except1 and __handle_qnan1; do not credit it from its other resolved operands.

### MizukaB Slot06 complete exact recovery

Character18::Slot06 at 004C04B0 is strict Exact in src/Character18State.cpp:
74,648 complete bytes, 1,596 original-bound relocations, zero differences
in the final-source canonical selected replay. All 20,204 instructions,
1,923 local branches, 783 actual calls, vtable operand 00788508, 0x430 frame
and full code/table/alignment boundary are reviewed. Both owned tables are
included: 147 addresses plus 319 selectors. Certificate:
docs/evidence/character-18-slot06-exact.json.

Keep unsigned momentum reads, thirty separate epilogue returns, real duplicate
owner stores in 300/301/302/317/318/319, state-249 short decrements and the
nested state-314 gravity/landing gate. No shared-header changes or unrelated
native replay; the completed candidate was removed. Continue on main with
Nagamori Slot06 at 0049D610 (66,558 code bytes), or a bounded unresolved CRT
origin/boundary question with independently bindable library evidence. The
parked state register gaps still need a new falsifiable hypothesis.

### Four unnamed CRT helpers reviewed

Reviewed complete native/library definitions for the shared _abs/_labs
implementation at 00778984, __convertTOStoQNaN at 00779AAC,
__checkTOS_withFB at 00779B08 and __FillZeroMan at 0077F1DA: 70 bytes,
27 instructions, three local branches and one original-bound relocation,
zero differences. Both abs/labs public spellings have identical full code,
so their alias ambiguity is retained. All 68 readonly common.obj literal bytes
bind One at 0078BF10 for the conversion helper. No authored source or Exact
credit, and no compiler replay. Do not accept the separate 23-byte
__startTwoArgErrorHandling prefix: its jump enters a shared neighboring tail
and __87except remains independently unbound. Continue with bounded complete
owners; mutable-global and computed-descriptor cases remain open.
