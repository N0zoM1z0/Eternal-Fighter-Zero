// Original-complete, strict-exact Makoto state dispatcher (124 states + default).
//
// The selected native VC7.1 unit owns 58,482 code bytes and contiguous
// 500-byte switch-address/310-byte selector tables at 0x005E85F0.
// See docs/evidence/makoto-state-slot06-exact.json for 1,386 bound relocations.
// Whole Windows product/runtime equivalence is not implied by source acceptance.
#include "CharacterViews.h"

void Character03::Slot06()
{
    // Target entry 0x005E85F0: stop this tick if either fighter freezes it.
    if (hitstopFrames > 0 || (*opponentSlot)->hitstunFrames > 0) return;

    // 0x005E8623: construct the effect spawn, snapshot this frame's duration
    // and the animation's frame count, then initialize the spawn's defaults.
    EffectSpawn effect;
    // Original VC7.1 frame cache uses two separate, four-byte-aligned
    // 16-bit stack homes at [ebp-0x8] and [ebp-0x4]. Keeping these
    // together restores EffectSpawn's [ebp-0x50] home and the frame size.
    struct FrameTiming {
        __declspec(align(4)) unsigned short animationFrameCount;
        __declspec(align(4)) unsigned short frameDuration;
    } timing;
    timing.frameDuration = patterns[actionState].frames[animationFrame].duration;
    timing.animationFrameCount = patterns[actionState].count;
    ResetLocalEffectSpawn(&effect);

    // The original selector at 0x005F6C56 is an animation-ID-to-case map.
    // Do not use Ghidra's normalized 0..124 case numbers as animation IDs.
    switch (actionState) {
    default: // Original block 0x005E869D: unmapped animation IDs
        // The selector table sends 186 IDs here; it is not a no-op.
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 1: // Original block 0x005E8718
        dashMomentumFlag = 0;
        velocityX = 0.7;
        velocityY = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 2: // Original block 0x005E8793
        dashMomentumFlag = 0;
        velocityX = -0.7;
        velocityY = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 3: // Original block 0x005E880E
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 4: // Original block 0x005E8891: jump with optional dash follow-through
        if (animationFrame == 0 && frameTick == 0) {
            if ((unsigned char)dashMomentumFlag == 0) FaceOpponent();
            velocityX = 0.0;
        }
        if (animationFrame == 3 && frameTick == 0) {
            gravity = 0.042;
            velocityY = -2.9;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
        }
        if (animationFrame > 2) velocityY += gravity;

        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }

        // Landing is checked after the animation counters advance.
        // On the original path the sound request precedes FaceOpponent.
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 5: // Original block 0x005E89F4: forward jump with a two-frame loop
        if (animationFrame == 0 && frameTick == 0) {
            if ((unsigned char)dashMomentumFlag == 0) FaceOpponent();
            velocityX = 0.0;
        }
        if (animationFrame == 3 && frameTick == 0) {
            gravity = 0.042;
            velocityY = -2.9;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
        }
        if (animationFrame > 2) velocityY += gravity;

        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                // Unlike case 4, do not change animation or ResetPose here.
                // The last two pose frames repeat while airborne.
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }

        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 6: // Original block 0x005E8B61: backward jump with a two-frame loop
        if (animationFrame == 0 && frameTick == 0) {
            if ((unsigned char)dashMomentumFlag == 0) FaceOpponent();
            velocityX = 0.0;
        }
        if (animationFrame == 3 && frameTick == 0) {
            gravity = 0.042;
            velocityY = -2.9;
            velocityX = -0.7;
            // Unlike case 5, this direction has no dashMomentumFlag override.
        }
        if (animationFrame > 2) velocityY += gravity;

        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }

        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 7: // Original block 0x005E8CA9: neutral recovery to animation 0
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 8: // Original block 0x005E8D36: neutral recovery to animation 3
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 9: // Original block 0x005E8DC3: airborne fall and landing reset
        velocityY += gravity;
        dashMomentumFlag = 0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0; // Repeat this animation while in the air.
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            actionState = 13;
            ResetPose();
        }
        return;

    case 13: // Original block 0x005E8E7A: grounded landing recovery
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                // The original tests inputY (+0x189) after selecting state 0.
                actionState = 0;
                if (inputY == 1) actionState = 3;
                ResetPose();
            }
        }
        return;

    case 14: // Original block 0x005E8F1F: upward launch and landing recovery
        gravity = 0.042;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = -2.9;
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 15: // Original block 0x005E902E: forward aerial launch
        gravity = 0.042;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = -2.9;
            velocityX = 0.7;
            dashMomentumFlag = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 16: // Original block 0x005E913B: backward aerial launch
        gravity = 0.042;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = -2.9;
            velocityX = -0.7;
            dashMomentumFlag = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 47: // Original block 0x005E9248: low aerial strike / ground contact
        if (animationFrame == 0 && frameTick == 0) {
            velocityX = 0.6;
            gravity = 0.035;
        }
        velocityY += gravity;
        if (positionY + velocityY > 0.0 && animationFrame < 2) {
            frameTick = 0;
            animationFrame = 2;
            pendingContextSoundSlot = 7;
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
            if (animationFrame >= timing.animationFrameCount) {
                --animationFrame;
            }
        }
        return;

    case 50: // Original block 0x005E9378: grounded recoil level 1
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 10);
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
            if (icActive != 0) {
                icGauge -= 10.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            // Preserve the original signed ground-height test even though
            // positionY has just been set to zero in this branch.
            outgoingPushbackVelocityX =
                (1.0 - (double)(positionY < 0.0) * 0.2) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) actionState = 3;
                ResetPose();
            }
        }
        return;

    case 51: // Original block 0x005E9569: grounded recoil level 2
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 15);
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
            if (icActive != 0) {
                icGauge -= 20.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            // Preserve the original signed ground-height test even though
            // positionY has just been set to zero in this branch.
            outgoingPushbackVelocityX =
                (1.0 - (double)(positionY < 0.0) * 0.2) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) actionState = 3;
                ResetPose();
            }
        }
        return;

    case 52: // Original block 0x005E975A: grounded recoil level 3
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 20);
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
            if (icActive != 0) {
                icGauge -= 30.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            // Preserve the original signed ground-height test even though
            // positionY has just been set to zero in this branch.
            outgoingPushbackVelocityX =
                (1.0 - (double)(positionY < 0.0) * 0.2) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) actionState = 3;
                ResetPose();
            }
        }
        return;

    case 53: // Original block 0x005e994b: grounded recoil continuation 1
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 10);
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
            if (icActive != 0) {
                icGauge -= 10.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)(positionY < 0.0) * 0.2) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) actionState = 3;
                ResetPose();
            }
        }
        return;

    case 54: // Original block 0x005e9b3c: grounded recoil continuation 2
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 15);
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
            if (icActive != 0) {
                icGauge -= 20.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)(positionY < 0.0) * 0.2) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) actionState = 3;
                ResetPose();
            }
        }
        return;

    case 55: // Original block 0x005e9d2d: grounded recoil continuation 3
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 20);
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
            if (icActive != 0) {
                icGauge -= 30.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)(positionY < 0.0) * 0.2) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) actionState = 3;
                ResetPose();
            }
        }
        return;

    case 56: // Original block 0x005E9F1E: recoil returning directly to crouch
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 10);
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
            if (icActive != 0) {
                icGauge -= 10.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)(positionY < 0.0) * 0.2) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                // Unlike cases 50-55, this recovery always chooses crouch.
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 57: // Original block 0x5ea0f7: stronger recoil returning to crouch
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 15);
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
            if (icActive != 0) {
                icGauge -= 20.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)(positionY < 0.0) * 0.2) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                // Unlike cases 50-55, this recovery always chooses crouch.
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 58: // Original block 0x5ea2d0: stronger recoil returning to crouch
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 20);
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
            if (icActive != 0) {
                icGauge -= 30.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)(positionY < 0.0) * 0.2) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                // Unlike cases 50-55, this recovery always chooses crouch.
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 59: // Original block 0x005EA4A9: airborne hit reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -2.0) {
                velocityY = -2.0;
            } else if (velocityY > -0.5) {
                velocityY = -0.5;
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 60: // Original block 0x5ea6a8: stronger airborne hit reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -4.0) {
                velocityY = -4.0;
            } else if (velocityY > -0.5) {
                velocityY = -0.5;
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 61: // Original block 0x5ea8a7: stronger airborne hit reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -6.0) {
                velocityY = -6.0;
            } else if (velocityY > -0.5) {
                velocityY = -0.5;
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 62: // Original block 0x005EAAA6: unclamped airborne hit reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 63: // Original block 0x005EAC5D: direct-velocity aerial hit reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 64: // Original block 0x005EAE08: wall-aware airborne reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 70;
            ResetPose();
            return;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -2.0) {
                velocityY = -2.0;
            } else if (velocityY > -0.5) {
                velocityY = -0.5;
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 65: // Original block 0x005EB039: stronger wall-aware airborne reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 70;
            ResetPose();
            return;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -4.0) {
                velocityY = -4.0;
            } else if (velocityY > -0.5) {
                velocityY = -0.5;
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 66: // Original block 0x005EB26A: unclamped wall-aware airborne reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 70;
            ResetPose();
            return;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 67: // Original block 0x005EB453: direct-speed wall-contact reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 70;
            ResetPose();
            return;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 68: // Original block 0x005EB630: collision-cancelled airborne recovery
        if (icActive != 0) {
            icGauge -= 1.5;
        }
        meter = (short)(meter + 3);
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++frameTick;
        if (CollisionSide() != 0) {
            actionState = 70;
            ResetPose();
            return;
        }
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 69: // Original block 0x005EB76C: airborne recovery without wall cancel
        if (icActive != 0) {
            icGauge -= 1.5;
        }
        meter = (short)(meter + 3);
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 70: // Original block 0x005EB881: wall recovery with global effect
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame == 0 && frameTick == 0 && poseStateA == 0) {
            meter = (short)(meter + 30);
            ++poseStateA;
            airActionLockFrames = (short)(airActionLockFrames + 120);
            velocityX = 0.5;
            velocityY = -2.5;
            gravity = 0.025;
            pendingContextSoundSlot = 31;

            effect.type = 0;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 71: // Original block 0x005EBA61: high-gravity direct-speed air reaction
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.072;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if (velocityY >= 0.0 && animationFrame <= 1) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 72: // Original block 0x005EBC0C: grounded recoil with stage pushback
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if (positionX - 20.0 <= 0.0 || 639.0 <= positionX + 20.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)((*opponentSlot)->positionY < 0.0) * 0.25) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 73: // Original block 0x005EBD61: separate grounded recoil continuation
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if (positionX - 20.0 <= 0.0 || 639.0 <= positionX + 20.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)((*opponentSlot)->positionY < 0.0) * 0.25) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 74: // Original block 0x005EBEB6: grounded recoil to crouch
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if (positionX - 20.0 <= 0.0 || 639.0 <= positionX + 20.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)((*opponentSlot)->positionY < 0.0) * 0.25) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 75: // Original block 0x005EBFF3: forward grounded recoil
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            if (icActive != 0) {
                icGauge -= 30.0;
            }
            velocityX = 2.2;
        }
        velocityY = 0.0;
        positionY = 0.0;
        gravity = 0.0;
        horizontalDeceleration = 0.06;
        velocityX -= horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)((*opponentSlot)->positionY < 0.0) * 0.25) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 76: // Original block 0x005EC1F0: independent duplicate of recoil 75
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            if (icActive != 0) {
                icGauge -= 30.0;
            }
            velocityX = 2.2;
        }
        velocityY = 0.0;
        positionY = 0.0;
        gravity = 0.0;
        horizontalDeceleration = 0.06;
        velocityX -= horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)((*opponentSlot)->positionY < 0.0) * 0.25) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 77: // Original block 0x005EC3ED: recoil ends in crouch
        if (icActive != 0) {
            icGauge -= 0.6;
        }
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            if (icActive != 0) {
                icGauge -= 30.0;
            }
            velocityX = 2.2;
        }
        velocityY = 0.0;
        positionY = 0.0;
        gravity = 0.0;
        horizontalDeceleration = 0.06;
        velocityX -= horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX =
                (1.0 - (double)((*opponentSlot)->positionY < 0.0) * 0.25) * velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 81: // Original block 0x005EC5D2: airborne recoil and local hit effect
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame == 0 && frameTick == 0) {
            effect.type = 499;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = (short)(meter + 30);
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        velocityX += 0.02;
        velocityY += gravity;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                --animationFrame;
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame == 1) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 82: // Original block 0x005EC7B7: repeated airborne lift and knockback
        if (icActive != 0) {
            icGauge -= 0.8;
        }
        if (animationFrame == 0 && frameTick == 0 && poseStateA == 0) {
            pendingContextSoundSlot = 30;
            velocityY = -0.45;
            velocityX = -0.1;
            ++poseStateA;
            meter = (short)(meter + 30);
        }
        if (animationFrame == 4 && frameTick == 0) {
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY > 0.0 && animationFrame == 4) {
            animationFrame = 5;
            frameTick = 0;
        }
        if (animationFrame > 3) {
            velocityY += gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 4 && poseStateA < 8) {
                animationFrame = 0;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 4) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 83: // Original block 0x005EC9D9: airborne ground-impact recovery
        if (animationFrame == 0 && frameTick == 0) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if (icActive != 0) {
                icGauge -= 30.0;
            }
            pendingContextSoundSlot = 33;
            velocityY = -1.5;
            velocityX = -0.8;
            meter = (short)(meter + 30);
        }
        velocityY += 0.04;
        if (animationFrame == 0 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 1;
            return;
        }
        if (animationFrame == 1) {
            velocityX += 0.01;
        }
        if (animationFrame == 2 && frameTick == 0) {
            velocityX = -2.0;
        }
        if (animationFrame > 1) {
            velocityX += 0.06;
        }
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 84: // Original block 0x005ECC1E: independent ground-impact recovery
        if (animationFrame == 0 && frameTick == 0) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if (icActive != 0) {
                icGauge -= 30.0;
            }
            pendingContextSoundSlot = 33;
            velocityY = -1.5;
            velocityX = -0.8;
            meter = (short)(meter + 30);
        }
        velocityY += 0.04;
        if (animationFrame == 0 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 1;
            return;
        }
        if (animationFrame == 1) {
            velocityX += 0.01;
        }
        if (animationFrame == 2 && frameTick == 0) {
            velocityX = -2.0;
        }
        if (animationFrame > 1) {
            velocityX += 0.06;
        }
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 85: // Original block 0x005ECE63: direct airborne knockback and landing
        if (animationFrame == 0 && frameTick == 0) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if (icActive != 0) {
                icGauge -= 30.0;
            }
            pendingContextSoundSlot = 33;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            meter = (short)(meter + 30);
        }
        velocityY += 0.04;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 86: // Original block 0x005ED036: one-shot lift and landing recoil
        if (animationFrame == 0 && frameTick == 0) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            // Unlike state 85, this launch is suppressed after its first use.
            if (poseStateA == 0) {
                if (icActive != 0) {
                    icGauge -= 30.0;
                }
                pendingContextSoundSlot = 33;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                meter = (short)(meter + 30);
                ++poseStateA;
            }
        }
        // 0x00787DA8 holds 0.06, not the 0.04 used by state 85.
        velocityY += 0.06;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 87: // Original block 0x005ED218: fixed-position effect and idle return
        if (animationFrame == 0 && frameTick == 0) {
            effect.type = 0x1ef;
            effect.x = 60.0;
            effect.y = 40.0;
            effect.payload = 1;
            effect.direction = 1;
            effect.group = 0;
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 96: // Original block 0x005ED2CB: stand/crouch wakeup timing
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            // Face one frame before the animation ends, not at the end.
            if (animationFrame == timing.animationFrameCount - 1) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 97: // Original block 0x005ED360: first impact flash
        velocityX = 0.0;
        velocityY = 0.0;
        if (animationFrame == 0 && frameTick == 0) {
            SetVerticalShake(3, 0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 99;
                ResetPose();
            }
        }
        return;

    case 98: // Original block 0x005ED458: separately dispatched impact flash
        velocityX = 0.0;
        velocityY = 0.0;
        if (animationFrame == 0 && frameTick == 0) {
            SetVerticalShake(3, 0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 99;
                ResetPose();
            }
        }
        return;

    case 99: // Original block 0x005ED550: end of knockout recovery
        dashMomentumFlag = 0;
        // The target deliberately checks the tick count without a pose gate.
        if (health > 0 && frameTick > 99) {
            actionState = 96;
            ResetPose();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 96;
                ResetPose();
            }
        }
        return;

    case 150: // Original block 0x005ED5FF: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
        if (inputY == 1) {
            actionState = 153;
        }
        if (inputY != 1) {
            actionState = 150;
        }
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            meter = (short)(meter + 10);
            velocityX = -1.5;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX = velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 151: // Original block 0x005ED7AB: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
        if (inputY == 1) {
            actionState = 154;
        }
        if (inputY != 1) {
            actionState = 151;
        }
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            meter = (short)(meter + 15);
            velocityX = -1.8;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX = velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 152: // Original block 0x005ED957: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
        if (inputY == 1) {
            actionState = 155;
        }
        if (inputY != 1) {
            actionState = 152;
        }
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            meter = (short)(meter + 20);
            velocityX = -2.3;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX = velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 153: // Original block 0x005EDB03: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
        if (inputY == 1) {
            actionState = 153;
        }
        if (inputY != 1) {
            actionState = 150;
        }
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            meter = (short)(meter + 10);
            velocityX = -1.5;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX = velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 154: // Original block 0x005EDC97: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
        if (inputY == 1) {
            actionState = 154;
        }
        if (inputY != 1) {
            actionState = 151;
        }
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            meter = (short)(meter + 15);
            velocityX = -1.8;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX = velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 155: // Original block 0x005EDE2B: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
        if (inputY == 1) {
            actionState = 155;
        }
        if (inputY != 1) {
            actionState = 152;
        }
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            meter = (short)(meter + 20);
            velocityX = -2.3;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX += 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionX - 20.0 <= 0.0 || positionX + 20.0 >= 639.0) {
            outgoingPushbackVelocityX = velocityX;
        } else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 156: // Original block 0x005EDFBF: forward airborne knockback
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = -2.6;
            meter = (short)(meter + 15);
            gravity = 0.06;
        }
        velocityX = -1.2;
        velocityY += gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 157: // Original block 0x005EE0CF: aerial effect with two-frame loop
        velocityX = 1.0;
        gravity = 0.045;
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = -2.3;
            effect.type = 8;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
        } else {
            velocityY += gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 158: // Original block 0x005EE223: opposite-direction aerial effect
        velocityX = -1.0;
        gravity = 0.045;
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = -2.3;
            effect.type = 8;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
        } else {
            velocityY += gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 161: // Original block 0x005EE377: aerial impact and trail reset
        if (animationFrame == 0 && frameTick == 0) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 60);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 62;
            ++poseStateA;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
                gravity = 0.035;
            }
        }
        return;

    case 162: // Original block 0x005EE48B: staged aerial launch and impact
        if (animationFrame == 0 && frameTick == 0) {
            ResetFrame();
        }
        if (animationFrame == 3 && frameTick == 0) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if (animationFrame == 7 && frameTick == 0) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 60);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 62;
            meter = (short)(meter - 1000);
            ++poseStateA;
        }
        velocityY += gravity;
        if (positionY + velocityY > 0.0) {
            actionState = 13;
            ResetPose();
            ResetPose();
            positionY = 0.0;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 18) {
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        return;

    case 163: // Original block 0x005EE676: cancellable forward dash
        if (animationFrame == 0 && frameTick == 0) {
            StartTrail(3);
        }
        if (inputY == -1 && animationFrame > 0) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
            gravity = 0.0;
        }
        velocityX = 2.2;
        dashMomentumFlag = 1;
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 6);
                return;
            }
        }
        if (inputX == facing && poseStateB >= 80 && animationFrame < 4) {
            actionState = 178;
            ResetPose();
        }
        if (inputX != facing && poseStateA >= 60 && animationFrame < 4) {
            actionState = 178;
            ResetPose();
        }
        return;

    case 164: // Original block 0x005EE867: decelerating ground dash
        StartTrail(3);
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (animationFrame == 1 && frameTick == 0) {
            velocityX = -2.2;
        }
        velocityX += 0.02;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 4 && poseStateA < 2) {
                animationFrame = (unsigned short)(animationFrame - 2);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                FaceOpponent();
                actionState = 0;
                ResetPose();
                ResetFrame();
            }
        }
        return;

    case 165: // Original block 0x005EE9B2: sustained airborne momentum
        if (animationFrame == 0 && frameTick == 0 && poseStateA == 0) {
            velocityX = 1.9;
            velocityY = 1.3;
            StartTrail(3);
            horizontalDeceleration = -0.015;
            gravity = -0.038;
            pendingContextSoundSlot = 17;
        }
        velocityY += gravity;
        velocityX += horizontalDeceleration;
        if (velocityX < 0.5) {
            velocityX = 0.5;
        }
        if (velocityY < -1.5) {
            velocityY = -1.5;
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if (inputX == facing && poseStateB >= 120) {
            actionState = 9;
            ResetPose();
            gravity = 0.03;
            if (FaceOpponent() != 0) {
                velocityX = -velocityX;
            }
        }
        if (inputX != facing && poseStateA >= 48) {
            actionState = 9;
            ResetPose();
            gravity = 0.03;
            if (FaceOpponent() != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166: // Original block 0x005EEBB9: sustained airborne momentum
        if (animationFrame == 0 && frameTick == 0 && poseStateA == 0) {
            velocityX = -1.9;
            velocityY = 1.3;
            StartTrail(3);
            horizontalDeceleration = 0.015;
            gravity = -0.038;
            pendingContextSoundSlot = 17;
        }
        velocityY += gravity;
        velocityX += horizontalDeceleration;
        if (velocityX > -0.5) {
            velocityX = -0.5;
        }
        if (velocityY < -1.5) {
            velocityY = -1.5;
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        if ((int)inputX == -(int)facing && poseStateB >= 120) {
            actionState = 9;
            ResetPose();
            gravity = 0.03;
            if (FaceOpponent() != 0) {
                velocityX = -velocityX;
            }
        }
        if ((int)inputX != -(int)facing && poseStateA >= 48) {
            actionState = 9;
            ResetPose();
            gravity = 0.03;
            if (FaceOpponent() != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Original block 0x005EEDC4: stunned recovery with two effects
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            if (icActive == 1) {
                comboDamageScale += icGauge * 5.0;
            }
            icGauge = 0.0;
            hitstunFrames = 90;
            SetTint(0xb0, 3);
        }
        if (animationFrame == 1 && frameTick == 0) {
            pendingContextSoundSlot = 18;
            effect.type = 1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame == 2 && frameTick == 0) {
            effect.type = 4;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 168: // Original block 0x005EEFAC: grounded impact to state 0
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            gravity = 0.0;
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            horizontalDeceleration = 0.0;
            effect.type = 8;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 169: // Original block 0x005EF0F6: grounded impact to state 3
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            gravity = 0.0;
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            horizontalDeceleration = 0.0;
            effect.type = 8;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 170: // Original block 0x005EF240: delayed stored-velocity release
        if (animationFrame == 0 && frameTick == 0) {
            poseStateA = (int)(velocityX * 100.0);
            poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            hitstunFrames = 60;
        }
        if (hitstunFrames == 0 && poseStateC == 0) {
            ++poseStateC;
            velocityX = (double)poseStateA * 0.01;
            velocityY = (double)poseStateB * 0.01;
        }
        if (hitstunFrames == 0) {
            velocityY += gravity;
        }
        if (velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            actionState = 169;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 171: // Original block 0x005EF409: frozen hit, one immediate effect
        if (animationFrame == 0 && frameTick == 0) {
            poseStateA = (int)(velocityX * 100.0);
            poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (icActive == 1) {
                comboDamageScale += icGauge * 5.0;
            }
            icGauge = 0.0;
            hitstunFrames = 90;
            SetTint(0xb0, 3);
        }
        // This effect is also on pose zero, unlike reference characters.
        if (animationFrame == 0 && frameTick == 0) {
            pendingContextSoundSlot = 18;
            effect.type = 1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                velocityX = (double)poseStateA * 0.01;
                velocityY = (double)poseStateB * 0.01;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 178: // Original block 0x005EF5E8: dash slide and jump cancel
        velocityX -= 0.03;
        velocityX = velocityX;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (inputY == -1 && animationFrame > 0) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                ResetPose();
                return;
            }
        }
        return;

    case 180: // Original block 0x005EF70A: trailing aerial landing
        if (animationFrame == 0 && frameTick == 0) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY += gravity;
        }
        if (positionY + velocityY > 0.0 && animationFrame < 10) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 10;
            pendingContextSoundSlot = 9;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (animationFrame == 10) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        return;

    case 200: // Original block 0x005EF87C: dash-momentum attack
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX -= 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult >= 2) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (animationFrame == 2 && frameTick == 0) {
            meter = (short)(meter + 5);
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 201: // Original block 0x005EFA4F: dash-momentum attack
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX -= 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult >= 2) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (animationFrame == 1 && frameTick == 0) {
            meter = (short)(meter + 15);
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 202: // Original block 0x005EFC22: local hit effect on advanced pose
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX -= 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (animationFrame == 3 && frameTick == 0) {
            meter = (short)(meter + 15);
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 4) {
                pendingCharacterSoundSlot = 0;
                effect.type = 0x19d;
                effect.x = (double)((int)positionX + (int)facing * 34);
                effect.y = (double)((int)positionY - 31);
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 203: // Original block 0x005EFDDF: repeatable charged hit
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX -= 0.06;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (animationFrame == 0 && frameTick == 0) {
            remainingHitCount = 1;
        }
        if (animationFrame == 10 && buttonPulse[2] == 1 && poseStateA < 2) {
            pendingCharacterSoundSlot = 0;
            frameTick = 0;
            animationFrame = 6;
            pendingCharacterSoundSlot = 0;
            attackCollisionResult = 0;
            remainingHitCount = 1;
            meter = (short)(meter + 15);
            ++poseStateA;
            effect.type = 400;
            effect.x = (double)((int)positionX + (int)facing * 90);
            effect.y = (double)((int)positionY - 50);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 7) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 6) {
                remainingHitCount = 1;
                pendingCharacterSoundSlot = 0;
                effect.type = 400;
                effect.x = (double)((int)positionX + (int)facing * 90);
                effect.y = (double)((int)positionY - 50);
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 204: // Original block 0x005F008D: grounded dash cancel and recovery
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX -= 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult >= 2) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (animationFrame == 1 && frameTick == 0) {
            meter = (short)(meter + 5);
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 205: // Original block 0x005F0278: grounded dash cancel and recovery
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX -= 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult >= 2) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (animationFrame == 2 && frameTick == 0) {
            meter = (short)(meter + 13);
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 206: // Original block 0x005F0463: accelerating repeatable dash strike
        if (animationFrame < 2) {
            if ((unsigned char)dashMomentumFlag == 0) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
                velocityX -= 0.03;
            } else {
                velocityX = 0.0;
                dashMomentumFlag = 0;
            }
        }
        if (velocityX > 0.0) {
            dashMomentumFlag = 0;
            velocityX -= 0.02;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame == 2 && frameTick == 0) {
            meter = (short)(meter + 25);
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 2) {
                velocityX = 1.9;
            }
            if (animationFrame == 6 && poseStateA < 4) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
                if (poseStateA > 2) {
                    remainingHitCount = 0;
                }
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 207: // Original block 0x005F0669: aerial attack with jump cancel
        velocityY += gravity;
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult >= 2 && airActionCount == 0) {
            ++airActionCount;
            actionState = 14;
            if (inputX == facing) {
                actionState = 15;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 16;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (animationFrame == 2 && frameTick == 0) {
            meter = (short)(meter + 5);
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 13;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 208: // Original block 0x005F0840: aerial attack with jump cancel
        velocityY += gravity;
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult >= 2 && airActionCount == 0) {
            ++airActionCount;
            actionState = 14;
            if (inputX == facing) {
                actionState = 15;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 16;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            meter = (short)(meter + 13);
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 13;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 209: // Original block 0x005F0A17: repeated aerial local attack
        velocityY += gravity;
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult >= 2 && airActionCount == 0) {
            ++airActionCount;
            actionState = 14;
            if (inputX == facing) {
                actionState = 15;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 16;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (animationFrame > 4 && buttonPulse[2] == 1 && poseStateA < 2) {
            frameTick = 0;
            animationFrame = 3;
            ++poseStateA;
            attackCollisionResult = 0;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 13;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 4) {
                meter = (short)(meter + 15);
                pendingContextSoundSlot = 20;
                remainingHitCount = 1;
                pendingCharacterSoundSlot = 0;
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (int)facing * 27);
                effect.y = (double)((int)positionY - 28);
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        return;

    case 210: // Original block 0x005F0CB7: impact-driven crouch recovery
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame == 3 && frameTick == 0) {
            velocityX = 0.6;
            velocityY = -1.4;
            gravity = 0.036;
        }
        if (animationFrame == 6 && frameTick == 0) {
            meter = (short)(meter + 20);
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        if (animationFrame > 2) {
            velocityY += gravity;
        }
        if (positionY + velocityY > 0.0 && animationFrame < 9 && animationFrame > 3) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 9;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 211: // Original block 0x005F0E5C: airborne pose-5 local hit effect
        velocityY += gravity;
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult >= 2 && airActionCount == 0) {
            ++airActionCount;
            actionState = 14;
            if (inputX == facing) {
                actionState = 15;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 16;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 13;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 5) {
                meter = (short)(meter + 15);
                pendingContextSoundSlot = 20;
                remainingHitCount = 1;
                pendingCharacterSoundSlot = 0;
                effect.type = 400;
                effect.x = (double)((int)positionX + (int)facing * 45);
                effect.y = (double)((int)positionY - 62);
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        return;

    case 212: // Original block 0x005F10A0: aerial bounce and landing flash
        velocityY += gravity;
        if (animationFrame == 0 && frameTick == 0) {
            meter = (short)(meter + 30);
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
            velocityX /= 2.0;
            gravity = 0.07;
        }
        if (attackCollisionResult > 1) {
            actionState = 213;
            ResetPose();
            ResetFrame();
            return;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            SetVerticalShake(3, 0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.palette = 7;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
            actionState = 214;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        return;

    case 213: // Original block 0x005F1265: upward hit recoil
        gravity = 0.042;
        velocityY += gravity;
        if (animationFrame == 0 && frameTick == 0) {
            velocityX = -1.0;
            velocityY = -2.4;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 214: // Original block 0x005F1321: grounded hit flash and recovery
        velocityX = 0.0;
        velocityY = 0.0;
        if (animationFrame == 0 && frameTick == 0) {
            SetVerticalShake(3, 0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.palette = 7;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 220: // Original block 0x005F1440: opponent grab and impact effect
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if (animationFrame == 1 && frameTick == 0 &&
            (*opponentSlot)->positionY == 0.0) {
            remainingHitCount = 1;
        } else {
            remainingHitCount = 0;
        }
        if (animationFrame == 1 && attackCollisionResult == 3) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 221;
            (*opponentSlot)->actionState = 107;
            effect.type = 0;
            effect.x = (double)((int)positionX + (int)facing * 25);
            effect.y = (double)((int)positionY - 51);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            // Original proceeds to the frame counter even after a grab.
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 221: // Original block 0x005F160E: follow-through after opponent grab
        if (animationFrame == 1 && frameTick == 0) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 50;
        }
        if (animationFrame > 2) {
            velocityY += gravity;
            velocityX -= 0.045;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame < 9 && animationFrame > 2 &&
            velocityY + positionY > 0.0) {
            animationFrame = 9;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                velocityX = 1.5;
                velocityY = -1.6;
                gravity = 0.05;
                effect.type = 31;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = facing != 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 4) {
                pendingContextSoundSlot = 21;
                remainingHitCount = 1;
                meter = (short)(meter + 30);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 230: // Original block 0x005F182F: grounded trail strike
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0) {
            velocityX -= 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
        }
        if (animationFrame == 1 && frameTick == 0) {
            meter = (short)(meter + 5);
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 231: // Original block 0x005F1975: grounded trail strike
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0) {
            velocityX -= 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
        }
        if (animationFrame == 2 && frameTick == 0) {
            meter = (short)(meter + 10);
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 232: // Original block 0x005F1ABB: launched strike with landing shortcut
        dashMomentumFlag = 0;
        StartTrail(3);
        if (animationFrame == 0 && frameTick == 0) {
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if (animationFrame < 3) {
            velocityX -= 0.035;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame == 3 && frameTick == 0) {
            meter = (short)(meter + 25);
            pendingContextSoundSlot = 20;
        }
        if (animationFrame == 3) {
            velocityY += gravity;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                ResetFrame();
                frameTick = 0;
                animationFrame = 4;
                return;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = 1.8;
                velocityY = -1.5;
                gravity = 0.045;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 233: // Original block 0x005F1C6F: crouching trail strike
        dashMomentumFlag = 0;
        StartTrail(3);
        if (velocityX > 0.0) {
            velocityX -= 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
        }
        if (animationFrame == 1 && frameTick == 0) {
            meter = (short)(meter + 5);
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 234: // Original block 0x005F1DB5: crouching trail strike
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0) {
            velocityX -= 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
        }
        if (animationFrame == 2 && frameTick == 0) {
            meter = (short)(meter + 10);
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 235: // Original block 0x005F1EFB: crouching four-cycle strike
        dashMomentumFlag = 0;
        StartTrail(3);
        if (animationFrame == 0 && frameTick == 0) {
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if (velocityX > 0.0) {
            velocityX -= 0.01;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (animationFrame == 2 && frameTick == 0) {
            meter = (short)(meter + 25);
            pendingContextSoundSlot = 20;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 6 && poseStateA < 4) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
                if (poseStateA > 2) {
                    remainingHitCount = 0;
                }
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 248: // Original block 0x005F2090: airborne grab and opponent capture
        velocityY += gravity;
        if (animationFrame == 1 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            animationFrame = 0;
            frameTick = 0;
            actionState = 249;
            (*opponentSlot)->actionState = 110;
            (*opponentSlot)->positionY = positionY;
            (*opponentSlot)->positionX = positionX + (double)((int)facing * 19);
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1 && (*opponentSlot)->positionY < 0.0 &&
                ((*opponentSlot)->actionState < 50 ||
                 (*opponentSlot)->actionState > 149)) {
                remainingHitCount = 1;
            } else {
                remainingHitCount = 0;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 211;
                animationFrame = 1;
            }
        }
        return;

    case 249: // Original block 0x005F223A: airborne throw and landing impact
        invisibleFrames = 30;
        (*opponentSlot)->invisibleFrames = 30;
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityX = -2.5;
            velocityY = -4.5;
            gravity = 0.045;
        }
        velocityY += gravity;
        if (animationFrame < 8) {
            velocityX += 0.035;
            if (velocityX > 0.0) {
                velocityX = 0.0;
            }
            (*opponentSlot)->positionY = positionY;
            (*opponentSlot)->positionX = positionX + (double)((int)facing * 19);
            if (velocityY + positionY > 0.0) {
                positionY = 0.0;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX;
                frameTick = 0;
                animationFrame = 8;
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 98;
                return;
            }
        }
        if (animationFrame == 8 && frameTick == 0) {
            hitstopFrames = 60;
            (*opponentSlot)->hitstopFrames = 60;
            ApplyDamage(1100, 500.0);
        }
        if (animationFrame == 9 && frameTick == 0) {
            velocityY = -1.5;
            velocityX = -1.3;
            gravity = 0.035;
        }
        if (animationFrame > 9 && positionY + velocityY > 0.0) {
            ResetPose();
            ResetFrame();
            positionY = 0.0;
            actionState = 13;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                (*opponentSlot)->actionState = 121;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        return;

    case 250: // Original block 0x005F2562: local special-effect finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = (short)(meter + 45);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 3) {
                effect.type = 403;
                effect.x = (double)((int)positionX + (int)facing * 23);
                effect.y = (double)((int)positionY - 76);
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                pendingContextSoundSlot = 21;
                pendingCharacterSoundSlot = 5;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 251: // Original block 0x005F26A9: local special-effect finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = (short)(meter + 45);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 3) {
                effect.type = 404;
                effect.x = (double)((int)positionX + (int)facing * 23);
                effect.y = (double)((int)positionY - 76);
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                pendingContextSoundSlot = 21;
                pendingCharacterSoundSlot = 5;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 252: // Original block 0x005F27F0: two-phase special effect finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = (short)(meter + 45);
            if (icActive == 0) {
                icGauge -= 500.0;
            } else {
                icGauge -= 250.0;
            }
            effect.type = 33;
            effect.palette = 11;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 50);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame == 3) {
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (int)facing * 23);
            effect.y = (double)((int)positionY - 76);
            effect.group = 0;
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            pendingContextSoundSlot = 21;
            pendingCharacterSoundSlot = 5;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 3) {
                effect.type = 0x195;
                effect.x = (double)((int)positionX + (int)facing * 23);
                effect.y = (double)((int)positionY - 76);
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                pendingContextSoundSlot = 21;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 253: // Original block 0x005F2A5D: pose-4 local impact finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = (short)(meter + 45);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 4) {
                effect.type = 406;
                effect.x = (double)((int)positionX + (int)facing * 17);
                effect.y = (double)((int)positionY - 26);
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                pendingContextSoundSlot = 21;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 254: // Original block 0x005F2BA1: pose-4 local impact finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = (short)(meter + 45);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 4) {
                effect.type = 407;
                effect.x = (double)((int)positionX + (int)facing * 17);
                effect.y = (double)((int)positionY - 26);
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                pendingContextSoundSlot = 21;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 255: // Original block 0x005F2CE5: resource-draining impact finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = (short)(meter + 45);
            if (icActive == 0) {
                icGauge -= 500.0;
            } else {
                icGauge -= 250.0;
            }
            effect.type = 33;
            effect.palette = 11;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 50);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 4) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (int)facing * 17);
                effect.y = (double)((int)positionY - 26);
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                pendingContextSoundSlot = 21;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 256: // Original block 0x005F2EC9: aerial launcher and hit flash
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 1) {
            velocityY += gravity;
            velocityX -= 0.045;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame < 8 && animationFrame > 1 &&
            velocityY + positionY > 0.0) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 1) {
                velocityX = 1.5;
                velocityY = -1.5;
                gravity = 0.05;
                effect.type = 31;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = facing != 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 3) {
                pendingContextSoundSlot = 21;
                remainingHitCount = 1;
                meter = (short)(meter + 30);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 257: // Original block 0x005F30D8: aerial launcher and hit flash
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 1) {
            velocityY += gravity;
            velocityX -= 0.045;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame < 8 && animationFrame > 1 &&
            velocityY + positionY > 0.0) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 1) {
                velocityX = 1.5;
                velocityY = -1.8;
                gravity = 0.05;
                effect.type = 31;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = facing != 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 3) {
                pendingContextSoundSlot = 21;
                remainingHitCount = 1;
                meter = (short)(meter + 30);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 258: // Original block 0x005F32E7: two-wave aerial impact sequence
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            if (icActive == 0) {
                icGauge -= 500.0;
            } else {
                icGauge -= 250.0;
            }
            effect.type = 33;
            effect.palette = 11;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 50);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame > 1) {
            velocityY += gravity;
            velocityX -= 0.045;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame < 8 && animationFrame > 1 &&
            velocityY + positionY > 0.0) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        if (animationFrame < 19 && animationFrame > 12 &&
            velocityY + positionY > 0.0) {
            animationFrame = 19;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 1) {
                velocityX = 0.9;
                velocityY = -1.0;
                gravity = 0.05;
                effect.type = 31;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = facing != 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 3) {
                pendingContextSoundSlot = 21;
                remainingHitCount = 1;
                meter = (short)(meter + 30);
            }
            if (animationFrame == 12) {
                velocityX = 1.4;
                velocityY = -2.9;
                gravity = 0.05;
                attackCollisionResult = 0;
                effect.type = 31;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = facing != 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 13) {
                pendingContextSoundSlot = 21;
                remainingHitCount = 1;
                meter = (short)(meter + 30);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 259: // Original block 0x005F36BF: paired local impact effects
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame == 4 && frameTick == 0) {
            effect.type = 410;
            effect.x = (double)((int)positionX + (int)facing * 36);
            effect.y = (double)((int)positionY - 78);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.owner = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
            effect.type = 0x192;
            effect.x = (double)((int)positionX + (int)facing * 36);
            effect.y = (double)((int)positionY - 78);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0;
            specialEffectActive = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 260: // Original block 0x005F386E: paired local impact effects
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame == 4 && frameTick == 0) {
            effect.type = 411;
            effect.x = (double)((int)positionX - (int)facing * 36);
            effect.y = (double)((int)positionY - 78);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.owner = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
            effect.type = 0x192;
            effect.x = (double)((int)positionX - (int)facing * 36);
            effect.y = (double)((int)positionY - 78);
            effect.direction = (unsigned char)(-facing);
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0;
            specialEffectActive = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 261: // Original block 0x005F3A20: resource-backed paired effects
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            if (icActive == 0) {
                icGauge -= 500.0;
            } else {
                icGauge -= 250.0;
            }
            effect.type = 33;
            effect.palette = 11;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 50);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame == 4 && frameTick == 0) {
            effect.type = 0x19c;
            effect.x = (double)((int)positionX + (int)facing * 36);
            effect.y = (double)((int)positionY - 78);
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
            effect.type = 0x192;
            effect.x = (double)((int)positionX + (int)facing * 36);
            effect.y = (double)((int)positionY - 78);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0;
            specialEffectActive = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 262: // Original block 0x005F3C6F: slowed aerial local finisher
        if (animationFrame == 0 && frameTick == 0) {
            velocityX *= 0.25;
            velocityY *= 0.25;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 4) {
                meter = (short)(meter + 45);
                effect.type = 0x196;
                effect.x = (double)((int)positionX + (int)facing * 14);
                effect.y = (double)((int)positionY - 35);
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                pendingContextSoundSlot = 21;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 300: // Original block 0x005F3DC5: super sequence with frozen impact
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame < 5) {
            SetHorizontalShake(50, 3);
        }
        if (animationFrame >= 1) {
            // This two-byte member is not yet named in the shared view.
            reinterpret_cast<short&>(unknown_00df[0x13]) = 10;
        }
        if (animationFrame == 5 && frameTick == 0 && poseStateA == 0) {
            effect.type = 418;
            effect.x = (double)((int)positionX + (int)facing * 77);
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                hitstunFrames = 120;
                meter = (short)(meter - 1000);
                SetTint(0xb0, 3);
                effect.type = 0x44;
                effect.palette = 0x13;
                effect.x = (double)((int)positionX + (int)facing * 47);
                effect.y = (double)((int)positionY - 43);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 5 && hitstunFrames > 0) {
                animationFrame = (unsigned short)(animationFrame - 3);
            }
            if (animationFrame == 8 && poseStateA < 3) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 301: // Original block 0x005F405D: super sequence with frozen impact
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame < 5) {
            SetHorizontalShake(50, 3);
        }
        if (animationFrame >= 1) {
            // This two-byte member is not yet named in the shared view.
            reinterpret_cast<short&>(unknown_00df[0x13]) = 10;
        }
        if (animationFrame == 5 && frameTick == 0 && poseStateA == 0) {
            effect.type = 419;
            effect.x = (double)((int)positionX + (int)facing * 77);
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                hitstunFrames = 120;
                meter = (short)(meter - 1000);
                SetTint(0xb0, 3);
                effect.type = 0x44;
                effect.palette = 0x13;
                effect.x = (double)((int)positionX + (int)facing * 47);
                effect.y = (double)((int)positionY - 43);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 5 && hitstunFrames > 0) {
                animationFrame = (unsigned short)(animationFrame - 3);
            }
            if (animationFrame == 8 && poseStateA < 3) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 302: // Original block 0x005F42F5: super sequence with frozen impact
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame < 5) {
            SetHorizontalShake(50, 3);
        }
        if (animationFrame >= 1) {
            // This two-byte member is not yet named in the shared view.
            reinterpret_cast<short&>(unknown_00df[0x13]) = 10;
        }
        if (animationFrame == 5 && frameTick == 0 && poseStateA == 0) {
            effect.type = 420;
            effect.x = (double)((int)positionX + (int)facing * 77);
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                hitstunFrames = 120;
                meter = (short)(meter - 1000);
                SetTint(0xb0, 3);
                effect.type = 0x44;
                effect.palette = 0x13;
                effect.x = (double)((int)positionX + (int)facing * 47);
                effect.y = (double)((int)positionY - 43);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 5 && hitstunFrames > 0) {
                animationFrame = (unsigned short)(animationFrame - 3);
            }
            if (animationFrame == 8 && poseStateA < 3) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 303: // Original block 0x005F458D: extended super and repeated hit bursts
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 99;
        }
        if (animationFrame == 3 && frameTick == 0) {
            velocityY = -2.4;
            velocityX = -0.4;
            gravity = 0.029;
            remainingHitCount = 99;
        }
        if (animationFrame == 3) {
            SetHorizontalShake(50, 3);
        }
        if (animationFrame > 11) {
            (*opponentSlot)->SetHorizontalShake(50, 3);
        }
        if (animationFrame == 3 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 1000);
            SetTint(0xb0, 3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 40);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame == 11 && frameTick == 0) {
            ResetFrame();
        }
        if (animationFrame == 12 && frameTick == 0) {
            velocityX = -0.2;
            velocityY = -0.8;
            gravity = 0.015;
        }
        if (animationFrame == 14 && frameTick == 0) {
            effect.type = 3;
            effect.x = (double)(int)(positionX + (double)((int)facing *
                       (unsigned short)RandomRange(0, 180)));
            effect.y = 0.0;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);

            effect.owner = 1;
            effect.type = 0x19f;
            effect.x = (double)(int)positionX;
            effect.y = 0.0;
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.layer = 1;
            EmitLocalEffect(&effect);

            effect.type = 0x191;
            effect.x = (double)((int)positionX + (int)facing * 27);
            effect.y = (double)((int)positionY - 28);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);

            effect.type = 0x1a5;
            effect.x = (double)((int)positionX + (int)facing * 16);
            effect.y = (double)((int)positionY - 43);
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);

            effect.x = (double)((int)positionX + (int)facing * 21);
            effect.y = (double)((int)positionY - 51);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 18 && frameTick == 0) {
            effect.owner = 0;
            effect.type = 3;
            effect.x = (double)(int)(positionX + (double)((int)facing *
                       (unsigned short)RandomRange(0, 180)));
            effect.y = 0.0;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);

            effect.type = 0x191;
            effect.x = (double)((int)positionX + (int)facing * 27);
            effect.y = (double)((int)positionY - 28);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);

            effect.type = 0x1a5;
            effect.x = (double)((int)positionX + (int)facing * 16);
            effect.y = (double)((int)positionY - 43);
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);

            effect.x = (double)((int)positionX + (int)facing * 21);
            effect.y = (double)((int)positionY - 51);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0;
        }
        velocityY += gravity;
        if (animationFrame < 20 && velocityY > 0.15) {
            velocityY = 0.15;
        }
        if (animationFrame > 14 && animationFrame < 22 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 22;
            frameTick = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 20 && poseStateA < 8) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 3);
            }
            if (animationFrame == 22) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                ResetPose();
            }
        }
        return;

    case 304: // Original block 0x005F4C63: extended super and repeated hit bursts
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 99;
        }
        if (animationFrame == 3 && frameTick == 0) {
            velocityY = -2.4;
            velocityX = -0.4;
            gravity = 0.029;
            remainingHitCount = 99;
        }
        if (animationFrame == 3) {
            SetHorizontalShake(50, 3);
        }
        if (animationFrame > 11) {
            (*opponentSlot)->SetHorizontalShake(50, 3);
        }
        if (animationFrame == 3 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 2000);
            SetTint(0xb0, 3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 40);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame == 11 && frameTick == 0) {
            ResetFrame();
        }
        if (animationFrame == 12 && frameTick == 0) {
            velocityX = -0.2;
            velocityY = -0.8;
            gravity = 0.015;
        }
        if (animationFrame == 14 && frameTick == 0) {
            effect.owner = 0;
            effect.type = 3;
            effect.x = (double)(int)(positionX + (double)((int)facing *
                       (unsigned short)RandomRange(0, 240)));
            effect.y = 0.0;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);

            effect.owner = 1;
            effect.type = 0x1a0;
            effect.x = (double)(int)positionX;
            effect.y = 0.0;
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.layer = 1;
            EmitLocalEffect(&effect);

            effect.type = 0x191;
            effect.x = (double)((int)positionX + (int)facing * 27);
            effect.y = (double)((int)positionY - 28);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);

            effect.type = 0x1a5;
            effect.x = (double)((int)positionX + (int)facing * 16);
            effect.y = (double)((int)positionY - 43);
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);

            effect.x = (double)((int)positionX + (int)facing * 21);
            effect.y = (double)((int)positionY - 51);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 18 && frameTick == 0) {
            effect.owner = 0;
            effect.type = 3;
            effect.x = (double)(int)(positionX + (double)((int)facing *
                       (unsigned short)RandomRange(0, 240)));
            effect.y = 0.0;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);

            effect.type = 0x191;
            effect.x = (double)((int)positionX + (int)facing * 27);
            effect.y = (double)((int)positionY - 28);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);

            effect.type = 0x1a5;
            effect.x = (double)((int)positionX + (int)facing * 16);
            effect.y = (double)((int)positionY - 43);
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);

            effect.x = (double)((int)positionX + (int)facing * 21);
            effect.y = (double)((int)positionY - 51);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0;
        }
        velocityY += gravity;
        if (animationFrame < 20 && velocityY > 0.15) {
            velocityY = 0.15;
        }
        if (animationFrame > 14 && animationFrame < 22 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 22;
            frameTick = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 20 && poseStateA < 15) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 3);
            }
            if (animationFrame == 22) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                ResetPose();
            }
        }
        return;

    case 305: // Original block 0x005F5341: extended super and repeated hit bursts
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 99;
        }
        if (animationFrame == 3 && frameTick == 0) {
            velocityY = -2.4;
            velocityX = -0.4;
            gravity = 0.029;
            remainingHitCount = 99;
        }
        if (animationFrame == 3) {
            SetHorizontalShake(50, 3);
        }
        if (animationFrame > 11) {
            (*opponentSlot)->SetHorizontalShake(50, 3);
        }
        if (animationFrame == 3 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 3000);
            SetTint(0xb0, 3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 40);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 37;
        }
        if (animationFrame == 11 && frameTick == 0) {
            ResetFrame();
        }
        if (animationFrame > 10) {
            contextOwner->SetSceneTimer(15);
        }
        if (animationFrame == 12 && frameTick == 0) {
            velocityX = -0.2;
            velocityY = -0.8;
            gravity = 0.015;
        }
        if (animationFrame == 14 && frameTick == 0) {
            effect.owner = 0;
            effect.type = 3;
            effect.x = (double)(int)(positionX + (double)((int)facing *
                       (unsigned short)RandomRange(0, 320)));
            effect.y = 0.0;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);

            effect.owner = 1;
            effect.type = 0x1a1;
            effect.x = (double)(int)positionX;
            effect.y = 0.0;
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.layer = 1;
            EmitLocalEffect(&effect);

            effect.type = 0x191;
            effect.x = (double)((int)positionX + (int)facing * 27);
            effect.y = (double)((int)positionY - 28);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);

            effect.type = 0x1a5;
            effect.x = (double)((int)positionX + (int)facing * 16);
            effect.y = (double)((int)positionY - 43);
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);

            effect.x = (double)((int)positionX + (int)facing * 21);
            effect.y = (double)((int)positionY - 51);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 18 && frameTick == 0) {
            effect.owner = 0;
            effect.type = 3;
            effect.x = (double)(int)(positionX + (double)((int)facing *
                       (unsigned short)RandomRange(0, 320)));
            effect.y = 0.0;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);

            effect.type = 0x191;
            effect.x = (double)((int)positionX + (int)facing * 27);
            effect.y = (double)((int)positionY - 28);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);

            effect.type = 0x1a5;
            effect.x = (double)((int)positionX + (int)facing * 16);
            effect.y = (double)((int)positionY - 43);
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);

            effect.x = (double)((int)positionX + (int)facing * 21);
            effect.y = (double)((int)positionY - 51);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0;
        }
        velocityY += gravity;
        if (animationFrame < 20 && velocityY > 0.15) {
            velocityY = 0.15;
        }
        if (animationFrame > 14 && animationFrame < 22 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 22;
            frameTick = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 20 && poseStateA < 25) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 3);
            }
            if (animationFrame == 22) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                ResetPose();
            }
        }
        return;

    case 306: // Original block 0x005F5A42: sustained super impact and rise
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            if (poseStateA == 0) {
                hitstunFrames = 120;
                meter = (short)(meter - 1000);
                SetTint(0xb0, 3);
                effect.type = 0x44;
                effect.palette = 0x13;
                effect.x = (double)((int)positionX + (int)facing * 5);
                effect.y = (double)((int)positionY - 43);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                ++poseStateA;
                remainingHitCount = 5;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame == 4 && frameTick == 0) {
            effect.type = 0x1a7;
            effect.x = (double)((int)positionX + (int)facing * 45);
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (unsigned char)(-facing);
            EmitLocalEffect(&effect);
        }
        if (animationFrame < 5) {
            SetHorizontalShake(50, 3);
        }
        if (animationFrame == 5) {
            velocityY += 0.01;
        }
        if (animationFrame == 5 && positionY + velocityY > 0.0) {
            animationFrame = 6;
            frameTick = 0;
            positionY = 0.0;
            velocityY = 0.0;
        }
        if (animationFrame > 5) {
            velocityX -= 0.025;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame >= 1) {
            reinterpret_cast<short&>(unknown_00df[0x13]) = 10;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2 && poseStateB < 9) {
                animationFrame = (unsigned short)(animationFrame - 2);
                ++poseStateB;
            }
            if (animationFrame == 5) {
                velocityX = 1.9;
                velocityY = -0.4;
                positionX += (double)((int)facing * 30);
                pendingCharacterSoundSlot = 4;
            }
            if (animationFrame == 6) {
                --animationFrame;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 307: // Original block 0x005F5DE3: sustained super impact and rise
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            if (poseStateA == 0) {
                hitstunFrames = 120;
                meter = (short)(meter - 2000);
                SetTint(0xb0, 3);
                effect.type = 0x45;
                effect.palette = 5;
                effect.x = (double)((int)positionX + (int)facing * 5);
                effect.y = (double)((int)positionY - 43);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                ++poseStateA;
                remainingHitCount = 12;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame == 4 && frameTick == 0) {
            effect.type = 0x1a7;
            effect.x = (double)((int)positionX + (int)facing * 45);
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (unsigned char)(-facing);
            EmitLocalEffect(&effect);
        }
        if (animationFrame < 5) {
            SetHorizontalShake(50, 3);
        }
        if (animationFrame == 5) {
            velocityY += 0.01;
        }
        if (animationFrame == 5 && positionY + velocityY > 0.0) {
            animationFrame = 6;
            frameTick = 0;
            positionY = 0.0;
            velocityY = 0.0;
        }
        if (animationFrame > 5) {
            velocityX -= 0.025;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame >= 1) {
            reinterpret_cast<short&>(unknown_00df[0x13]) = 10;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2 && poseStateB < 9) {
                animationFrame = (unsigned short)(animationFrame - 2);
                ++poseStateB;
            }
            if (animationFrame == 5) {
                hitInvulnerabilityFrames = 3;
                velocityX = 2.3;
                velocityY = -0.65;
                positionX += (double)((int)facing * 30);
                pendingCharacterSoundSlot = 4;
                effect.type = 31;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = facing != 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 6) {
                --animationFrame;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 308: // Original block 0x005F61E7: sustained super impact and rise
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            if (poseStateA == 0) {
                hitstunFrames = 120;
                meter = (short)(meter - 3000);
                SetTint(0xb0, 3);
                effect.type = 0x46;
                effect.palette = 0x40;
                effect.x = (double)((int)positionX + (int)facing * 5);
                effect.y = (double)((int)positionY - 43);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                ++poseStateA;
                remainingHitCount = 19;
                pendingContextSoundSlot = 37;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        contextOwner->SetSceneTimer(15);
        if (animationFrame == 5 && poseStateC < 0) {
            effect.type = 31;
            effect.x = (double)(int)positionX;
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = facing != 1;
            contextOwner->EmitEffect(&effect);
            poseStateC = 12;
        }
        --poseStateC;
        if (animationFrame == 4 && frameTick == 0) {
            effect.type = 0x1a7;
            effect.x = (double)((int)positionX + (int)facing * 45);
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (unsigned char)(-facing);
            EmitLocalEffect(&effect);
        }
        if (animationFrame < 5) {
            SetHorizontalShake(50, 3);
        }
        if (animationFrame == 5) {
            velocityY += 0.01;
        }
        if (animationFrame == 5 && positionY + velocityY > 0.0) {
            animationFrame = 6;
            frameTick = 0;
            positionY = 0.0;
            velocityY = 0.0;
        }
        if (animationFrame > 5) {
            velocityX -= 0.025;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame >= 1) {
            reinterpret_cast<short&>(unknown_00df[0x13]) = 10;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2 && poseStateB < 9) {
                animationFrame = (unsigned short)(animationFrame - 2);
                ++poseStateB;
            }
            if (animationFrame == 5) {
                velocityX = 2.5;
                velocityY = -0.8;
                positionX += (double)((int)facing * 30);
                pendingCharacterSoundSlot = 4;
            }
            if (animationFrame == 6) {
                --animationFrame;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 309: // Original block 0x005F662C: stationary healing super
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 37;
            hitstunFrames = 120;
            meter = (short)(meter - 3000);
            SetTint(0xb0, 3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (int)facing * 5);
            effect.y = (double)((int)positionY - 56);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ++poseStateA;
            remainingHitCount = 19;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(15);
        velocityX = 0.0;
        velocityY = 0.0;
        gravity = 0.0;
        (*opponentSlot)->outgoingPushbackActive = 0;
        outgoingPushbackActive = 0;
        if (poseStateB == 1 && animationFrame == 5) {
            animationFrame = 6;
            pendingCharacterSoundSlot = 3;
            frameTick = 0;
            return;
        }
        if (poseStateB == 2 && animationFrame == 5) {
            ResetPose();
            actionState = 310;
            return;
        }
        if (animationFrame > 8 && animationFrame < 13) {
            health += 20;
        }
        if (health > 10000) {
            health = 10000;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                effect.type = 0x1a6;
                effect.x = (double)((int)positionX + (int)facing * 6);
                effect.y = (double)((int)positionY - 80);
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 6) {
                animationFrame = (unsigned short)(animationFrame - 1);
            }
            if (animationFrame == 13 && poseStateA < 2) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 2);
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 310: // Original block 0x005F698C: final stationary super recovery
        velocityX = 0.0;
        velocityY = 0.0;
        gravity = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2 && poseStateA < 8) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 2);
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    }
}
