// Original Kano complete state update at 0x006429C0.
#include "CharacterViews.h"
void Character20::Slot06()
{
    if (hitstopFrames > 0 || (*opponentSlot)->hitstunFrames > 0) return;
    EffectSpawn effect;
    struct FrameTiming {
        __declspec(align(4)) unsigned short animationFrameCount;
        __declspec(align(4)) unsigned short frameDuration;
    } timing;
    timing.frameDuration = patterns[actionState].frames[animationFrame].duration;
    timing.animationFrameCount = patterns[actionState].count;
    ResetLocalEffectSpawn(&effect);

    switch (actionState) {
    default: // Native 0x00642A6C, first 123-byte default handler
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount)
                animationFrame = 0;
        }
        return;

    case 1: // Native 0x00642AE7: forward motion
        dashMomentumFlag = 0;
        velocityX = 0.6;
        velocityY = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount)
                animationFrame = 0;
        }
        return;

    case 2: // Native 0x00642B62: reverse motion
        dashMomentumFlag = 0;
        velocityX = -0.6;
        velocityY = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount)
                animationFrame = 0;
        }
        return;

    case 3: // Native 0x00642BDD: face opponent on neutral recovery
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount)
                animationFrame = 0;
        }
        return;

    case 4: // Kano original 0x00642C60: jump and distinct dash-carry timing
        if (animationFrame == 0 && frameTick == 0) {
            if ((unsigned char)dashMomentumFlag == 0)
                FaceOpponent();
            velocityX = 0.0;
        }
        if (animationFrame == 2 && frameTick == 0) {
            gravity = 0.025;
            velocityY = -2.2;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.3;
                dashMomentumFlag = 0;
            }
        }
        if (animationFrame > 2)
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

    case 5: // Native-checked Kano from original block 0x005E89F4: forward jump with a two-frame loop
        if (animationFrame == 0 && frameTick == 0) {
            if ((unsigned char)dashMomentumFlag == 0) FaceOpponent();
            velocityX = 0.0;
        }
        if (animationFrame == 2 && frameTick == 0) {
            gravity = 0.025;
            velocityY = -2.2;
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

    case 6: // Native-checked Kano from original block 0x005E8B61: backward jump with a two-frame loop
        if (animationFrame == 0 && frameTick == 0) {
            if ((unsigned char)dashMomentumFlag == 0) FaceOpponent();
            velocityX = 0.0;
        }
        if (animationFrame == 2 && frameTick == 0) {
            gravity = 0.025;
            velocityY = -2.2;
            velocityX = -0.7;
            // Unlike case 5, this direction has no dashMomentumFlag override.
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

        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 13;
            ResetPose();
        }
        return;

    case 7: // Native-checked Kano from sibling pattern 0x005E8CA9: neutral recovery to animation 0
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

    case 8: // Native-checked Kano from sibling pattern 0x005E8D36: neutral recovery to animation 3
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

    case 9: // Native-checked Kano from sibling pattern 0x005E8DC3: airborne fall and landing reset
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

    case 13: // Native-checked Kano state from original disassembly 0x005E8E7A: grounded landing recovery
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

    case 14: // Native-checked Kano aerial state based on original disassembly 0x005E8F1F: upward launch and landing recovery
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            gravity = 0.025;
            velocityY = -2.2;
            velocityX = 0.0;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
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

    case 15: // Native-checked Kano aerial state based on original disassembly 0x005E902E: forward aerial launch
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            gravity = 0.025;
            velocityY = -2.2;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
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

    case 16: // Native-checked Kano aerial state based on original disassembly 0x005E913B: backward aerial launch
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0) {
            gravity = 0.025;
            velocityY = -2.2;
            velocityX = -0.7;
            if ((unsigned char)dashMomentumFlag == 1)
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

    case 47: // Kano native branch based on original block 0x005E9248: low aerial strike / ground contact
        if (animationFrame == 0 && frameTick == 0) {
            velocityX = 0.0;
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

    case 50: // Native-checked Kano recoil level 1 0x005E9378: grounded recoil level 1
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

    case 51: // Native-checked Kano level 2 recoil 0x005E9569: grounded recoil level 2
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

    case 52: // Native-checked Kano level 3 recoil 0x005E975A: grounded recoil level 3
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

    case 53: // Native-checked Kano level 4 recoil 0x005e994b: grounded recoil continuation 1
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

    case 54: // Native-checked Kano level 5 recoil 0x005e9b3c: grounded recoil continuation 2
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

    case 55: // Native-checked Kano recoil and edge pushback 0x005e9d2d: grounded recoil continuation 3
        if (icActive != 0) {
            icGauge -= 0.6;
        }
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

    case 56: // Native-checked Kano level recoil 0x005E9F1E: recoil returning directly to crouch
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

    case 57: // Native-checked Kano level recoil 0x5ea0f7: stronger recoil returning to crouch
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

    case 58: // Native-checked Kano level recoil 0x5ea2d0: stronger recoil returning to crouch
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

    case 59: // Native-checked Kano recoil 0x005EA4A9: airborne hit reaction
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

    case 60: // Native-checked Kano recoil 0x5ea6a8: stronger airborne hit reaction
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

    case 61: // Native-checked Kano recoil 0x5ea8a7: stronger airborne hit reaction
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

    case 62: // Native-reviewed Kano: aerial knockback 0x005EAAA6: unclamped airborne hit reaction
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

    case 63: // Native-reviewed Kano: aerial knockback 0x005EAC5D: direct-velocity aerial hit reaction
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

    case 64: // Native-reviewed Kano: aerial knockback 0x005EAE08: wall-aware airborne reaction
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

    case 65: // Native-reviewed Kano: aerial knockback 0x005EB039: stronger wall-aware airborne reaction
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

    case 66: // Native-reviewed Kano: aerial knockback 0x005EB26A: unclamped wall-aware airborne reaction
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

    case 67: // Native-reviewed Kano: aerial knockback 0x005EB453: direct-speed wall-contact reaction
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

    case 68: // Native-reviewed Kano airborne recoil 0x005EB630: collision-cancelled airborne recovery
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

    case 69: // Native-reviewed Kano airborne recoil 0x005EB76C: airborne recovery without wall cancel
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

    case 70: // Native-reviewed Kano original wall/ground recovery 0x005EB881: wall recovery with global effect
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

    case 71: // Native-reviewed Kano original wall/ground recovery 0x005EBA61: high-gravity direct-speed air reaction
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

    case 72: // Native-reviewed Kano original wall/ground recovery 0x005EBC0C: grounded recoil with stage pushback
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

    case 73: // Native-reviewed Kano original wall/ground recovery 0x005EBD61: separate grounded recoil continuation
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

    case 74: // Native-reviewed Kano original wall/ground recovery 0x005EBEB6: grounded recoil to crouch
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

    case 75: // Native-reviewed Kano: recoil and meter recovery 0x005EBFF3: forward grounded recoil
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

    case 76: // Native-reviewed Kano: recoil and meter recovery 0x005EC1F0: independent duplicate of recoil 75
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

    case 77: // Native-reviewed Kano: recoil and meter recovery 0x005EC3ED: recoil ends in crouch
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

    case 81: // Native-reviewed Kano: special hit reaction 0x005EC5D2: airborne recoil and local hit effect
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

    case 82: // Native-reviewed Kano: special hit reaction 0x005EC7B7: repeated airborne lift and knockback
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

    case 83: // Native-reviewed Kano: special hit reaction 0x005EC9D9: airborne ground-impact recovery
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

    case 84: // Native-reviewed Kano: special hit reaction 0x005ECC1E: independent ground-impact recovery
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

    case 85: // Native-reviewed Kano: special hit reaction 0x005ECE63: direct airborne knockback and landing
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

    case 86: // Native-reviewed Kano: special hit reaction 0x005ED036: one-shot lift and landing recoil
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

    case 87: // Native-reviewed Kano: special hit reaction 0x005ED218: fixed-position effect and idle return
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

    case 96: // Native-reviewed Kano wake-up or impact 0x005ED2CB: stand/crouch wakeup timing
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

    case 97: // Native-reviewed Kano wake-up or impact 0x005ED360: first impact flash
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

    case 98: // Native-reviewed Kano wake-up or impact 0x005ED458: separately dispatched impact flash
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

    case 99: // Native-reviewed Kano 0x00647980: timed wake-up with conditional health gate
        ++frameTick;
        dashMomentumFlag = 0;
        if (health > 0 && frameTick > 99 && animationFrame == 0) {
            actionState = 96;
            ResetPose();
        }
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount)
                FaceOpponent();
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 96;
                ResetPose();
            }
        }
        return;

    case 150: // Native-reviewed Kano original attack/recoil 0x005ED5FF: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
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

    case 151: // Native-reviewed Kano original attack/recoil 0x005ED7AB: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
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

    case 152: // Native-reviewed Kano original attack/recoil 0x005ED957: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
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

    case 153: // Native-reviewed Kano original attack/recoil 0x005EDB03: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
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

    case 154: // Native-reviewed Kano original attack/recoil 0x005EDC97: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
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

    case 155: // Native-reviewed Kano original attack/recoil 0x005EDE2B: {'stand/crouch' if terminal == 0 else 'crouching'} recoil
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

    case 156: // Native-reviewed Kano original attack/recoil 0x005EDFBF: forward airborne knockback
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

    case 157: // Native-reviewed Kano original attack/recoil 0x005EE0CF: aerial effect with two-frame loop
        velocityX = 1.0;
        gravity = 0.045;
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

    case 158: // Native-reviewed Kano original attack/recoil 0x005EE223: opposite-direction aerial effect
        velocityX = -1.0;
        gravity = 0.045;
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

    case 161: // Native-reviewed Kano original 0x005EE377: aerial impact and trail reset
        if (animationFrame == 0 && frameTick == 0) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 70);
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

    case 162: // Native-reviewed Kano original 0x005EE48B: staged aerial launch and impact
        if (animationFrame == 0 && frameTick == 0) {
            ResetFrame();
        }
        if (animationFrame == 3 && frameTick == 0) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if (animationFrame == 4 && frameTick == 0) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 70);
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
            if (animationFrame == 15) {
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
        }
        return;

    case 163: // Native-reviewed Kano original 0x005EE676: cancellable forward dash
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
        if (animationFrame > 3)
            velocityX = 1.5;
        dashMomentumFlag = 1;
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = (unsigned short)(animationFrame - 3);
                return;
            }
        }
        if (inputX == facing && poseStateB >= 80) {
            actionState = 178;
            ResetPose();
        }
        if (inputX != facing && poseStateA >= 60) {
            actionState = 178;
            ResetPose();
        }
        return;

    case 164: // Native-reviewed Kano 0x00648C86 reverse dash with momentum recovery
        StartTrail(2);
        dashMomentumFlag = 0;
        if (animationFrame == 0 && frameTick == 0 && poseStateA == 0) {
            ResetFrame();
            velocityX = -3.1;
            velocityY = 0.0;
            gravity = 0.0;
            poseStateA = 1;
            pendingContextSoundSlot = 17;
        }
        if (animationFrame > -1)
            velocityX += 0.04;
        if (velocityX >= 0.0 && animationFrame > -1) {
            velocityX = 0.0;
            velocityY = 0.0;
            actionState = 0;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount)
                animationFrame = 0;
        }
        return;

    case 165: // Native-reviewed Kano 0x00648DC5 forward sustained dash and delayed recovery
        if (animationFrame == 0 && frameTick == 0 && poseStateA == 0) {
            velocityX = 1.1;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
            pendingContextSoundSlot = 17;
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount)
                animationFrame = 0;
        }
        if (inputX == facing && poseStateB >= 120) {
            actionState = 9;
            ResetPose();
            velocityX = 0.9;
            gravity = 0.02;
            if (FaceOpponent() != 0)
                velocityX = -velocityX;
        }
        if (inputX != facing && poseStateA >= 48) {
            actionState = 9;
            ResetPose();
            velocityX = 0.9;
            gravity = 0.02;
            if (FaceOpponent() != 0)
                velocityX = -velocityX;
        }
        return;

    case 166: // Native-reviewed Kano 0x00648F6E backward sustained dash and recovery
        if (animationFrame == 0 && frameTick == 0 && poseStateA == 0) {
            velocityX = -1.1;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
            pendingContextSoundSlot = 17;
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount)
                animationFrame = 0;
        }
        if ((int)inputX == -(int)facing && poseStateB >= 120) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.02;
            if (FaceOpponent() != 0)
                velocityX = -velocityX;
        }
        if ((int)inputX != -(int)facing && poseStateA >= 48) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if (FaceOpponent() != 0)
                velocityX = -velocityX;
        }
        return;

    case 167: // Native-reviewed Kano original 0x005EEDC4: stunned recovery with two effects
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

    case 168: // Native-reviewed Kano original 0x005EEFAC: grounded impact to state 0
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

    case 169: // Native-reviewed Kano original 0x005EF0F6: grounded impact to state 3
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

    case 170: // Native-reviewed Kano original 0x005EF240: delayed stored-velocity release
        if (animationFrame == 0 && frameTick == 0) {
            poseStateA = (int)(velocityX * 100.0);
            poseStateB = (int)(velocityY * 100.0);
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            velocityX = 0.0;
            velocityY = 0.0;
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

    case 171: // Native-reviewed Kano original 0x005EF409: frozen hit, one immediate effect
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
                if (gravity == 0.0)
                    gravity = 0.02;
                ResetPose();
            }
        }
        return;

    case 178: // Native-reviewed Kano original 0x005EF5E8: dash slide and jump cancel
        velocityX -= 0.03;
        velocityX = velocityX;
        if (velocityX < 0.0) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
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
                actionState = 0;
                ResetPose();
                return;
            }
        }
        return;

    case 180: // Native-reviewed Kano original 0x005EF70A: trailing aerial landing
        if (animationFrame == 0 && frameTick == 0) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY += gravity;
        }
        if (positionY + velocityY > 0.0 && animationFrame < 9) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 9;
            pendingContextSoundSlot = 9;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (animationFrame == 9) {
                animationFrame = (unsigned short)(animationFrame - 2);
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        return;

    case 200: // Native-reviewed Kano original 0x005EF87C: dash-momentum attack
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
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 201: // Native-reviewed Kano original 0x005EFA4F: dash-momentum attack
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
            attackCollisionResult > 0 && attackCollisionResult != 6) {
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
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 4) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 202: // Native-reviewed Kano original 0x005EFC22: local hit effect on advanced pose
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
        if (animationFrame == 4 && frameTick == 0) {
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 6) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 203: // Native-reviewed Kano 0x0064A09D: exact collision-gated dash and frame4 activation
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
            attackCollisionResult == 3) {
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
        if (animationFrame == 4 && frameTick == 0) {
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 6) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 204: // Native-reviewed Kano original 0x005F008D: grounded dash cancel and recovery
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
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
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

    case 205: // Native-reviewed Kano original 0x005F0278: grounded dash cancel and recovery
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
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 4) {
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

    case 206: // Native-reviewed Kano 0x0064A601: crouch-capable frame1 strike, native dash friction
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
        if (animationFrame == 1 && frameTick == 0) {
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
                if (inputY == 1)
                    actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 207: // Native-reviewed Kano 0x0064A730 natural aerial jump cancel 0x005F0669: aerial attack with jump cancel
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
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 208: // Native-reviewed Kano 0x0064A8EF natural aerial jump cancel 0x005F0840: aerial attack with jump cancel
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
            pendingContextSoundSlot = 20;
            remainingHitCount = 2;
        }
        if (animationFrame == 8 && frameTick == 0)
            pendingContextSoundSlot = 20;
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
            if (animationFrame == 4 || animationFrame == 9) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 209: // Native-reviewed Kano 0x0064AADB: repeatable airborne multi-hit combo
        velocityY += gravity;
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult >= 2 && airActionCount == 0) {
            ++airActionCount;
            actionState = 14;
            if (inputX == facing)
                actionState = 15;
            if ((int)inputX == -(int)facing)
                actionState = 16;
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        if (animationFrame == 2 && frameTick == 0)
            remainingHitCount = 5;
        if (animationFrame == 7 && frameTick == 0)
            pendingContextSoundSlot = 20;
        if (animationFrame == 10 && frameTick == 0)
            pendingContextSoundSlot = 20;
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
            if (animationFrame == 7 || animationFrame == 9 ||
                animationFrame == 11 || animationFrame == 13)
                attackCollisionResult = 0;
            if (animationFrame == 14 && poseStateA < 1) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 7);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 210: // Native-reviewed Kano 0x0064AD38: meter-consuming flying local-effect attack
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame == 8 && frameTick == 0) {
            effect.type = 0x199;
            effect.x = (double)((int)positionX + (int)facing * 150);
            effect.y = -40.0;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            ++poseStateA;
            pendingCharacterSoundSlot = 2;
            meter = (short)(meter - 20);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 8)
                attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 211: // Native-reviewed Kano 0x0064AE89: short aerial hit and landing reset
        if (animationFrame == 0 && frameTick == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (animationFrame == 3 && frameTick == 0) {
            velocityX = 1.2;
            velocityY = 1.2;
        }
        if (animationFrame == 1 && frameTick == 0)
            remainingHitCount = 1;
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
            if (animationFrame >= timing.animationFrameCount)
                animationFrame = (unsigned short)(animationFrame - 1);
        }
        return;

    case 212: // Native-reviewed Kano 0x0064AFA7: native multi-cycle grounded dash and pose exit
        if (animationFrame == 0) {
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
        if (animationFrame == 1 && frameTick == 0) {
            velocityX = 2.6;
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        if (animationFrame > 0)
            velocityX -= 0.03;
        if (velocityX < 0.0)
            velocityX = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2)
                attackCollisionResult = 0;
            if (animationFrame == 4 && poseStateA < 3) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 2);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                if (inputY == 1)
                    actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 213: // Native-reviewed Kano 0x0064B177: native aerial bounce and polar-velocity hit
        if (animationFrame == 0 && frameTick == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (animationFrame == 1 && frameTick == 0)
            remainingHitCount = 1;
        if (positionY + velocityY >= 0.0 && animationFrame < 5) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 5;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1)
                attackCollisionResult = 0;
            if (animationFrame == 3)
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(30.0,2.2);
            if (animationFrame == 5)
                animationFrame = (unsigned short)(animationFrame - 2);
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 7;
                FaceOpponent();
            }
        }
        return;

    case 214: // Native-reviewed Kano 0x0064B2EC: native aerial bounce and polar-velocity hit
        if (animationFrame == 0 && frameTick == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (animationFrame == 1 && frameTick == 0)
            remainingHitCount = 1;
        if (positionY + velocityY >= 0.0 && animationFrame < 5) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 5;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1)
                attackCollisionResult = 0;
            if (animationFrame == 3)
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(45.0,1.7);
            if (animationFrame == 5)
                animationFrame = (unsigned short)(animationFrame - 2);
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 7;
                FaceOpponent();
            }
        }
        return;

    case 215: // Native-reviewed Kano 0x0064B461: native aerial bounce and polar-velocity hit
        if (animationFrame == 0 && frameTick == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (animationFrame == 1 && frameTick == 0)
            remainingHitCount = 1;
        if (positionY + velocityY >= 0.0 && animationFrame < 5) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 5;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1)
                attackCollisionResult = 0;
            if (animationFrame == 3)
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(60.0,1.5);
            if (animationFrame == 5)
                animationFrame = (unsigned short)(animationFrame - 2);
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 7;
                FaceOpponent();
            }
        }
        return;

    case 217: // Native-reviewed Kano 0x0064B5D6: momentum-friction frame4 grounded strike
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
        if (animationFrame == 4 && frameTick == 0) {
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 6)
                attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 220: // Native-reviewed Kano candidate from original attack grab semantics 0x005F1440: opponent grab and impact effect
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if (animationFrame == 2 && frameTick == 0 &&
            (*opponentSlot)->positionY == 0.0) {
            remainingHitCount = 1;
        } else {
            remainingHitCount = 0;
        }
        if (animationFrame == 2 && attackCollisionResult == 3) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 221;
            (*opponentSlot)->actionState = 107;
            effect.type = 0;
            effect.y = -52.0;
            effect.x = (double)(int)(positionX + (double)((int)facing * 35));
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
                actionState = 7;
                if (inputY == 1)
                    actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 221: // Native-reviewed Kano 0x0064B8D5: post-grab damage, opponent launch and recovery
        if (animationFrame == 2 && frameTick == 0) {
            (*opponentSlot)->hitstopFrames = 30;
            effect.type = 0;
            effect.x = (double)((int)positionX + (int)facing * 74);
            effect.y = (double)((int)positionY - 54);
            effect.group = 2;
            effect.palette = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(1000,750.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 63;
            (*opponentSlot)->knockbackVelocityX = -2.0;
            (*opponentSlot)->knockbackVelocityY = -1.5;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 230: // Native-reviewed Kano 0x0064BA44: trail start and friction-based grounded strike
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX -= 0.01;
        if (velocityX < 0.0)
            velocityX = 0.0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
            velocityX = 1.2;
        }
        if (animationFrame == 1 && frameTick == 0) {
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3)
                attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 231: // Native-reviewed Kano original 0x0064BB60: jumping dash cancel and guarded hit
        StartTrail(3);
        dashMomentumFlag = 0;
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult == 3) {
            actionState = 4;
            if (inputX == facing)
                actionState = 5;
            if ((int)inputX == -(int)facing)
                actionState = 6;
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        velocityX -= 0.01;
        if (velocityX < 0.0)
            velocityX = 0.0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
            velocityX = 1.2;
        }
        if (animationFrame == 4 && frameTick == 0) {
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 6)
                attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 232: // Native-reviewed Kano original 0x0064BD15: jumping dash cancel and guarded hit
        StartTrail(3);
        dashMomentumFlag = 0;
        if (inputY == -1 && animationFrame > 0 && movementRestrictionLevel < 3 &&
            attackCollisionResult == 3) {
            actionState = 4;
            if (inputX == facing)
                actionState = 5;
            if ((int)inputX == -(int)facing)
                actionState = 6;
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        velocityX -= 0.01;
        if (velocityX < 0.0)
            velocityX = 0.0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
            velocityX = 1.2;
        }
        if (animationFrame == 2 && frameTick == 0) {
            pendingContextSoundSlot = 20;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3)
                attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 233: // Kano original 0x0064BECA: native grounded trail strike
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX -= 0.01;
        if (velocityX < 0.0)
            velocityX = 0.0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
            velocityX = 1.2;
        }
        if (animationFrame == 1 && frameTick == 0) {
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3)
                attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 234: // Kano original 0x0064BFE6: native grounded trail strike
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX -= 0.01;
        if (velocityX < 0.0)
            velocityX = 0.0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
            velocityX = 1.2;
        }
        if (animationFrame == 2 && frameTick == 0) {
            pendingContextSoundSlot = 21;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3)
                attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 235: // Kano original 0x0064C102: native grounded trail strike
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX -= 0.01;
        if (velocityX < 0.0)
            velocityX = 0.0;
        if (animationFrame == 0 && frameTick == 0) {
            velocityY = 0.0;
            velocityX = 1.2;
        }
        if (animationFrame == 2 && frameTick == 0) {
            pendingContextSoundSlot = 21;
            remainingHitCount = 6;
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

    case 248: // Native-reviewed Kano 0x0064C212: native aerial opponent catch and reposition
        velocityY += gravity;
        if (animationFrame == 1 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            actionState = 249;
            (*opponentSlot)->actionState = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (int)facing * 29);
            effect.y = (double)((int)positionY - 62);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = positionX + (double)((int)facing * 29);
            (*opponentSlot)->positionY = positionY - 62.0;
            SetHorizontalOffset(50, 3);
            SetHorizontalShake(50, 3);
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
                actionState = 209;
                animationFrame = 2;
            }
        }
        return;

    case 249: // Native-reviewed Kano 0x0064C41A: staged aerial throw and opponent tracking
        if (animationFrame < 5)
            SetHorizontalOffset(50, 3);
        if (animationFrame < 5)
            SetHorizontalShake(50, 3);
        if (animationFrame == 0 && frameTick == 1)
            (*opponentSlot)->facing = -facing;
        velocityY += gravity;
        if (velocityY + positionY > 0.0 && animationFrame > 5) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            actionState = 13;
            return;
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionY = positionY - 47.0;
            (*opponentSlot)->positionX = positionX + (double)((int)facing * 28);
            (*opponentSlot)->actionState = 101;
        }
        if (animationFrame == 3) {
            (*opponentSlot)->positionY = positionY - 38.0;
            (*opponentSlot)->positionX = positionX + (double)((int)facing * 20);
            (*opponentSlot)->actionState = 101;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 4) {
            (*opponentSlot)->positionY = positionY - 62.0;
            (*opponentSlot)->positionX = positionX + (double)((int)facing * 29);
            (*opponentSlot)->actionState = 100;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 5 && frameTick == 0) {
            (*opponentSlot)->positionY = positionY - 72.0;
            (*opponentSlot)->positionX = positionX;
            (*opponentSlot)->actionState = 63;
            (*opponentSlot)->facing = facing;
            ApplyDamage(1200, 500.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->knockbackVelocityX = -1.0;
            (*opponentSlot)->knockbackVelocityY = -2.3;
        }
        if (animationFrame == 12 && frameTick == 0)
            gravity = 0.035;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount)
                animationFrame = (unsigned short)(animationFrame - 2);
        }
        return;

    case 250: // Kano 0x0064C750: charged dual-effect special
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame > 2 && animationFrame < 7) {
            specialGauge += 75;
            ++poseStateA;
            if (specialGauge > 10000)
                specialGauge = 10000;
        }
        if ((animationFrame > 2 && animationFrame < 7 && buttonPulse[3] == 1) ||
            (specialGauge >= 10000 && animationFrame < 7)) {
            frameTick = 0;
            animationFrame = 7;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame < 7) {
                // Startup and charge frames advance normally.
            }
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 251: // Kano 0x0064C999: special resource drain and dual effect
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                remainingHitCount = 1;
                if (icActive == 0)
                    icGauge -= 500.0;
                else
                    icGauge -= 250.0;
                specialGauge = 10000;
                effect.type = 0x198;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 40);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x197;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 2;
                effect.layer = 0;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 254: // Kano 0x0064CB5F: charged dual-effect finisher and cancellable launcher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 75;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 7500;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame > 15 && recognizedCommand == 13 &&
            (icGauge >= 500.0 || icActive > 0)) {
            ResetPose();
            ResetFrame();
            actionState = 251;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 16 && poseStateA < 1) {
                effect.type = 0x1bb;
                effect.x = (double)((int)positionX +
                   ((int)facing * 150 + (int)inputX * 70));
                effect.y = 0.0;
                effect.group = 2;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 3;
                ++activeEffectCountC;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 255: // Kano 0x0064CEA2: charged dual-effect finisher variant
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 75;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 5000;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame > 15 && recognizedCommand == 13 &&
            (icGauge >= 500.0 || icActive > 0)) {
            ResetPose();
            ResetFrame();
            actionState = 251;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 16 && poseStateA < 1) {
                effect.type = 0x1bc;
                effect.x = (double)((int)positionX +
                   ((int)facing * 150 + (int)inputX * 70));
                effect.y = 0.0;
                effect.group = 2;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 3;
                ++activeEffectCountC;
                meter = (short)(meter - 20);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 256: // Kano 0x0064D1FC: charged dual-effect finisher variant
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 75;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 2500;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame > 15 && recognizedCommand == 13 &&
            (icGauge >= 500.0 || icActive > 0)) {
            ResetPose();
            ResetFrame();
            actionState = 251;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 16 && poseStateA < 1) {
                effect.type = 0x1bd;
                effect.x = (double)((int)positionX +
                   ((int)facing * 150 + (int)inputX * 70));
                effect.y = 0.0;
                effect.group = 2;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 3;
                ++activeEffectCountC;
                meter = (short)(meter - 50);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 257: // Kano 0x0064D556: charged aerial finisher with distinct frame19 loop
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 75;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 7500;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame > 16 && recognizedCommand == 13 &&
            (icGauge >= 500.0 || icActive > 0)) {
            ResetPose();
            ResetFrame();
            actionState = 251;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 17 && poseStateA < 1) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (int)facing * 38);
                effect.y = (double)((int)positionY - 45);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 5;
                ++activeEffectCountB;
            }
            if (animationFrame == 19 && poseStateA < 1) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 258: // Kano 0x0064D8D9: repeated aerial finisher with three impact effects
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 75;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 5000;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame > 16 && recognizedCommand == 13 &&
            (icGauge >= 500.0 || icActive > 0)) {
            ResetPose();
            ResetFrame();
            actionState = 251;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 17) {
                if (poseStateA == 0) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (int)facing * 38);
                effect.y = (double)((int)positionY - 45);
                effect.group = 2;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 5;
                ++activeEffectCountB;
                meter = (short)(meter - 7);
            }
                if (poseStateA == 1) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (int)facing * 38);
                effect.y = (double)((int)positionY - 20);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                EmitLocalEffect(&effect);
                ++activeEffectCountB;
                meter = (short)(meter - 7);
                effect.x = (double)((int)positionX + (int)facing * 38);
                effect.y = (double)((int)positionY - 70);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 5;
                ++activeEffectCountB;
                meter = (short)(meter - 7);
                }
            }
            if (animationFrame == 19 && poseStateA < 2) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 259: // Kano 0x0064DDBF: charged four-tier multi-impact finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 75;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 2500;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame > 16 && recognizedCommand == 13 &&
            (icGauge >= 500.0 || icActive > 0)) {
            ResetPose();
            ResetFrame();
            actionState = 251;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 17) {
                if (poseStateA == 0) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (int)facing * 38);
                effect.y = (double)((int)positionY - 45);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 5;
                ++activeEffectCountB;
                meter = (short)(meter - 10);
            }
                if (poseStateA == 1) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (int)facing * 38);
                effect.y = (double)((int)positionY - 20);
                effect.group = 2;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                ++activeEffectCountB;
                meter = (short)(meter - 10);
                effect.x = (double)((int)positionX + (int)facing * 38);
                effect.y = (double)((int)positionY - 70);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 5;
                ++activeEffectCountB;
                meter = (short)(meter - 10);
                }
                if (poseStateA == 2) {
                    effect.type = 0x191;
                    effect.x = (double)((int)positionX + (int)facing * 38);
                    effect.y = (double)((int)positionY + 5);
                    effect.group = 2;
                    effect.layer = 1;
                    effect.direction = (unsigned char)facing;
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
                    ++activeEffectCountB;
                    meter = (short)(meter - 10);
                    effect.x = (double)((int)positionX + (int)facing * 38);
                    effect.y = (double)((int)positionY - 95);
                    effect.group = 2;
                    effect.layer = 1;
                    effect.direction = (unsigned char)facing;
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
                    pendingCharacterSoundSlot = 5;
                    ++activeEffectCountB;
                    meter = (short)(meter - 10);
                }
            }
            if (animationFrame == 19 && poseStateA < 3) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 260: // Kano 0x0064E3F1: charged paired effect and frame12 -80 launcher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 75;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 7500;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame > 11 && recognizedCommand == 13 &&
            (icGauge >= 500.0 || icActive > 0)) {
            ResetPose();
            ResetFrame();
            actionState = 251;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 12 && frameTick == 0) {
                effect.type = 0x1b8;
                effect.x = positionX;
                effect.y = -80.0;
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                EmitLocalEffect(&effect);
                ++activeEffectCountA;
                pendingCharacterSoundSlot = 4;
                poseStateB = 21;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 261: // Kano 0x0064E726: charged effect0x1B9 and frame12 resource cost
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 75;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 5000;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame > 11 && recognizedCommand == 13 &&
            (icGauge >= 500.0 || icActive > 0)) {
            ResetPose();
            ResetFrame();
            actionState = 251;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 12 && frameTick == 0) {
                effect.type = 0x1b9;
                effect.x = positionX;
                effect.y = -80.0;
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 4;
                ++activeEffectCountA;
                poseStateB = 21;
                ++poseStateA;
                meter = (short)(meter - 20);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 262: // Kano 0x0064EA72: charged effect0x1BA and 50-meter launch
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 75;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 2500;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame > 11 && recognizedCommand == 13 &&
            (icGauge >= 500.0 || icActive > 0)) {
            ResetPose();
            ResetFrame();
            actionState = 251;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 12 && frameTick == 0) {
                effect.type = 0x1ba;
                effect.x = positionX;
                effect.y = -80.0;
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                EmitLocalEffect(&effect);
                ++activeEffectCountA;
                pendingCharacterSoundSlot = 4;
                poseStateB = 21;
                ++poseStateA;
                meter = (short)(meter - 50);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 263: // Kano 0x0064EDBE: charged paired effects and frame12 lance
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 6 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 6)
            specialGauge += 300;
        if (animationFrame > 2 && animationFrame < 6 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame == 15)
            --poseStateB;
        if (animationFrame == 12 && poseStateA < 1) {
            effect.type = 0x199;
            effect.x = (double)((int)positionX + (int)facing * 110);
            effect.y = -40.0;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            ++poseStateA;
            pendingCharacterSoundSlot = 2;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 6)
                animationFrame = (unsigned short)(animationFrame - 3);
            if (animationFrame == 16 && poseStateA < 2) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 264: // Kano 0x0064F0E7: charged extended-range frame12 lance
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 6 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 6)
            specialGauge += 300;
        if (animationFrame > 2 && animationFrame < 6 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame == 15)
            --poseStateB;
        if (animationFrame == 12 && poseStateA < 1) {
            effect.type = 0x199;
            effect.x = (double)((int)positionX + (int)facing * 160);
            effect.y = -40.0;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            ++poseStateA;
            pendingCharacterSoundSlot = 2;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 6)
                animationFrame = (unsigned short)(animationFrame - 3);
            if (animationFrame == 16 && poseStateA < 2) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 265: // Kano 0x0064F413: triple facing-weighted effects
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            poseStateA = 2;
        }
        if (animationFrame == 3 && frameTick == 0) {
            pendingCharacterSoundSlot = 6;
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (int)facing * 100);
            effect.y = (double)((int)positionY - 480);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX + (int)facing * 80);
            effect.y = (double)((int)positionY - 520);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX + (int)facing * 130);
            effect.y = (double)((int)positionY - 530);
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 266: // Kano 0x0064F5FF: triple facing-weighted effects
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            poseStateA = 2;
        }
        if (animationFrame == 3 && frameTick == 0) {
            pendingCharacterSoundSlot = 6;
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (int)facing * 180);
            effect.y = (double)((int)positionY - 480);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX + (int)facing * 160);
            effect.y = (double)((int)positionY - 520);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX + (int)facing * 210);
            effect.y = (double)((int)positionY - 530);
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 267: // Kano 0x0064F7F1: triple facing-weighted effects
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            poseStateA = 2;
        }
        if (animationFrame == 3 && frameTick == 0) {
            pendingCharacterSoundSlot = 6;
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (int)facing * 260);
            effect.y = (double)((int)positionY - 480);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX + (int)facing * 240);
            effect.y = (double)((int)positionY - 520);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX + (int)facing * 290);
            effect.y = (double)((int)positionY - 530);
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 268: // Kano 0x0064F9E3: airborne deceleration and repeatable hit
        if (animationFrame == 0 && frameTick == 0) {
            velocityX *= 0.5;
            velocityY *= 0.5;
            gravity = 0.01;
            meter = (short)(meter + 45);
            poseStateA = 3;
        }
        velocityY += gravity;
        if (animationFrame == 2 && frameTick == 0) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX - (int)facing * 30);
            effect.y = (double)((int)positionY - 30);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7 && poseStateA < 3) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 4);
                return;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 9;
                gravity = 0.035;
            }
        }
        return;

    case 269: // Kano 0x0064FBA2: airborne deceleration and repeatable hit
        if (animationFrame == 0 && frameTick == 0) {
            velocityX *= 0.5;
            velocityY *= 0.5;
            gravity = 0.01;
            meter = (short)(meter + 45);
            poseStateA = 3;
        }
        velocityY += gravity;
        if (animationFrame == 2 && frameTick == 0) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX - (int)facing * 30);
            effect.y = (double)((int)positionY - 30);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7 && poseStateA < 3) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 4);
                return;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 9;
                gravity = 0.035;
            }
        }
        return;

    case 270: // Kano 0x0064FD61: resource-backed airborne pulse and four-hit wave
        if (animationFrame == 0 && frameTick == 0) {
            velocityX *= 0.5;
            velocityY *= 0.5;
            gravity = 0.01;
            meter = (short)(meter + 45);
            poseStateA = 3;
            if (icActive == 0)
                icGauge -= 500.0;
            else
                icGauge -= 250.0;
            effect.type = 0x21;
            effect.palette = 11;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 50);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        velocityY += gravity;
        if (animationFrame == 2 && frameTick == 0) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX - (int)facing * 30);
            effect.y = (double)((int)positionY - 30);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
        }
        if (animationFrame > 1)
            ++poseStateB;
        if (poseStateB == 16) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (int)facing * 30);
            effect.y = (double)((int)positionY - 30);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
        }
        if (poseStateB == 32) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (int)facing * 20);
            effect.y = (double)((int)positionY - 10);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
        }
        if (poseStateB == 48) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX - (int)facing * 20);
            effect.y = (double)((int)positionY - 10);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7 && poseStateA < 3) {
                ++poseStateA;
                animationFrame = (unsigned short)(animationFrame - 4);
                return;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 9;
                gravity = 0.035;
            }
        }
        return;

    case 300: // Kano 0x00650140: super start, charged shockwave and staged finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 13 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 1000);
            SetTint(0xb0, 3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 100);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 5;
            ResetFrame();
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 100;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 8;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 16 && frameTick == 0)
            pendingCharacterSoundSlot = 29;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 16 && frameTick == 0 && poseStateA < 1) {
                effect.type = 0x1c7;
                effect.x = (double)((int)positionX + (int)facing * 75);
                effect.y = 0.0;
                if (poseStateA == 1)
                    effect.x = positionX + (double)((int)facing * 30);
                if (poseStateA == 2)
                    effect.x = positionX + (double)((int)facing * 120);
                if (poseStateA == 3)
                    effect.x = positionX + (double)((int)facing * 80);
                if (poseStateA == 4)
                    effect.x = positionX + (double)((int)facing * 145);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 18 && poseStateA < 3) {
                --animationFrame;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 301: // Kano 0x006505D0: two-k meter super with repeated frame19 strike
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 13 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 2000);
            SetTint(0xb0, 3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 100);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 5;
            ResetFrame();
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 100;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 15 && frameTick == 0) {
            effect.type = 0x1a3;
            effect.x = (double)((int)positionX + (int)facing * 40);
            effect.y = (double)((int)positionY - 40);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 19 && poseStateA < 6) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 302: // Kano 0x00650992: super shock with continuous screen shake
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        SetHorizontalShake(50,3);
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 100;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 10 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 3000);
            SetTint(0xb0, 0xa4);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 37;
        }
        if (animationFrame == 13 && frameTick == 0) {
            effect.type = 0x1c1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            effect.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 303: // Kano 0x00650D10: second-stage super with frame14 launch
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 13 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 1000);
            SetTint(0xb0, 3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 100);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 5;
            ResetFrame();
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 100;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 8;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 14 && frameTick == 0) {
            effect.type = 0x19c;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 110);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 304: // Kano 0x00651084: four-wave super with native vertical shake
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 9 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 2000);
            SetTint(0xb0, 3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (int)facing * 14);
            effect.y = (double)((int)positionY - 64);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 5;
            ResetFrame();
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 150;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 8;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 13 && frameTick == 0) {
            effect.type = 0x1ad;
            effect.x = (double)((int)positionX + (int)facing * 60);
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX + (int)facing * 45);
            effect.y = (double)((int)positionY + 10);
            effect.owner = 1;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX + (int)facing * 75);
            effect.y = (double)((int)positionY - 10);
            effect.owner = 1;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX + (int)facing * 60);
            effect.y = (double)(int)positionY;
            effect.owner = 1;
            effect.type = 0x19d;
            EmitLocalEffect(&effect);
            SetVerticalShake(4,0);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 305: // Kano 0x00651533: scene-timed super with repeating local aura
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        SetHorizontalShake(50,3);
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 100;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 9 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 3000);
            SetTint(0xb0, 3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 37;
        }
        if (animationFrame == 13 && frameTick == 0) {
            effect.type = 0x1c2;
            effect.x = (double)((int)positionX + (int)facing * 10);
            effect.y = (double)((int)positionY - 55);
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++pendingDropCount;
            pendingDropTimer = 600;
            pendingDropDirection = (int)facing;
        }
        if (animationFrame > 13)
            contextOwner->SetSceneTimer(15);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame == 12 && poseStateC < 8) {
                animationFrame = (unsigned short)(animationFrame - 2);
                ++poseStateC;
            }
            if (animationFrame == 17 && poseStateB < 5) {
                animationFrame = (unsigned short)(animationFrame - 4);
                ++poseStateB;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 306: // Kano 0x00651988: charged super with timed 0x19E follow-ups
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 2 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 1000);
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 50);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 5;
            ResetFrame();
        }
        if (animationFrame == 6 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 13) {
            specialGauge += 200;
            if (specialGauge > 10000)
                specialGauge = 10000;
        }
        if (animationFrame > 15 && animationFrame < 19)
            --poseStateB;
        if (poseStateB <= 0 && poseStateC < 3 && animationFrame > 15) {
            specialGauge = 0;
            pendingCharacterSoundSlot = 14;
            effect.type = 0x19e;
            effect.x = (double)((int)positionX + (int)facing * 30);
            effect.y = (double)((int)positionY - 40);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            poseStateB = 30;
            ++poseStateC;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 16)
                hitInvulnerabilityFrames = 15;
            if (animationFrame == 19 && poseStateA < 6) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 307: // Kano 0x00651CC5: charged super with timed 0x19F follow-ups
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 2 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 2000);
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 50);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 5;
            ResetFrame();
        }
        if (animationFrame == 6 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 13) {
            specialGauge += 200;
            if (specialGauge > 10000)
                specialGauge = 10000;
        }
        if (animationFrame > 15 && animationFrame < 19)
            --poseStateB;
        if (poseStateB <= 0 && poseStateC < 4 && animationFrame > 15) {
            specialGauge = 0;
            pendingCharacterSoundSlot = 14;
            effect.type = 0x19f;
            effect.x = (double)((int)positionX + (int)facing * 30);
            effect.y = (double)((int)positionY - 40);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            poseStateB = 30;
            ++poseStateC;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 16)
                hitInvulnerabilityFrames = 45;
            if (animationFrame == 19 && poseStateA < 6) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 308: // Kano 0x00652002: timed super with scene timer and 0x1A0 follow-ups
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame > 2)
            contextOwner->SetSceneTimer(15);
        if (animationFrame == 2 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 3000);
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 50);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 5;
            ResetFrame();
            pendingContextSoundSlot = 37;
        }
        if (animationFrame == 6 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 13) {
            specialGauge += 200;
            if (specialGauge > 10000)
                specialGauge = 10000;
        }
        if (animationFrame > 15 && animationFrame < 19)
            --poseStateB;
        if (poseStateB <= 0 && poseStateC < 5 && animationFrame > 15) {
            specialGauge = 0;
            pendingCharacterSoundSlot = 14;
            effect.type = 0x1a0;
            effect.x = (double)((int)positionX + (int)facing * 30);
            effect.y = (double)((int)positionY - 40);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            poseStateB = 30;
            ++poseStateC;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 16)
                hitInvulnerabilityFrames = 180;
            if (animationFrame == 19 && poseStateA < 6) {
                animationFrame = (unsigned short)(animationFrame - 3);
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 309: // Kano 0x00652361: stage9 super with local 0x1AE finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 9 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 2000);
            SetTint(0xb0, 3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (int)facing * 14);
            effect.y = (double)((int)positionY - 64);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 150;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 8;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 12 && frameTick == 0) {
            effect.type = 0x1ae;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 18;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 312: // Kano 0x006526DF: stage13 super with frame17 0x1A7 finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 13 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 1000);
            SetTint(0xb0, 3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (int)facing * 14);
            effect.y = (double)((int)positionY - 64);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 150;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 8;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 17 && frameTick == 0) {
            effect.type = 0x1a7;
            effect.x = (double)((int)positionX + (int)facing * 30);
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 17;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 313: // Kano 0x00652A6D: stage9 super with frame12 0x1AC finisher
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        if (animationFrame == 9 && frameTick == 0) {
            hitstunFrames = 120;
            meter = (short)(meter - 2000);
            SetTint(0xb0, 3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (int)facing * 14);
            effect.y = (double)((int)positionY - 64);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 150;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 8;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 12 && frameTick == 0) {
            effect.type = 0x1ac;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 60);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 15;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 314: // Kano 0x00652DEE: shaken frame8 stage super and 0x1B2 launch
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
        }
        SetHorizontalShake(50,3);
        if (animationFrame == 7 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (animationFrame > 2 && animationFrame < 7)
            specialGauge += 100;
        if (animationFrame > 2 && animationFrame < 7 && specialGauge >= 10000) {
            specialGauge = 0;
            animationFrame = 7;
            frameTick = 0;
            return;
        }
        if (animationFrame == 3 && frameTick == 0) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 2;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 8 && frameTick == 0) {
            hitstunFrames = 120;
            remainingHitCount = 1;
            meter = (short)(meter - 3000);
            SetTint(0xb0, 0xa4);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 37;
        }
        if (animationFrame == 13 && frameTick == 0) {
            effect.type = 0x1b2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7)
                animationFrame = (unsigned short)(animationFrame - 4);
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 315: // Kano 0x00653171: super impact into opponent throw
        SetHorizontalShake(50, 3);
        if (animationFrame == 0 && frameTick == 0) {
            dashMomentumFlag = 0;
            ResetFrame();
            pendingCharacterSoundSlot = 0;
            hitstunFrames = 120;
            remainingHitCount = 1;
            meter = (short)(meter - 3000);
            SetTint(0xb0, 3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 43);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 37;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame == 7 && attackCollisionResult == 3) {
            animationFrame = 0;
            actionState = 316;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
            (*opponentSlot)->actionState = 107;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7) {
                if ((*opponentSlot)->positionY == 0.0)
                    remainingHitCount = 1;
                else
                    remainingHitCount = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 316: // Kano 0x0065338F: opponent-positioned super throw finisher
        SetHorizontalShake(50, 3);
        if (animationFrame == 0 && frameTick == 0)
            pendingCharacterSoundSlot = 27;
        if (animationFrame > 17 && (*opponentSlot)->actionState == 99)
            (*opponentSlot)->frameTick = 0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionX = positionX + (double)((int)facing * 55);
                (*opponentSlot)->positionY = -61.0;
            }
            if (animationFrame == 5) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionX = positionX + (double)((int)facing * 46);
                (*opponentSlot)->positionY = -74.0;
            }
            if (animationFrame == 6) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionX = positionX + (double)((int)facing * 33);
                (*opponentSlot)->positionY = -86.0;
            }
            if (animationFrame == 7) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionX = positionX + (double)((int)facing * 32);
                (*opponentSlot)->positionY = -87.0;
                effect.type = 0x1c8;
                effect.x = 0.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = 1;
                effect.payload = 1;
                effect.ignoreOwnerHitstun = 1;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 8) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionX = positionX + (double)((int)facing * 31);
                (*opponentSlot)->positionY = -87.0;
            }
            if (animationFrame == 11 && poseStateA == 0)
                animationFrame = (unsigned short)(animationFrame - 3);
            if (animationFrame == 17) {
                (*opponentSlot)->hitstopFrames = 0;
                (*opponentSlot)->actionState = 59;
                (*opponentSlot)->positionY = -20.0;
                (*opponentSlot)->gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    }
}
