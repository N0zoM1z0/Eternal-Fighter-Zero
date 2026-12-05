// Akane state and animation update at 0x006F2F20.
#include "CharacterViews.h"
void Character02::Slot06()
{
    if (hitstopFrames > 0 || (*opponentSlot)->hitstunFrames > 0) return;
    EffectSpawn effect;
    struct FrameTiming {
        __declspec(align(4)) unsigned short animationFrameCount;
        __declspec(align(4)) unsigned short frameDuration;
    }
    timing;
    timing.frameDuration = patterns[actionState].frames[animationFrame].duration;
    timing.animationFrameCount = patterns[actionState].count;
    ResetLocalEffectSpawn(&effect);
    switch (actionState) {

    default: // Native state at 0x006F2FCC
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

    case 1: // Native state at 0x006F3047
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

    case 2: // Native state at 0x006F30C2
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

    case 3: // Native state at 0x006F313D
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

    case 4: // Native state at 0x006F31C0
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            gravity = 0.054;
            velocityY = -3.3;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
        }
        if (3 < animationFrame) {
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
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 5: // Native state at 0x006F3323
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            gravity = 0.054;
            velocityY = -3.3;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
        }
        if (3 < animationFrame) {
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
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 6: // Native state at 0x006F3492
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.054;
            velocityY = -3.3;
            velocityX = -0.7;
        }
        if (3 < animationFrame) {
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
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 7: // Native state at 0x006F35DC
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

    case 8: // Native state at 0x006F3669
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

    case 9: // Native state at 0x006F36F6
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

    case 13: // Native state at 0x006F37AD
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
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

    case 14: // Native state at 0x006F3852
        gravity = 0.054;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -3.2;
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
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
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 15: // Native state at 0x006F3961
        gravity = 0.054;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -3.2;
            velocityX = 0.7;
            dashMomentumFlag = 0;
        }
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
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 16: // Native state at 0x006F3A70
        gravity = 0.054;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -3.2;
            velocityX = -0.9;
            dashMomentumFlag = 0;
        }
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
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 47: // Native state at 0x006F3B7F
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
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

    case 50: // Native state at 0x006F3CAF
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

    case 51: // Native state at 0x006F3EA0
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

    case 52: // Native state at 0x006F4091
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

    case 53: // Native state at 0x006F4282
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

    case 54: // Native state at 0x006F4473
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

    case 55: // Native state at 0x006F4664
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

    case 56: // Native state at 0x006F4855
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

    case 57: // Native state at 0x006F4A2E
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

    case 58: // Native state at 0x006F4C07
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

    case 59: // Native state at 0x006F4DE0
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

    case 60: // Native state at 0x006F4FDF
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

    case 61: // Native state at 0x006F51DE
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

    case 62: // Native state at 0x006F53DD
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

    case 63: // Native state at 0x006F5594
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

    case 64: // Native state at 0x006F573F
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

    case 65: // Native state at 0x006F5970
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

    case 66: // Native state at 0x006F5BA1
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + 0x1e;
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

    case 67: // Native state at 0x006F5D8A
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + 0x1e;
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

    case 68: // Native state at 0x006F5F67
        if ((char)icActive != 0) {
            icGauge = icGauge - 1.5;
        }
        meter = (short)meter + 3;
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

    case 69: // Native state at 0x006F60A3
        if ((char)icActive != 0) {
            icGauge = icGauge - 1.5;
        }
        meter = (short)meter + 3;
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

    case 70: // Native state at 0x006F61B8
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            meter = (short)meter + 0x1e;
            ++poseStateA;
            airActionLockFrames = (short)airActionLockFrames + 0x78;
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

    case 71: // Native state at 0x006F6398
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + 0x1e;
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

    case 72: // Native state at 0x006F6543
        if ((char)icActive != 0) {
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

    case 73: // Native state at 0x006F6698
        if ((char)icActive != 0) {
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

    case 74: // Native state at 0x006F67ED
        if ((char)icActive != 0) {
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

    case 75: // Native state at 0x006F692A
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
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 76: // Native state at 0x006F6B27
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
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 77: // Native state at 0x006F6D24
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

    case 81: // Native state at 0x006F6F09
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

    case 82: // Native state at 0x006F70EE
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

    case 83: // Native state at 0x006F7310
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

    case 84: // Native state at 0x006F7555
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

    case 85: // Native state at 0x006F779A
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

    case 86: // Native state at 0x006F796D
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

    case 87: // Native state at 0x006F7B4F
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

    case 96: // Native state at 0x006F7C02
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((int)animationFrame == timing.animationFrameCount - 1) {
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

    case 97: // Native state at 0x006F7C97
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

    case 98: // Native state at 0x006F7D8F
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

    case 99: // Native state at 0x006F7E87
        dashMomentumFlag = 0;
        if ((0 < health) && (99 < frameTick)) {
            actionState = 0x60;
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
                actionState = 0x60;
                ResetPose();
            }
        }
        return;

    case 150: // Native state at 0x006F7F36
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

    case 151: // Native state at 0x006F80E2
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

    case 152: // Native state at 0x006F828E
        if (inputY == 1) {
            actionState = 0x9b;
        }
        if (inputY != 1) {
            actionState = 0x98;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = (short)meter + 0x14;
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

    case 153: // Native state at 0x006F843A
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
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 154: // Native state at 0x006F85CE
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
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 155: // Native state at 0x006F8762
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

    case 156: // Native state at 0x006F88F6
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

    case 157: // Native state at 0x006F8A06
        velocityX = 1.0;
        gravity = 0.045;
        dashMomentumFlag = 0;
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

    case 158: // Native state at 0x006F8B5C
        velocityX = -1.0;
        gravity = 0.045;
        dashMomentumFlag = 0;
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

    case 161: // Native state at 0x006F8CB2
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x3c);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x3e;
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

    case 162: // Native state at 0x006F8DC6
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x3c);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x3e;
            meter -= 1000;
            ++poseStateA;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY > 0.0) {
            actionState = 0xd;
            ResetPose();
            ResetPose();
            positionY = 0.0;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xc) {
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 163: // Native state at 0x006F8FB1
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
                ResetFrame();
            }
            velocityX = 1.65;
            dashMomentumFlag = 1;
            ++frameTick;
            ++poseStateA;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame = 0;
                    return;
                }
            }
            if ((inputX == facing) && (poseStateA >= 120) ) {
                actionState = 0xb2;
                ResetPose();
            }
            if ((inputX != facing) && (poseStateA >= 60) ) {
                actionState = 0xb2;
                ResetPose();
            }
        }
        return;

    case 164: // Native state at 0x006F913D
        StartTrail(2);
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = -2.0;
            velocityY = -1.5;
            gravity = 0.04;
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (((3 < animationFrame) && (velocityY + positionY >= 0.0)) && (poseStateA == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            positionY = 0.0;
            ++poseStateA;
            pendingContextSoundSlot = 9;
            animationFrame = 0xd;
            frameTick = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                FaceOpponent();
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 165: // Native state at 0x006F92D9
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = 2.0;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
            pendingContextSoundSlot = 0x11;
        }
        ++frameTick;
        ++poseStateA;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((inputX == facing) && (poseStateA >= 120)) {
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

    case 166: // Native state at 0x006F9475
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = -2.0;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
            pendingContextSoundSlot = 0x11;
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration) {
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
        if (((int)inputX != -(int)facing) && (poseStateA >= 48)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x006F962A
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
            velocityY = 0.0;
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

    case 168: // Native state at 0x006F9812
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

    case 169: // Native state at 0x006F995C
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

    case 170: // Native state at 0x006F9AA6
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = (int)(velocityX * 100.0);
            poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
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

    case 171: // Native state at 0x006F9C6F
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
                actionState = 9;
                velocityX = (double)(int)poseStateA * 0.01;
                velocityY = (double)(int)poseStateB * 0.01;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 178: // Native state at 0x006F9EB7
        velocityX = velocityX - 0.03;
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

    case 180: // Native state at 0x006F9FD7
        if ((animationFrame == 0) && (frameTick == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (animationFrame < 0xd)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xd;
            pendingContextSoundSlot = 9;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (animationFrame == 0xd) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        return;

    case 200: // Native state at 0x006FA149
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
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
        }
        return;

    case 201: // Native state at 0x006FA31C
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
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
        }
        return;

    case 202: // Native state at 0x006FA4EF
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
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
            if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
                velocityX = velocityX - 0.06;
            } else {
                velocityX = 0.0;
                dashMomentumFlag = 0;
            }
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter += 15;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 5) {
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

    case 203: // Native state at 0x006FA6C2
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            meter += 35;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 9;
            poseStateA = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 10) && (0 < (int)poseStateA)) {
                --poseStateA;
                animationFrame = 7;
            }
            if (animationFrame < 10) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 204: // Native state at 0x006FA843
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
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
        }
        return;

    case 205: // Native state at 0x006FAA2E
        if (((velocityX > 0.0) && ((unsigned char)dashMomentumFlag == 1)) && (animationFrame < 3)) {
            velocityX = velocityX - 0.06;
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
        else if (((inputY == -1) && (animationFrame > 0)) && (attackCollisionResult == 3)) {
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
            if ((animationFrame == 3) && (frameTick == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
                velocityX = velocityX + 1.5;
            }
            if (2 < animationFrame) {
                velocityX = velocityX - 0.02;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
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

    case 206: // Native state at 0x006FACB3
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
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
            if ((animationFrame == 3) && (frameTick == 0)) {
                meter += 25;
                pendingContextSoundSlot = 0x14;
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
        }
        return;

    case 207: // Native state at 0x006FAE9E
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (animationFrame > 0)) && (((int)movementRestrictionLevel < 3 && ((attackCollisionResult >= 2 && (airActionCount == 0)))))) {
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
            if ((animationFrame == 1) && (frameTick == 0)) {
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
        }
        return;

    case 208: // Native state at 0x006FB074
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0)))) {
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
        }
        return;

    case 209: // Native state at 0x006FB24A
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0)))) {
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
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 5) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 210: // Native state at 0x006FB420
        if (6 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            meter += 30;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 3;
            velocityX = 1.0;
            velocityY = 1.0;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            ResetFrame();
            actionState = 0xd;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 10) {
                animationFrame = 7;
            }
        }
        return;

    case 211: // Native state at 0x006FB561
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) && ((int)movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0)))) {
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
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 5) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 213: // Native state at 0x006FB738
        gravity = 0.042;
        velocityY = velocityY + gravity;
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 214: // Native state at 0x006FB7F4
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

    case 220: // Native state at 0x006FB913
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
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x11);
            effect.y = (double)((int)positionY + -0x36);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)(facing * 5) + positionX;
            (*opponentSlot)->positionY = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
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

    case 221: // Native state at 0x006FBB31
        if ((animationFrame == 0) && (frameTick == 1)) {
            remainingHitCount = 1;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            (*opponentSlot)->actionState = 0x32;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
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

    case 230: // Native state at 0x006FBC16
        StartTrail(3);
        velocityX = velocityX - 0.06;
        dashMomentumFlag = 0;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter += 5;
            pendingContextSoundSlot = 0x15;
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
                ResetPose();
            }
        }
        return;

    case 231: // Native state at 0x006FBD3D
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        } else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 3;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((inputY == -1) && (animationFrame > 0)) && (((int)movementRestrictionLevel < 3 && (attackCollisionResult >= 2)))) {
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
                if (animationFrame < 5) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 232: // Native state at 0x006FBEFA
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
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 3) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 233: // Native state at 0x006FC0B7
        StartTrail(3);
        velocityX = velocityX - 0.06;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter += 5;
            pendingContextSoundSlot = 0x15;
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
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 234: // Native state at 0x006FC1DE
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        } else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
            velocityX = velocityX + 1.2;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
                ResetPose();
            }
        }
        return;

    case 235: // Native state at 0x006FC314
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX > 0.0 && animationFrame < 3) {
            velocityX = velocityX - 0.03;
        } else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 0xd) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (animationFrame > 2 && animationFrame < 17 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            frameTick = 0;
            animationFrame = 0x12;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                velocityX = 1.2;
                velocityY = -1.5;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 240: // Native state at 0x006FC4D6
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
            ResetPose();
            velocityX = 1.0;
            velocityY = -2.5;
            gravity = 0.035;
            actionState = 0xf1;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x1d);
            effect.y = (double)((int)positionY + -0x27);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = positionX;
            (*opponentSlot)->positionY = 0.0;
        }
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
                actionState = 0xd3;
                animationFrame = 1;
            }
        }
        return;

    case 241: // Native state at 0x006FC6CE
        if ((animationFrame == 0) && (frameTick == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        velocityY = velocityY + gravity;
        if (((char)facing == 1) && (positionX > 630.0)) {
            positionX = 630.0;
            velocityX = 0.0;
        }
        if (((char)facing == -1) && (positionX < 30.0)) {
            positionX = 30.0;
            velocityX = 0.0;
        }
        if ((velocityY + positionY > 0.0) && (animationFrame == 4)) {
            ResetFrame();
            positionY = 0.0;
            animationFrame = 5;
            frameTick = 0;
        }
        if (animationFrame == 0) {
            (*opponentSlot)->positionY = positionY - 35.0;
            (*opponentSlot)->positionX = positionX;
            (*opponentSlot)->actionState = 100;
        }
        if (animationFrame == 1) {
            (*opponentSlot)->positionY = positionY - 55.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x15);
            (*opponentSlot)->actionState = 0x73;
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionY = positionY - 71.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x14);
            (*opponentSlot)->actionState = 0x68;
        }
        if (animationFrame == 3) {
            (*opponentSlot)->positionY = positionY - 76.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0xf);
            (*opponentSlot)->actionState = 0x68;
        }
        if (animationFrame == 4) {
            (*opponentSlot)->positionY = positionY - 77.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0xc);
            (*opponentSlot)->actionState = 0x68;
        }
        if (animationFrame == 5) {
            (*opponentSlot)->positionY = positionY - 55.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x13);
            (*opponentSlot)->actionState = 0x75;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            SetVerticalShake(4,0);
            effect.type = 3;
            effect.palette = 7;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            (*opponentSlot)->actionState = 0x3f;
            (*opponentSlot)->knockbackVelocityX = -2.0;
            (*opponentSlot)->knockbackVelocityY = -0.5;
            (*opponentSlot)->gravity = 0.035;
            (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            ApplyDamage(0x4b0,500.0);
            (*opponentSlot)->airActionLockFrames = (short)(200.0 * comboDamageScale * 0.0001);
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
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

    case 249: // Native state at 0x006FCBB4
        if ((animationFrame == 0) && (frameTick == 0)) {
            unconsumedState00DC = 4;
            unconsumedState00DE = 0xec;
            velocityX = 0.0;
            remainingHitCount = 1;
            guardInputFrames = 0;
            hitstunFrames = 0x3c;
            effect.type = 0x28;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0x13;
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

    case 250: // Native state at 0x006FCCF4
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            poseStateB = 0;
            ResetFrame();
        }
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            specialEffectActive = 1;
            if (0x1e0 < (int) (positionX + (*opponentSlot)->positionX) / 2) {
                ++poseStateC;
                effect.castShadow = 1;
                effect.type = 0x19e;
                effect.x = (double)((int)((char)facing == 1) * 0x118 + (int)((char)facing == -1) * 0x2a8);
                effect.y = -80.0;
                effect.direction = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if ((int)(positionX + (*opponentSlot)->positionX) / 2 < 0xa0) {
                ++poseStateC;
                effect.castShadow = 1;
                effect.type = 0x19e;
                effect.x = (double)(int)((int)((char)facing == 1) * -0x28 + (int)((char)facing == -1) * 0x168);
                effect.y = -80.0;
                effect.direction = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (poseStateC == 0) {
                effect.type = 0x19e;
                effect.castShadow = 1;
                effect.x = (positionX + (*opponentSlot)->positionX) / 2.0 - (double)((char)facing * 0xa0);
                effect.y = -80.0;
                effect.direction = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            ++poseStateA;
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

    case 251: // Native state at 0x006FCFD2
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            poseStateB = 0;
            ResetFrame();
        }
        if (((animationFrame == 1) && (frameTick == 0)) && (poseStateA == 0)) {
            specialEffectActive = 1;
            if (0x1e0 < (int) (positionX + (*opponentSlot)->positionX) / 2) {
                ++poseStateC;
                effect.castShadow = 1;
                effect.type = 0x19f;
                effect.x = (double)((int)((char)facing == 1) * 0x118 + (int)((char)facing == -1) * 0x2a8);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if ((int)(positionX + (*opponentSlot)->positionX) / 2 < 0xa0) {
                ++poseStateC;
                effect.castShadow = 1;
                effect.type = 0x19f;
                effect.x = (double)(int)((int)((char)facing == 1) * -0x28 + (int)((char)facing == -1) * 0x168);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (poseStateC == 0) {
                effect.castShadow = 1;
                effect.type = 0x19f;
                effect.x = (positionX + (*opponentSlot)->positionX) / 2.0 - (double)((char)facing * 0xa0);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            ++poseStateA;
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

    case 252: // Native state at 0x006FD2B1
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((animationFrame == 0) && (frameTick == 0x1d)) && (poseStateA == 0)) {
            specialEffectActive = 1;
            if (0x1e0 < (int) (positionX + (*opponentSlot)->positionX) / 2) {
                ++poseStateC;
                effect.castShadow = 1;
                effect.type = 0x199;
                effect.x = (double)((int)((char)facing == -1) * 0x118 + (int)((char)facing == 1) * 0x2a8);
                effect.y = 0.0;
                effect.direction = -(char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if ((int)(positionX + (*opponentSlot)->positionX) / 2 < 0xa0) {
                ++poseStateC;
                effect.castShadow = 1;
                effect.type = 0x199;
                effect.x = (double)(int)((int)((char)facing == -1) * -0x28 + (int)((char)facing == 1) * 0x168);
                effect.y = 0.0;
                effect.direction = -(char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (poseStateC == 0) {
                effect.castShadow = 1;
                effect.type = 0x199;
                effect.x = (positionX + (*opponentSlot)->positionX) / 2.0 + (double)((char)facing * 0xa0);
                effect.y = 0.0;
                effect.direction = -(char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            ++poseStateA;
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

    case 253: // Native state at 0x006FD624
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = (short)meter + 0x2d;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        if (((animationFrame == 3) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = 0.5;
            velocityY = -1.5;
            gravity = 0.035;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        if (6 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 7 && animationFrame < 11) {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            animationFrame = 0xb;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateA < 2)) {
                animationFrame = 3;
                ++poseStateA;
            }
            if (animationFrame == 0xb) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 3;
                FaceOpponent();
            }
        }
        return;

    case 254: // Native state at 0x006FD862
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 99;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = 1.8;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            velocityX = 0.0;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            velocityX = 0.8;
            velocityY = -2.4;
            gravity = 0.035;
        }
        if (5 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 10 && animationFrame < 14) {
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            animationFrame = 0xe;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                hitInvulnerabilityFrames = 0xc;
            }
            if ((((animationFrame == 1) || (animationFrame == 3)) || ((animationFrame == 4 || ((animationFrame == 7 || (animationFrame == 9)))))) || (animationFrame == 0xe)) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 4) && (poseStateB < 1)) {
                animationFrame -= 2;
                ++poseStateB;
            }
            if ((animationFrame == 10) && (poseStateC < 1)) {
                animationFrame -= 4;
                ++poseStateC;
            }
            if (animationFrame == 0xe) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 3;
                FaceOpponent();
            }
        }
        return;

    case 255: // Native state at 0x006FDB07
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
            remainingHitCount = 99;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = 1.8;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            velocityX = 0.0;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            velocityX = 0.8;
            velocityY = -2.4;
            gravity = 0.035;
        }
        if (5 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 10 && animationFrame < 14) {
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            animationFrame = 0xe;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                hitInvulnerabilityFrames = 0xc;
            }
            if ((((animationFrame == 1) || (animationFrame == 3)) || ((animationFrame == 4 || ((animationFrame == 7 || (animationFrame == 9)))))) || (animationFrame == 0xe)) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 4) && (poseStateB < 2)) {
                animationFrame -= 2;
                ++poseStateB;
            }
            if ((animationFrame == 10) && (poseStateC < 2)) {
                animationFrame -= 4;
                ++poseStateC;
            }
            if (animationFrame == 0xe) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 3;
                FaceOpponent();
            }
        }
        return;

    case 256: // Native state at 0x006FDE4C
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            if (positionY < 0.0) {
                animationFrame = 3;
            }
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 0.5;
            velocityY = -3.5;
            gravity = 0.055;
        }
        ++poseStateA;
        if (0x34 < poseStateA) {
            if (recognizedCommand == 10) {
                actionState = 0x106;
                ResetPose();
                return;
            }
            if (recognizedCommand == 0xb) {
                actionState = 0x107;
                ResetPose();
                return;
            }
            if ((recognizedCommand == 0xc) && ((icGauge >= 500.0 || ((char)icActive == 1)))) {
                actionState = 0x108;
                ResetPose();
                return;
            }
            if ((char)buttonPulse[2] == 1) {
                actionState = 0x109;
                if ((char)inputX != (char)facing) {
                    FaceOpponent();
                }
                if ((inputY == 0) && ((int)(char)inputX == -(int)(char)facing)) {
                    actionState = 0x10b;
                }
                ResetPose();
                return;
            }
        }
        velocityY = (double)(2 < animationFrame) * gravity + velocityY;
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            velocityY = 0.0;
            gravity = 0.0;
            actionState = 0x10e;
            ResetPose();
            pendingContextSoundSlot = 9;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 6;
            }
        }
        return;

    case 257: // Native state at 0x006FE10A
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            if (positionY < 0.0) {
                animationFrame = 3;
            }
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = -0.5;
            velocityY = -2.8;
            gravity = 0.037;
        }
        ++poseStateA;
        if (0x34 < poseStateA) {
            if (recognizedCommand == 10) {
                actionState = 0x106;
                ResetPose();
                return;
            }
            if (recognizedCommand == 0xb) {
                actionState = 0x107;
                ResetPose();
                return;
            }
            if ((recognizedCommand == 0xc) && ((icGauge >= 500.0 || ((char)icActive == 1)))) {
                actionState = 0x108;
                ResetPose();
                return;
            }
            if ((char)buttonPulse[2] == 1) {
                actionState = 0x109;
                if ((char)inputX != (char)facing) {
                    FaceOpponent();
                }
                if ((inputY == 0) && ((int)(char)inputX == -(int)(char)facing)) {
                    actionState = 0x10b;
                }
                ResetPose();
                return;
            }
        }
        velocityY = (double)(2 < animationFrame) * gravity + velocityY;
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            velocityY = 0.0;
            gravity = 0.0;
            actionState = 0x10d;
            ResetPose();
            pendingContextSoundSlot = 9;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 6;
            }
        }
        return;

    case 258: // Native state at 0x006FE3C8
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            if (positionY < 0.0) {
                animationFrame = 3;
            }
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.5;
            velocityY = -2.8;
            gravity = 0.037;
        }
        ++poseStateA;
        if (0x34 < poseStateA) {
            if (recognizedCommand == 10) {
                actionState = 0x106;
                ResetPose();
                return;
            }
            if (recognizedCommand == 0xb) {
                actionState = 0x107;
                ResetPose();
                return;
            }
            if ((recognizedCommand == 0xc) && ((icGauge >= 500.0 || ((char)icActive == 1)))) {
                actionState = 0x108;
                ResetPose();
                return;
            }
            if ((char)buttonPulse[2] == 1) {
                actionState = 0x109;
                if ((char)inputX != (char)facing) {
                    FaceOpponent();
                }
                if ((inputY == 0) && ((int)(char)inputX == -(int)(char)facing)) {
                    actionState = 0x10b;
                }
                ResetPose();
                return;
            }
        }
        velocityY = (double)(2 < animationFrame) * gravity + velocityY;
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            velocityY = 0.0;
            gravity = 0.0;
            actionState = 0x10e;
            ResetPose();
            pendingContextSoundSlot = 9;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 6;
            }
        }
        return;

    case 259: // Native state at 0x006FE686
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            if (positionY < 0.0) {
                animationFrame = 3;
            }
        }
        velocityX = velocityX - 0.2;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 4.5;
            velocityY = -3.0;
            gravity = 0.035;
        }
        ++poseStateA;
        if (0x34 < poseStateA) {
            if (recognizedCommand == 10) {
                actionState = 0x106;
                ResetPose();
                return;
            }
            if (recognizedCommand == 0xb) {
                actionState = 0x107;
                ResetPose();
                return;
            }
            if ((recognizedCommand == 0xc) && ((icGauge >= 500.0 || ((char)icActive == 1)))) {
                actionState = 0x108;
                ResetPose();
                return;
            }
            if ((char)buttonPulse[2] == 1) {
                actionState = 0x109;
                if (inputY == 1) {
                    actionState = 0x10a;
                }
                ResetPose();
                return;
            }
        }
        velocityY = (double)(2 < animationFrame) * gravity + velocityY;
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            velocityX = 0.5;
            velocityY = 0.0;
            gravity = 0.0;
            actionState = 0x10d;
            ResetPose();
            pendingContextSoundSlot = 9;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 6;
            }
        }
        return;

    case 260: // Native state at 0x006FE94E
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            if (positionY < 0.0) {
                animationFrame = 3;
            }
        }
        velocityX = velocityX - 0.2;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 6.6;
            velocityY = -3.0;
            gravity = 0.035;
        }
        ++poseStateA;
        if (0x34 < poseStateA) {
            if (recognizedCommand == 10) {
                actionState = 0x106;
                ResetPose();
                return;
            }
            if (recognizedCommand == 0xb) {
                actionState = 0x107;
                ResetPose();
                return;
            }
            if ((recognizedCommand == 0xc) && ((icGauge >= 500.0 || ((char)icActive == 1)))) {
                actionState = 0x108;
                ResetPose();
                return;
            }
            if ((char)buttonPulse[2] == 1) {
                actionState = 0x109;
                if (inputY == 1) {
                    actionState = 0x10a;
                }
                ResetPose();
                return;
            }
        }
        velocityY = (double)(2 < animationFrame) * gravity + velocityY;
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            velocityX = 0.5;
            velocityY = 0.0;
            gravity = 0.0;
            actionState = 0x10d;
            ResetPose();
            pendingContextSoundSlot = 9;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 6;
            }
        }
        return;

    case 261: // Native state at 0x006FEC16
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            if (positionY < 0.0) {
                animationFrame = 3;
            }
        }
        velocityX = velocityX - 0.2;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 7.9;
            velocityY = -3.0;
            gravity = 0.035;
        }
        ++poseStateA;
        if (0x34 < poseStateA) {
            if (recognizedCommand == 10) {
                actionState = 0x106;
                ResetPose();
                return;
            }
            if (recognizedCommand == 0xb) {
                actionState = 0x107;
                ResetPose();
                return;
            }
            if ((recognizedCommand == 0xc) && ((icGauge >= 500.0 || ((char)icActive == 1)))) {
                actionState = 0x108;
                ResetPose();
                return;
            }
            if ((char)buttonPulse[2] == 1) {
                actionState = 0x109;
                if (inputY == 1) {
                    actionState = 0x10a;
                }
                ResetPose();
                return;
            }
        }
        velocityY = (double)(2 < animationFrame) * gravity + velocityY;
        if (positionY + velocityY >= 0.0 && animationFrame > 3) {
            velocityX = 0.5;
            velocityY = 0.0;
            gravity = 0.0;
            actionState = 0x10d;
            ResetPose();
            pendingContextSoundSlot = 9;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 6;
            }
        }
        return;

    case 262: // Native state at 0x006FEEDE
        if ((animationFrame == 3) && (frameTick == 0)) {
            FaceOpponent();
            meter = (short)meter + 0x19;
            velocityX = -0.5;
            velocityY = -1.0;
            gravity = 0.015;
            pendingCharacterSoundSlot = 1;
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x14);
            effect.y = (double)((int)positionY + -0x19);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x36);
            effect.y = (double)((int)positionY + -0x18);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY >= 0.0) {
            velocityX = 0.5;
            velocityY = 0.0;
            gravity = 0.0;
            actionState = 0x10d;
            ResetPose();
            pendingContextSoundSlot = 9;
            return;
        }
        ++frameTick;
        velocityY = velocityY + gravity;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 263: // Native state at 0x006FF178
        if ((animationFrame == 3) && (frameTick == 0)) {
            FaceOpponent();
            meter = (short)meter + 0x19;
            velocityX = -0.5;
            velocityY = -1.0;
            gravity = 0.015;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x14);
            effect.y = (double)((int)positionY + -0x19);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x36);
            effect.y = (double)((int)positionY + -0x18);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY >= 0.0) {
            velocityX = 0.5;
            velocityY = 0.0;
            gravity = 0.0;
            actionState = 0x10d;
            ResetPose();
            pendingContextSoundSlot = 9;
            return;
        }
        ++frameTick;
        velocityY = velocityY + gravity;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 264: // Native state at 0x006FF412
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            FaceOpponent();
            meter = (short)meter + 0x19;
            velocityX = -1.0;
            velocityY = -1.0;
            gravity = 0.02;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x192;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x192;
            effect.x = (double)((int)positionX + (char)facing * 0x14);
            effect.y = (double)((int)positionY + -0x19);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x192;
            effect.x = (double)((int)positionX + (char)facing * 0x36);
            effect.y = (double)((int)positionY + -0x18);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY >= 0.0) {
            velocityX = 0.5;
            velocityY = 0.0;
            gravity = 0.0;
            actionState = 0x10d;
            ResetPose();
            pendingContextSoundSlot = 9;
            return;
        }
        ++frameTick;
        velocityY = velocityY + gravity;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 265: // Native state at 0x006FF762
        if ((animationFrame == 0) && (frameTick == 0)) {
            gravity = 0.0;
            velocityY = 0.0;
            velocityX = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            meter = (short)meter + 0x23;
            remainingHitCount = 1;
            velocityX = 1.0;
            velocityY = 2.0;
        }
        if ((positionY + velocityY >= 0.0) && (animationFrame < 2)) {
            velocityX = 0.5;
            velocityY = 0.0;
            positionY = 0.0;
            gravity = 0.0;
            animationFrame = 2;
            frameTick = 0;
            pendingContextSoundSlot = 9;
        }
        if (((velocityX > 0.0) && (positionY == 0.0)) && (velocityX = velocityX - 0.03, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
                return;
            }
        }
        return;

    case 266: // Native state at 0x006FF949
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 3;
            ResetFrame();
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            meter = (short)meter + 2;
            velocityX = 0.0;
            velocityY = 2.1;
            gravity = 0.0;
            pendingContextSoundSlot = 0x14;
            poseStateA = 99;
        }
        if ((positionY + velocityY >= 0.0) && (animationFrame < 6)) {
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            gravity = 0.0;
            animationFrame = 6;
            frameTick = 0;
            pendingContextSoundSlot = 9;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 6) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
                return;
            }
        }
        return;

    case 267: // Native state at 0x006FFADF
        velocityY = velocityY + gravity;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            velocityX = 1.0;
            velocityY = -2.5;
            gravity = 0.035;
            actionState = 0x10c;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY + -0x27);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = positionX;
            (*opponentSlot)->positionY = 0.0;
        }
        if ((positionY + velocityY > 0.0) && (animationFrame < 4)) {
            positionY = 0.0;
            velocityY = 0.0;
            velocityX = 0.0;
            animationFrame = 4;
            frameTick = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                remainingHitCount = 1;
            }
            else {
                remainingHitCount = 0;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 268: // Native state at 0x006FFCF4
        if ((animationFrame == 0) && (frameTick == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        velocityY = velocityY + gravity;
        if (((char)facing == 1) && (positionX > 630.0)) {
            positionX = 630.0;
            velocityX = 0.0;
        }
        if (((char)facing == -1) && (positionX < 30.0)) {
            positionX = 30.0;
            velocityX = 0.0;
        }
        if ((velocityY + positionY > 0.0) && (animationFrame == 4)) {
            ResetFrame();
            positionY = 0.0;
            animationFrame = 5;
            frameTick = 0;
        }
        if (animationFrame == 0) {
            (*opponentSlot)->positionY = positionY - 35.0;
            (*opponentSlot)->positionX = positionX;
            (*opponentSlot)->actionState = 100;
        }
        if (animationFrame == 1) {
            (*opponentSlot)->positionY = positionY - 55.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x15);
            (*opponentSlot)->actionState = 0x73;
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionY = positionY - 71.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x14);
            (*opponentSlot)->actionState = 0x68;
        }
        if (animationFrame == 3) {
            (*opponentSlot)->positionY = positionY - 76.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0xf);
            (*opponentSlot)->actionState = 0x68;
        }
        if (animationFrame == 4) {
            (*opponentSlot)->positionY = positionY - 77.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0xc);
            (*opponentSlot)->actionState = 0x68;
        }
        if (animationFrame == 5) {
            (*opponentSlot)->positionY = positionY - 55.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x13);
            (*opponentSlot)->actionState = 0x75;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            SetVerticalShake(4,0);
            effect.type = 3;
            effect.palette = 7;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            (*opponentSlot)->actionState = 0x3f;
            (*opponentSlot)->knockbackVelocityX = -1.0;
            (*opponentSlot)->knockbackVelocityY = -3.0;
            (*opponentSlot)->gravity = 0.035;
            (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            ApplyDamage(1000,790.0);
            (*opponentSlot)->airActionLockFrames = (short)(200.0 * comboDamageScale * 0.0001);
            (*opponentSlot)->ResetPose();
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

    case 269: // Native state at 0x007001D4
        if ((velocityX > 0.0) && (velocityX = velocityX - 0.03, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        positionY = 0.0;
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

    case 270: // Native state at 0x0070029F
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.0;
        }
        if ((velocityX > 0.0) && (velocityX = velocityX - 0.015, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        positionY = 0.0;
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

    case 271: // Native state at 0x007003A4
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 99;
            velocityX = -0.8;
            velocityY = -1.0;
            ResetFrame();
            gravity = 0.025;
        }
        if (5 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (((animationFrame == 9) || (animationFrame == 0xd)) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if (((5 < animationFrame) && (animationFrame < 0xe)) && (positionY + velocityY > 0.0)) {
            if (0 < poseStateA) {
                positionY = 0.0;
                ResetFrame();
                animationFrame = 0xe;
                frameTick = 0;
                return;
            }
            if (poseStateA == 0) {
                velocityX = -0.5;
                velocityY = -1.2;
                gravity = 0.04;
                ++poseStateA;
                positionY = 0.0;
                remainingHitCount = 0;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (((animationFrame < 6) || (animationFrame == 7)) || (animationFrame == 10)) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 6) {
                velocityX = 2.5;
                velocityY = 2.5;
            }
            if (animationFrame == 0xe) {
                animationFrame -= 8;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
                FaceOpponent();
            }
        }
        return;

    case 272: // Native state at 0x007005EF
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 99;
            velocityX = -0.8;
            velocityY = -1.0;
            gravity = 0.025;
        }
        velocityY = velocityY + gravity;
        if (((animationFrame == 9) || (animationFrame == 0xd)) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if (((5 < animationFrame) && (animationFrame < 0xe)) && (positionY + velocityY > 0.0)) {
            if (0 < poseStateA) {
                positionY = 0.0;
                ResetFrame();
                animationFrame = 0xe;
                frameTick = 0;
                return;
            }
            if (poseStateA == 0) {
                velocityX = -0.5;
                velocityY = -1.5;
                gravity = 0.04;
                ++poseStateA;
                positionY = 0.0;
                remainingHitCount = 0;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (((animationFrame < 6) || (animationFrame == 7)) || (animationFrame == 10)) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 6) {
                velocityX = 3.2;
                velocityY = 2.2;
            }
            if (animationFrame == 0xe) {
                animationFrame -= 8;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
                FaceOpponent();
            }
        }
        return;

    case 273: // Native state at 0x00700826
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 99;
            velocityX = -0.8;
            velocityY = -1.0;
            gravity = 0.025;
        }
        velocityY = velocityY + gravity;
        if (((animationFrame == 9) || (animationFrame == 0xd)) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if (((5 < animationFrame) && (animationFrame < 0xe)) && (positionY + velocityY > 0.0)) {
            if (0 < poseStateA) {
                positionY = 0.0;
                ResetFrame();
                animationFrame = 0xe;
                frameTick = 0;
                return;
            }
            if (poseStateA == 0) {
                velocityX = -1.0;
                velocityY = -1.2;
                gravity = 0.04;
                ++poseStateA;
                positionY = 0.0;
                remainingHitCount = 0;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 6) {
                velocityX = 2.5;
                velocityY = 2.5;
            }
            if (animationFrame == 0xe) {
                animationFrame -= 8;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
                FaceOpponent();
            }
        }
        return;

    case 300: // Native state at 0x00700AD9
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (3 < animationFrame) {
            SetHorizontalShake(0x32,10);
        }
        if ((((6 < animationFrame) && (animationFrame < 0x10)) && (frameTick == 0)) && (poseStateA < 2)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x195;
            effect.x = (double)(int)((double)(int)(((unsigned short)RandomRange(0,0x50)) - 0x28) + positionX) ;
            effect.y = (double)((int)positionY + -0x8c);
            effect.group = '\x02';
            effect.layer = 1;
            if (((unsigned short)RandomRange(0,100)) < 0x32) {
                effect.layer = 0;
            }
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xf) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame = 7;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 301: // Native state at 0x00700DA3
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (3 < animationFrame) {
            SetHorizontalShake(0x32,10);
        }
        if ((((6 < animationFrame) && (animationFrame < 0x10)) && (frameTick == 0)) && (poseStateA < 3)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x195;
            effect.x = (double)(int)((double)(int)(((unsigned short)RandomRange(0,0x50)) - 0x28) + positionX) ;
            effect.y = (double)((int)positionY + -0x8c);
            effect.group = '\x02';
            effect.layer = 1;
            if (((unsigned short)RandomRange(0,100)) < 0x32) {
                effect.layer = 0;
            }
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xf) && (poseStateA < 3)) {
                ++poseStateA;
                animationFrame = 7;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 302: // Native state at 0x0070106E
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        contextOwner->SetSceneTimer(0xf);
        if (3 < animationFrame) {
            SetHorizontalShake(0x32,10);
        }
        if ((((6 < animationFrame) && (animationFrame < 0x10)) && (frameTick == 0)) && (poseStateA < 4)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x195;
            effect.x = (double)(int)((double)(int)(((unsigned short)RandomRange(0,0x50)) - 0x28) + positionX) ;
            effect.y = (double)((int)positionY + -0x8c);
            effect.group = '\x02';
            effect.layer = 1;
            if (((unsigned short)RandomRange(0,100)) < 0x32) {
                effect.layer = 0;
            }
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xf) && (poseStateA < 3)) {
                ++poseStateA;
                animationFrame = 7;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 303: // Native state at 0x0070134F
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (3 < animationFrame) {
            SetHorizontalShake(0x32,10);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 5) && (poseStateA == 0)) {
                pendingCharacterSoundSlot = 2;
                effect.type = 0x19c;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY + -0x32);
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 8;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.direction = (char)facing;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            attackCollisionResult = 0;
            if ((animationFrame == 8) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = 4;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 304: // Native state at 0x00701642
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (3 < animationFrame) {
            SetHorizontalShake(0x32,10);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 5) && (poseStateA == 0)) {
                pendingCharacterSoundSlot = 2;
                effect.type = 0x19c;
                effect.x = (double)((int)positionX + (char)facing * 100) ;
                effect.y = (double)((int)positionY + -0x32);
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 8;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.direction = (char)facing;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            attackCollisionResult = 0;
            if ((animationFrame == 8) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = 4;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 305: // Native state at 0x00701941
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (3 < animationFrame) {
            SetHorizontalShake(0x32,10);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 5) && (poseStateA == 0)) {
                pendingCharacterSoundSlot = 2;
                effect.type = 0x19c;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY + -0x96);
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 8;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.direction = (char)facing;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            attackCollisionResult = 0;
            if ((animationFrame == 8) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = 4;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 306: // Native state at 0x00701C36
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1a1;
            effect.x = (double)(int) (positionX - (double)((char)facing * 0x140)) ;
            effect.y = (double)((int)positionY + -0x140);
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            effect.castShadow = 1;
            effect.direction = (char)facing;
            effect.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&effect);
            specialEffectActive = 2;
        }
        if (animationFrame < 4) {
            SetHorizontalShake(0x32,10);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 10) && (1 < specialEffectActive)) {
                animationFrame -= 4;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 307: // Native state at 0x00701EAC
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1a2;
            effect.x = (double)(int) (positionX - (double)((char)facing * 0x140)) ;
            effect.y = (double)((int)positionY + -0x140);
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            effect.castShadow = 1;
            effect.direction = (char)facing;
            effect.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&effect);
            specialEffectActive = 2;
        }
        if (animationFrame < 4) {
            SetHorizontalShake(0x32,10);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 10) && (1 < specialEffectActive)) {
                animationFrame -= 4;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 308: // Native state at 0x00702122
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1a3;
            effect.x = (double)(int) (positionX - (double)((char)facing * 0x140)) ;
            effect.y = (double)((int)positionY + -0x140);
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            effect.castShadow = 1;
            effect.direction = (char)facing;
            effect.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&effect);
            specialEffectActive = 2;
            pendingContextSoundSlot = 0x25;
        }
        if (animationFrame < 4) {
            SetHorizontalShake(0x32,10);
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

    case 309: // Native state at 0x00702379
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            remainingHitCount = 1;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame < 4) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (animationFrame == 1) {
            velocityX = 0.8;
            StartTrail(6);
        }
        if (animationFrame >= 0) {
            SetHorizontalShake(0x32,10);
        }
        if (((animationFrame > 0) && (animationFrame < 3)) && (attackCollisionResult == 3)) {
            StartTrail(0);
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            animationFrame = 3;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x11);
            effect.y = (double)((int)positionY + -0x36);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = positionX;
            (*opponentSlot)->positionY = 0.0;
        }
        if (animationFrame == 4) {
            (*opponentSlot)->actionState = 0x79;
            SetTint(0xb0,3);
            if (poseStateA == 0) {
                ++comboHitCount;
                ++comboDisplayHitCount;
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)(int)((positionX + 50.0) - (double)((unsigned short)RandomRange(0,100)));
                effect.y = (double)(int)(((unsigned short)RandomRange(0,100)) - 100);
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            ++poseStateA;
            if (poseStateA == 0xd) {
                poseStateA = 0;
            }
        }
        if ((4 < animationFrame) && (animationFrame < 8)) {
            (*opponentSlot)->frameTick = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 5) {
                (*opponentSlot)->frameTick = 0;
                (*opponentSlot)->actionState = 99;
                ApplyDamage(0x1194,1000.0);
                if ((char)roundsWon + 1 != (char)contextOwner->roundsToWin) {
                    (*opponentSlot)->koDelayFrames = 30000;
                }
                if ((*opponentSlot)->health <= 0) {
                    effect.type = 0x1ac;
                    effect.x = 0.0;
                    effect.y = 0.0;
                    effect.group = 0;
                    effect.layer = 0;
                    effect.owner = 1;
                    effect.castShadow = 0;
                    effect.direction = 1;
                    effect.payload = 1;
                    EmitLocalEffect(&effect);
                    pendingCharacterSoundSlot = 4;
                }
            }
            attackCollisionResult = 0;
            if ((animationFrame == 8) && (poseStateC < 3)) {
                (*opponentSlot)->frameTick = 0;
                animationFrame = 5;
                if (0 < (*opponentSlot)->health) {
                    ++poseStateC;
                }
            }
            if (animationFrame == 8) {
                (*opponentSlot)->koDelayFrames = 0;
            }
            if ((animationFrame == 3) && (poseStateB < 0xf)) {
                ++poseStateB;
                animationFrame = 1;
                if (0xe < poseStateB) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 311: // Native state at 0x00702949
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 0;
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame >= 0) {
            SetHorizontalShake(0x32,10);
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            (*opponentSlot)->actionState = 0x6b;
            if ((positionX > 560.0) && ((char)facing == 1)) {
                positionX = 560.0;
            }
            if ((positionX < 80.0) && ((char)facing == -1)) {
                positionX = 80.0;
            }
            (*opponentSlot)->positionX = (double)(((short)grabAnchorOffsetX[2] + 0x47) * (int)(char)facing) + positionX;
            (*opponentSlot)->positionY = 0.0;
            actionState = 0x138;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if ((animationFrame == 5) && (pendingCharacterSoundSlot = 0x15, (*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                attackCollisionResult = 0;
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 312: // Native state at 0x00702C14
        if (animationFrame == 1) {
            (*opponentSlot)->positionX = (double)(((short)grabAnchorOffsetX[2] + 0x3c) * (int)(char)facing) + positionX;
            (*opponentSlot)->positionY = (positionY - 13.0) - (double)(int)(short)grabAnchorOffsetY[2];
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionX = (double)((grabAnchorOffsetX[3] + 0x2e) * (int)(char)facing) + positionX;
            (*opponentSlot)->positionY = (positionY - 16.0) - (double)(int)grabAnchorOffsetY[3];
            (*opponentSlot)->actionState = 0x6e;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
        }
        if (animationFrame == 3) {
            (*opponentSlot)->positionX = (double)(((short)grabAnchorOffsetX[4] + 0x1a) * (int)(char)facing) + positionX;
            (*opponentSlot)->positionY = (positionY - 41.0) - (double)(int)(short)grabAnchorOffsetY[4];
            (*opponentSlot)->actionState = 0x6f;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
        }
        if (animationFrame == 4) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -2.9;
            (*opponentSlot)->actionState = 0x3f;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if (0x10 < animationFrame) {
            ++poseStateA;
        }
        if ((poseStateA == 0x5a) || (poseStateA == 300)) {
            effect.type = 0x1a5;
            effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x140);
            effect.y = (double)(int)(*opponentSlot)->positionY;
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((poseStateA == 0x96) || (poseStateA == 0x168)) {
            effect.type = 0x1a6;
            effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x140);
            effect.y = (double)((int)(*opponentSlot)->positionY + 0x40);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((poseStateA == 0xf0) || (poseStateA == 200)) {
            effect.type = 0x1a7;
            effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x140);
            effect.y = (double)((int)(*opponentSlot)->positionY + 0x80);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((poseStateA == 0x78) || (poseStateA == 0x10e)) {
            effect.type = 0x1a8;
            effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x140);
            effect.y = (double)(int)(*opponentSlot)->positionY;
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((poseStateA == 0xb4) || (poseStateA == 0x14a)) {
            effect.type = 0x1a9;
            effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x140);
            effect.y = (double)((int)(*opponentSlot)->positionY + 0x50);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((poseStateA == 0xd2) || (poseStateA == 0x186)) {
            effect.type = 0x1aa;
            effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x140);
            effect.y = (double)((int)(*opponentSlot)->positionY + 0x7d);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (poseStateA == 500) {
            effect.type = 0x1ab;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = 0.0;
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (animationFrame < 0x10) {
            SetHorizontalShake(0x32,3);
        }
        if (animationFrame >= 16) {
            (*opponentSlot)->SetHorizontalShake(0x32,3);
        }
        if (((*opponentSlot)->actionState == 99) && (animationFrame < 0x14)) {
            frameTick = 0;
            animationFrame = 0x14;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0x14) {
                animationFrame -= 3;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 315: // Native state at 0x00703426
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0,0x28);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17 );
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                velocityX = -0.9;
                velocityY = -2.1;
                gravity = 0.025;
                pendingCharacterSoundSlot = 1;
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = (double)((int)positionY + -0x1e);
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
            }
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;
    }
}
