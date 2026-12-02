# Character19::Slot06 workbench

Native virtual owner: Character19::Slot06, selected by the Character19 vtable at 0x00788CE0 + 0x18 = 0x00667570.

Reviewed native code extent: [0x00667570, 0x0067596B), 58,363 bytes. Ghidra reports a complete non-thunk body. The native switch data is outside the code owner:
- 118 four-byte case targets at 0x0067596B (472 bytes)
- 310 one-byte state selectors at 0x00675B43 (310 bytes)

The state selector maps 310 animation-state IDs onto 118 shared case handlers. 193 states use the shared fallback handler (selector case 0x75). The generated case-map.csv records each state ID, selector case, native case entry, and native case interval. Regenerate it with scripts/repo-python workbench/character19-slot06/generate_case_map.py.

## Current natural-C++ work

Character19Slot06.cpp is a partial natural-C++ reconstruction of the common prologue and switch dispatch. It preserves the hitstop/opponent-hitstun early exit, constructs and resets the local EffectSpawn, and snapshots PatternSequence frame timing. The dispatcher now switches directly on the original state IDs, with a default arm first and the other arms in native address order. VC7.1 /Od emits both the 118-entry address table and the 310-byte selector table inside the function contribution, without a manually specified selector array or a second bounds check. validate_selector_dispatch.py checks the generated selector bytes, local jump-table relocations, native case order, and first-case offset (0xAC). randomValue is scoped to selector 0x70; the shared frame-advance path and the large 0x73 body retain native-width increments and comparison operand order.

The generated dispatcher maps all **310 native state IDs** through the complete **118-entry selector table**. The 193 IDs assigned to selector 0x75 use the actual shared native fallback; the other 117 selector cases have explicit natural-C++ switch bodies or dedicated state helpers. No valid state ID is silently mapped to a TODO branch. Out-of-range states and state 0 resolve to the same 0x75 fallback, as in the native unsigned range check.

Character19Slot06Cases.cpp contains the remaining out-of-line natural-C++ state helpers. The five large 0x70-0x74 super/KO bodies and the five legacy aerial state handlers (selectors 0x03-0x05, 0x08 and 0x09) are now included directly in Character19Slot06.cpp through their case .inc fragments. They share the dispatcher's frame-timing locals; the super/KO cases also share its EffectSpawn. The five large super/KO selectors are:

| Selector | State ID | Native bytes | Candidate layout |
|---|---:|---:|---|
| 0x70 | 300 | 970 | inlined in Slot06 |
| 0x71 | 303 | 698 | inlined in Slot06 |
| 0x72 | 306 | 501 | inlined in Slot06 |
| 0x73 | 309 | 2,400 | inlined in Slot06 |
| 0x74 | 310 | 177 | inlined in Slot06 |

All ten inlined bodies now reuse the dispatcher-owned FrameTiming, avoiding duplicate pattern reads. The five super/KO bodies also reuse the dispatcher's EffectSpawn. The main dispatcher grew from 6,916 to 11,459 bytes after the super/KO cluster and to 15,485 bytes after inlining the five legacy aerial handlers. These are semantic workbench reconstructions, not Exact claims.

The five legacy aerial handlers are substantial native case bodies, not trivial wrappers:

| Selector | State ID | Native bytes | Candidate layout |
|---|---:|---:|---|
| 0x03 | 4 | 905 | inlined in Slot06 |
| 0x04 | 5 | 912 | inlined in Slot06 |
| 0x05 | 6 | 912 | inlined in Slot06 |
| 0x08 | 9 | 767 | inlined in Slot06 |
| 0x09 | 10 | 822 | inlined in Slot06 |

Their 4,318 native bytes now use the common dispatcher-owned frame timing instead of five separate timing structs and metadata reads. The original input recovery, air-action limits, gravity, distinct launch velocities, and ground-crossing transitions remain in the case fragments. The seven 0x0b-0x11 variants are now also inlined as separate case fragments. Each contains the shared input-recovery sequence and its per-case launch/acceleration constants directly in the common dispatcher; the former Slot06TryAirAction and Slot06UpdateAirMovement helpers have been removed. The two fixed-0.01 variants are source-specialized to that acceleration, while the other five read gravity directly; no constant-dead branch remains. Together these seven native cases own 6,517 bytes and no longer pay for two out-of-line helper prologues or calls.
The paired 0x45/0x46 airborne follow-up states (native 932/931 bytes) are now inlined too. Their launch frames and opposite horizontal velocities are specialized in the two fragments, while the input-cancel, animation, gravity, and landing transitions remain duplicated in the owning dispatcher. The 958-byte out-of-line follow-up helper has been removed.
The six dash-attack variants 0x4D-0x52 are also inlined. Their native bodies total 3,177 bytes and preserve per-case deceleration, cancel gates, meter/sound events, effect-before/after-cancel ordering, and finish-standing transitions. The shared 875-byte Slot06UpdateDashAttack helper is removed; effect-bearing cases use the dispatcher's shared EffectSpawn.
The sustained dash state 0x53 (435 native bytes) is now inlined as well. Its momentum cutoff, 0.03 deceleration, one-shot frame-3 meter/sound event, and neutral/standing completion remain in the owning case; no dash-attack helper remains out of line.
The 0x66 combo-impact burst (708 native bytes) is now inlined as well. Its opening context flash, frame-2 local marker, and frame-4 context/local pair preserve their distinct owner values and exact emission order; the shared spawn record remains dispatcher-owned.
The three 0x54-0x56 airborne dash follow-up states (2,269 native bytes) are now inlined too. Their two cancel routes, per-case meter/sound/effect frames, collision-clear cutoffs, and ground-crossing exits remain specialized in each owning branch; the former 840-byte shared helper is removed.
The 0x69 combo aerial bounce (704 native bytes) is also inlined. It retains the field313c-gated context burst, frame-1 local marker, frame-3 relaunch, five-cycle field3138 loop, and 0x103 landing exit inside its own dispatcher case.
The ten knockback-fall variants (native bodies from 427 to 561 bytes) are now inlined individually. Each owns its clamp/blend/gravity specialization and interrupt gate; the shared opponent-range leaf remains only for the separate 0x25/0x26 landing path.
The paired 0x31/0x32 airborne rebound states (581 native bytes each) are now inline too. Their one-shot local effect, field3144 gate, meter/sound burst, bounce impulse, slide acceleration, and neutral return are duplicated in the two native owner cases.
The 0x4B defeat-impact velocity restore (584 native bytes) is now inline. It snapshots horizontal/vertical velocity into the native centi-unit fields, applies the tint and 90-frame hitstun, emits the two ordered context effects, then restores velocity and gravity on animation completion.
The 0x30 repeated airborne knockback loop (546 native bytes) is now inline too. It preserves the eight-hit repetition gate, per-cycle knockback velocity reload, gravity phase, and knockdown-dependent landing state.
The paired 0x43/0x44 trail-assisted airborne bounce states are also inline (412 and 317 native bytes). Their launch constants, frame-7 loop, late horizontal braking, and distinct neutral versus 0x0D landing paths are specialized directly in their own cases.
The 0x6E final-effect pair (536 native bytes) is now inline too. Its frame-7 type-0x195 and frame-8 type-0x196 local effects preserve their distinct facing-relative offsets, owner flags, and frame-8 meter/sound event.
The 0x6F trail-effect finish (552 native bytes) is now inline as well. It preserves the unowned opening context flash, frame-7 owned type-0x1AD local effect, and frame-8 meter/sound event in their original order.
The 0x47 defeat-impact effect (488 native bytes) is now inline. Its 90-frame hitstun, tint, combo-damage scaling, and ordered frame-1/frame-2 context effects remain in the main dispatcher.
The 0x5C opponent-capture and 0x5D stage-combo handlers are now inline (480/594 native bytes). They preserve the capture cancel, opponent state transition, context effect, 0x4E2/750 damage event, frame-boundary repositioning, and final vertical shake.
The four 0x5E/0x5F/0x61/0x62 trail dash finishers (307 native bytes each) are now inline individually. Their meter frame/gain, sound slot, collision-clear frame, and completion state are compile-time case constants rather than a shared parameterized helper.
The 0x33/0x34 airborne knockback landing pair (467/482 native bytes) is also inline. Each keeps its own vertical acceleration, one-shot first-hit gate, 0x1F0 local marker, meter/sound event, and neutral-loop versus finish-neutral transition.
The nine 0x13-0x1B counter-movement cases (497-byte native bodies, with the final three 473 bytes) are now restored as nine natural C++ branches. Each owns its meter gain, opponent-scaled launch speed, field-decay constant, stage-edge pushback calculation, and input-dependent versus forced-standing finish.
The 0x2C-0x2E ground-skid family (509/509/485 native bytes) is now inline. It preserves the initial meter/velocity setup, 0.06 horizontal braking, stage-edge pushback scaling by opponent height, and the two input-driven versus forced-standing finish modes.
The 0x2F airborne recoil (485 native bytes) is now inline too, including its local type-499 hit effect, knockback velocity restore, 0.032 gravity, horizontal correction, and knockdown-dependent landing state.
The 0x59 aerial ground-slam (443 native bytes) is now inline as well. Its first-frame meter/sound burst, collision escape to 0xD5, ground-crossing reset, context-owned type-3 effect, 0xD6 landing transition, and two-frame repeat-back are preserved in the case itself.
The 0x65 impact-effect pair (465 native bytes) is inline now: frame-4 emits the context-owned type-0x1F effect before the owned type-0x194 local effect, then applies the native 45-meter and sound event.

## Airborne movement family: selector cases 0x0b-0x11

The seven 931-byte native branches (state IDs 14-20) share the same 56-line input/recovery state machine and 17-line frame/landing tail. The validator script checks those identical native sections against the target-attested Ghidra decompilation, then validates each branch's launch-frame and velocity/acceleration tuple.

The natural-C++ implementation now reproduces that shared behavior directly in each of the seven case fragments, matching the native owner's duplicated case bodies. The former Slot06TryAirAction and Slot06UpdateAirMovement helper members have been removed; each case returns directly from Slot06 on the same input-transition paths as the native function. The launch and acceleration parameters are specialized per case, so the fixed-0.01 variants do not retain a dynamic helper branch.

The seven dispatch variants preserve their distinct launch parameters:
- 0x0b: frame 3, (vx=0, vy=-3.5), gravity acceleration
- 0x0c: frame 3, (vx=1.5, vy=-2.5), gravity acceleration
- 0x0d: frame 2, (vx=-1.5, vy=-2.5), gravity acceleration
- 0x0e: frame 3, (vx=2, vy=-0.5), fixed 0.01 acceleration
- 0x0f: frame 3, (vx=1.5, vy=-0.5), gravity acceleration
- 0x10: frame 2, (vx=-2, vy=-0.5), fixed 0.01 acceleration
- 0x11: frame 2, (vx=-1.5, vy=-0.5), gravity acceleration

The two one-byte native writes at Secondary offsets 0x2c8 and 0x2c9 are represented as byte accesses to the final soundSlots[49] storage. This preserves the observed layout without falsely assigning a semantic name to the bytes. This family is compiled and semantically mapped, not yet Exact; the full Slot06 owner remains incomplete. The current 54,747-byte dispatcher symbol (53,965 bytes of code plus 782 bytes of compiler-emitted switch data) and remaining helper object compile with the pinned VC7.1 /Od /G6 /MT /Gy /W3 profile.

The local CharacterViews.h copy adds only non-virtual draft helper declarations; production headers and vtable layout are unchanged. No assembly, padding, or byte patching is used.

Next: continue inlining the remaining large state helpers into the common dispatcher, then recover the original full stack frame and compare the complete 58,363-byte owner. All 310 state IDs are mapped, but out-of-line semantic helpers and substantial codegen differences remain; do not promote Slot06 as Exact.


## Short hop / landing correction: selector case 0x12

State ID 47 is a standalone 304-byte native branch. The C++ dispatcher now preserves its 0.035 gravity, strict predicted-ground-crossing test, frame-2 clamp, native marker-byte write (Secondary offset 0x2c9 = 7), and the unusual frame-index wrap/decrement sequence. The target-backed validator checks the constant and all of these control-flow operations. This case is compiled as part of the partial Slot06 dispatcher; it is not an Exact owner claim.

## Counter-movement family: selector cases 0x13-0x1b

The nine native branches (state IDs 50-58) share one 43-line body after normalizing only local temporary names and three per-case constants. The target-backed validator checks that equivalence and verifies all 13 numeric constants used by the source.

Slot06UpdateCounterMove is a 502-byte VC7.1 member. It preserves the per-frame field0118 decay, per-case meter gain, opponent combo-scale-dependent horizontal launch, horizontal velocity damping/clamp, stage-edge outgoing pushback calculation, frame progression, and the inputY==1 return to the standing state.

Per-case parameters:
- 0x13: meter +10, launch scale -1.1, field0118 first-frame decay 10
- 0x14: meter +15, launch scale -1.5, decay 20
- 0x15: meter +20, launch scale -1.8, decay 30
- 0x16: meter +10, launch scale -1.1, decay 10
- 0x17: meter +15, launch scale -1.5, decay 20
- 0x18: meter +20, launch scale -1.8, decay 30
- 0x19: meter +10, launch scale -1.1, decay 10; always finish in state 3
- 0x1a: meter +15, launch scale -1.5, decay 20; always finish in state 3
- 0x1b: meter +20, launch scale -1.8, decay 30; always finish in state 3

The first six branches (0x13-0x18) choose state 0 or 3 on completion based on inputY; the last three (0x19-0x1b) always choose state 3. The boundary test is expressed as positionX <= 20 or positionX >= 619, equivalent to the original pair of floating-point comparisons. The source retains the positionY-dependent 0.2 factor when writing outgoingPushbackVelocityX; positionY is reset to zero earlier in the same handler, as in the native sequence. This family is compiled and semantically mapped, not Exact.


## Hit-knockback fall family: selector cases 0x1c-0x1f

The ten native branches (0x1c-0x24 and 0x28) use the same airborne knockback progression. They decay field0118 while its enable byte is set, add 30 meter on the first frame, seed horizontal velocity from knockbackVelocityX, blend vertical velocity as velocityY * 0.75 + knockbackVelocityY, and use 0.032 gravity. The vertical sign selects frame 1 or 2, then the frame timer and predicted ground crossing choose the landing transition. knockdownOnLanding selects state 0x62 or 0x61.

Cases 0x1c-0x1e clamp vertical velocity to [-2,-0.5], [-4,-0.5], and [-6,-0.5], respectively. Case 0x1f deliberately has no vertical clamp. Cases 0x20 and 0x28 take the unblended knockback vertical velocity directly and use gravity 0.032 and 0.072, respectively. Slot06UpdateKnockbackFall is a 664-byte VC7.1 member and keeps blend, gravity, and clamp differences as explicit parameters. Cases 0x21-0x24 also call the recovered opponent-range predicate before continuing: it requires a 280-unit horizontal range and 20-unit stage-edge clearance, otherwise transitioning to state 0x46. The 223-byte natural-C++ leaf returns a signed byte with zero for an in-range pair and nonzero for an out-of-range pair, matching the native helper ABI. The target-backed validator checks the eight movement constants, all case-specific clamp/blend/gravity modes, and boundary probes for the opponent-range predicate. This family is compiled and semantically mapped, not Exact.


## Follow-up knockback landing: selector cases 0x25-0x26

These two branches restore the final knockback landing phase. Both apply the 1.5 field0118 decay, add 3 meter per update, copy the pending knockback X/Y velocities, advance the frame timer, and choose state 0x62 or 0x61 from knockdownOnLanding when ground is reached. Case 0x25 performs the recovered opponent-range guard after incrementing the tick and switches to state 0x46 when outside the valid range; case 0x26 deliberately omits that guard. Both are now inline natural-C++ switch arms and match their native intervals exactly: 316/316 bytes and 89/89 normalized instructions for 0x25, 277/277 bytes and 77/77 for 0x26. The five range-test call sites in selectors 0x21-0x25 now call the canonical Secondary::CollisionSide at 0x0040ff70 (222/222 bytes Exact in selected replay). Its signed result distinguishes left (+1) and right (-1) boundaries; these callers test only nonzero. The duplicate 223-byte provisional wrapper has been removed. The landing-state branches keep their two separate virtual ResetPose calls in native order.


## Special knockback effect: selector case 0x27

State ID 70 is a 480-byte native branch. On its first frame, guarded by field3138==0, it adds 30 meter, increments field3138, adds 120 air-action-lock frames, sets velocityX=0.5, velocityY=-2.5 and gravity=0.025, and writes marker byte 0x2c9=0x1f.

It also emits a context effect at the character's integer-truncated world position. The call to 0x007783B8 is not random-number generation: it is the VC floating-to-integer helper, which corrects the x87 FISTP result toward zero for both signs. The C++ dispatcher uses ordinary int casts for both coordinates, which compile through the same conversion helper, and reuses the common EffectSpawn initialized in the Slot06 prologue. The effect has type 0, owner 0, group 2, layer 1, and the default palette from ResetLocalEffectSpawn.

The effect is emitted through the reconstructed Context::EmitEffect method. The case then advances the animation, applies gravity, and selects the normal/knockdown landing state. This is compiled and semantically validated, not an Exact owner claim.


## Ground recovery family: selector cases 0x29-0x2b

These three states share the same end-of-recovery sequence. Each update applies the 0.8 field0118 decay when enabled, clears dashMomentumFlag, zeros velocityX/velocityY, and advances the animation timer. At the stage edges, the native code also computes outgoingPushbackVelocityX using whether the opponent is airborne (positionY < 0) and the exact 0.25 multiplier; because velocityX has just been zeroed, the resulting pushback remains zero. Cases 0x29 and 0x2a finish in state 7, except inputY==1 selects state 3. Case 0x2b always finishes in state 3. These branches do not apply gravity, request a sound, face the opponent, or use a ground-crossing test. The 346-byte shared helper is compiled as natural C++ and validated against all three native blocks.


## Horizontal ground-skid family: selector cases 0x2c-0x2e

The three native branches (state IDs 75-77) share the same horizontal braking sequence. When field0120 is enabled they decay field0118 by 0.6 each update and apply an additional 30-point decay on the first frame. The first frame adds 30 meter and seeds velocityX=2.2. Every frame then zeros vertical motion, sets gravity to zero, applies 0.06 horizontal deceleration, clamps velocityX at zero, and updates edge pushback using the opponent's vertical position and the native 0.25 multiplier. The timer advances to state 7 (or state 3 when inputY==1) for cases 0x2c/0x2d; case 0x2e always completes into state 3. The three native bodies are identical apart from their local temporary names and final state selection. Slot06UpdateGroundSkid is a shared natural-C++ implementation.


## Airborne recoil and local hit effect: selector case 0x2f

State ID 81 is a 485-byte native branch. On its first frame it emits local effect type 499 at the integer-truncated character position, copies the character facing into the effect flag, sets layer 1, adds 30 meter, and seeds velocity from knockbackVelocityX/knockbackVelocityY with 0.032 gravity. Each frame adds 0.02 horizontal acceleration and gravity to vertical velocity, clamps positive horizontal velocity to zero, and advances the animation timer. At the animation limit it backs the frame index up by one; when the predicted ground crossing occurs on frame 1, it selects state 0x61 or 0x62 according to knockdownOnLanding. Slot06UpdateAirKnockback is a shared natural-C++ helper using the already-reset EffectSpawn and the existing Character19::EmitLocalEffect path.


## Repeated airborne knockback: selector case 0x30

State ID 82 is a 546-byte repeated-launch sequence. It decays field0118 by 0.8 when enabled. Its first frame requests context sound 0x1e, launches with velocity (-0.1, -0.45), increments field3138, and adds 30 meter. At frame 4 it reloads the knockback velocities and 0.032 gravity; positive vertical velocity advances to phase 5. The frame timer loops back to phase 0 while field3138 is below 8, then applies the native frame-count correction. Ground crossing after phase 4 selects state 0x61 or 0x62 based on knockdownOnLanding. Slot06UpdateRepeatedAirKnockback is compiled as natural C++ and cross-checked against Character23's independently recovered state 82.


## Paired airborne rebound/slide: selector cases 0x31-0x32

These two 581-byte native branches are identical after normalizing local temporary names. On the first frame they emit local effect type 0x1f0 once (owner 1, group/layer 0, facing copied into the effect flag), subtract 30 from field0118 when enabled, request context sound 0x21, set velocity to (-0.8,-1.5), and add 30 meter. Vertical velocity gains 0.04 per update. If the initial upward movement immediately crosses the ground plane, the handler clamps position/velocity and advances to phase 1. Otherwise phase 1 adds 0.01 horizontal acceleration; phase 2 seeds -2.0; later phases add 0.06. Positive horizontal velocity is clamped to zero. At animation completion the state returns to 0, resets pose, and faces the opponent. Slot06UpdateAirborneRebound is cross-checked against Character23's matching states 83/84.


## Airborne knockback landing variants: selector cases 0x33-0x34

These branches reuse the one-time local effect type 0x1f0 (owner 1, group/layer 0, facing flag) and the 0x21 context sound. Both seed knockbackVelocityX/knockbackVelocityY and add 30 meter; when field0120 is enabled they subtract 30 from field0118. Case 0x33 applies 0.04 vertical acceleration, then on animation completion returns to state 0 and faces the opponent; the subsequent ground-crossing check selects 0x61/0x62. Case 0x34 gates its first launch on field3138==0, increments that counter, applies 0.06 vertical acceleration, and wraps the animation frame index to zero instead of changing state at frame-count completion. Both preserve the same knockdownOnLanding branch. The shared helper is cross-checked against Character23's matching states 85/86.


## Final transition effects: selector cases 0x35-0x37

Three short but distinct end-state handlers are now restored. Case 0x35 (state 87) emits local effect 0x1ef at fixed coordinates (60,40), with payload and flag set, then advances to state 0 at animation completion. Case 0x36 (state 96) has no effect; it faces the opponent on the penultimate frame and finishes in state 7 or 3 according to inputY. Case 0x37 (state 97) zeros movement, requests vertical shake (3,0), emits context effect type 3 at the integer-truncated character position, requests sound 7, and transitions to state 99 at the end of its animation. The implementation uses the existing local-effect, context-effect and shake methods rather than duplicating their internals.


## Defeat wait: selector case 0x39

State ID 99 is a short defeat-wait handler. If health remains positive after the native strict 60-frame timeout while frame index is zero, it transitions to state 0x60, resets pose, and clears dashMomentumFlag. Independently, it advances the animation timer, faces the opponent exactly when the frame index reaches frameCount, and transitions to state 0x60 again once the animation completes. The target uses 60 here (not the 100-frame threshold found in another character's analogous state), which is retained explicitly.


## Horizontal recovery variants: selector cases 0x3a-0x3f

These six native branches share the same braking and stage-edge pushback behavior. Their six case bodies are now inlined directly into the dispatcher as natural C++ rather than routed through a shared helper. On their first frame they clear dashMomentumFlag, add 10/15/20/10/15/20 meter, seed velocityX to -1.5/-1.8/-2.3/-1.5/-1.8/-2.3, and zero vertical position/velocity. Every update uses native-width 16-bit postfix increments for field000c/field000a, adds 0.06 horizontal acceleration, clamps positive velocity to zero, and copies the resulting velocity into outgoingPushbackVelocityX only at the stage edges. The frame-duration and animation-count comparisons now use native operand order. At the frame-count boundary they call FaceOpponent, then finish in state 0 or state 3 according to inputY; variants 0x3d-0x3f directly select state 3 without a redundant state-0 store. The out-of-line Slot06UpdateHorizontalRecovery definition and class declaration have been removed. A targeted instruction-shape comparison matches all six native case instruction sequences (105/105 instructions for 0x3a-0x3c and 99/99 for 0x3d-0x3f). Candidate intervals remain 480/446 bytes versus native 380/356 bytes because the case-body instruction sequences still differ. The current dispatcher prologue now places self at [ebp-0x54], matching native; the interval mismatch is not caused by the this-pointer displacement. This remains a diagnostic, not an Exact claim.


## Knockback effect follow-ups: selector cases 0x42-0x43

Case 0x42 (state 162) is a knockback-fall variant guarded by field313c. Its first frame applies the 0.8 field0118 decay, adds 30 meter, seeds knockback velocity with 0.032 gravity, requests sound 0x1f, increments field313c, and emits local effect 0x1f0 (owner 1, group/layer 0, facing flag). It then uses the common airborne phase and landing logic. Case 0x43 (state 163) instead gates the launch on field3144, applies the 30-point field0118 decay, requests sound 0x21, adds 30 meter, and uses 0.04 vertical acceleration without emitting a local effect. Animation completion returns to state 0 and faces the opponent; ground crossing selects 0x61/0x62. Both are implemented as natural C++ helpers with separate one-shot guards.


## Field3144-gated knockback: selector cases 0x43-0x45

These three airborne knockback variants share the same one-shot launch guard. On the first frame while field3144 is zero they apply the 30-point field0118 decay when enabled, request sound 0x21, copy knockbackVelocityX/knockbackVelocityY, add 30 meter, and increment field3144. Case 0x43 uses direct 0.04 vertical acceleration, 0x44 uses direct 0.06, and 0x45 stores 0.032 in gravity and accumulates through that member. Each returns to state 0 and faces the opponent at animation completion; ground crossing selects 0x61/0x62. The shared helper keeps direct-acceleration and stored-gravity semantics distinct.


## Airborne knockdown and impact variants: selector cases 0x40-0x42

The three native branches share a landing transition but differ in launch setup. Their case bodies are now inlined directly into Slot06 as natural C++. Case 0x40 seeds horizontal/vertical velocity (-1.2,-2.6), adds 15 meter, and stores 0.06 gravity on the first frame; gravity is then applied immediately on that same update. Cases 0x41/0x42 use horizontal velocities +1.0/-1.0, initial vertical velocity -2.3 and 0.045 gravity; they clear dashMomentumFlag every update and emit a context-owned type-8 impact effect at the integer-truncated character position (group 2, layer 0) on the first frame. The latter two defer gravity integration until the following update. All three advance to state 9 when the animation completes; ground crossing clamps positionY, requests context sound 9, faces the opponent, and transitions to state 0x0d. The 455-byte out-of-line Slot06UpdateAirborneKnockdown helper and its class declaration have been removed; each native case now owns its specialized first-frame and gravity path.


## Trail-assisted airborne bounce: selector cases 0x43-0x44

Both branches initialize the trail and reset the motion frame, then launch at a later animation phase and clear pendingCharacterSoundSlot. Case 0x43 starts trail spacing 3 at phase 3 with velocity (2.0,-1.0) and gravity 0.02. While airborne it integrates gravity; after phase 6 it brakes horizontal velocity by 0.04, loops phase 7 back to 5, and finishes in state 0. A ground crossing instead clamps Y/vertical velocity and jumps to phase 7. Case 0x44 starts trail spacing 2 at phase 2 with velocity (-2.0,-1.0) and gravity 0.035. It holds its final animation frame until ground crossing, then resets pose and motion and enters state 0x0d. The native helper FUN_004109d0 maps to StartTrail; FUN_0040f1e0 maps exactly to ResetFrame.


## Long airborne follow-up/counter state machine: selector cases 0x45-0x46

These 932/931-byte native branches are almost identical; their only structural differences are the launch phase (3 versus 2), initial horizontal velocity (+2.0 versus -2.0), and the matching start phase for gravity integration. Each update increments field3140 and, once it passes field3148, routes directional input into states 9, 14-20 according to inputY, inputX versus facing, field015c, and airActionCount. Those transitions preserve the native attackCollisionResult reset and ResetPose ordering. If no follow-up input consumes the state, the launch phase seeds velocityY=-0.5, gravity=0.045, clears pendingCharacterSoundSlot, and starts horizontal movement. From the launch phase onward vertical velocity gains 0.01 each update. Animation completion selects state 10; ground crossing after phase 3 clamps Y, requests context sound 9, faces the opponent, and selects state 0x0d. The shared Slot06UpdateAirborneFollowup helper preserves both phase variants without duplicating the large input/state-routing block.


## Paired type-8 knockback impact finishers: selector cases 0x48-0x49

Both 330-byte native branches clear dash momentum, velocityX/velocityY, positionY, gravity, guardInputFrames, outgoingPushbackVelocityX and horizontalDeceleration in native store order, then emit context effect type 8 at integer-truncated positionX/positionY (group 2, layer 1). They advance the animation timer, face the opponent on the exact frame-count boundary, and finish in state 0 (0x48) or state 3 (0x49). The cases are now separate inline natural-C++ switch arms; the former 284-byte parameterized helper and its class declaration are removed. Both compile to the native 330-byte interval and 86/86 normalized instruction shapes.


## Airborne hitstun velocity restore: selector case 0x4a

The 457-byte state 170 stores the incoming horizontal and vertical velocities as 100x integer components in field3138/field313c, then freezes both velocities. It defaults gravity to 0.035 only when gravity was zero, clears guard-input frames and outgoing pushback, and starts 60 frames of hitstun. Once hitstun reaches zero, field3140 gates a one-time restoration of the stored velocities at 0.01 scale; gravity is then integrated each update. A strict ground crossing (positionY + velocityY > 0) resets motion, clamps Y, and enters state 0xa9. Otherwise the animation timer continues and finishes in state 9. This handler intentionally does not clear dashMomentumFlag.

## Defeat impact with velocity restore: selector case 0x4b

The 584-byte state 171 stores the incoming velocities in field3138/field313c at 100x scale and freezes them. When field0120 is set, it adds field0118 * 5.0 to comboDamageScale, then clears field0118, starts 90 frames of hitstun, and applies tint 0xb0 for 3 frames. At animation frame 1 it requests context sound 0x12 and emits context effect type 1; at frame 2 it emits type 4. Both effects use integer-truncated character coordinates, group 2, layer 1. Every completed animation frame clears attackCollisionResult. At animation completion it enters state 9, restores field3138/field313c at 0.01 scale, sets gravity 0.035, then resets pose. The implementation uses the correct native velocity fields rather than adjacent Character19 extension fields.


## Horizontal dash recovery: selector case 0x4c

The 312-byte state 178 reduces velocityX by 0.03 each update and clamps it to zero; dashMomentumFlag is cleared only when the strict negative-velocity test fires. While the animation has advanced beyond frame zero, down input can cancel into states 4, 5, or 6 according to inputX versus facing, but only while field015c is below 3. That cancel clears attackCollisionResult and resets pose. Otherwise the frame timer advances and the handler completes in state 0 with ResetPose; unlike several later dash attacks, this branch does not call the facing helper at completion.


## Dash-attack follow-through family: selector cases 0x4d-0x51

Five handlers share the native dash-momentum decay and frame/cancel state machine, but retain their distinct timing and side effects. Cases 0x4d/0x4e/0x4f/0x50/0x51 use horizontal deceleration 0.06/0.03/0.06/0.06/0.03. The cancel gate requires down input, a nonzero animation frame and field015c<3; cases 0x4d/0x4e/0x51 require attackCollisionResult>1, 0x50 requires exactly 3, and 0x4f has no cancel branch. The cancel routes to states 4/5/6 according to inputX versus facing. Meter/sound events occur at frames 2 (+5, sound 0x15), 3 (+15, sound 0x14), 4 (+15, sound 0x14), 4 (+35, sound 0x23), and 1 (+5, sound 0x15), respectively. Cases 0x4e/0x4f/0x50 also emit local effects 0x1a4/0x1a5/0x1a8 at frames 1/3/6, using integer-truncated current coordinates, owner 1, facing flag, group 2 and layer 1. The 0x4e effect is emitted before the cancel check; the 0x50 effect is emitted only after the cancel check. Case 0x51 finishes in state 3 when inputY==1, otherwise state 0; the others finish in state 0. All normal completions face the opponent and reset pose.


## Extended dash follow-through: selector case 0x52

The 611-byte state 205 now has its own inlined case fragment with 0.03 horizontal decay and the down-input/attackCollisionResult>1 cancel gate. It emits local effect 0x1a6 at frame 1, then grants 13 meter and requests sound 0x14 at frame 2. The effect uses current integer-truncated X/Y, owner 1, the facing flag, group 2 and layer 1. Normal completion chooses state 3 when inputY==1, otherwise state 0, then faces the opponent and resets pose.


## Sustained dash attack: selector case 0x53

The 435-byte state 206 zeros velocity only on its initial frame when dashMomentumFlag is already clear. Positive momentum decays by 0.03 while the flag remains set and the animation is at or before phase 2; after that the flag is cleared, with negative horizontal velocity clamped to zero. Phase 1 sets remainingHitCount to 1. Phase 3 grants 25 meter and requests sound 0x14 only while field3138 is zero, then increments that per-state one-shot gate. Each completed animation frame clears attackCollisionResult; completion chooses state 3 when inputY==1, otherwise state 0, then faces the opponent and resets pose. Unlike the adjacent dash-attack variants, this branch has no input cancel and no local effect.


## Airborne dash follow-up family: selector cases 0x54-0x56

All three states integrate the existing gravity before input handling. They support two distinct aerial cancels: down input routes to states 14/15/16; neutral vertical input with a horizontal direction routes to 0xa5/0xa6. Both require a nonzero animation phase, field015c<3, attackCollisionResult>1 and airActionCount<2, and both increment airActionCount before resetting pose. Case 0x54 grants 5 meter at phase 2 with sound 0x15 and has no local effect; 0x55 grants 13 meter at phase 2 with sound 0x14 and emits local effect 0x1a7 at phase 3; 0x56 grants 30 meter at phase 1 with sound 0x14 and emits effect 0x1a9 at phase 1. Effects use integer-truncated current coordinates, owner 1, facing flag, group 2 and layer 1. Ground crossing clamps Y and enters state 13; animation completion enters state 9. AttackCollisionResult is cleared during the early frames using per-variant limits 3/4/3. Case 0x56 also has a one-time frame-7 rewind by three frames, guarded by field3138<1; it returns to frame 4 and increments field3138 before the final frame-count test.


## Multi-phase aerial launch: selector case 0x57

The 454-byte state 210 clears both velocities on phase 0, launches at phase 1 with velocity (1.4, -1.5) and gravity 0.08, then grants 15 meter and requests sound 0x14 at phase 2. Phase 5 clears horizontal/vertical velocity and gravity. Vertical integration is active after phase 0. When the animation advances into phase 5, the handler holds at phase 4 while positionY+velocityY remains below zero; otherwise it clamps Y to zero and lets the phase-5 stop/finish run. Every animation-frame transition clears attackCollisionResult. Completion faces the opponent and resets pose into state 0.

## Dash follow-up cancel: selector case 0x58

The 387-byte state 211 supports down-input cancel after phase 0 when field015c<3 and attackCollisionResult>1, routing to states 4/5/6 by inputX relative to facing. Without cancellation, phase 0 clears both velocities, phase 3 grants 30 meter and requests sound 0x14, and every completed animation frame clears attackCollisionResult. Completion faces the opponent and returns to state 0. This native branch has no gravity integration or airborne landing logic; it is deliberately not aliased to the superficially similar Character23 state 211.


## Repeating aerial ground slam: selector case 0x59

The 443-byte state 212 integrates gravity first. On frame 0 it grants 30 meter, requests sound 0x14, halves horizontal velocity and sets gravity to 0.07. An attack-collision result above 1 exits to state 0xd5 after ResetPose and ResetFrame. Otherwise it advances the animation while airborne and rewinds two frames when the animation reaches its end. Ground contact clamps Y, resets motion, applies vertical shake (3,0), emits context effect type 3 at integer-truncated character coordinates (group 2, layer 0, palette 7), requests sound 7 and exits to state 0xd6.

## Aerial kickback: selector case 0x5a

The 188-byte state 213 sets gravity to 0.042 every update, integrates vertical velocity, and initializes horizontal/vertical launch velocity to (-1.0,-2.4) on frame 0. Every animation-frame transition clears attackCollisionResult; completion enters state 9 and resets pose.

## Ground impact recovery: selector case 0x5b

The 287-byte state 214 holds both velocities at zero. On frame 0 it applies vertical shake (3,0) and emits context effect type 3 at integer-truncated character coordinates with group 2, layer 0 and palette 7. Each animation-frame transition clears attackCollisionResult. Completion chooses state 3 for up input, otherwise state 7, then faces the opponent and resets pose.


## Opponent capture impact: selector case 0x5c

The 480-byte state 220 holds the attacker still. During frame 1 it sets remainingHitCount only when the opponent is grounded. A confirmed result exactly equal to 3 resets the attacker pose/frame and the opponent frame/pose, sets the attacker's state to 0xdd, disables the opponent's air actions, and emits context effect type 0 at integer-truncated attacker coordinates offset by +37 facing and -42 Y (group 2, layer 1). Without the hit, animation frames advance normally, clear attackCollisionResult, and finish in state 0 or state 3 for up input.

## Opponent stage combo: selector case 0x5d

The 594-byte state 221 drives opponent repositioning at animation-frame boundaries. Frame 1 puts the opponent in state 0x67, resets its frame/pose, and places it at (attacker X + 41 facing, -86). Frames 2 and 3 move it to Y=-97 at X offsets 36 and 34; frame 3 also reverses its facing. Frame 4 applies vertical shake (3,0), puts the opponent in state 0x61, resets its frame/pose, and positions it at ground level with a 36-facing offset. The native damage request occurs at the start of frame 4: ApplyDamage(0x4e2, 750.0). Completion returns the attacker to state 0 after facing the opponent and resetting pose. The implementation deliberately does not import Character23's additional frame-5 throw/knockback sequence, which is absent from Kanna's native 0x5d.


## Trail-backed dash finishers: selector cases 0x5e-0x5f

Both 307-byte states begin a spacing-3 trail every update, clear dashMomentumFlag, reduce horizontal velocity by 0.03 with a zero clamp, and initialize frame-0 velocity to (2.0, 0.0). At frame 2 they award different meter/sound pairs: 0x5e gives +5 and sound 0x15; 0x5f gives +10 and sound 0x14. Each frame transition clears attackCollisionResult while the new frame is below 3. Completion enters state 0 and resets pose without a FaceOpponent call. The shared StartTrail(3) call is the natural C++ mapping of native FUN_004109d0(3) through FUN_00412a10.


## Trail dash charge and airborne follow-up: selector cases 0x60-0x63

Case 0x60 starts a spacing-3 trail, clears dash momentum, holds horizontal velocity at zero through frame 2, then launches at 3.0 on frame 3 while decaying by 0.07 each update. It grants 35 meter and requests sound 0x14 on that launch frame. Case 0x63 uses the same trail start and pre-launch hold, launches at (1.5,-1.5) with gravity 0.032 on frame 3, integrates until the strict ground crossing positionY+velocityY>0, then moves to terminal frame 15; it grants 35 meter and sound 0x14 at frame 7 if still airborne. Cases 0x61/0x62 share the frame-0 (2.0,0.0) trail dash finisher with 0.03 decay, but preserve distinct meter timing and completion: 0x61 grants +5/sound 0x15 at frame 1, clears collision before frame 5 and completes in state 3; 0x62 grants +10/sound 0x14 at frame 2, clears before frame 3 and also completes in state 3.


## Stun effect recovery: selector case 0x64

The earlier explicit state-index and shared-label experiments established the correct fallback semantics and reduced duplicate code. Direct switching on state IDs now lets VC7.1 generate the native decrement, range check, byte lookup, and indexed jump. The stateIndex scratch is retained only for the case-body conversions that use it.

Compiler-lifetime work removed 18 per-case boolean materialization slots by expressing the paired negative/zero velocity test as the equivalent ordered velocityY <= 0.0 predicate. Nine position-below-ground conversions reuse the case-body stateIndex scratch through explicit if/else. The 0x43/0x44 airborne handlers use a short-circuit/comma expression so gravity is integrated only when the initial ground predicate is false; five dash-attack cancel locals became direct short-circuit predicates. Removing duplicate nested effect-frame guards from 0x4e/0x50/0x52 also restores those source paths. The 102 __ftol2 calls and 98 distinct conversion-result slots remain preserved.

The dispatcher and all case fragments use explicit this-> member accesses directly. The current VC7.1 /Od frame is 0x22c versus native 0x244. The compiler saves incoming ECX at [ebp-0x60], whereas native uses [ebp-0x54]; the compiler-generated switch local is at [ebp-0x64], versus native [ebp-0x58]. The COFF symbol now contains 59,188 bytes: 58,406 code bytes, a 472-byte jump table, and a 310-byte selector table. The corresponding native contribution is 59,145 bytes (58,363 code plus 782 switch data). The 43-byte code surplus and remaining stack/register/relocation differences prevent an Exact certificate. Relative to the previous manual-selector candidate, the dispatch rewrite removes 23 code bytes and restores native table ownership and case order. Restoring the 0x4F dash-effect arm removes another 25 bytes, matching its 434-byte native interval and all 118 normalized instruction/operand shapes.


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

The large 0x40-0x42 airborne knockdown variants are separate inline C++ case bodies; their normalized instruction shapes match all 78/78, 96/96 and 96/96 native instructions. Cases 0x41/0x42 now use direct natural `(double)(int)` coordinate conversions rather than reusing the dispatcher's `stateIndex` local. This gives each conversion its own native-like stack temporary and restores the full 342-byte interval for both cases. The 0x4a airborne hitstun restore and 0x57 aerial launch/landing bodies are also inline; their former 452-byte and 459-byte out-of-line wrappers and class declarations were removed. Case 0x4a matches all 120 native instruction shapes; 0x57 matches 129/129 with 0.99225 normalized similarity (one 16-bit load versus MOVZX remains).

The 0x67 damped-impact finish and 0x68 looping aerial bounce are inline too; both match native case lengths and 100% normalized instruction shapes (122/122 and 103/103 instructions). The 0x68 rewrite restores the native short-circuit x87 predicate, frame-boundary launch ordering, and spawn-field store order; the former 435-byte and 414-byte helper symbols and class declarations were removed.

Selectors 0x58 (down-input dash cancel) and 0x63 (trail-backed airborne dash) are inline natural-C++ case bodies. Both match their native intervals exactly: 0x58 is 387/387 bytes and 104/104 normalized instructions; 0x63 is 483/483 bytes and 133/133 normalized instructions. The 0x58 early helper return is represented as a scoped if/else so the enclosing Slot06 switch continues normally. Case 0x63 uses the byte-sized Secondary::dashMomentumFlag at native offset 0x158, restores native unsigned-byte reads, and preserves the x87 unordered-comparison and branch-polarity behavior. Their former 393-byte and 399-byte out-of-line helper wrappers and class declarations were removed.

The ground-recovery variants 0x29-0x2b (states 72-74) are now three inline switch bodies, replacing the shared 346-byte helper. All three match their native case lengths and normalized instruction shapes exactly: 341/341 bytes and 88/88 instructions for 0x29, 341/341 and 88/88 for 0x2a, and 317/317 and 82/82 for 0x2b. Cases 0x29/0x2a retain the inputY==1 standing transition; 0x2b directly selects state 3. The x87 screen-edge predicate, opponent-height pushback scale, dash flag clear, and 16-bit frame progression are preserved.

Case 0x6A (state 259) is now an inline boss-switch body instead of a 126-byte helper call. Its native and candidate intervals are both 120 bytes with 33 instructions; register allocation differs, but the two unsigned-short timer comparisons retain the equivalent reversed-operand/reversed-branch form. Case 0x5D (state 221) now uses direct opponentSlot dereferences rather than a cached opponent pointer. Its native and candidate intervals are both 594 bytes, and all 177 normalized instruction/operand shapes match exactly. The native-order timer comparisons and increment forms were retained because they restore the complete interval. The boss frame drops another four bytes to 0x22c.
The three local-effect finisher selectors 0x6B-0x6D (states 263-265) are now inline C++ cases. They reuse Slot06’s dispatcher-owned EffectSpawn local, with the resource fixed per arm (0x190/0x191/0x192), preserving rounded coordinates, owner/group/layer/facing payload, meter/sound event and frame-9 collision-clear path. Each case matches its native 355-byte interval and 98/98 normalized instruction sequence. Their shared 339-byte helper and class declaration have been removed.

The paired knockback finishers 0x48/0x49 (states 168/169) are now independent inline C++ cases. Their initialization order was corrected against the native stores: velocityX, velocityY, positionY, gravity, guardInputFrames, outgoingPushbackVelocityX and horizontalDeceleration are all reset, while positionX is preserved for the type-8 effect coordinates. Each arm matches its 330-byte native interval and all 86/86 normalized instructions; the 284-byte shared helper and class declaration were removed.

All 38 targeted Slot06 validators pass after normalizing explicit `this->` member syntax during source-text assertions. This remains a partial natural-C++ reconstruction, not Exact.

The 320-byte state 249 configures field00dc=4, field00de=0xec, clears horizontal velocity and guard-input frames, sets remainingHitCount=1 and 60 hitstun frames, then emits context effect 0x28 at integer-truncated position plus a facing-dependent 10-pixel X offset and -40 Y (group 2, layer 1, palette 0x13). Every animation-frame transition clears attackCollisionResult; completion faces the opponent and returns to state 0.

## Paired impact effects: selector case 0x65

The 465-byte state 250 resets frame state on entry. At frame 4 it uses two separate native gates: the first emits context effect 0x1f (group 0, layer 1, with facing-dependent orientation), grants 45 meter and character sound 1; the second emits local effect 0x194 at X minus 80 facing and Y minus 40 (group 2, layer 1). The candidate now matches all 465 native bytes and 127 normalized instruction/operand shapes. Collision results clear before frame 5; completion returns to state 0.

## Combo impact burst: selector case 0x66

The 708-byte state 251 resets frame state and starts trail spacing 3 on entry. It reduces field0118 by 500 when field0120 is zero, otherwise 250, then emits context effect 0x21 at Y-50 (group 2, layer 1, palette 11), clears the frame kinematics through ResetFrame, explicitly clears horizontal deceleration, and marks one remaining hit. If the character is airborne it skips to frame 6. Frame 2 emits local effect 0x1ab at the current integer position. Frame 4 emits context effect 0x1f, grants 45 meter and character sound 1. It does not emit local effect 0x194; that belongs to the paired impact selector 0x65 and the damped-impact selector 0x67. Collision results clear before frame 5; completion returns to state 0.

## Damped impact finish: selector case 0x67

The 434-byte state 253 scales both velocities by 0.3 on entry, then adds 0.01 to vertical velocity each update and caps positive vertical velocity at 0.3. Frame 4 grants 45 meter, requests character sound 1 and emits local effect 0x194 at X-80 facing/Y-40. Collision results clear before frame 5; completion enters state 9.


## Looping aerial bounces and finishers: selector cases 0x68-0x6d

Case 0x68 (state 256) resets frame kinematics, sets two remaining hits, and loops a frame-3 bounce at vertical velocity -2.5/gravity 0.045 with local effect 0x1b9. It exits to state 0x103 on the native airborne-to-ground crossing. Case 0x69 (state 257) is the longer combo variant: spacing-1 trail, one-shot opening field0118 decay and owner-0 context effect 0x21, frame-1 owner-1 local effect 0x1b9, a one-time frame-3 launch at -3.5/gravity 0.015, and up to five frame-8 loops using field3138 before completion in state 9. It uses field313c as the one-shot/launch phase counter and also exits to 0x103 on ground contact.

Case 0x6a (state 259) is a short pure animation transition which clears collision each frame and completes by facing the opponent and returning to state 3. Cases 0x6b-0x6d (states 263-265) share a local-effect finisher: types 0x190/0x191/0x192, position offset +30 facing/-40 Y, group 0, layer 1, facing flag and field0028=1, then +45 meter and character sound 2. Collision is cleared only after frame 9; completion returns to state 0.


## Final effect pair and trail burst: selector cases 0x6e-0x6f

Case 0x6e (state 266) resets frame kinematics, emits local effect 0x195 at frame 7 (rounded X + 35 facing, rounded Y - 63), then local effect 0x196 at frame 8 (rounded X + 80 facing, rounded Y - 63). Both are owner 1, group 2, layer 1, carry the native facing/flag fields and clear field0028. The second effect grants 45 meter and character sound 2. It completes in state 0 without clearing attackCollisionResult.

Case 0x6f (state 267) resets frame state, starts trail spacing 3, decays field0118 by 500 or 250 according to field0120, and emits an owner-0 context effect 0x21 at rounded X / rounded Y - 50 (group 2, layer 1, palette 0xb). Frame 7 emits owner-1 local effect 0x1ad at rounded X + 35 facing / rounded Y - 63 (group 2, layer 1, field0028=0). Frame 8 grants 45 meter and character sound 2. Completion returns to state 0 without clearing attackCollisionResult.


## Long super/KO state machines: selector cases 0x70-0x74

The final five dedicated selectors are substantial native state machines, not padding or generic aliases. Case 0x70 (state 300, 970 bytes) runs a 13-cycle super loop with tint, a scene timer, random local debris and repeated frame-17 loops. Case 0x71 (state 303, 698 bytes) is a freeze/impact sequence with vertical shake and paired local effects; its frame-13 loop rewinds two frames ten times using a descending field3138 counter. Case 0x72 (state 306, 501 bytes) is a shorter launch/impact sequence with gravity 0.035 and a state-9 completion. Case 0x73 (state 309, 2400 bytes) is now inlined into the common dispatcher and is the long multi-phase KO/super: opponent hitstop and KO-delay writes, multiple context and local effects, conditional branches on collision result and opponent health, several velocity/gravity phases, repeated animation loops, and a landing exit to state 0x0d. Case 0x74 (state 310, 177 bytes) is the final neutralizing face/pose transition.

These handlers reuse the recovered natural C++ leaves for random/replay sampling, scene timer, shake/offset, tint and ResetFrame. The 0x73 frame-0 and landing initialization now call ResetFrame rather than duplicating its five kinematic field writes.

The 457-byte airborne hitstun/velocity restore selector 0x4A and 454-byte aerial launch/landing selector 0x57 are now inline natural-C++ case bodies. Their former 452-byte and 459-byte out-of-line wrappers were removed from Character19Slot06Cases.cpp and CharacterViews.h; the dispatcher owns the complete state logic and selected-unit receipts hash the include sources.

The three ground-recovery variants (selectors 0x29-0x2b; states 72-74) have been moved from the shared out-of-line helper into separate inline C++ switch arms. Cases 0x29/0x2a retain the inputY==1 standing transition; case 0x2b uses the unconditional state-3 transition. The native x87 boundary/edge-pushback path and frame counters remain in each case body.

The three local-effect finisher selectors 0x6B-0x6D (states 263-265) are now inline C++ cases. They reuse Slot06’s native EffectSpawn local, with the effect resource fixed per arm (0x190/0x191/0x192), preserving the rounded coordinates, owner/group/layer/facing payload, meter/sound event and frame-9 collision-clear path. Their shared 339-byte helper and class declaration have been removed.

Selector 0x64 (state 249, stun/effect recovery) is now an inline natural-C++ case. It uses Slot06’s zero-initialized dispatcher EffectSpawn for the owner-0 context effect, preserves the opening invulnerability/guard/hitstun fields and palette-0x13 payload, and retains native 16-bit frame progression. Its former 334-byte helper and class declaration have been removed. The candidate matches the native 320-byte interval and all 80/80 normalized instructions.

Selector 0x60 (state 232, trail-backed dash charge) is now an inline natural-C++ case. It restores the native dashMomentumFlag-gated early 0.06 horizontal decay, frame-3 3.0 speed burst and meter/sound event, then the separate bool-to-double 0.07 decay and negative-velocity clamp. The former 322-byte helper and class declaration have been removed. It matches the native 434-byte interval and all 116/116 normalized instructions.

Selector 0x5B (state 214, stationary ground-impact recovery) is now an inline natural-C++ case. It keeps the owner-0 context effect in Slot06’s shared spawn record, preserves the 3/0 vertical shake and palette-7 ground effect, and restores native 16-bit frame counters. The former 301-byte helper and class declaration have been removed. It matches the native 287-byte interval and all 78/78 normalized instructions.

Selectors 0x48/0x49 (states 168/169) are now independent inline natural-C++ knockback impact finishers. Each arm clears dash momentum, velocityX/velocityY, positionY, gravity, guardInputFrames, outgoingPushbackVelocityX and horizontalDeceleration in native store order while preserving positionX for the effect coordinates. They emit the owner-0 context type-8 effect, advance tick/frame, face the opponent on the exact frame-count boundary and finish in state 0 or 3. Both match their 330-byte native intervals and all 86/86 normalized instructions; the former 284-byte parameterized helper and class declaration have been removed.

Selector 0x4C (state 178, horizontal dash recovery) is now an inline natural-C++ case. It preserves the native velocity self-store, signed-positive cancel gate, strict negative-velocity clamp, dashMomentumFlag clear, down-input cancel window into states 4/5/6, and three distinct switch exits. It matches the native 312-byte interval and all 87/87 normalized instructions; the former 298-byte helper and class declaration have been removed.

Selectors 0x37/0x38 (states 97/98) now share one inline natural-C++ case fragment, matching the identical native bodies while retaining separate switch entries. The cases zero horizontal/vertical velocity, perform the frame-0 vertical shake and owner-0 type-3 context effect at integer-truncated position, set context sound 7, and finish in state 99. Each case matches the native 248-byte interval and all 69/69 normalized instructions. The former 259-byte helper and class declaration have been removed.

Selectors 0x35/0x36 (states 87/96) are now inline C++ too. The local type-0x1ef effect and frame-boundary recovery for 0x35, and the face-opponent/input-dependent state transition for 0x36, are preserved in separate case fragments. Case 0x35 matches its 179-byte native interval and all 52/52 normalized instructions; case 0x36 matches 149 bytes and 43/43 instructions. Their former 206-byte and 155-byte helpers and class declarations have been removed.

Selector 0x39 (state 99, post-impact defeat wait) is now an inline natural-C++ case. It retains the health/60-frame transition to state 0x60, dash-momentum clear, frame-count face-opponent event and completion reset. It matches the native 186-byte interval and all 55/55 normalized instructions; the former 192-byte helper and class declaration have been removed.

Selector 0x5A (state 213, aerial kickback) is now an inline natural-C++ case. It preserves gravity integration before the frame-0 launch override, the -1.0/-2.4 launch velocities, collision-result clearing at frame boundaries and state-9 completion. It matches the native 188-byte interval and all 54/54 normalized instructions; its former 194-byte helper and class declaration have been removed.

The remaining dispatcher extent gap is 60 code bytes. The largest positive
case deltas are 0x4E/0x50/0x52 at +25 bytes each; their current disassembly
shows native zero-extended byte-flag loads and 16-bit phase-counter updates
where the candidate emits sign-extension and promoted 32-bit arithmetic.
These are the next compiler-behavior probes, not source changes accepted yet.

The current renderer writes an ignored preview under .analysis/kanna-slot06 rather than overwriting the authoritative dispatcher and case fragments. Its preview was checked byte-for-byte against the live source after synchronizing the native switch layout and independent coordinate conversions.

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

### Kanna Slot06: native local homes and compiler lifetime recovery

Following TH075's VC7.1 /Od local-lifetime and scratch-register analysis,
compared the actual EBP operands in equivalent case instruction sequences.
The nine movement boolean-to-double expressions in selectors 0x13-0x1b
had been collapsed into a shared explicit integer local. The native
compiler instead allocates nine consecutive conversion temporaries.
Direct boolean casts restore those homes naturally. Selector 0x70 uses
the unsigned RandomRange result directly, with the random call on the
left of the floating-point comparison. Reversing that evaluation order
introduces an eight-byte floating temporary. Eliminating the explicit
randomValue local and the selector 0x5c cached opponent pointer restores
the original local layout; 0x5c also has no independent outgoing
pushback clear before ResetPose/ResetFrame.

The final candidate has the native 0x244-byte frame, this at EBP-0x54,
switch index at EBP-0x58, and all 98 distinct floating-to-integer result
slots. The prologue frame/this bytes and switch index sequence match
the target directly. The 0x27, 0x29-0x2b and 0x2c/0x2d extent gaps close.
Selector 0x5c matches 480 bytes and all 131 normalized instructions;
0x70 matches 257 normalized instructions but remains three bytes short.
In 91 cases the normalized instruction sequence and actual EBP operand
sequence agree (90 also match interval size). This is not proof of all
constant bindings, branch targets, or whole-function exactness.

Current contribution: 59,072 bytes (58,290 code plus 782 switch data),
73 bytes shorter than the native 59,145-byte contribution. Relocations:
1,206. All 41 scoped validators passed. No padding, inline assembly,
or full cold replay was used. Direct C2 debugger tracing remains
unavailable in this environment; the conclusions above follow from
controlled native compiler probes and disassembly.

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

### Checked aligned-byte frontier

After correcting the direct switch exits and 0x63's 0.06 constant, the
full relocated contribution has 40 differing bytes, confined to selector
0x68. Run the scoped diagnostic with:

    scripts/repo-python workbench/character19-slot06/compare_aligned_slot06.py --max-differences 40 --residual-case 68

The comparator checks actual initialized COFF literal bytes, native PE
literal contents, previously bound external symbols and compiled local
destinations. It applies the ordinary oracle relocation checks, including
same-symbol consistency and overlap rejection. The JSON diagnostic receipt
records all residual byte addresses and object/extent hashes. It deliberately
has no acceptance authority. Five affected shared leaf cold replays
(StartTrail, ResetLocalEffectSpawn, effect spawn constructor,
SetVerticalShake, SetHorizontalShake) passed independently.

### Shared declaration synchronization

The isolated copied CharacterViews.h has been replaced by a forwarding
include of the production class declarations. The Nanase destructor's
new typed member declarations change compiler-local label names, but the
Slot06 diagnostic still matches all 118 native intervals, checks all
1,205 relocations and differs in exactly the same 40 bytes of case 0x68.
All 41 focused validators pass. The workbench no longer carries a second
copy of the production class layout.

### Complete native contribution and canonical candidate

Character19 vtable 00788CE0 slot 6 independently selects 00667570.
The reviewed contribution ends at 00675C79, comprising 58,363 code
bytes through the RET at 0067596A, 118 original jump-table words at
0067596B..00675B43, and 310 selector bytes at 00675B43..00675C79.
The seven following CC alignment bytes are excluded.

The candidate now uses the shared production CharacterViews.h via a
forwarding include, not a stale independent class definition. Normal
vc71-od-static compilation and the prior workbench include flags
produce identical function bytes and COFF relocations. The complete
candidate unit character-19-slot06 in config/match-units.toml binds
all 1,205 fields individually: 248 previously established external
call symbols, 837 original x87 literal operands checked against the
actual initialized COFF and native PE data (68 literal symbols), two
dispatch references and 118 compiled/native jump-table entries.
Instruction boundaries and relocation operand positions were checked
against the full original and candidate disassembly. All target
addresses and local tables are explicitly reviewed.

The canonical selected replay produces mismatch, 59,105/59,145
matching bytes and exactly 40 residual bytes, all in case 0x68.
This is not registered in matches.csv or implemented.csv. No
comparison masks, prefix acceptance, or relaxed relocation checks
are used.

### C2 register-join tracing

Wine's winedbg --gdb --no-start remote mode, rather than attaching
host GDB to an unrelated Wine process, successfully catches c2.dll
loading in the EFZ-owned prefix. The debugger smoke build reproduces
the complete ordinary COFF function bytes and relocations. The pinned
C2 request entry 10775ACC, cursor update 10776893 (cursor 108A7D0C),
and instruction emission 107B1490 were confirmed. Whole-function
per-request tracing was too slow for the bounded diagnostic.

A reduced two-case input retaining the actual 0x68/0x69 source
fragments was traced with Windows debug events and three hardware
execute breakpoints. Its complete traced 1,175-byte COFF function
and 22 relocations equal the ordinary reduced compile; 135 allocation
requests, 134 cursor updates and 329 emission events were recorded.
For the 0x68 state-259 assignment, request 30 chooses EAX and advances
the cursor from 108A9738 to 108A973C. Request 31 then chooses ECX for
the timer reload, with no intervening request. The original full
function instead chooses EDX at 00673AAB, while the earlier assignment
and landing calls agree. The 0x69 continuation agrees with the ordinary
rotation. Eleven further full-function probes (goto joins, ternary,
scope, base-qualified access, switch and comma/increment forms)
did not reduce the residual 40 bytes. The reduced trace establishes
the candidate allocation behavior, not the unavailable original
compiler input. No inert expression was retained to steer allocation.
The temporary local trace source and logs are under
.analysis/slot06-probes/c2-remote in the live analysis environment.

### Native scalar timing lifetimes

The two 16-bit animation counters now have ordinary nested local
declarations: frameDuration, animationFrameCount, then EffectSpawn.
Five flat declaration variants allocated frame 0x248; putting the
scalars in successive lexical scopes recovers the native 0x244 frame,
this at EBP-0x54, duration at EBP-4 and count at EBP-8. Reversing the
scalar order preserves frame size but swaps their observed offsets.
The selected scalar version emits identical complete COFF code to the
former aligned FrameTiming aggregate. The 120 generated local symbol
names changed; each new symbol retains its previous original relative
offset and reviewed destination. All 41 local validators pass; the
canonical selected replay remains 59,105/59,145 with 40 differing bytes
in case 0x68 and all 1,205 relocations applied. No alignment attribute,
dummy local, assembly, padding or byte patch is needed.

Further state-256 probes combined the real airborne crossing condition
with prefix/postfix/comma timer expressions and early return/break arms.
The six combined forms reproduced the same 40-byte frontier. Explicit
local goto joins changed the native case size. These negative controls
are not retained in the dispatcher.
