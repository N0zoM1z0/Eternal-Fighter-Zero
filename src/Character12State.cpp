// EX Nanase state and animation update at 0x006BE9C0.
#include "CharacterViews.h"
void Character12::Slot06()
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

    default: // Native state at 0x006BEA6E
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 1: // Native state at 0x006BEAFC
        dashMomentumFlag = 0;
        velocityX = (double)(awakenedMode == 1) * 0.15 + 0.9;
        velocityY = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 2: // Native state at 0x006BEBA5
        dashMomentumFlag = 0;
        velocityX = -0.9 - (double)(awakenedMode == 1) * 0.15;
        velocityY = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 3: // Native state at 0x006BEC4E
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 4: // Native state at 0x006BECE4
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = (double)(awakenedMode == 1) * 0.015 + 0.045;
            velocityY = -2.7 - (double)(awakenedMode == 1) * 0.6;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 5: // Native state at 0x006BEE90
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = (double)(awakenedMode == 1) * 0.015 + 0.045;
            velocityY = -2.7 - (double)(awakenedMode == 1) * 0.6;
            velocityX = (double)(awakenedMode == 1) * 0.1 + 0.8;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.2;
                dashMomentumFlag = 0;
            }
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 6: // Native state at 0x006BF06B
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = (double)(awakenedMode == 1) * 0.015 + 0.045;
            velocityY = -2.7 - (double)(awakenedMode == 1) * 0.6;
            velocityX = -0.8 - (double)(awakenedMode == 1) * 0.1;
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 7: // Native state at 0x006BF21D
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

    case 8: // Native state at 0x006BF2AA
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

    case 9: // Native state at 0x006BF337
        velocityY = velocityY + gravity;
        dashMomentumFlag = 0;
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
            pendingContextSoundSlot = 9;
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 13: // Native state at 0x006BF3EE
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
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 14: // Native state at 0x006BF493
        gravity = (double)(awakenedMode == 1) * 0.015 + 0.045;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.7 - (double)(awakenedMode == 1) * 0.6;
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 15: // Native state at 0x006BF5F7
        gravity = (double)(awakenedMode == 1) * 0.015 + 0.045;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.7 - (double)(awakenedMode == 1) * 0.6;
            velocityX = (double)(awakenedMode == 1) * 0.1 + 0.8;
            dashMomentumFlag = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 16: // Native state at 0x006BF77C
        gravity = (double)(awakenedMode == 1) * 0.015 + 0.045;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.7 - (double)(awakenedMode == 1) * 0.6;
            velocityX = -0.8 - (double)(awakenedMode == 1) * 0.1;
            dashMomentumFlag = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 47: // Native state at 0x006BF901
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.6;
            gravity = 0.035;
        }
        velocityY = velocityY + gravity;
        if ((positionY + velocityY > 0.0) && (animationFrame < 2)) {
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
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                --animationFrame;
            }
        }
        return;

    case 50: // Native state at 0x006BFA31
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 10;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
            if (icActive != 0) {
                icGauge = icGauge - 10.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)(positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 51: // Native state at 0x006BFC2B
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 15;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
            if (icActive != 0) {
                icGauge = icGauge - 20.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)(positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 52: // Native state at 0x006BFE25
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 20;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
            if (icActive != 0) {
                icGauge = icGauge - 30.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)(positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 53: // Native state at 0x006C001F
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 10;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
            if (icActive != 0) {
                icGauge = icGauge - 10.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)(positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 54: // Native state at 0x006C0219
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 15;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
            if (icActive != 0) {
                icGauge = icGauge - 20.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)(positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 55: // Native state at 0x006C0413
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 20;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
            if (icActive != 0) {
                icGauge = icGauge - 30.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)(positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 56: // Native state at 0x006C060D
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 10;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
            if (icActive != 0) {
                icGauge = icGauge - 10.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)(positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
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

    case 57: // Native state at 0x006C07EF
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 15;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
            if (icActive != 0) {
                icGauge = icGauge - 20.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)(positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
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

    case 58: // Native state at 0x006C09D1
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 20;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
            if (icActive != 0) {
                icGauge = icGauge - 30.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)(positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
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

    case 59: // Native state at 0x006C0BB3
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -2.0) {
                velocityY = -2.0;
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 60: // Native state at 0x006C0DB2
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -4.0) {
                velocityY = -4.0;
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 61: // Native state at 0x006C0FB1
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -6.0) {
                velocityY = -6.0;
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 62: // Native state at 0x006C11B0
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 63: // Native state at 0x006C1367
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 64: // Native state at 0x006C1512
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -2.0) {
                velocityY = -2.0;
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 65: // Native state at 0x006C1743
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -4.0) {
                velocityY = -4.0;
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 66: // Native state at 0x006C1974
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 67: // Native state at 0x006C1B5D
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 68: // Native state at 0x006C1D3A
        if (icActive != 0) {
            icGauge = icGauge - 1.5;
        }
        meter += 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++frameTick;
        if (CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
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

    case 69: // Native state at 0x006C1E76
        if (icActive != 0) {
            icGauge = icGauge - 1.5;
        }
        meter += 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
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

    case 70: // Native state at 0x006C1F8B
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            meter += 30;
            ++poseStateA;
            airActionLockFrames += 120;
            velocityX = 0.5;
            velocityY = -2.5;
            gravity = 0.025;
            pendingContextSoundSlot = 0x1f;
            effect.type = 0;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 71: // Native state at 0x006C2171
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.072;
        }
        if (velocityY <= 0.0) {
            animationFrame = 1;
            frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < animationFrame)) {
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

    case 72: // Native state at 0x006C231C
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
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

    case 73: // Native state at 0x006C2471
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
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

    case 74: // Native state at 0x006C25C6
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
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

    case 75: // Native state at 0x006C2703
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            if (icActive != 0) {
                icGauge = icGauge - 30.0;
            }
            velocityX = 2.2;
        }
        velocityY = 0.0;
        positionY = 0.0;
        gravity = 0.0;
        horizontalDeceleration = 0.06;
        velocityX = velocityX - horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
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

    case 76: // Native state at 0x006C2900
        if (icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            if (icActive != 0) {
                icGauge = icGauge - 30.0;
            }
            velocityX = 2.2;
        }
        velocityY = 0.0;
        positionY = 0.0;
        gravity = 0.0;
        horizontalDeceleration = 0.06;
        velocityX = velocityX - horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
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

    case 77: // Native state at 0x006C2AFD
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + 0x1e;
            if ((char)icActive != 0) {
                icGauge = icGauge - 30.0;
            }
            velocityX = 2.2;
        }
        velocityY = 0.0;
        positionY = 0.0;
        gravity = 0.0;
        horizontalDeceleration = 0.06;
        velocityX = velocityX - horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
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

    case 81: // Native state at 0x006C2CE2
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            effect.type = 499;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        velocityX = velocityX + 0.02;
        velocityY = velocityY + gravity;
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
        if ((positionY + velocityY >= 0.0) && (animationFrame == 1)) {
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

    case 82: // Native state at 0x006C2EC7
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            pendingContextSoundSlot = 0x1e;
            velocityY = -0.45;
            velocityX = -0.1;
            ++poseStateA;
            meter = (short)meter + 0x1e;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        if ((velocityY > 0.0) && (animationFrame == 4)) {
            animationFrame = 5;
            frameTick = 0;
        }
        if (3 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 4) && (poseStateA < 8)) {
                animationFrame = 0;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (4 < animationFrame)) {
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

    case 83: // Native state at 0x006C30E9
        if ((animationFrame == 0) && (frameTick == 0)) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if ((char)icActive != 0) {
                icGauge = icGauge - 30.0;
            }
            pendingContextSoundSlot = 0x21;
            velocityY = -1.5;
            velocityX = -0.8;
            meter = (short)meter + 0x1e;
        }
        velocityY = velocityY + 0.04;
        if (animationFrame == 0 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 1;
            return;
        }
        if (animationFrame == 1) {
            velocityX = velocityX + 0.01;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = -2.0;
        }
        if (1 < animationFrame) {
            velocityX = velocityX + 0.06;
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

    case 84: // Native state at 0x006C332E
        if ((animationFrame == 0) && (frameTick == 0)) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if ((char)icActive != 0) {
                icGauge = icGauge - 30.0;
            }
            pendingContextSoundSlot = 0x21;
            velocityY = -1.5;
            velocityX = -0.8;
            meter = (short)meter + 0x1e;
        }
        velocityY = velocityY + 0.04;
        if (animationFrame == 0 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 1;
            return;
        }
        if (animationFrame == 1) {
            velocityX = velocityX + 0.01;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = -2.0;
        }
        if (1 < animationFrame) {
            velocityX = velocityX + 0.06;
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

    case 85: // Native state at 0x006C3573
        if ((animationFrame == 0) && (frameTick == 0)) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if ((char)icActive != 0) {
                icGauge = icGauge - 30.0;
            }
            pendingContextSoundSlot = 0x21;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            meter = (short)meter + 0x1e;
        }
        velocityY = velocityY + 0.04;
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

    case 86: // Native state at 0x006C3746
        if ((animationFrame == 0) && (frameTick == 0)) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if (poseStateA == 0) {
                if ((char)icActive != 0) {
                    icGauge = icGauge - 30.0;
                }
                pendingContextSoundSlot = 0x21;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                meter = (short)meter + 0x1e;
                ++poseStateA;
            }
        }
        velocityY = velocityY + 0.06;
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

    case 87: // Native state at 0x006C3928
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 96: // Native state at 0x006C39DB
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((int)animationFrame == timing.animationFrameCount - 1) {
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

    case 97: // Native state at 0x006C3A70
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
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

    case 98: // Native state at 0x006C3B68
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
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

    case 99: // Native state at 0x006C3C60
        if (health > 0 && frameTick > 99 && animationFrame == 0) {
            actionState = 0x60;
            ResetPose();
            dashMomentumFlag = 0;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0x60;
                ResetPose();
            }
        }
        return;

    case 150: // Native state at 0x006C3D1F
        if (inputY == 1) {
            actionState = 0x99;
        }
        if (inputY != 1) {
            actionState = 0x96;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = (short)meter + 10;
            velocityX = -1.5;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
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

    case 151: // Native state at 0x006C3ECB
        if (inputY == 1) {
            actionState = 0x9a;
        }
        if (inputY != 1) {
            actionState = 0x97;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = (short)meter + 0xf;
            velocityX = -1.8;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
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

    case 152: // Native state at 0x006C4077
        if (inputY == 1) {
            actionState = 0x9b;
        }
        if (inputY != 1) {
            actionState = 0x98;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            meter += 20;
            velocityX = -2.3;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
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

    case 153: // Native state at 0x006C4223
        if (inputY == 1) {
            actionState = 0x99;
        }
        if (inputY != 1) {
            actionState = 0x96;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            meter += 10;
            velocityX = -1.5;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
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

    case 154: // Native state at 0x006C43B7
        if (inputY == 1) {
            actionState = 0x9a;
        }
        if (inputY != 1) {
            actionState = 0x97;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            meter += 15;
            velocityX = -1.8;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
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

    case 155: // Native state at 0x006C454B
        if (inputY == 1) {
            actionState = 0x9b;
        }
        if (inputY != 1) {
            actionState = 0x98;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            meter += 20;
            velocityX = -2.3;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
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

    case 156: // Native state at 0x006C46DF
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.6;
            meter += 15;
            gravity = 0.06;
        }
        velocityX = -1.2;
        velocityY = velocityY + gravity;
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
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 157: // Native state at 0x006C47EF
        velocityX = 1.0;
        gravity = 0.045;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.3;
            effect.type = 8;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
        }
        else {
            velocityY = velocityY + gravity;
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
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 158: // Native state at 0x006C493B
        velocityX = -1.0;
        gravity = 0.045;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.3;
            effect.type = 8;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
        }
        else {
            velocityY = velocityY + gravity;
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
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 163: // Native state at 0x006C4A87
        if ((animationFrame == 0) && (frameTick == 0)) {
            StartTrail(3);
        }
        if ((inputY == -1) && (animationFrame > 0)) {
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
        else {
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityY = 0.0;
                gravity = 0.0;
            }
            velocityX = (double)(awakenedMode == 1) * 0.2 + 1.7;
            dashMomentumFlag = 1;
            ++frameTick;
            ++poseStateA;
            ++poseStateB;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame = 0;
                    return;
                }
            }
            if ((inputX == facing) && (poseStateB >= 120) ) {
                actionState = 0xb2;
                ResetPose();
            }
            if ((inputX != facing) && (poseStateA >= 60) ) {
                actionState = 0xb2;
                ResetPose();
            }
        }
        return;

    case 164: // Native state at 0x006C4C8C
        StartTrail(2);
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = -1.6 - (double)(awakenedMode == 1) * 0.2;
            velocityY = -1.0;
            gravity = 0.04;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if (positionY + velocityY > 0.0 && animationFrame < 9) {
            pendingContextSoundSlot = 9;
            ResetFrame();
            positionY = 0.0;
            animationFrame = 9;
            frameTick = 0;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 9) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 165: // Native state at 0x006C4E3C
        if (((animationFrame == 0) && (frameTick == 0)) && (pendingContextSoundSlot = 0x15, poseStateA == 0)) {
            velocityX = (double)(awakenedMode == 1) * 0.2 + 1.5;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((inputX == facing) && (poseStateB >= 100)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (poseStateA >= 48)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166: // Native state at 0x006C5021
        if (((animationFrame == 0) && (frameTick == 0)) && (pendingContextSoundSlot = 0x15, poseStateA == 0)) {
            velocityX = -1.5 - (double)(awakenedMode == 1) * 0.2;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if (((int)inputX == -(int)facing) && (poseStateB >= 120)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)inputX != -(int)facing) && (poseStateA >= 40)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x006C520A
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            dashMomentumFlag = 0;
            if (icActive == 1) {
                comboDamageScale = icGauge * 5.0 + comboDamageScale;
            }
            icGauge = 0.0;
            hitstunFrames = 0x5a;
            SetTint(0xb0,3);
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x12;
            effect.type = 1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            effect.type = 4;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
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

    case 168: // Native state at 0x006C53F2
        if ((animationFrame == 0) && (frameTick == 0)) {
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
            effect.group = '\x02';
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

    case 169: // Native state at 0x006C553C
        if ((animationFrame == 0) && (frameTick == 0)) {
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
            effect.group = '\x02';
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

    case 170: // Native state at 0x006C5686
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = (int)(velocityX * 100.0);
            poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            hitstunFrames = 0x3c;
        }
        if ((hitstunFrames == 0) && (poseStateC == 0)) {
            ++poseStateC;
            velocityX = (double)(int)poseStateA * 0.01;
            velocityY = (double)(int)poseStateB * 0.01;
        }
        if (hitstunFrames == 0) {
            velocityY = velocityY + gravity;
        }
        if (velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            actionState = 0xa9;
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

    case 171: // Native state at 0x006C584F
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = (int)(velocityX * 100.0);
            poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (icActive == 1) {
                comboDamageScale = icGauge * 5.0 + comboDamageScale;
            }
            icGauge = 0.0;
            hitstunFrames = 0x5a;
            SetTint(0xb0,3);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x12;
            effect.type = 1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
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
                velocityX = (double)(int)poseStateA * 0.01;
                velocityY = (double)(int)poseStateB * 0.01;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 178: // Native state at 0x006C5A2E
        velocityX = velocityX - 0.03;
        velocityX = velocityX;
        if (velocityX < 0.0) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((inputY == -1) && (animationFrame > 0)) {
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
        else {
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
        }
        return;

    case 180: // Native state at 0x006C5B5A
        if ((animationFrame == 0) && (frameTick == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (animationFrame < 9)) {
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
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        return;

    case 200: // Native state at 0x006C5CCC
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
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
        else {
            if ((animationFrame == 1) && (frameTick == 0)) {
                remainingHitCount = 1;
            }
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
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
        }
        return;

    case 201: // Native state at 0x006C5EC9
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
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
        else {
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter += 15;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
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
        }
        return;

    case 202: // Native state at 0x006C60AF
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && (attackCollisionResult == 3)) {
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
        else {
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter += 15;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 3) {
                    positionX = (double)(facing * 10) + positionX;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 203: // Native state at 0x006C62C7
        if (((unsigned char)dashMomentumFlag == 0) && (animationFrame < 2)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1 && animationFrame < 2) {
            velocityX = velocityX - 0.06;
        } else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 35;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = 2.0;
        }
        if (((2 < animationFrame) && (velocityX > 0.0)) && (velocityX = velocityX - 0.08, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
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

    case 204: // Native state at 0x006C6470
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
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
        else {
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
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
        }
        return;

    case 205: // Native state at 0x006C666E
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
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
        else {
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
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
        }
        return;

    case 206: // Native state at 0x006C686C
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && (attackCollisionResult == 3)) {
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
        else {
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter += 25;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 2;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 6) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 3;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 207: // Native state at 0x006C6A52
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0)))) {
            FaceOpponent();
            ++airActionCount;
            actionState = 0xe;
            if (inputX == facing) {
                actionState = 0xf;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                actionState = 0xd;
                ResetPose();
                return;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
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
        }
        return;

    case 208: // Native state at 0x006C6C43
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (animationFrame > 0)) && (((int)movementRestrictionLevel < 3 && ((attackCollisionResult >= 2 && (airActionCount == 0)))))) {
            FaceOpponent();
            ++airActionCount;
            actionState = 0xe;
            if (inputX == facing) {
                actionState = 0xf;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 3) && (frameTick == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                actionState = 0xd;
                ResetPose();
                return;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 4;
                    ResetPose();
                    animationFrame = 7;
                }
            }
        }
        return;

    case 209: // Native state at 0x006C6E3D
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0)))) {
            FaceOpponent();
            ++airActionCount;
            actionState = 0xe;
            if (inputX == facing) {
                actionState = 0xf;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 4) && (frameTick == 0)) {
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                actionState = 0xd;
                ResetPose();
                return;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 4;
                    ResetPose();
                    animationFrame = 7;
                }
            }
        }
        return;

    case 210: // Native state at 0x006C703C
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 3.0;
        }
        velocityX = velocityX - 0.055;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            meter += 20;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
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

    case 211: // Native state at 0x006C718D
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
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
        else {
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((animationFrame == 3) && (frameTick == 0)) {
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 212: // Native state at 0x006C7323
        velocityY = velocityY + gravity;
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = velocityX / 2.0;
            gravity = 0.07;
        }
        if (attackCollisionResult > 1) {
            actionState = 0xd5;
            ResetPose();
            ResetFrame();
            return;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            effect.palette = 7;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
            actionState = 0xd6;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 213: // Native state at 0x006C74FB
        gravity = 0.042;
        velocityY = velocityY + gravity;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = -1.0;
            velocityY = -2.4;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 214: // Native state at 0x006C75CA
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            effect.palette = 7;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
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

    case 220: // Native state at 0x006C76FC
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if (((animationFrame == 1) && (frameTick == 0)) && ((*opponentSlot)->positionY == 0.0)) {
            remainingHitCount = 1;
        }
        else {
            remainingHitCount = 0;
        }
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            if (positionX > 580.0) {
                positionX = 580.0;
            }
            if (positionX < 60.0) {
                positionX = 60.0;
            }
            ResetFrame();
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x25);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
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
        }
        return;

    case 221: // Native state at 0x006C7915
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.0;
            velocityY = -2.0;
            gravity = 0.04;
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && animationFrame == 4) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 5;
            frameTick = 0;
            return;
        }
        if ((positionX > 600.0) || (positionX < 40.0) ) {
            velocityX = 0.0;
        }
        if (animationFrame == 1) {
            (*opponentSlot)->positionX = (double)(facing * 0x23) + positionX;
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
            (*opponentSlot)->positionY = positionY - 68.0;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 3) {
            (*opponentSlot)->positionX = (double)(facing * 0x19) + positionX;
            (*opponentSlot)->positionY = positionY - 80.0;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 4) {
            (*opponentSlot)->positionX = (double)(facing * 10) + positionX;
            (*opponentSlot)->positionY = positionY - 90.0;
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 5) {
            (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
            (*opponentSlot)->positionY = positionY - 60.0;
            (*opponentSlot)->actionState = 0x69;
            (*opponentSlot)->ResetPose();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 6) {
                (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->ResetPose();
                ApplyDamage(0x4b0,750.0);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 230: // Native state at 0x006C7CEC
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        } else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 231: // Native state at 0x006C7E23
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        } else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 232: // Native state at 0x006C7F5A
        dashMomentumFlag = 0;
        StartTrail(3);
        if (velocityX > 0.0 && animationFrame > 3) {
            velocityX = velocityX - 0.035;
        } else {
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 35;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 233: // Native state at 0x006C809D
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        } else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 234: // Native state at 0x006C81D4
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        } else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 235: // Native state at 0x006C830B
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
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
        else {
            if (velocityX > 0.0) {
                velocityX = velocityX - 0.03;
            } else {
                dashMomentumFlag = 0;
            }
            if ((animationFrame == 1) && (frameTick == 0)) {
                remainingHitCount = 1;
                pendingContextSoundSlot = 0x14;
                meter += 20;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 248: // Native state at 0x006C84DB
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x25);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            animationFrame = 0;
            frameTick = 0;
            actionState = 0xf9;
            (*opponentSlot)->positionX = (double)(facing * 0x19) + positionX;
            (*opponentSlot)->positionY = positionY - 80.0;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->ResetPose();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1 && (*opponentSlot)->positionY < 0.0 && ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 149)) {
                    remainingHitCount = 1;
                } else {
                    remainingHitCount = 0;
                }
                attackCollisionResult = 0;
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0xd1;
                    animationFrame = 2;
                }
            }
        }
        return;

    case 249: // Native state at 0x006C8700
        invisibleFrames = 0x1e;
        (*opponentSlot)->invisibleFrames = 0x1e;
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.0;
            velocityY = -2.0;
            gravity = 0.04;
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && animationFrame == 1) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 2;
            frameTick = 0;
            return;
        }
        if ((positionX > 600.0) || (positionX < 40.0) ) {
            velocityX = 0.0;
        }
        if (animationFrame == 0) {
            (*opponentSlot)->positionX = (double)(facing * 0x19) + positionX;
            (*opponentSlot)->positionY = positionY - 80.0;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 1) {
            (*opponentSlot)->positionX = (double)(facing * 10) + positionX;
            (*opponentSlot)->positionY = positionY - 90.0;
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
            (*opponentSlot)->positionY = positionY - 60.0;
            (*opponentSlot)->actionState = 0x69;
            (*opponentSlot)->ResetPose();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->ResetPose();
                ApplyDamage(0x578,500.0);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 250: // Native state at 0x006C8A57
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->hitstopFrames = 0x5a;
            (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->ResetFrame();
            frameTick = 0;
            animationFrame = 3;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x37);
            effect.y = (double)((int)positionY + -0x29);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (((animationFrame == 2) && ((*opponentSlot)->positionY == 0.0)) && (((*opponentSlot)->actionState < 0x32 || (0x96 < (*opponentSlot)->actionState)))) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if (animationFrame == 4) {
                    animationFrame = 0;
                    actionState = 0xfe;
                    animationFrame = 1;
                    (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                    (*opponentSlot)->positionY = -81.0;
                    (*opponentSlot)->actionState = 0x67;
                    return;
                }
                else {
                    if (animationFrame == 3) {
                        animationFrame = 4;
                    }
                    if (animationFrame >= timing.animationFrameCount) {
                        actionState = 0;
                        if (inputY == 1) {
                            actionState = 8;
                        }
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 251: // Native state at 0x006C8D3A
        ResetFrame();
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)(facing * 0xb) + positionX;
                (*opponentSlot)->positionY = -62.0;
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = positionX - (double)(facing * 0xb);
                (*opponentSlot)->positionY = -57.0;
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = positionX - (double)(facing * 0xb);
                (*opponentSlot)->positionY = -52.0;
                (*opponentSlot)->actionState = 0x68;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 4) {
                (*opponentSlot)->positionX = positionX - (double)(facing * 0x19);
                (*opponentSlot)->positionY = -55.0;
                (*opponentSlot)->actionState = 0x68;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 5) {
                (*opponentSlot)->positionX = positionX - (double)(facing * 0x25);
                (*opponentSlot)->positionY = -54.0;
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->knockbackVelocityX = 0.5;
                (*opponentSlot)->knockbackVelocityY = -2.6;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 252: // Native state at 0x006C8FE4
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if (attackCollisionResult == 3) {
            SetHorizontalShake(0x32,3);
            attackCollisionResult = 0;
            (*opponentSlot)->positionX = (double)(facing * 0x32) + positionX;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            ResetPose();
            actionState = 0xfe;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                attackCollisionResult = 0;
                ++animationFrame;
                if ((animationFrame == 5) && (frameTick == 0)) {
                    positionX = (double)(facing * 0xf) + positionX;
                }
                if ((animationFrame == 6) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 253: // Native state at 0x006C91B1
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if (attackCollisionResult == 3) {
            SetHorizontalShake(0x32,3);
            attackCollisionResult = 0;
            (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
            (*opponentSlot)->positionY = -80.0;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            ResetPose();
            actionState = 0xfe;
            animationFrame = 2;
            (*opponentSlot)->airActionDisabled = 1;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                attackCollisionResult = 0;
                ++animationFrame;
                if (animationFrame == 6 && (*opponentSlot)->positionY < 0.0) {
                    remainingHitCount = 1;
                } else {
                    remainingHitCount = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 254: // Native state at 0x006C934C
        SetHorizontalShake(0x32,3);
        if ((poseStateA == 0) && (animationFrame == 2)) {
            if ((*opponentSlot)->buttonPulse[0] == 1) {
                poseStateA = 1;
            }
            if ((*opponentSlot)->buttonPulse[1] == 1) {
                poseStateA = 2;
            }
            if ((*opponentSlot)->buttonPulse[2] == 1) {
                poseStateA = 3;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -81.0;
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->airActionDisabled = 1;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -80.0;
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->airActionDisabled = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0x101;
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->airActionDisabled = 1;
                if ((recognizedCommand == 10) || (recognizedCommand == 0x1e) ) {
                    actionState = 0xff;
                    animationFrame = 0;
                    frameTick = 0;
                    (*opponentSlot)->actionState = 0x67;
                    if (poseStateA == 3) {
                        ResetPose();
                        actionState = 0x102;
                        pendingContextSoundSlot = 0x1a;
                        (*opponentSlot)->actionState = 0x9e;
                        (*opponentSlot)->ResetPose();
                        (*opponentSlot)->ResetFrame();
                        return;
                    }
                    return;
                }
                else if ((recognizedCommand == 0xb) || (recognizedCommand == 0x1f)) {
                    if (poseStateA == 2) {
                        ResetPose();
                        actionState = 0x102;
                        pendingContextSoundSlot = 0x1a;
                        (*opponentSlot)->actionState = 0x9e;
                        (*opponentSlot)->ResetPose();
                        (*opponentSlot)->ResetFrame();
                        return;
                    }
                    else {
                        actionState = 0xfb;
                        (*opponentSlot)->actionState = 0x67;
                        animationFrame = 1;
                        frameTick = 0;
                        (*opponentSlot)->positionX = (double)(facing * 0xb) + positionX;
                        (*opponentSlot)->positionY = -62.0;
                        (*opponentSlot)->actionState = 100;
                        return;
                    }
                }
                else {
                    (*opponentSlot)->positionY = -40.0;
                    animationFrame = 0;
                    frameTick = 0;
                }
            }
        }
        return;

    case 255: // Native state at 0x006C9753
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 1) && (frameTick == 0)) {
            poseStateA = 0;
        }
        ResetFrame();
        if ((animationFrame == 6) && (frameTick == 0)) {
            ApplyDamage(0x5dc,1000.0);
            pendingContextSoundSlot = 2;
            effect.type = 0;
            effect.x = (double)((int)positionX - (char)facing * 7);
            effect.y = (double)((int)positionY + 7);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame < 10) && (poseStateA == 0)) {
            if ((*opponentSlot)->buttonPulse[0] == 1) {
                poseStateA = 1;
            }
            if ((*opponentSlot)->buttonPulse[1] == 1) {
                poseStateA = 2;
            }
            if ((*opponentSlot)->buttonPulse[2] == 1) {
                poseStateA = 3;
            }
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            if (((recognizedCommand == 10) || (recognizedCommand == 0x1e)) && (meter >= 1000)) {
                if (poseStateA == 3) {
                    ResetPose();
                    actionState = 0x102;
                    pendingContextSoundSlot = 0x1a;
                    (*opponentSlot)->actionState = 0x9e;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->ResetFrame();
                    return;
                }
                animationFrame = 0;
                frameTick = 0;
                actionState = 300;
                return;
            }
            if (((recognizedCommand == 0xb) || (recognizedCommand == 0x1f) ) && (meter >= 1000)) {
                if (poseStateA == 2) {
                    ResetPose();
                    actionState = 0x102;
                    pendingContextSoundSlot = 0x1a;
                    (*opponentSlot)->actionState = 0x9e;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->ResetFrame();
                    return;
                }
                animationFrame = 0;
                frameTick = 0;
                actionState = 0x132;
                facing = -(char)facing;
                return;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x24) + positionX;
                (*opponentSlot)->positionY = -78.0;
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x2b) + positionX;
                (*opponentSlot)->positionY = -75.0;
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x2d) + positionX;
                (*opponentSlot)->positionY = -69.0;
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 4) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x17) + positionX;
                (*opponentSlot)->positionY = -66.0;
                (*opponentSlot)->actionState = 0x68;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->facing = (char)facing;
            }
            if (animationFrame == 5) {
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 10);
                (*opponentSlot)->positionY = -62.0;
                (*opponentSlot)->actionState = 0x69;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 6) {
                (*opponentSlot)->positionX = positionX - 0.0;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 256: // Native state at 0x006C9D25
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 1)) {
            ResetPose();
            actionState = 0x102;
            pendingContextSoundSlot = 0x1a;
            (*opponentSlot)->actionState = 0x9e;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            return;
        }
        else {
            if ((animationFrame == 1) && (frameTick == 0)) {
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->animationFrame = 0;
                (*opponentSlot)->frameTick = 0;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -3.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(10,10);
                ApplyDamage(0x708,700.0);
                attackCollisionResult = 3;
                pendingCharacterSoundSlot = 2;
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + -0x50);
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 3;
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 257: // Native state at 0x006C9F6A
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter = (short)meter + 0x1e;
            pendingContextSoundSlot = 0x14;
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

    case 258: // Native state at 0x006CA03E
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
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

    case 259: // Native state at 0x006CA0D8
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int)positionX - (char)facing * 10);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
        }
        if (5 < animationFrame) {
            velocityX = velocityX - 0.015;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((attackCollisionResult == 3) && (animationFrame == 6)) {
            ResetFrame();
            SetHorizontalShake(0x32,3);
            attackCollisionResult = 0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x32) + positionX;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            ResetPose();
            actionState = 0xfe;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x45);
            effect.y = (double)((int)positionY + -0x23);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                attackCollisionResult = 0;
                ++animationFrame;
                if (animationFrame == 3) {
                    velocityX = 1.3;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 271: // Native state at 0x006CA3E5
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            dashMomentumFlag = 0;
            attackCollisionResult = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 8) {
                pendingCharacterSoundSlot = 1;
                effect.type = 0x191;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY + -0x3a);
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x1e;
            }
            if ((animationFrame == 10) && (poseStateA < 3)) {
                ++poseStateA;
                animationFrame -= 2;
                if (poseStateA == 2) {
                    attackCollisionResult = 3;
                }
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 272: // Native state at 0x006CA5A5
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 8) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x192;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x3a);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 8) {
                meter = (short)meter + 0x1e;
            }
            if ((animationFrame == 10) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 273: // Native state at 0x006CA74D
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int)positionX - (char)facing * 10);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
        }
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 8) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x3a);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 8) {
                meter = (short)meter + 0x1e;
            }
            if ((animationFrame == 10) && (poseStateA < 3)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 274: // Native state at 0x006CA9D9
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((3 < animationFrame) && (velocityX = velocityX - 0.03, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (3 < animationFrame) {
            if ((0 < attackCollisionResult) && (poseStateB == 0)) {
                poseStateC = 0x2d;
                poseStateB = 1;
            }
            if ((0 < attackCollisionResult) && (0 < poseStateC)) {
                --poseStateC;
            }
            if (((0 < attackCollisionResult) && (poseStateC <= 0)) && (0 < poseStateB)) {
                attackCollisionResult = 0;
                poseStateB = 0;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 4) {
                effect.type = 0x194;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.layer = 0;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x1e;
            }
            if (animationFrame == 4) {
                velocityX = 2.5;
                remainingHitCount = 3;
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame -= 4;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 275: // Native state at 0x006CAC71
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((3 < animationFrame) && (velocityX = velocityX - 0.018, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (3 < animationFrame) {
            if ((0 < attackCollisionResult) && (poseStateB == 0)) {
                poseStateC = 0x2d;
                poseStateB = 1;
            }
            if ((0 < attackCollisionResult) && (0 < poseStateC)) {
                --poseStateC;
            }
            if (((0 < attackCollisionResult) && (poseStateC <= 0)) && (0 < poseStateB)) {
                attackCollisionResult = 0;
                poseStateB = 0;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 4) {
                effect.type = 0x195;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.layer = 0;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x1e;
            }
            if (animationFrame == 4) {
                velocityX = 2.8;
                remainingHitCount = 3;
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateA < 7)) {
                ++poseStateA;
                animationFrame -= 4;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 276: // Native state at 0x006CAF09
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int)positionX - (char)facing * 10);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
        }
        if ((7 < animationFrame) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration - (awakenedMode == 1) * 2) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                hitInvulnerabilityFrames = 0x3c;
                effect.type = 0x196;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.layer = 0;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x1e;
            }
            if (animationFrame == 4) {
                remainingHitCount = 0xf;
            }
            if ((animationFrame == 8) && (poseStateA < 5)) {
                ++poseStateA;
                animationFrame -= 4;
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                if (inputY == 1) {
                    actionState = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 300: // Native state at 0x006CB1E5
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
            poseStateA = 0;
        }
        if ((*opponentSlot)->actionState == 99) {
            (*opponentSlot)->frameTick = 0;
        }
        if ((animationFrame < 10) && (poseStateA == 0)) {
            if ((*opponentSlot)->buttonPulse[0] == 1) {
                poseStateA = 1;
            }
            if ((*opponentSlot)->buttonPulse[1] == 1) {
                poseStateA = 2;
            }
            if ((*opponentSlot)->buttonPulse[2] == 1) {
                poseStateA = 3;
            }
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 1) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame < 0xe) {
            koDelayFrames = 3;
        }
        if (((((animationFrame == 2) || (animationFrame == 5)) || (animationFrame == 8)) || ((animationFrame == 0xb || (animationFrame == 0xe)))) && (frameTick == 0)) {
            pendingContextSoundSlot = 2;
            effect.type = 0;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 7);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            if (((animationFrame == 2) || (animationFrame == 5)) || ((animationFrame == 8 || (animationFrame == 0xb)))) {
                ApplyDamage(0x32,1000.0);
                SetVerticalShake(2,2);
            }
            if (animationFrame == 0xe) {
                ApplyDamage(500,1000.0);
                SetVerticalShake(10,10);
                koDelayFrames = 0;
            }
        }
        if (animationFrame > 1 && animationFrame < 8 && (recognizedCommand == 100 || recognizedCommand == 110) && meter >= 1000) {
            if (poseStateA == 3) {
                ResetPose();
                actionState = 0x102;
                pendingContextSoundSlot = 0x1a;
                (*opponentSlot)->actionState = 0x9e;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                return;
            }
            ResetPose();
            actionState = 0x12e;
            return;
        }
        if (animationFrame > 1 && animationFrame < 8 && (recognizedCommand == 101 || recognizedCommand == 111) && meter >= 1000) {
            if (poseStateA == 2) {
                ResetPose();
                actionState = 0x102;
                pendingContextSoundSlot = 0x1a;
                (*opponentSlot)->actionState = 0x9e;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                return;
            }
            ResetPose();
            actionState = 0x133;
            facing = -(char)facing;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 8) && (poseStateB < 10)) {
                ++poseStateB;
                animationFrame = 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 301: // Native state at 0x006CB744
        if ((animationFrame == 0) && (frameTick == 0)) {
            if (poseStateA == 1) {
                ResetPose();
                actionState = 0x102;
                pendingContextSoundSlot = 0x1a;
                (*opponentSlot)->actionState = 0x9e;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                return;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        if ((*opponentSlot)->actionState == 99) {
            (*opponentSlot)->frameTick = 0;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 6);
            effect.y = (double)((int)positionY + -0x24);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            ApplyDamage(0x960,600.0);
            SetVerticalShake(5,5);
            (*opponentSlot)->actionState = 0x3f;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->knockbackVelocityX = -3.0;
            (*opponentSlot)->knockbackVelocityY = -8.0;
            pendingCharacterSoundSlot = 2;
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

    case 302: // Native state at 0x006CB9F0
        if (animationFrame < 7) {
            koDelayFrames = 3;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 6) && (frameTick == 0x3c)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,0x708);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 6) && (frameTick == 0xb4)) {
            effect.type = 0x19a;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 4;
        }
        if ((animationFrame == 6) && ((((frameTick == 0x10e || (frameTick == 0x13b)) || (frameTick == 0x168)) || (((frameTick == 0x186 || (frameTick == 0x1a4)) || ((frameTick == 0x1c2 || ((frameTick == 0x1d1 || (frameTick == 0x1e0)))))))))) {
            effect.type = 0x199;
            effect.x = (double)(int)((int)(positionX) + (((unsigned short)RandomRange(0,0x50)) + 7) * (int)(char)facing);
            effect.y = (double)(int)(((int)(positionY) + -0x39) - (int)((unsigned short)RandomRange(0,0x50)));
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->positionX = (double)((char)facing * 0x2e) + positionX;
                (*opponentSlot)->positionY = -38.0;
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 4) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x31) + positionX;
                (*opponentSlot)->positionY = -56.0;
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 5) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -93.0;
                (*opponentSlot)->actionState = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 6) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x25) + positionX;
                (*opponentSlot)->positionY = -87.0;
                (*opponentSlot)->actionState = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 7) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x25 );
                effect.y = (double)((int)positionY + -0x57);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -6.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(0x14,10);
                ApplyDamage(0x1068,850.0);
                pendingCharacterSoundSlot = 2;
                koDelayFrames = 0;
                SetTint(0xb0,0);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 303: // Native state at 0x006CC046
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x13);
            effect.y = (double)((int)positionY + -0x22);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame >= 1) {
            (*reinterpret_cast<short *>(unknown_00df + 19)) = 10;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            velocityX = 6.0;
        }
        if ((8 < animationFrame) && (velocityX = velocityX - 0.2, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (attackCollisionResult == 3) {
            SetVerticalShake(10,0);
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

    case 304: // Native state at 0x006CC245
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x13);
            effect.y = (double)((int)positionY + -0x22);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame >= 1) {
            (*reinterpret_cast<short *>(unknown_00df + 19)) = 10;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            velocityX = 6.0;
        }
        if ((8 < animationFrame) && (velocityX = velocityX - 0.2, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (attackCollisionResult == 3) {
            SetVerticalShake(10,0);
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

    case 305: // Native state at 0x006CC443
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x13);
            effect.y = (double)((int)positionY + -0x22);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (animationFrame >= 4) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            velocityX = 6.0;
        }
        if ((8 < animationFrame) && (velocityX = velocityX - 0.2, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (attackCollisionResult == 3) {
            SetVerticalShake(10,0);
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

    case 306: // Native state at 0x006CC64C
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
            poseStateA = 0;
        }
        if ((animationFrame < 10) && (poseStateA == 0)) {
            if ((*opponentSlot)->buttonPulse[0] == 1) {
                poseStateA = 1;
            }
            if ((*opponentSlot)->buttonPulse[1] == 1) {
                poseStateA = 2;
            }
            if ((*opponentSlot)->buttonPulse[2] == 1) {
                poseStateA = 3;
            }
        }
        if (((*opponentSlot)->actionState == 99) && (animationFrame < 9)) {
            (*opponentSlot)->frameTick = 0;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 1) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            ApplyDamage(0x708,1000.0);
            SetVerticalShake(10,10);
            (*opponentSlot)->hitstopFrames = 0xb4;
            pendingContextSoundSlot = 0x16;
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + 8);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 8) && (((recognizedCommand == 100 || (recognizedCommand == 0x6e)) && (meter >= 1000)))) {
            if (poseStateA == 3) {
                ResetPose();
                actionState = 0x102;
                pendingContextSoundSlot = 0x1a;
                (*opponentSlot)->actionState = 0x9e;
                (*opponentSlot)->hitstopFrames = 0;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                return;
            }
            else {
                ResetPose();
                actionState = 0x13e;
                return;
            }
        }
        else if ((animationFrame == 8) && (((recognizedCommand == 0x65 || (recognizedCommand == 0x6f)) && (meter >= 1000)))) {
            if (poseStateA == 2) {
                ResetPose();
                actionState = 0x102;
                pendingContextSoundSlot = 0x1a;
                (*opponentSlot)->actionState = 0x9e;
                (*opponentSlot)->hitstopFrames = 0;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                return;
            }
            else {
                ResetPose();
                actionState = 0x13f;
                FaceOpponent();
                return;
            }
        }
        else {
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
        }
        return;

    case 307: // Native state at 0x006CCAF6
        if (((*opponentSlot)->actionState == 99) && (animationFrame < 9)) {
            (*opponentSlot)->frameTick = 0;
        }
        if ((animationFrame < 4) && (velocityY > 0.0)) {
            frameTick = 0;
            animationFrame = 4;
        }
        if ((positionY < 0.0) && ((short)hitstunFrames == 0)) {
            velocityY = velocityY + gravity;
        }
        if (((animationFrame == 4) && ((short)hitstunFrames == 0)) && (poseStateA == 1)) {
            velocityY = 10.0;
            ++poseStateA;
        }
        if (((animationFrame == 4) && (velocityY > 0.0)) && ((positionY > -90.0 && (poseStateA == 0)))) {
            ++poseStateA;
            velocityY = 0.0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,0x708);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY + -0x3c);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 4) && (positionY + velocityY > 0.0)) {
            ResetFrame();
            frameTick = 0;
            animationFrame = 5;
            positionY = 0.0;
            ApplyDamage(0x1194,1000.0);
            SetVerticalShake(10,10);
            (*opponentSlot)->hitstopFrames = 300;
            pendingContextSoundSlot = 0x16;
            effect.type = 0x19b;
            effect.x = (double)((int)positionX + (char)facing * 0x11);
            effect.y = (double)((int)positionY + 0xb);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        SetHorizontalShake(-0x32,3);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                velocityY = -10.0;
                gravity = 0.045;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                SetTint(0xb0,0);
            }
        }
        return;

    case 309: // Native state at 0x006CCE90
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x55);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (10 < animationFrame) {
            velocityX = velocityX - 0.015;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (animationFrame < 10 && animationFrame > 5 && (((*opponentSlot)->positionX - positionX < 80.0 && facing == 1) || (positionX - (*opponentSlot)->positionX < 80.0 && facing == -1))) {
            frameTick = 0;
            animationFrame = 10;
            return;
        }
        if ((attackCollisionResult == 3) && (animationFrame == 0xc)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x708;
            ResetFrame();
            SetHorizontalShake(0x32,3);
            attackCollisionResult = 0;
            (*opponentSlot)->facing = -(char)facing;
            (*opponentSlot)->positionX = (double)((char)facing * 0x18) + positionX;
            (*opponentSlot)->positionY = -40.0;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            ResetPose();
            actionState = 0x136;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x45 );
            effect.y = (double)((int)positionY + -0x23);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                attackCollisionResult = 0;
                ++animationFrame;
                if (animationFrame == 6) {
                    velocityX = 1.3;
                }
                if ((animationFrame == 10) && (poseStateA < 2)) {
                    animationFrame -= 2;
                    ++poseStateA;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 310: // Native state at 0x006CD270
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1c) + positionX;
                (*opponentSlot)->positionY = -56.0;
                (*opponentSlot)->actionState = 0x67;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -93.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -92.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 4) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0xc) ;
                effect.y = (double)((int)positionY + -0x57);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -4.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(10,5);
                ApplyDamage(0x8fc,850.0);
                pendingCharacterSoundSlot = 2;
                koDelayFrames = 0;
                (*opponentSlot)->hitstopFrames = 0;
                SetTint(0xb0,0);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 311: // Native state at 0x006CD58A
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x55);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (10 < animationFrame) {
            velocityX = velocityX - 0.015;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (animationFrame < 10 && animationFrame > 5 && (((*opponentSlot)->positionX - positionX < 80.0 && facing == 1) || (positionX - (*opponentSlot)->positionX < 80.0 && facing == -1))) {
            frameTick = 0;
            animationFrame = 10;
            return;
        }
        if ((attackCollisionResult == 3) && (animationFrame == 0xc)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x708;
            ResetFrame();
            SetHorizontalShake(0x32,3);
            attackCollisionResult = 0;
            (*opponentSlot)->facing = -(char)facing;
            (*opponentSlot)->positionX = (double)((char)facing * 0x18) + positionX;
            (*opponentSlot)->positionY = -40.0;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            ResetPose();
            actionState = 0x138;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x45 );
            effect.y = (double)((int)positionY + -0x23);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                attackCollisionResult = 0;
                ++animationFrame;
                if (animationFrame == 6) {
                    velocityX = 1.7;
                }
                if ((animationFrame == 10) && (poseStateA < 4)) {
                    animationFrame -= 2;
                    ++poseStateA;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 312: // Native state at 0x006CD96C
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1c) + positionX;
                (*opponentSlot)->positionY = -56.0;
                (*opponentSlot)->actionState = 0x67;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -93.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -92.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 4) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0xc) ;
                effect.y = (double)((int)positionY + -0x57);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -4.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(0xf,10);
                ApplyDamage(0xce4,850.0);
                pendingCharacterSoundSlot = 2;
                koDelayFrames = 0;
                (*opponentSlot)->hitstopFrames = 0;
                SetTint(0xb0,0);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 313: // Native state at 0x006CDC86
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x55);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (10 < animationFrame) {
            velocityX = velocityX - 0.015;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (animationFrame < 10 && animationFrame > 5 && (((*opponentSlot)->positionX - positionX < 80.0 && facing == 1) || (positionX - (*opponentSlot)->positionX < 80.0 && facing == -1))) {
            frameTick = 0;
            animationFrame = 10;
            return;
        }
        if ((attackCollisionResult == 3) && (animationFrame == 0xc)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x708;
            ResetFrame();
            SetHorizontalShake(0x32,3);
            attackCollisionResult = 0;
            (*opponentSlot)->facing = -(char)facing;
            (*opponentSlot)->positionX = (double)((char)facing * 0x18) + positionX;
            (*opponentSlot)->positionY = -40.0;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            ResetPose();
            actionState = 0x13a;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x45 );
            effect.y = (double)((int)positionY + -0x23);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
            contextOwner->SetSceneTimer(0xf);
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                attackCollisionResult = 0;
                ++animationFrame;
                if (animationFrame == 6) {
                    velocityX = 2.1;
                }
                if ((animationFrame == 10) && (poseStateA < 6)) {
                    animationFrame -= 2;
                    ++poseStateA;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 314: // Native state at 0x006CE081
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame < 4) {
            SetTint(0xb0,3);
        }
        if ((animationFrame == 3) && (frameTick == 0xb4)) {
            effect.type = 0x19a;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 4;
        }
        if ((animationFrame == 3) && (((((frameTick == 0x10e || (frameTick == 0x13b)) || (frameTick == 0x168)) || ((frameTick == 0x186 || (frameTick == 0x1a4)))) || ((frameTick == 0x1c2 || ((frameTick == 0x1d1 || (frameTick == 0x1e0)))))))) {
            effect.type = 0x199;
            effect.x = (double)(int)((int)(positionX) + (((unsigned short)RandomRange(0,0x50)) + 7) * (int)(char)facing);
            effect.y = (double)(int)(((int)(positionY) + -0x39) - (int)((unsigned short)RandomRange(0,0x50)));
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        SetHorizontalShake(0x32,3);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1c) + positionX;
                (*opponentSlot)->positionY = -56.0;
                (*opponentSlot)->actionState = 0x67;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -93.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -92.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 4) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0xc) ;
                effect.y = (double)((int)positionY + -0x57);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -4.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(0x14,10);
                ApplyDamage(0x1324,850.0);
                pendingCharacterSoundSlot = 2;
                koDelayFrames = 0;
                (*opponentSlot)->hitstopFrames = 0;
                SetTint(0xb0,0);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 315: // Native state at 0x006CE56E
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 1) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 6);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            SetVerticalShake(5,0);
            pendingContextSoundSlot = 0x16;
            effect.type = 0x19c;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            if (620.0 < (double)((char)facing * 0x3c) + positionX) {
                effect.x = 620.0;
            }
            if ((double)((char)facing * 0x3c) + positionX < 20.0) {
                effect.x = 20.0;
            }
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x19f;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (char)facing;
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
            }
        }
        return;

    case 316: // Native state at 0x006CE812
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 1) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 6);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 5) && ((frameTick == 0 || (frameTick == 0x3c)))) {
            SetVerticalShake(5,0);
            pendingContextSoundSlot = 0x16;
            effect.type = 0x19d;
            effect.x = (double)(int)((int)positionX + (frameTick + 0x3c) * (int)(char)facing);
            if (620.0 < (double)(int)((frameTick + 0x3c) * (int)(char)facing) + positionX) {
                effect.x = 620.0;
            }
            if ((double)(int)((frameTick + 0x3c) * (int)(char)facing) + positionX < 20.0) {
                effect.x = 20.0;
            }
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x19f;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (char)facing;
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
            }
        }
        return;

    case 317: // Native state at 0x006CEAE0
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 1) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 6);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 5) && (((frameTick == 0 || (frameTick == 0x3c)) || (frameTick == 0x78)))) {
            SetVerticalShake(5,0);
            pendingContextSoundSlot = 0x16;
            effect.type = 0x19e;
            effect.x = (double)(int)((int)positionX + (frameTick + 0x3c) * (int)(char)facing);
            if (620.0 < (double)(int)((frameTick + 0x3c) * (int)(char)facing) + positionX) {
                effect.x = 620.0;
            }
            if ((double)(int)((frameTick + 0x3c) * (int)(char)facing) + positionX < 20.0) {
                effect.x = 20.0;
            }
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x19f;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (char)facing;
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
            }
        }
        return;

    case 318: // Native state at 0x006CEDD2
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 3) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0x17) ;
            effect.y = (double)((int)positionY + -0x39);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (2 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((4 < animationFrame) && (animationFrame < 0xb)) {
            (*opponentSlot)->actionState = 99;
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
            if ((positionX > 610.0) || (positionX < 30.0) ) {
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -6.0;
                (*opponentSlot)->knockbackVelocityY = -3.5;
                (*opponentSlot)->positionY = -5.0;
                SetVerticalShake(0x14,10);
                ApplyDamage(3000,1000.0);
                pendingCharacterSoundSlot = 2;
                animationFrame = 0xb;
                frameTick = 0;
                velocityX = -6.0;
                velocityY = -3.5;
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + -0xb);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((((animationFrame == 6) || (animationFrame == 8)) || (animationFrame == 10)) && (frameTick == 0)) {
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 2;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(0x50,1000.0);
        }
        if (positionY < 0.0 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            actionState = 0x62;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                velocityX = 3.5;
                effect.type = 0x1a0;
                effect.x = (double)((int)positionX + (char)facing * 0x50);
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 0xb) {
                animationFrame -= 6;
                effect.type = 0x1a1;
                effect.x = (double)((int)positionX + (char)facing * 0x28);
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 319: // Native state at 0x006CF362
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 1) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 6);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 5) && (((frameTick == 0 || (frameTick == 0x3c)) || (frameTick == 0x78)))) {
            SetVerticalShake(5,0);
            pendingContextSoundSlot = 0x16;
            effect.type = 0x1a2;
            effect.x = (double)(int)((int)positionX + (frameTick + 0x3c) * (int)(char)facing);
            if (620.0 < (double)(int)((frameTick + 0x3c) * (int)(char)facing) + positionX) {
                effect.x = 620.0;
            }
            if ((double)(int)((frameTick + 0x3c) * (int)(char)facing) + positionX < 20.0) {
                effect.x = 20.0;
            }
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x19f;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 5) && (frameTick == 0xf)) {
            (*opponentSlot)->actionState = 0x3f;
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
            (*opponentSlot)->positionY = -2.0;
            (*opponentSlot)->knockbackVelocityY = -1.0;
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

    case 320: // Native state at 0x006CF6BB
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if (animationFrame < 4) {
            --poseStateA;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            awakenedMode = 1;
            poseStateA = 0x42;
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0xb4;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 7);
            effect.y = (double)((int)positionY + -0x35);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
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
    }
}
