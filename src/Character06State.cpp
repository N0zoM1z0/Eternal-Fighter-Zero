// Original Nagamori complete state update at 0x0049D610.
#include "../workbench/nagamori-helper/CharacterViews.h"
void Character06::Slot06() {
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

    default: dashMomentumFlag = 0;
        velocityX = 0.0;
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

    case 1:
        dashMomentumFlag = 0;
        velocityX = 1.0;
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

    case 2:
        dashMomentumFlag = 0;
        velocityX = -1.0;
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

    case 3:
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

    case 4:
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.045;
            velocityY = -2.9;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
        }
        if (2 < animationFrame) {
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

    case 5:
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.045;
            velocityY = -2.9;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
        }
        if (2 < animationFrame) {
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

    case 6:
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.045;
            velocityY = -2.9;
            velocityX = -0.7;
        }
        if (2 < animationFrame) {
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

    case 7:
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

    case 8:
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

    case 9:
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

    case 13:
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

    case 14:
        gravity = 0.045;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.9;
            velocityX = 0.0;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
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

    case 15:
        gravity = 0.045;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.9;
            velocityX = 0.9;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.4;
                dashMomentumFlag = 0;
            }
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

    case 16:
        gravity = 0.045;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.9;
            velocityX = -0.9;
            if ((unsigned char)dashMomentumFlag == 1) {
                dashMomentumFlag = 0;
            }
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

    case 47:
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

    case 50:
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

    case 51:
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

    case 52:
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

    case 53:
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

    case 54:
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

    case 55:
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

    case 56:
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

    case 57:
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

    case 58:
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

    case 59:
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -2.0) {
                velocityY = -2.0;
            }
            else if (velocityY > -0.5) {
                velocityY = -0.5;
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 60:
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -4.0) {
                velocityY = -4.0;
            }
            else if (velocityY > -0.5) {
                velocityY = -0.5;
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 61:
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -6.0) {
                velocityY = -6.0;
            }
            else if (velocityY > -0.5) {
                velocityY = -0.5;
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 62:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 63:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 64:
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
            }
            else if (velocityY > -0.5) {
                velocityY = -0.5;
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 65:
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
            }
            else if (velocityY > -0.5) {
                velocityY = -0.5;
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 66:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 67:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 68:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 69:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 70:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 71:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 72:
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.8;
        }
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

    case 73:
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.8;
        }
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

    case 74:
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.8;
        }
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

    case 75:
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.6;
        }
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

    case 76:
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.6;
        }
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

    case 77:
        if ((char)icActive != 0) {
            icGauge = icGauge - 0.6;
        }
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

    case 81:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 82:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 83:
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

    case 84:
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

    case 85:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 86:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 87:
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

    case 96:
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

    case 97:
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

    case 98:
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

    case 99:
        ++frameTick;
        dashMomentumFlag = 0;
        if (((0 < health) && (99 < frameTick)) && (animationFrame == 0)) {
            actionState = 0x60;
            ResetPose();
        }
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

    case 150:
        if (inputY == 1) {
            actionState = 0x99;
        }
        if (inputY != 1) {
            actionState = 0x96;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 151:
        if (inputY == 1) {
            actionState = 0x9a;
        }
        if (inputY != 1) {
            actionState = 0x97;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 152:
        if (inputY == 1) {
            actionState = 0x9b;
        }
        if (inputY != 1) {
            actionState = 0x98;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 153:
        if (inputY == 1) {
            actionState = 0x99;
        }
        if (inputY != 1) {
            actionState = 0x96;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 154:
        if (inputY == 1) {
            actionState = 0x9a;
        }
        if (inputY != 1) {
            actionState = 0x97;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 155:
        if (inputY == 1) {
            actionState = 0x9b;
        }
        if (inputY != 1) {
            actionState = 0x98;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 156:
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

    case 157:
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

    case 158:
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

    case 161:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x3c);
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

    case 162:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x3c);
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
            if (animationFrame == 0x11) {
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 163:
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
            velocityX = 1.5;
            dashMomentumFlag = 1;
            ++frameTick;
            ++poseStateA;
            ++poseStateB;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame = 0;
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

    case 164:
        dashMomentumFlag = 0;
        StartTrail(2);
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = -1.8;
            velocityY = -0.9;
        }
        if (1 < animationFrame) {
            velocityY = velocityY + 0.038;
        }
        if (((2 < animationFrame) && (velocityY + positionY >= 0.0)) && (poseStateA == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            ++poseStateA;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            frameTick = 0;
            animationFrame = 0xb;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                FaceOpponent();
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 165:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.8;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
            if (poseStateA == 0) {
                pendingContextSoundSlot = 0x11;
            }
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
        if ((inputX == facing) && (poseStateB >= 120)) {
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

    case 166:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = -1.8;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
            if (poseStateA == 0) {
                pendingContextSoundSlot = 0x11;
            }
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
        if (((int)inputX != -(int)facing) && (poseStateA >= 42)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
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
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 168:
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

    case 169:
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

    case 170:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            poseStateA = (int)(velocityX * 100.0);
            poseStateB = (int)(velocityY * 100.0);
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            velocityX = 0.0;
            velocityY = 0.0;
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

    case 171:
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateC == 0)) {
            poseStateA = (int)(velocityX * 100.0);
            poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if ((char)icActive == 1) {
                comboDamageScale = icGauge * 5.0 + comboDamageScale;
            }
            icGauge = 0.0;
            hitstunFrames = 0x5a;
            SetTint(0xb0,3);
            pendingContextSoundSlot = 0x12;
            effect.type = 1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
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
                ++poseStateC;
                if (poseStateC < 5) {
                    animationFrame = 0;
                    return;
                }
                else {
                    actionState = 9;
                    velocityX = (double)poseStateA * 0.01;
                    velocityY = (double)poseStateB * 0.01;
                    gravity = 0.035;
                    ResetPose();
                }
            }
        }
        return;

    case 178:
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((inputY == -1) && (animationFrame > 0)) {
            actionState = 4;
            if ((char)inputX == (char)facing) {
                actionState = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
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

    case 180:
        if ((animationFrame == 0) && (frameTick == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (animationFrame < 0xb)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xb;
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
            if (animationFrame == 0xb) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        return;

    case 200:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
            actionState = 4;
            if ((char)inputX == (char)facing) {
                actionState = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter = (short)meter + 5;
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

    case 201:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
            actionState = 4;
            if ((char)inputX == (char)facing) {
                actionState = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter = (short)meter + 0xf;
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
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 202:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter = (short)meter + 0xf;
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
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 203:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && (movementRestrictionLevel < 3)) && (attackCollisionResult == 3)) {
            actionState = 4;
            if ((char)inputX == (char)facing) {
                actionState = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter = (short)meter + 0x23;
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

    case 204:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
            actionState = 4;
            if ((char)inputX == (char)facing) {
                actionState = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter = (short)meter + 5;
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

    case 205:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) && (movementRestrictionLevel < 3)) && (attackCollisionResult == 3)) {
            actionState = 4;
            if ((char)inputX == (char)facing) {
                actionState = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 3) && (frameTick == 0)) {
                meter = (short)meter + 0xd;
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

    case 206:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter = (short)meter + 0x19;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 6;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            effect.type = 0x194;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x1e);
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            MarkEffectCollision((int)positionX,-10,0x5a,0x32);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < (short)remainingHitCount) {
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

    case 207:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) && (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0))) ) {
            ++airActionCount;
            actionState = 0xe;
            if ((char)inputX == (char)facing) {
                actionState = 0xf;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                actionState = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter = (short)meter + 5;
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
                if ((animationFrame == 4) && (poseStateA < 3)) {
                    animationFrame = 2;
                    ++poseStateA;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 208:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (animationFrame > 0)) && ((movementRestrictionLevel < 3 && ((attackCollisionResult >= 2 && (airActionCount == 0))))) ) {
            ++airActionCount;
            actionState = 0xe;
            if ((char)inputX == (char)facing) {
                actionState = 0xf;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                actionState = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter = (short)meter + 0xd;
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
                if (animationFrame < 4) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 209:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) && (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0))) ) {
            ++airActionCount;
            actionState = 0xe;
            if ((char)inputX == (char)facing) {
                actionState = 0xf;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                actionState = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter = (short)meter + 0x1e;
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
                if (animationFrame < 4) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 210:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            velocityX = 1.4;
            velocityY = -1.5;
            gravity = 0.08;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 15;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame > 0) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                if (positionY + velocityY < 0.0) {
                    --animationFrame;
                }
                else {
                    positionY = 0.0;
                }
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 216:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter += 20;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = 1.5;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
        return;

    case 212:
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
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 213:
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

    case 215:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) || (animationFrame == 4)) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.035;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if (velocityY + positionY > 0.0) {
                animationFrame = 5;
                frameTick = 0;
                SetVerticalShake(3,0);
                effect.type = 3;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 0;
                contextOwner->EmitEffect(&effect);
                pendingContextSoundSlot = 7;
                return;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                velocityX = 2.0;
                velocityY = -0.8;
                gravity = 0.035;
            }
            if (animationFrame == 5) {
                animationFrame = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 220:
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
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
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
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 221:
        if ((animationFrame == 0) && (frameTick == 1)) {
            (*opponentSlot)->koDelayFrames = 10000;
            remainingHitCount = 1;
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX = (double)(facing * 0x23) + positionX;
            (*opponentSlot)->positionY = -35.0;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 5) && (frameTick == 0x2d)) {
            animationFrame = 6;
            frameTick = 0;
            return;
        }
        else {
            if ((animationFrame == 6) && (frameTick == 0)) {
                (*opponentSlot)->hitstopFrames = 0x1e;
                poseStateB = 0;
                effect.type = 0;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0x18);
                effect.group = '\x02';
                effect.palette = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                ApplyDamage(0x4b,1000.0);
            }
            if ((animationFrame == 10) && (frameTick == 0)) {
                (*opponentSlot)->hitstopFrames = 0x1e;
                effect.type = 0;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0x18);
                effect.group = '\x02';
                effect.palette = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->koDelayFrames = 0;
                ApplyDamage(800,750.0);
                (*opponentSlot)->actionState = 0x61;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame > 14 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
                positionY = 0.0;
                actionState = 0xd;
                ResetPose();
                ResetFrame();
                return;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 1) {
                    (*opponentSlot)->actionState = 0x71;
                    if ((facing == 1) && (positionX + 20.0 < 40.0)) {
                        positionX = 40.0;
                    }
                    if ((facing == -1) && (positionX > 620.0)) {
                        positionX = 620.0;
                    }
                    (*opponentSlot)->positionY = 0.0;
                    (*opponentSlot)->positionX = positionX;
                }
                if (animationFrame == 2) {
                    positionX = (*opponentSlot)->positionX + (double)((-0x11 - (*opponentSlot)->grabAnchorOffsetX[1]) * (int)facing);
                }
                if ((animationFrame == 7) && ((int)poseStateA < 3)) {
                    animationFrame -= 2;
                    ++poseStateA;
                }
                if (animationFrame == 0xe) {
                    velocityX = -0.7;
                    velocityY = -1.7;
                    gravity = 0.037;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame -= 2;
                }
            }
        }
        return;

    case 230:
        StartTrail(3);
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.9;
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

    case 231:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.9;
            velocityY = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 10;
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
                ResetPose();
            }
        }
        return;

    case 232:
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
            dashMomentumFlag = 0;
            StartTrail(3);
            velocityX = velocityX - 0.03;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 1.9;
                velocityY = 0.0;
            }
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter += 10;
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
                    ResetPose();
                }
            }
        }
        return;

    case 233:
        StartTrail(3);
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.9;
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

    case 234:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = 1.1;
            velocityY = -1.2;
            gravity = 0.034;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY > 0.0) {
            actionState = 0xd;
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 9) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 235:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) || (animationFrame == 4)) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.025;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if (velocityY + positionY > 0.0) {
                remainingHitCount = 1;
                animationFrame = 5;
                frameTick = 0;
                SetVerticalShake(3,0);
                velocityX = velocityX * 0.3;
                effect.type = 3;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 0;
                contextOwner->EmitEffect(&effect);
                pendingContextSoundSlot = 7;
                return;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                velocityX = 2.5;
                velocityY = -0.8;
                gravity = 0.035;
            }
            if (animationFrame == 5) {
                animationFrame = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 248:
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            actionState = 0xf9;
            (*opponentSlot)->actionState = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x31);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x1d) + positionX;
            (*opponentSlot)->positionY = positionY - 49.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1 && (*opponentSlot)->positionY < 0.0 && ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 149)) {
                remainingHitCount = 1;
            }
            else {
                remainingHitCount = 0;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0xd1;
                animationFrame = 2;
            }
        }
        return;

    case 249:
        if (animationFrame < 6) {
            SetHorizontalOffset(0x32,3);
        }
        if (animationFrame < 6) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 0) && (frameTick == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && animationFrame > 5) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            actionState = 0xd;
            return;
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionY = positionY - 69.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x21) + positionX;
            (*opponentSlot)->actionState = 0x65;
        }
        if (animationFrame == 3) {
            (*opponentSlot)->positionY = positionY - 71.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0xb) + positionX;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->facing = -(char)facing;
        }
        if (animationFrame == 4) {
            (*opponentSlot)->positionY = positionY - 49.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x1a) + positionX;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->facing = -(char)facing;
        }
        if (animationFrame == 5) {
            (*opponentSlot)->positionY = positionY - 46.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->facing = (char)facing;
        }
        if (animationFrame == 6) {
            (*opponentSlot)->positionY = positionY - 72.0;
            (*opponentSlot)->positionX = positionX + 0.0;
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->facing = (char)facing;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
            (*opponentSlot)->positionY = positionY - 40.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x14);
            (*opponentSlot)->actionState = 0x3f;
            ApplyDamage(0x4b0,500.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->knockbackVelocityX = -2.0;
            (*opponentSlot)->knockbackVelocityY = 0.0;
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            gravity = 0.035;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 9) {
                facing = -(char)facing;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 250:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
            if (positionY < 0.0) {
                animationFrame = 1;
            }
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter = (short)meter + 0x1e;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if (animationFrame == 6 && velocityY + positionY > 0.0) {
            frameTick = 0;
            positionY = 0.0;
            animationFrame = 7;
            ResetFrame();
            return;
        }
        if (1 < animationFrame) {
            velocityY = velocityY + gravity;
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

    case 251:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 2;
            if (positionY < 0.0) {
                animationFrame = 1;
            }
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if (animationFrame == 10 && velocityY + positionY > 0.0) {
            frameTick = 0;
            positionY = 0.0;
            animationFrame = 0xb;
            ResetFrame();
            return;
        }
        if (1 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 8) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 252:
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
            effect.x = (double)((int)positionX + (char)facing * 0x14);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 3;
            ResetFrame();
            if (positionY < 0.0) {
                animationFrame = 1;
            }
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.8;
            gravity = 0.05;
        }
        if ((animationFrame == 0x15 || animationFrame == 0x14) && velocityY + positionY > 0.0) {
            frameTick = 0;
            positionY = 0.0;
            animationFrame = 0x16;
            ResetFrame();
            return;
        }
        if (1 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 0xe) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 0x16) && (positionY < 0.0) ) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 253:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = -0.9;
            velocityY = -2.1;
            gravity = 0.07;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 254:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = -0.9;
            velocityY = -2.1;
            gravity = 0.05;
            pendingCharacterSoundSlot = 1;
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 255:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter = (short)meter + -0x32;
            ++unconsumedActionCounter3160;
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 1;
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

    case 256:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter = (short)meter + -0x32;
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 1;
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

    case 257:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter = (short)meter + -0x32;
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 1;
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

    case 260:
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + -0x32;
            pendingCharacterSoundSlot = 1;
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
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
            actionState = 0x107;
            return;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 261:
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + -0x32;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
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
            actionState = 0x107;
            return;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 262:
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + -0x32;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x198;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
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
            actionState = 0x107;
            return;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 263:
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

    case 265:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            poseStateA = 2;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 8) {
                if (poseStateA > 1) {
                    --poseStateA;
                    animationFrame = 1;
                }
                else {
                    actionState = 0;
                    ResetPose();
                    FaceOpponent();
                }
            }
        }
        return;

    case 266:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = -0.9;
            velocityY = -2.1;
            gravity = 0.04;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 267:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            effectCommand = 0;
        }
        if (((animationFrame == 5) && (frameTick == 0)) && (poseStateA == 0)) {
            pendingContextSoundSlot = 0x20;
            specialEffectActive = 1;
            effect.owner = 1;
            effect.type = 0x19b;
            effect.x = (double)((int)positionX + (char)facing * 0x21);
            effect.y = (double)((int)positionY - 0x38);
            effect.direction = (char)facing;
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
        return;

    case 268:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            effectCommand = 0;
        }
        if (((animationFrame == 4) && (frameTick == 0)) && (poseStateA == 0)) {
            pendingContextSoundSlot = 0x20;
            specialEffectActive = 1;
            effect.owner = 1;
            effect.type = 0x19c;
            effect.x = (double)((int)positionX + (char)facing * 0x21);
            effect.y = (double)((int)positionY - 0x38);
            effect.direction = (char)facing;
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
        return;

    case 269:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            effectCommand = 0;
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
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((animationFrame == 5) && (frameTick == 0)) && (poseStateA == 0)) {
            pendingContextSoundSlot = 0x20;
            specialEffectActive = 1;
            effect.owner = 1;
            effect.type = 0x19d;
            effect.x = (double)((int)positionX + (char)facing * 0x21);
            effect.y = (double)((int)positionY - 0x38);
            effect.direction = (char)facing;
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
        return;

    case 270:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing != 1);
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        if ((3 < animationFrame) && (animationFrame < 6)) {
            velocityY = velocityY + gravity;
            if (positionY < 0.0) {
                MarkEffectCollision((int)positionX - (char)facing * 0x22,(int)positionY - 0x42,0x27,0x2a);
            }
            if (velocityY + positionY > 0.0) {
                positionY = 0.0;
                animationFrame = 6;
                frameTick = 0;
                ResetFrame();
                pendingContextSoundSlot = 0x23;
                MarkEffectCollision((int)positionX + (char)facing * 0x27,(int)positionY - 0x23,0x46,0x4b);
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                velocityX = 1.5;
                velocityY = -1.4;
                gravity = 0.09;
            }
            if (animationFrame == 6) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 271:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing != 1);
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        if ((3 < animationFrame) && (animationFrame < 6)) {
            velocityY = velocityY + gravity;
            if (positionY < 0.0) {
                MarkEffectCollision((int)positionX - (char)facing * 0x22,(int)positionY - 0x42,0x27,0x2a);
            }
            if (velocityY + positionY > 0.0) {
                positionY = 0.0;
                animationFrame = 6;
                frameTick = 0;
                ResetFrame();
                pendingContextSoundSlot = 0x23;
                ++unconsumedActionCounter3160;
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = (double)((int)positionY - 0x1e);
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x19e;
                EmitLocalEffect(&effect);
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 7) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                velocityX = 0.8;
                velocityY = -3.3;
                gravity = 0.09;
            }
            if ((animationFrame == 3) || (animationFrame == 7)) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 6) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 272:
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
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing != 1);
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if ((3 < animationFrame) && (animationFrame < 6)) {
            velocityY = velocityY + gravity;
            if (positionY < 0.0) {
                MarkEffectCollision((int)positionX - (char)facing * 0x22,(int)positionY - 0x42,0x27,0x2a);
            }
            if (velocityY + positionY > 0.0) {
                positionY = 0.0;
                animationFrame = 6;
                frameTick = 0;
                ResetFrame();
                pendingContextSoundSlot = 0x23;
                remainingHitCount = 1;
                ++unconsumedActionCounter3160;
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = (double)((int)positionY - 0x1e);
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x19e;
                EmitLocalEffect(&effect);
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < (short)remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                velocityX = 1.8;
                velocityY = -1.0;
                gravity = 0.03;
            }
            if (animationFrame == 6) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 275:
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + -0x32;
            velocityX = -0.9;
            velocityY = -1.5;
            gravity = 0.05;
            pendingCharacterSoundSlot = 1;
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 276:
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + -0x32;
            velocityX = -0.9;
            velocityY = -1.5;
            gravity = 0.05;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 277:
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + -0x32;
            velocityX = -0.9;
            velocityY = -1.5;
            gravity = 0.05;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x198;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                actionState = 0xd;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 278:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            effectCommand = 1;
            pendingCharacterSoundSlot = 4;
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

    case 279:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            effectCommand = -1;
            pendingCharacterSoundSlot = 3;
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

    case 280:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            effectCommand = 2;
            pendingCharacterSoundSlot = 3;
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

    case 300:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame > 2 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            actionState = 0x12f;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
            return;
        }
        if ((2 < animationFrame) && (attackCollisionResult == 2)) {
            frameTick = 0;
            animationFrame = 0xb;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 0xc) && (frameTick == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        if ((10 < animationFrame) && (velocityX = velocityX - 0.06, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = 2.0;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 301:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame > 2 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            actionState = 0x130;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
            return;
        }
        if ((2 < animationFrame) && (attackCollisionResult == 2)) {
            frameTick = 0;
            animationFrame = 0x13;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 0x14) && (frameTick == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        if ((0x12 < animationFrame) && (velocityX = velocityX - 0.06, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = 2.0;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 302:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (2 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (animationFrame > 2 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            actionState = 0x131;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
            return;
        }
        if ((2 < animationFrame) && (attackCollisionResult == 2)) {
            frameTick = 0;
            animationFrame = 0x13;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 0x14) && (frameTick == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        if ((0x12 < animationFrame) && (velocityX = velocityX - 0.06, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = 2.0;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 303:
        if (animationFrame == 0) {
            (*opponentSlot)->koDelayFrames = 30000;
            remainingHitCount = 1;
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
            (*opponentSlot)->positionY = -35.0;
            attackCollisionResult = 0;
            poseStateA = 8;
        }
        if (animationFrame == 1) {
            (*opponentSlot)->actionState = 0x71;
            if (((char)facing == 1) && (positionX < 40.0)) {
                positionX = 40.0;
            }
            if (((char)facing == -1) && (positionX > 620.0)) {
                positionX = 620.0;
            }
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
        }
        if (animationFrame < 2) {
            velocityX = velocityX - 0.02;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        else {
            velocityX = 0.0;
        }
        (*reinterpret_cast<short *>(unknown_00df + 19)) = 3;
        if ((animationFrame == 6) && (frameTick == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,980.0);
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            effect.type = 0;
            // Original setup writes palette 2 before its later overwrite.
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0x16;
            SetVerticalShake(10,10);
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->koDelayFrames = 0;
            ApplyDamage(2000,800.0);
            (*opponentSlot)->actionState = 0x62;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->hitstopFrames = 0xb4;
        }
        if (0xb < animationFrame) {
            (*opponentSlot)->actionState = 99;
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
        }
        if (animationFrame > 14 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            actionState = 0xd;
            ResetPose();
            ResetFrame();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 0x71;
                if (((char)facing == 1) && (positionX < 40.0)) {
                    positionX = 40.0;
                }
                if (((char)facing == -1) && (positionX > 620.0)) {
                    positionX = 620.0;
                }
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (animationFrame == 2) {
                positionX = (*opponentSlot)->positionX + (double)((-0x11 - (*opponentSlot)->grabAnchorOffsetX[1]) * (int)(char)facing);
            }
            if ((animationFrame == 6) && (poseStateA == 0)) {
                animationFrame = 7;
            }
            if (animationFrame == 7) {
                if (poseStateA > 0) {
                    animationFrame -= 2;
                    --poseStateA;
                }
                else {
                    poseStateA = 0x14;
                }
            }
            if (animationFrame == 0xe) {
                velocityX = -1.0;
                velocityY = -1.7;
                gravity = 0.037;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 304:
        if (animationFrame == 0) {
            (*opponentSlot)->koDelayFrames = 30000;
            remainingHitCount = 1;
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
            (*opponentSlot)->positionY = -35.0;
            attackCollisionResult = 0;
            poseStateA = 8;
        }
        if (animationFrame == 1) {
            (*opponentSlot)->actionState = 0x71;
            if (((char)facing == 1) && (positionX < 40.0)) {
                positionX = 40.0;
            }
            if (((char)facing == -1) && (positionX > 620.0)) {
                positionX = 620.0;
            }
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
        }
        if (animationFrame < 2) {
            velocityX = velocityX - 0.02;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        else {
            velocityX = 0.0;
        }
        (*reinterpret_cast<short *>(unknown_00df + 19)) = 3;
        if ((animationFrame == 6) && (frameTick == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,990.0);
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,990.0);
        }
        if ((animationFrame == 0xf) && (frameTick == 0)) {
            effect.type = 0;
            // Original setup writes palette 2 before its later overwrite.
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0x16;
            SetVerticalShake(10,10);
            contextOwner->EmitEffect(&effect);
            ApplyDamage(2000,800.0);
            (*opponentSlot)->koDelayFrames = 0;
            (*opponentSlot)->actionState = 0x62;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->hitstopFrames = 0xb4;
        }
        if (0x13 < animationFrame) {
            (*opponentSlot)->actionState = 99;
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
        }
        if (animationFrame > 19 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            actionState = 0xd;
            ResetPose();
            ResetFrame();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 0x71;
                if (((char)facing == 1) && (positionX < 40.0)) {
                    positionX = 40.0;
                }
                if (((char)facing == -1) && (positionX > 620.0)) {
                    positionX = 620.0;
                }
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (animationFrame == 2) {
                positionX = (*opponentSlot)->positionX + (double)((-0x11 - (*opponentSlot)->grabAnchorOffsetX[1]) * (int)(char)facing);
            }
            if ((animationFrame == 6) && (poseStateA == 0)) {
                animationFrame = 7;
            }
            if (animationFrame == 7) {
                if (poseStateA > 0) {
                    animationFrame -= 2;
                    --poseStateA;
                }
                else {
                    poseStateA = 0x14;
                }
            }
            if (animationFrame == 0xc) {
                if (poseStateA > 0) {
                    animationFrame -= 5;
                    --poseStateA;
                }
                else {
                    poseStateA = 3;
                }
            }
            if (animationFrame == 0x13) {
                velocityX = -1.0;
                velocityY = -1.7;
                gravity = 0.037;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 305:
        contextOwner->SetSceneTimer(0xf);
        if (animationFrame == 0) {
            (*opponentSlot)->koDelayFrames = 30000;
            remainingHitCount = 1;
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
            (*opponentSlot)->positionY = -35.0;
            attackCollisionResult = 0;
            poseStateA = 8;
        }
        if (animationFrame == 1) {
            (*opponentSlot)->actionState = 0x71;
            if (((char)facing == 1) && (positionX < 40.0)) {
                positionX = 40.0;
            }
            if (((char)facing == -1) && (positionX > 620.0)) {
                positionX = 620.0;
            }
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
        }
        if (animationFrame < 2) {
            velocityX = velocityX - 0.02;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        else {
            velocityX = 0.0;
        }
        (*reinterpret_cast<short *>(unknown_00df + 19)) = 3;
        if ((animationFrame == 6) && (frameTick == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,990.0);
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,990.0);
        }
        if ((animationFrame == 0xf) && (frameTick == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(0x96,990.0);
        }
        if ((animationFrame == 0x14) && (frameTick == 0)) {
            effect.type = 0;
            // Original setup writes palette 2 before its later overwrite.
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0x16;
            SetVerticalShake(10,10);
            contextOwner->EmitEffect(&effect);
            ApplyDamage(0x9c4,800.0);
            (*opponentSlot)->koDelayFrames = 0;
            (*opponentSlot)->actionState = 0x62;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->hitstopFrames = 0xb4;
        }
        if (0x18 < animationFrame) {
            (*opponentSlot)->actionState = 99;
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
        }
        if (animationFrame > 24 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            actionState = 0xd;
            ResetPose();
            ResetFrame();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 0x71;
                if (((char)facing == 1) && (positionX < 40.0)) {
                    positionX = 40.0;
                }
                if (((char)facing == -1) && (positionX > 620.0)) {
                    positionX = 620.0;
                }
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (animationFrame == 2) {
                positionX = (*opponentSlot)->positionX + (double)((-0x11 - (*opponentSlot)->grabAnchorOffsetX[1]) * (int)(char)facing);
            }
            if ((animationFrame == 6) && (poseStateA == 0)) {
                animationFrame = 7;
            }
            if (animationFrame == 7) {
                if (poseStateA > 0) {
                    animationFrame -= 2;
                    --poseStateA;
                }
                else {
                    poseStateA = 0x14;
                }
            }
            if (animationFrame == 0xc) {
                if (poseStateA > 0) {
                    animationFrame -= 5;
                    --poseStateA;
                }
                else {
                    poseStateA = 3;
                }
            }
            if ((animationFrame == 0x11) && (0 < poseStateA)) {
                animationFrame -= 5;
                --poseStateA;
            }
            if (animationFrame == 0x18) {
                velocityX = -1.0;
                velocityY = -1.7;
                gravity = 0.037;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 306:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.owner = 0;
            effect.type = 0x193;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&effect);
        } else if (animationFrame == 3) {
            // Later ticks of frame 3 keep the single effect.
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

    case 307:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.owner = 0;
            effect.type = 0x192;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        } else if (animationFrame == 3) {
            // Later ticks of frame 3 keep the single effect.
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

    case 308:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0x20) ;
            effect.y = (double)((int)positionY - 0x4b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.owner = 1;
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x32);
            effect.y = (double)((int)positionY - 0x3c);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        } else if (animationFrame == 5) {
            // Later ticks of frame 5 keep the single effect.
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

    case 309:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY - 0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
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
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                velocityX = -0.9;
                velocityY = -2.1;
                gravity = 0.05;
                pendingCharacterSoundSlot = 1;
                effect.type = 0x193;
                effect.x = (double)((int)positionX + (char)facing * 0x1e);
                effect.y = (double)((int)positionY - 0x1e);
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
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 310:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY - 0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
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
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                velocityX = -0.9;
                velocityY = -2.1;
                gravity = 0.05;
                pendingCharacterSoundSlot = 1;
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x1e);
                effect.y = (double)((int)positionY - 0x1e);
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
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 311:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY - 0x1e);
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
                gravity = 0.05;
                pendingCharacterSoundSlot = 1;
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = (double)((int)positionY - 0x1e);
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
            else if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 1;
            }
        }
        return;

    case 312:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (poseStateB == 0x2d) {
            effect.owner = 1;
            effect.type = 0x1bf;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&effect);
        }
        ++poseStateB;
        if ((animationFrame == 6) && (frameTick == 0)) {
            hitstunFrames = 0xa0;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0;
            contextOwner->StartFade(0x14,0xf,10);
            hitstunFrames = 300;
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            if (poseStateC == 0) {
                hitstunFrames = 0x4b0;
                SetTint(0xb1,3);
                effect.owner = 1;
                effect.type = 0x1a1;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = (double)((int)positionY - 0x1e);
                effect.direction = (char)facing;
                effect.group = 0;
                effect.layer = 0;
                effect.ignoreOwnerHitstun = 1;
                pendingCharacterSoundSlot = 2;
                EmitLocalEffect(&effect);
            }
            if (poseStateC == 5) {
                (*opponentSlot)->actionState = 0x3b;
                (*opponentSlot)->airActionDisabled = 1;
                (*opponentSlot)->ResetPose();
            }
            ++poseStateC;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 2) && (poseStateA == 0)) {
                animationFrame -= 2;
            }
            if ((animationFrame == 4) && (poseStateA == 1)) {
                animationFrame -= 2;
            }
            if ((animationFrame == 6) && (poseStateA < 0xc)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if ((animationFrame == 10) && (poseStateA < 0x18)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                modeGauge = 0x4b0;
                SetTint(0xb1,3);
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 313:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x73);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            SetVerticalShake(10,5);
            effect.type = 0x1c2;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c5;
            effect.owner = 0;
            EmitLocalEffect(&effect);
            persistTrapActive = 1;
            MarkEffectCollision((int)positionX,(int)positionY,1000,1000);
            pendingCharacterSoundSlot = 1;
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

    case 314:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x73);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            SetVerticalShake(10,5);
            effect.type = 0x1c3;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c5;
            effect.owner = 0;
            EmitLocalEffect(&effect);
            persistTrapActive = 1;
            MarkEffectCollision((int)positionX,(int)positionY,1000,1000);
            pendingCharacterSoundSlot = 1;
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

    case 315:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x73);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            SetVerticalShake(10,5);
            effect.type = 0x1c4;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c5;
            effect.owner = 0;
            EmitLocalEffect(&effect);
            persistTrapActive = 1;
            MarkEffectCollision((int)positionX,(int)positionY,1000,1000);
            pendingCharacterSoundSlot = 1;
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
    }
}
