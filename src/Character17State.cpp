// Original NayukiB complete state update at 0x00730710.
#include "CharacterViews.h"
void Character17::Slot06() {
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

    default: velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 6) && ((int)poseStateA < 0xf)) {
                ++poseStateA;
                animationFrame = 0;
            }
            if ((animationFrame == 0x14) && (0 < (int)poseStateA)) {
                poseStateA -= 5;
                if ((int)poseStateA < 0) {
                    poseStateA = 0;
                }
                animationFrame = 7;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 1:
        dashMomentumFlag = 0;
        velocityX = 0.85;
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
        velocityX = -0.85;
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
            gravity = 0.042;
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
            gravity = 0.042;
            velocityY = -2.9;
            velocityX = 1.0;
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
                animationFrame -= 2;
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
            gravity = 0.042;
            velocityY = -2.9;
            velocityX = -0.85;
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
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
        gravity = 0.042;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.9;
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

    case 15:
        gravity = 0.042;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.9;
            velocityX = 0.7;
            dashMomentumFlag = 0;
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
        if ((positionY + velocityY >= 0.0) && (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 16:
        gravity = 0.042;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.9;
            velocityX = -0.7;
            dashMomentumFlag = 0;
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
        else {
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
        else {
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
        }
        return;

    case 66:
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        else {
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
        }
        return;

    case 67:
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        else {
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
        }
        return;

    case 68:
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
        else {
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
        }
        return;

    case 69:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 70:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 71:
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 72:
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

    case 73:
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

    case 74:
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

    case 75:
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

    case 76:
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

    case 77:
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
        if (((animationFrame == 0) && (velocityY + positionY > 0.0))) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 1;
            return;
        }
        else {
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
        if (((animationFrame == 0) && (velocityY + positionY > 0.0))) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 1;
            return;
        }
        else {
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
                actionState = 7;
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

    case 123:
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (((animationFrame == 2) && (frameTick == 0)) && (poseStateA < 0x41)) {
                ++poseStateA;
                animationFrame = 0;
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

    case 151:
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

    case 152:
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

    case 153:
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

    case 154:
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

    case 155:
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
                animationFrame -= 2;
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
                animationFrame -= 2;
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
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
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
        if ((positionY + velocityY > 0.0)) {
            actionState = 0xd;
            ResetPose();
            ResetPose();
            positionY = 0.0;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 0x12) {
                    gravity = 0.035;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame -= 2;
                }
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
            velocityX = 2.2;
            dashMomentumFlag = 1;
            ++frameTick;
            ++poseStateA;
            ++poseStateB;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame -= 6;
                    return;
                }
            }
            if (((inputX == facing) && (poseStateB >= 80)) && (animationFrame < 4)) {
                actionState = 0xb2;
                ResetPose();
            }
            if (((inputX != facing) && (poseStateA >= 60)) && (animationFrame < 4)) {
                actionState = 0xb2;
                ResetPose();
            }
        }
        return;

    case 164:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            poseStateA = 0;
        }
        if (((animationFrame == 2) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = -2.5;
            velocityY = -1.5;
            ++poseStateA;
        }
        if (((positionY < 0.0) && (velocityY = velocityY + 0.05, (positionY + velocityY >= 0.0)))) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 4;
            frameTick = 0;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 4) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    FaceOpponent();
                    actionState = 0;
                    ResetPose();
                    ResetFrame();
                }
            }
        }
        return;

    case 165:
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = 1.3;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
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
        if ((inputX == facing) && (poseStateB >= 120)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.6;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (poseStateA >= 40)) {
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
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = -1.3;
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
        if ((velocityY + positionY > 0.0)) {
            ResetFrame();
            positionY = 0.0;
            actionState = 0xa9;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 171:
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

    case 178:
        velocityX = velocityX - 0.03;
        velocityX = velocityX;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
                    actionState = 7;
                    ResetPose();
                    return;
                }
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
        if ((positionY + velocityY > 0.0) && (animationFrame < 10)) {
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
            velocityX = velocityX - 0.03;
        }
        else {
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
                meter += 5;
                pendingContextSoundSlot = 0x15;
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

    case 201:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        }
        else {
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

    case 202:
        if (((animationFrame == 0) && (frameTick == 0)) && ((unsigned char)dashMomentumFlag == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX > 0.0)) {
            velocityX = velocityX - 0.035;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter += 15;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = 1.75;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 8) {
                ResetFrame();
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
            }
            else {
                velocityX = 0.0;
                dashMomentumFlag = 0;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 2) {
                    remainingHitCount = 1;
                    pendingContextSoundSlot = 0x14;
                    meter += 35;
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
            velocityX = velocityX - 0.03;
        }
        else {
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

    case 205:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        }
        else {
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
        }
        return;

    case 206:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((velocityX > 0.0)) {
            velocityX = velocityX - 0.01;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                attackCollisionResult = 0;
                velocityX = 1.5;
            }
            if ((animationFrame == 5) && ((int)poseStateA < 1)) {
                animationFrame -= 2;
                ++poseStateA;
                if (1 < (int)poseStateA) {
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

    case 207:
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
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            if ((positionY + velocityY >= 0.0)) {
                positionY = 0.0;
                actionState = 0xd;
                ResetPose();
                return;
            }
            else {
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
            }
        }
        return;

    case 208:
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
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((positionY + velocityY >= 0.0)) {
                positionY = 0.0;
                actionState = 0xd;
                ResetPose();
                return;
            }
            else {
                ++frameTick;
                if (frameTick >= timing.frameDuration) {
                    frameTick = 0;
                    ++animationFrame;
                    if (animationFrame < 1) {
                        attackCollisionResult = 0;
                    }
                    if (animationFrame >= timing.animationFrameCount) {
                        actionState = 9;
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 209:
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
        else if ((positionY + velocityY >= 0.0)) {
            positionY = 0.0;
            actionState = 0xd;
            ResetPose();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 3) {
                    meter += 30;
                    pendingContextSoundSlot = 0x14;
                    remainingHitCount = 1;
                }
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

    case 210:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 0.6;
            velocityY = -1.4;
            gravity = 0.036;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            meter += 20;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if ((((positionY + velocityY > 0.0) && (animationFrame < 9)) && (animationFrame > 3))) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 9;
            return;
        }
        else {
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
        }
        return;

    case 211:
        if (((inputY == -1) && (animationFrame > 0)) && (attackCollisionResult >= 2)) {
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
        else {
            if ((positionY + velocityY >= 0.0)) {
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
            else {
                ++frameTick;
                if (frameTick >= timing.frameDuration) {
                    frameTick = 0;
                    ++animationFrame;
                    attackCollisionResult = 0;
                    if (animationFrame >= timing.animationFrameCount) {
                        animationFrame -= 2;
                    }
                }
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

    case 214:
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
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x19);
            effect.y = (double)((int)positionY - 0x33);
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

    case 221:
        if (1 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if ((((animationFrame < 8) && (animationFrame > 1)) && (velocityY + positionY > 0.0))) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 1) {
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->ResetFrame();
                    (*opponentSlot)->actionState = 0x67;
                    (*opponentSlot)->positionX = (double)(facing * 0x17) + positionX;
                    (*opponentSlot)->positionY = positionY - 65.0;
                }
                if (animationFrame == 2) {
                    velocityX = -0.75;
                    velocityY = -1.2;
                    gravity = 0.02;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x3c;
                    (*opponentSlot)->knockbackVelocityX = 1.8;
                    (*opponentSlot)->knockbackVelocityY = -1.45;
                    (*opponentSlot)->gravity = 0.035;
                    ApplyDamage(1000,500.0);
                    --comboHitCount;
                    --comboDisplayHitCount;
                    (*opponentSlot)->airActionDisabled = 1;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 230:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((velocityX > 0.0)) {
            velocityX = velocityX - 0.03;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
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
            if (animationFrame < 2) {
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
        if (((inputY == -1) && (animationFrame > 0)) && (attackCollisionResult == 3)) {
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
            if ((velocityX > 0.0)) {
                velocityX = velocityX - 0.03;
            }
            else {
                velocityX = 0.0;
                dashMomentumFlag = 0;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 232:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((velocityX > 0.0)) {
            velocityX = velocityX - 0.03;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                meter += 20;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 233:
        dashMomentumFlag = 0;
        StartTrail(3);
        if ((velocityX > 0.0)) {
            velocityX = velocityX - 0.03;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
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
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 234:
        dashMomentumFlag = 0;
        StartTrail(3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
        }
        if ((((animationFrame > 3) && (animationFrame < 7)) && (velocityY = velocityY + gravity, (positionY + velocityY > 0.0)))) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 7;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 4) {
                    velocityX = 1.8;
                    velocityY = -1.0;
                    gravity = 0.045;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 235:
        if (animationFrame < 2) {
            gravity = 0.0;
            dashMomentumFlag = 0;
            if (velocityX > 0.0) {
                velocityX = velocityX - 0.03;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if ((((animationFrame > 1) && (animationFrame < 5)) && (velocityY = velocityY + gravity, (velocityY + positionY >= 0.0)))) {
            animationFrame = 5;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            if ((animationFrame == 4) && (frameTick == 0)) {
                meter += 25;
                pendingContextSoundSlot = 0x14;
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
                    velocityX = 1.0;
                    velocityY = -2.0;
                    gravity = 0.075;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 3;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 248:
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            animationFrame = 0;
            frameTick = 0;
            actionState = 0xf9;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX = (double)(facing * 0x17) + positionX;
            (*opponentSlot)->positionY = positionY - 65.0;
            return;
        }
        else {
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
                    animationFrame = 1;
                }
            }
        }
        return;

    case 249:
        invisibleFrames = 0x1e;
        (*opponentSlot)->invisibleFrames = 0x1e;
        dashMomentumFlag = 0;
        if ((((animationFrame < 9) && (animationFrame > 2)) && (velocityY = velocityY + gravity, (positionY + velocityY > 0.0)))) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 9;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 1) {
                    velocityX = 1.0;
                    velocityY = -1.0;
                    gravity = 0.035;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x3c;
                    (*opponentSlot)->knockbackVelocityX = 2.5;
                    (*opponentSlot)->knockbackVelocityY = -0.8;
                    (*opponentSlot)->gravity = 0.035;
                    ApplyDamage(1000,500.0);
                    --comboHitCount;
                    --comboDisplayHitCount;
                    (*opponentSlot)->airActionDisabled = 1;
                }
                if (animationFrame == 9) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    ResetPose();
                    actionState = 7;
                }
            }
        }
        return;

    case 250:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((((animationFrame < 11) && (animationFrame > 0)) && (velocityY = velocityY + gravity, (velocityY + positionY >= 0.0)))) {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            animationFrame = 0xb;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    meter += 45;
                    attackCollisionResult = 0;
                    effect.type = 0x1f;
                    effect.x = (double)(int)positionX;
                    effect.y = 0.0;
                    effect.group = 0;
                    effect.layer = 0;
                    effect.facing = (int)(facing != 1);
                    contextOwner->EmitEffect(&effect);
                    velocityX = 0.0;
                    velocityY = -1.5;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 0;
                }
                if (animationFrame == 0xb) {
                    animationFrame = 9;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 251:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((((animationFrame < 11) && (animationFrame > 0)) && (velocityY = velocityY + gravity, (velocityY + positionY >= 0.0)))) {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            animationFrame = 0xb;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    meter += 45;
                    attackCollisionResult = 0;
                    effect.type = 0x1f;
                    effect.x = (double)(int)positionX;
                    effect.y = 0.0;
                    effect.group = 0;
                    effect.layer = 0;
                    effect.facing = (int)(facing != 1);
                    contextOwner->EmitEffect(&effect);
                    velocityX = -0.5;
                    velocityY = -2.5;
                    gravity = 0.045;
                    pendingCharacterSoundSlot = 0;
                }
                if (animationFrame == 0xb) {
                    animationFrame = 9;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 252:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            if (icActive == 0) {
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
        if ((((animationFrame < 19) && (animationFrame > 0)) && (velocityY = velocityY + gravity, (velocityY + positionY >= 0.0)))) {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            animationFrame = 0x13;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    meter += 45;
                    attackCollisionResult = 0;
                    effect.type = 0x1f;
                    effect.x = (double)(int)positionX;
                    effect.y = 0.0;
                    effect.group = 0;
                    effect.layer = 0;
                    effect.facing = (int)(facing != 1);
                    contextOwner->EmitEffect(&effect);
                    velocityX = 0.5;
                    velocityY = -3.0;
                    gravity = 0.05;
                    remainingHitCount = 1;
                    pendingCharacterSoundSlot = 0;
                }
                if (animationFrame == 10) {
                    attackCollisionResult = 0;
                    remainingHitCount = 1;
                    pendingCharacterSoundSlot = 0;
                }
                if (animationFrame == 0x13) {
                    animationFrame = 0x11;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 253:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                meter += 45;
                attackCollisionResult = 0;
                pendingCharacterSoundSlot = 2;
            }
            if (animationFrame == 6) {
                attackCollisionResult = 0;
                pendingCharacterSoundSlot = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 254:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                meter += 45;
                attackCollisionResult = 0;
                pendingCharacterSoundSlot = 2;
            }
            if (animationFrame == 6) {
                attackCollisionResult = 0;
                pendingCharacterSoundSlot = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 255:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                meter += 45;
                attackCollisionResult = 0;
                pendingCharacterSoundSlot = 2;
            }
            if (animationFrame == 6) {
                attackCollisionResult = 0;
                pendingCharacterSoundSlot = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 256:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = 1.0;
            velocityY = -1.5;
            gravity = 0.03;
            if (positionY == 0.0) {
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)(facing != 1);
                contextOwner->EmitEffect(&effect);
            }
        }
        if ((1 < animationFrame) && (animationFrame < 7)) {
            velocityY = velocityY + gravity;
        }
        if ((((animationFrame == 8) || (animationFrame == 9)) && (velocityY + positionY > 0.0))) {
            animationFrame = 10;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 7) {
                    ResetFrame();
                }
                if (animationFrame == 8) {
                    velocityX = 2.0;
                    velocityY = 1.0;
                    pendingContextSoundSlot = 0x15;
                    remainingHitCount = 1;
                    meter += 30;
                    pendingCharacterSoundSlot = 1;
                }
                if (animationFrame == 10) {
                    animationFrame = 8;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 257:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = 1.5;
            velocityY = -1.55;
            gravity = 0.03;
            if (positionY == 0.0) {
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)(facing != 1);
                contextOwner->EmitEffect(&effect);
            }
        }
        if (1 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if ((((animationFrame > 8) && (animationFrame < 16)) && (velocityY + positionY > 0.0))) {
            animationFrame = 0x10;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                } else if (animationFrame < 8) {
                    // Keep the collision result through the rising frames.
                }
                if (animationFrame == 8) {
                    pendingContextSoundSlot = 0x15;
                    remainingHitCount = 1;
                    meter += 30;
                    pendingCharacterSoundSlot = 1;
                }
                if (animationFrame == 0x10) {
                    animationFrame = 0xe;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 258:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
            attackCollisionResult = 0;
            if (icActive == 0) {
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
            if (positionY < 0.0) {
                if (icActive == 0) {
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
                remainingHitCount = 1;
            }
            if (positionY == 0.0) {
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)(facing != 1);
                contextOwner->EmitEffect(&effect);
            }
            velocityX = 1.5;
            velocityY = -1.0;
            gravity = 0.015;
        }
        if ((1 < animationFrame) && (animationFrame < 0x10)) {
            velocityY = velocityY + gravity;
        }
        if ((((animationFrame < 16) && (animationFrame > 2)) && (velocityY + positionY > 0.0))) {
            animationFrame = 0x10;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    // The first-frame block already cleared the collision result.
                }
                if (animationFrame == 3) {
                    pendingContextSoundSlot = 0x15;
                    remainingHitCount = 1;
                    attackCollisionResult = 0;
                    pendingCharacterSoundSlot = 1;
                }
                if (animationFrame == 6) {
                    pendingContextSoundSlot = 0x15;
                    remainingHitCount = 1;
                    attackCollisionResult = 0;
                    pendingCharacterSoundSlot = 1;
                }
                if (animationFrame == 9) {
                    pendingContextSoundSlot = 0x15;
                    remainingHitCount = 1;
                    attackCollisionResult = 0;
                    pendingCharacterSoundSlot = 1;
                }
                if (animationFrame == 0xd) {
                    gravity = 0.035;
                }
                if (animationFrame == 0x10) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 259:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 4;
        }
        if ((((animationFrame < 8) && (animationFrame > 2)) && (velocityY = velocityY + gravity, (velocityY + positionY > 0.0)))) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 3) {
                    velocityX = 1.0;
                    velocityY = -1.5;
                    gravity = 0.04;
                    effect.type = 0x1f;
                    effect.x = (double)(int)positionX;
                    effect.y = 0.0;
                    effect.group = 0;
                    effect.layer = 0;
                    effect.facing = (int)(facing != 1);
                    contextOwner->EmitEffect(&effect);
                    meter += 45;
                }
                if (animationFrame == 5) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 7) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 8) {
                    animationFrame = 4;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 260:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 4;
        }
        if ((((animationFrame < 8) && (animationFrame > 2)) && (velocityY = velocityY + gravity, (velocityY + positionY > 0.0)))) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 3) {
                    velocityX = 0.75;
                    velocityY = -2.0;
                    gravity = 0.03;
                    effect.type = 0x1f;
                    effect.x = (double)(int)positionX;
                    effect.y = 0.0;
                    effect.group = 0;
                    effect.layer = 0;
                    effect.facing = (int)(facing != 1);
                    contextOwner->EmitEffect(&effect);
                    meter += 45;
                }
                if (animationFrame == 5) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 7) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 8) {
                    animationFrame = 4;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 261:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 8;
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
        if ((((animationFrame < 8) && (animationFrame > 2)) && (velocityY = velocityY + gravity, (velocityY + positionY > 0.0)))) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 3) {
                    velocityX = 0.75;
                    velocityY = -2.0;
                    gravity = 0.02;
                    effect.type = 0x1f;
                    effect.x = (double)(int)positionX;
                    effect.y = 0.0;
                    effect.group = 0;
                    effect.layer = 0;
                    effect.facing = (int)((char)facing != 1);
                    contextOwner->EmitEffect(&effect);
                    meter = (short)meter + 0x2d;
                }
                if (animationFrame == 5) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 7) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 8) {
                    animationFrame = 4;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 262:
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 4;
        }
        if (((animationFrame < 8) && (velocityY = velocityY + gravity, (velocityY + positionY > 0.0)))) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    velocityX = velocityX * 0.5;
                    velocityY = velocityY - 1.5;
                    if (velocityY <= -2.0) {
                        velocityY = -2.0;
                    }
                    gravity = 0.03;
                    meter = (short)meter + 0x2d;
                }
                if (animationFrame == 3) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 5) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 6) {
                    animationFrame = 2;
                }
                if (animationFrame == 8) {
                    animationFrame = 6;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 263:
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 4;
        }
        if (((animationFrame < 8) && (velocityY = velocityY + gravity, (velocityY + positionY > 0.0)))) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    velocityX = velocityX * 0.5;
                    velocityY = velocityY - 3.0;
                    if (velocityY <= -2.0) {
                        velocityY = -2.0;
                    }
                    gravity = 0.03;
                    meter = (short)meter + 0x2d;
                }
                if (animationFrame == 3) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 5) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 6) {
                    animationFrame = 2;
                }
                if (animationFrame == 8) {
                    animationFrame = 6;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 264:
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 8;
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
        if (((animationFrame < 8) && (velocityY = velocityY + gravity, (velocityY + positionY > 0.0)))) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    velocityX = velocityX * 0.5;
                    velocityY = velocityY - 3.0;
                    if (velocityY <= -2.0) {
                        velocityY = -2.0;
                    }
                    gravity = 0.02;
                    meter = (short)meter + 0x2d;
                }
                if (animationFrame == 3) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 5) {
                    pendingCharacterSoundSlot = 4;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 6) {
                    animationFrame = 2;
                }
                if (animationFrame == 8) {
                    animationFrame = 6;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 300:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 3;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame < 5) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 6) || (animationFrame == 7)) && ((short)remainingHitCount == 1)) {
            animationFrame += 2;
        }
        if ((9 < animationFrame) && (animationFrame < 0x13)) {
            velocityY = velocityY + gravity;
        }
        if ((animationFrame < 0x13) && (positionY + velocityY >= 0.0)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0x13;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 6) {
                velocityX = 4.0;
                velocityY = 2.0;
                pendingCharacterSoundSlot = 6;
            }
            if ((animationFrame == 8) && (1 < (short)remainingHitCount)) {
                animationFrame -= 2;
            }
            if (animationFrame == 10) {
                animationFrame -= 2;
            }
            if (animationFrame == 0x13) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 301:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 6;
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame < 5) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 6) || (animationFrame == 7)) && ((short)remainingHitCount == 1)) {
            animationFrame += 2;
        }
        if ((9 < animationFrame) && (animationFrame < 0x13)) {
            velocityY = velocityY + gravity;
        }
        if ((animationFrame < 0x13) && (positionY + velocityY >= 0.0)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0x13;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 6) {
                hitInvulnerabilityFrames = 5;
                velocityX = 4.0;
                velocityY = 2.0;
                pendingCharacterSoundSlot = 6;
            }
            if ((animationFrame == 8) && (1 < (short)remainingHitCount)) {
                animationFrame -= 2;
            }
            if (animationFrame == 10) {
                animationFrame -= 2;
            }
            if (animationFrame == 0x13) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 302:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 10;
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (animationFrame < 10) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (animationFrame < 5) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 6) || (animationFrame == 7)) && ((short)remainingHitCount == 1)) {
            animationFrame += 2;
        }
        if ((9 < animationFrame) && (animationFrame < 0x13)) {
            velocityY = velocityY + gravity;
        }
        if ((animationFrame < 0x13) && (positionY + velocityY >= 0.0)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0x13;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 6) {
                velocityX = 4.0;
                velocityY = 2.0;
                pendingCharacterSoundSlot = 6;
                hitInvulnerabilityFrames = 0xf;
            }
            if ((animationFrame == 8) && (1 < (short)remainingHitCount)) {
                animationFrame -= 2;
            }
            if (animationFrame == 10) {
                animationFrame -= 2;
            }
            if (animationFrame == 0x13) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 303:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 0;
            poseStateA = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame < 4) {
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 5) && (frameTick == 0)) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x2c );
                effect.y = (double)((int)positionY - 0x28);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 5;
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)((char)facing != 1);
                contextOwner->EmitEffect(&effect);
            }
            if ((animationFrame == 8) && (poseStateA < 0)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if ((animationFrame == 10) && (poseStateA < 3)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 304:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 0;
            poseStateA = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame < 4) {
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 5) && (frameTick == 0)) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * 0x2c );
                effect.y = (double)((int)positionY - 0x28);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 5;
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)((char)facing != 1);
                contextOwner->EmitEffect(&effect);
            }
            if ((animationFrame == 8) && (poseStateA < 0)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if ((animationFrame == 10) && (poseStateA < 3)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 305:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 0;
            poseStateA = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (animationFrame < 4) {
            SetHorizontalShake(0x32,3);
        }
        if (animationFrame < 10) {
            contextOwner->SetSceneTimer(0xf);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 5) && (frameTick == 0)) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x2c );
                effect.y = (double)((int)positionY - 0x28);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 5;
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)((char)facing != 1);
                contextOwner->EmitEffect(&effect);
            }
            if ((animationFrame == 8) && (poseStateA < 0)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if ((animationFrame == 10) && (poseStateA < 3)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 306:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((2 < animationFrame) && (animationFrame < 5)) {
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                hitstunFrames = 0x78;
                meter = (short)meter + -1000;
                SetTint(0xb0,3);
                effect.type = 0x44;
                effect.palette = 0x13;
                effect.x = (double)((int)positionX + (char)facing * 5);
                effect.y = (double)((int)positionY - 0x2b);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 6) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = (double)((int)positionY - 0x3c);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x199;
                effect.x = (double)((int)positionX - (char)facing * 0x32);
                effect.y = (double)((int)positionY - 0x3c);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                orbitScale = (int)(char)facing;
                orbitLevel = 1;
                orbitGauge = 3000;
                pendingCharacterSoundSlot = 7;
            }
            if ((animationFrame == 8) && (poseStateA < 4)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 307:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((2 < animationFrame) && (animationFrame < 5)) {
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                hitstunFrames = 0x78;
                meter = (short)meter + -2000;
                SetTint(0xb0,3);
                effect.type = 0x45;
                effect.palette = 5;
                effect.x = (double)((int)positionX + (char)facing * 5);
                effect.y = (double)((int)positionY - 0x2b);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 6) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = (double)((int)positionY - 0x3c);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x199;
                effect.x = (double)((int)positionX - (char)facing * 0x32);
                effect.y = (double)((int)positionY - 0x3c);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                orbitScale = (int)(char)facing;
                orbitLevel = 2;
                orbitGauge = 3000;
                pendingCharacterSoundSlot = 7;
            }
            if ((animationFrame == 8) && (poseStateA < 4)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 308:
        dashMomentumFlag = 0;
        if ((2 < animationFrame) && (animationFrame < 8)) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((2 < animationFrame) && (animationFrame < 5)) {
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                hitstunFrames = 0x78;
                meter = (short)meter + -3000;
                SetTint(0xb0,3);
                effect.type = 0x46;
                effect.palette = 0x40;
                effect.x = (double)((int)positionX + (char)facing * 5);
                effect.y = (double)((int)positionY - 0x2b);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                pendingContextSoundSlot = 0x25;
            }
            if (animationFrame == 6) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = (double)((int)positionY - 0x3c);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x199;
                effect.x = (double)((int)positionX - (char)facing * 0x32);
                effect.y = (double)((int)positionY - 0x3c);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                orbitScale = (int)(char)facing;
                orbitLevel = 3;
                orbitGauge = 3000;
                pendingCharacterSoundSlot = 7;
            }
            if ((animationFrame == 8) && (poseStateA < 4)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 309:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame < 0x10) && (10 < animationFrame)) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((((animationFrame > 1) && (velocityY = velocityY + gravity, (positionY + velocityY >= 0.0))) && (animationFrame > 14))) {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            actionState = 0;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 2) {
                    velocityX = 0.5;
                    velocityY = -1.7;
                    gravity = 0.015;
                }
                if ((animationFrame == 10) && (frameTick == 0)) {
                    poseStateA = (int)(velocityY * 100.0);
                    poseStateB = (int)(velocityX * 100.0);
                    ResetFrame();
                    pendingContextSoundSlot = 0x25;
                    hitstunFrames = 0x78;
                    meter = (short)meter + -3000;
                    SetTint(0xb0,3);
                    effect.type = 0x46;
                    effect.palette = 0x40;
                    effect.x = (double)((int)positionX + (char)facing * 5) ;
                    effect.y = (double)((int)positionY - 0x38);
                    effect.group = '\x02';
                    effect.owner = 1;
                    effect.layer = 1;
                    contextOwner->EmitEffect(&effect);
                    remainingHitCount = 0x13;
                    effect.type = 0x47;
                    contextOwner->EmitEffect(&effect);
                }
                if ((animationFrame == 0xc) && (frameTick == 0)) {
                    velocityX = (double)poseStateB * 0.01;
                    velocityY = (double)poseStateA * 0.01;
                    gravity = 0.015;
                }
                if (animationFrame == 0xe) {
                    effect.castShadow = 1;
                    effect.type = 0x19c;
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x19d;
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x19e;
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x19f;
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a1;
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a2;
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a3;
                    if ((char)facing == -1) {
                        effect.type = 0x1a4;
                    }
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = 1;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a5;
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = 1;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a7;
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a9;
                    effect.x = (double)((int)positionX + (char)facing * 0x3c);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                attackCollisionResult = 0;
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame -= 2;
                }
            }
        }
        return;

    case 310:
        velocityX = 0.0;
        velocityY = 0.0;
        gravity = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 2) && (poseStateA < 8)) {
                ++poseStateA;
                animationFrame -= 2;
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
