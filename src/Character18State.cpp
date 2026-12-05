// MizukaB complete state update at 0x004C04B0.
#include "CharacterViews.h"

void Character18::Slot06() {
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

    default:
        velocityX = 0.0;
        velocityY = 0.0;
        blendMode = 0;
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

    case 1:
        dashMomentumFlag = 0;
        blendMode = 0;
        velocityX = 0.8;
        velocityY = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 2;
            }
        }
        return;

    case 2:
        dashMomentumFlag = 0;
        blendMode = 0;
        velocityX = -0.8;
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
        blendMode = 0;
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
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.043;
            velocityY = -3.0;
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
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.043;
            velocityY = -3.0;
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
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.043;
            velocityY = -3.0;
            velocityX = -1.0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
        velocityY = velocityY + gravity;
        dashMomentumFlag = 0;
        if (gravity == 0.0) {
            gravity = 0.035;
        }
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
        blendMode = 0;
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

    case 14:
        gravity = 0.043;
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -3.0;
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
        gravity = 0.043;
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -3.0;
            velocityX = 1.0;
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
        gravity = 0.043;
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -3.0;
            velocityX = -1.0;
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

    case 20:
        blendMode = 0;
        velocityY = velocityY + gravity;
        dashMomentumFlag = 0;
        if (gravity == 0.0) {
            gravity = 0.035;
        }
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 67:
        blendMode = 0;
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
            }
            else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 68:
        blendMode = 0;
        if (icActive != 0) {
            icGauge = icGauge - 1.5;
        }
        meter += 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        if ((velocityX * velocityX < velocityY * velocityY) && (animationFrame == 0)) {
            animationFrame = 1;
        }
        ++frameTick;
        if (CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            return;
        }
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                animationFrame = 0;
            }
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
        blendMode = 0;
        if (icActive != 0) {
            icGauge = icGauge - 1.5;
        }
        meter += 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        if ((velocityX * velocityX < velocityY * velocityY) && (animationFrame == 0)) {
            animationFrame = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                animationFrame = 0;
            }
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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

    case 77:
        blendMode = 0;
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
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 81:
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
                if ((recognizedCommand == 0x35) && (meter >= 1000)) {
                    actionState = 0xa2;
                }
                ResetPose();
            }
        }
        return;

    case 97:
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
        if (((0 < health) && (99 < frameTick)) && (animationFrame == 0)) {
            actionState = 0x60;
            ResetPose();
            dashMomentumFlag = 0;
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
                actionState = 9;
                ResetPose();
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            if (0 < (int)flightActive) {
                actionState = 0xb3;
            }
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
                actionState = 9;
                ResetPose();
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            if (0 < (int)flightActive) {
                actionState = 0xb3;
            }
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
        if ((animationFrame == 3) && (frameTick == 0)) {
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
            if (animationFrame == 0x12) {
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 4;
            }
        }
        return;

    case 163:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if (9 < animationFrame) {
            ++poseStateB;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = 1.5;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            blendMode = 1;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            blendMode = 3;
        }
        dashMomentumFlag = 1;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 8;
                return;
            }
        }
        if ((inputX == facing) && (poseStateB >= 42)) {
            actionState = 0xb2;
            blendMode = 1;
            ResetPose();
        }
        if ((inputX != facing) && (poseStateB >= 24)) {
            actionState = 0xb2;
            blendMode = 1;
            ResetPose();
        }
        return;

    case 164:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        dashMomentumFlag = 0;
        if (((animationFrame == 3) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = -2.5;
            velocityY = -1.3;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + 0.045;
        }
        if ((velocityY + positionY > 0.0) && (animationFrame < 0xc)) {
            ResetFrame();
            frameTick = 0;
            animationFrame = 0xc;
            positionY = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 4) {
                blendMode = 1;
            }
            if (animationFrame == 5) {
                blendMode = 3;
            }
            if (animationFrame == 7) {
                blendMode = 1;
            }
            if (animationFrame == 8) {
                blendMode = 0;
            }
            if (animationFrame == 0xc) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 7;
            }
        }
        return;

    case 165:
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = 2.0;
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
            if (0 < (int)flightActive) {
                actionState = 0xb3;
                animationFrame = 7;
            }
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166:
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
            if (0 < (int)flightActive) {
                actionState = 0xb3;
                animationFrame = 7;
            }
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167:
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            if (icActive == 1) {
                comboDamageScale = 5.0 * icGauge + comboDamageScale;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        if (((short)hitstunFrames == 0) && (poseStateC == 0)) {
            ++poseStateC;
            velocityX = (double)poseStateA * 0.01;
            velocityY = (double)poseStateB * 0.01;
        }
        if ((short)hitstunFrames == 0) {
            velocityY = velocityY + gravity;
        }
        if (velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            flightActive = 0;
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
                if (0 < flightActive) {
                    actionState = 0xb3;
                    animationFrame = 7;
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
            if ((char)icActive == 1) {
                comboDamageScale = 5.0 * icGauge + comboDamageScale;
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
                velocityX = (double)poseStateA * 0.01;
                velocityY = (double)poseStateB * 0.01;
                gravity = 0.035;
                ResetPose();
                if (0 < flightActive) {
                    actionState = 0xb3;
                    animationFrame = 7;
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
            if (animationFrame == 1) {
                blendMode = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                return;
            }
        }
        return;

    case 179:
        airDashCount = 0;
        if ((*opponentSlot)->health <= 0) {
            flightActive = 0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            airActionCount = 1;
            flightActive = 1;
            velocityY = -2.0;
            velocityX = 0.0;
        }
        if (animationFrame < 7) {
            velocityY = velocityY + 0.035;
            if (velocityY > 0.0) {
                velocityY = 0.0;
            }
            if (positionY < -360.0) {
                velocityY = 0.0;
            }
        }
        FaceOpponent();
        if (6 < animationFrame) {
            if (flightActive <= 0) {
                gravity = 0.035;
                ResetPose();
                actionState = 9;
                return;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            if (inputY == -1) {
                velocityY = -1.0;
            }
            if (positionY < -360.0) {
                velocityY = 0.0;
            }
            if (inputY == 1) {
                velocityY = 1.0;
            }
            if ((char)inputX == (char)facing) {
                ResetPose();
                actionState = 0xb4;
                return;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                ResetPose();
                actionState = 0xb5;
                return;
            }
            if (buttonPulse[3] == 1) {
                flightActive = 0;
            }
        }
        blendMode = 0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 4;
            }
        }
        return;

    case 180:
        airDashCount = 0;
        if ((*opponentSlot)->health <= 0) {
            flightActive = 0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.5;
        }
        blendMode = 0;
        if (flightActive <= 0) {
            gravity = 0.035;
            ResetPose();
            actionState = 9;
            return;
        }
        else {
            if (inputY == 0) {
                velocityY = 0.0;
            }
            if (inputY == -1) {
                velocityY = -1.0;
            }
            if (positionY < -360.0) {
                velocityY = 0.0;
            }
            if (inputY == 1) {
                velocityY = 1.0;
            }
            if ((char)inputX == 0) {
                ResetPose();
                animationFrame = 7;
                actionState = 0xb3;
                return;
            }
            else if ((int)(char)inputX == -(int)(char)facing) {
                ResetPose();
                actionState = 0xb5;
                return;
            }
            else {
                if (buttonPulse[3] == 1) {
                    flightActive = 0;
                }
                if (flightActive <= 0) {
                    gravity = 0.035;
                    ResetPose();
                    actionState = 9;
                    return;
                }
                else {
                    ++frameTick;
                    if (frameTick >= timing.frameDuration) {
                        frameTick = 0;
                        ++animationFrame;
                        if (animationFrame >= timing.animationFrameCount) {
                            animationFrame -= 2;
                        }
                    }
                }
            }
        }
        return;

    case 181:
        airDashCount = 0;
        if ((*opponentSlot)->health <= 0) {
            flightActive = 0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = -1.5;
        }
        blendMode = 0;
        if (flightActive <= 0) {
            gravity = 0.035;
            ResetPose();
            actionState = 9;
            return;
        }
        else {
            if (inputY == -1) {
                velocityY = -1.0;
            }
            if (positionY < -360.0) {
                velocityY = 0.0;
            }
            if (inputY == 1) {
                velocityY = 1.0;
            }
            if (inputY == 0) {
                velocityY = 0.0;
            }
            if ((char)inputX == 0) {
                ResetPose();
                animationFrame = 7;
                actionState = 0xb3;
                return;
            }
            else if ((char)inputX == (char)facing) {
                ResetPose();
                actionState = 0xb4;
                return;
            }
            else {
                if (buttonPulse[3] == 1) {
                    flightActive = 0;
                }
                if (flightActive <= 0) {
                    gravity = 0.035;
                    ResetPose();
                    actionState = 9;
                    return;
                }
                else {
                    ++frameTick;
                    if (frameTick >= timing.frameDuration) {
                        frameTick = 0;
                        ++animationFrame;
                        if (animationFrame >= timing.animationFrameCount) {
                            animationFrame -= 2;
                        }
                    }
                }
            }
        }
        return;

    case 182:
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
            if (animationFrame == 2) {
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
        blendMode = 0;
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
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter = (short)meter + 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 1) {
                    effect.type = 0x1b9;
                    effect.x = (double)((int)positionX - (char)facing * 0x28);
                    effect.y = (double)((int)positionY - 0x21);
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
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
        blendMode = 0;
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
                effect.type = 400;
                effect.x = (double)((int)positionX - (char)facing * 0x15);
                effect.y = (double)((int)positionY - 0x1f);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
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
        blendMode = 0;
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
            effect.type = 0x191;
            effect.x = (double)((int)positionX - (char)facing * 0x24) ;
            effect.y = (double)((int)positionY - 0x35);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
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

    case 203:
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((((inputY == -1) && (animationFrame > 0)) && (movementRestrictionLevel < 3)) && (attackCollisionResult >= 3)) {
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
            if ((animationFrame == 5) && (frameTick == 0)) {
                effect.type = 3;
                effect.x = (double)((int)positionX + (char)facing * 0x37 );
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                pendingCharacterSoundSlot = 10;
            }
            if ((animationFrame == 4) && (frameTick == 0)) {
                meter = (short)meter + 0x23;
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

    case 204:
        blendMode = 0;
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
                effect.type = 0x1ba;
                effect.x = (double)((int)positionX - (char)facing * 0x28);
                effect.y = (double)((int)positionY - 10);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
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
        blendMode = 0;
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
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter = (short)meter + 0xd;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
                effect.type = 0x192;
                effect.x = (double)((int)positionX - (char)facing * 0x1a);
                effect.y = (double)((int)positionY - 0x10);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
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
        blendMode = 0;
        if ((((unsigned char)dashMomentumFlag == 0) && (animationFrame == 0)) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1 && animationFrame < 3) {
            velocityX = velocityX - 0.03;
        }
        else {
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((inputY == -1) && (animationFrame > 0)) && ((movementRestrictionLevel < 3 && (attackCollisionResult >= 3)))) {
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
                remainingHitCount = 1;
            }
            if (((animationFrame == 3) && (frameTick == 0)) && (poseStateA == 0)) {
                meter = (short)meter + 0x19;
                pendingContextSoundSlot = 0x14;
                velocityX = 2.5;
                ++poseStateA;
            }
            if (velocityX > 0.0) {
                velocityX = velocityX - 0.036;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if ((animationFrame == 4) && (velocityX > 0.6)) {
                    animationFrame = 2;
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

    case 207:
        blendMode = 0;
        if (flightActive == 0) {
            velocityY = velocityY + gravity;
        }
        if (0 < flightActive) {
            if (velocityX > 0.1) {
                velocityX = velocityX - 0.025;
            }
            if (velocityX < -0.1) {
                velocityX = velocityX + 0.025;
            }
            if ((velocityX < 0.1) && (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) && (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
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
                meter = (short)meter + 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
                effect.type = 0x1bb;
                effect.x = (double)((int)positionX - (char)facing * 7);
                effect.y = (double)((int)positionY - 0x2f);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                actionState = 0xd;
                flightActive = 0;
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
                    if (0 < flightActive) {
                        actionState = 0xb3;
                        animationFrame = 7;
                    }
                }
            }
        }
        return;

    case 208:
        blendMode = 0;
        if (flightActive == 0) {
            velocityY = velocityY + gravity;
        }
        if (0 < flightActive) {
            if (velocityX > 0.1) {
                velocityX = velocityX - 0.025;
            }
            if (velocityX < -0.1) {
                velocityX = velocityX + 0.025;
            }
            if ((velocityX < 0.1) && (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) && (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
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
                meter = (short)meter + 0xd;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 2;
                effect.type = 0x194;
                effect.x = (double)((int)positionX + (char)facing * 0x25 );
                effect.y = (double)((int)positionY - 0x48);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                actionState = 0xd;
                flightActive = 0;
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
                    if (0 < flightActive) {
                        actionState = 0xb3;
                        animationFrame = 7;
                    }
                }
            }
        }
        return;

    case 209:
        blendMode = 0;
        if (flightActive == 0) {
            velocityY = velocityY + gravity;
        }
        if (0 < flightActive) {
            if (velocityX > 0.1) {
                velocityX = velocityX - 0.025;
            }
            if (velocityX < -0.1) {
                velocityX = velocityX + 0.025;
            }
            if ((velocityX < 0.1) && (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) && (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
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
            if ((animationFrame == 4) && (frameTick == 0)) {
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 3;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                actionState = 0xd;
                flightActive = 0;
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
                if (animationFrame == 5) {
                    effect.type = 0x195;
                    effect.x = (double)((int)positionX + (char)facing * 4);
                    effect.y = (double)((int)positionY + 5);
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if ((animationFrame == 8) && (poseStateA < 2)) {
                    animationFrame -= 3;
                    ++poseStateA;
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                    if (0 < flightActive) {
                        actionState = 0xb3;
                        animationFrame = 7;
                    }
                }
            }
        }
        return;

    case 210:
        blendMode = 0;
        if (flightActive == 0) {
            velocityY = velocityY + gravity;
        }
        if (0 < flightActive) {
            if (velocityX > 0.1) {
                velocityX = velocityX - 0.025;
            }
            if (velocityX < -0.1) {
                velocityX = velocityX + 0.025;
            }
            if ((velocityX < 0.1) && (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) && (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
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
            if ((animationFrame == 7) && (frameTick == 0)) {
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                actionState = 0xd;
                flightActive = 0;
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
                if (animationFrame == 5) {
                    effect.type = 0x1cc;
                    effect.x = (double)((int)positionX + (char)facing * 0x37);
                    effect.y = (double)((int)positionY - 0x2c);
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                    if (0 < flightActive) {
                        actionState = 0xb3;
                        animationFrame = 7;
                    }
                }
            }
        }
        return;

    case 211:
        if (((inputY == -1) && (animationFrame > 0)) && (attackCollisionResult >= 2)) {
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((animationFrame == 3) && (frameTick == 0)) {
                meter = (short)meter + 0x1e;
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
            meter = (short)meter + 0x1e;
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
        blendMode = 0;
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
            ResetPose();
            ResetFrame();
            (*opponentSlot)->ResetFrame();
            actionState = 0xdd;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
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
                    if (inputY == 1) {
                        actionState = 3;
                    }
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 221:
        if ((animationFrame == 0) && (frameTick == 0)) {
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -2.5;
            (*opponentSlot)->actionState = 0x3b;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            effect.type = 0x1c8;
            effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x50);
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.castShadow = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c9;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.castShadow = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1ca;
            effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x50);
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.castShadow = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 3) {
            FaceOpponent();
        }
        if (((*opponentSlot)->actionState == 0x40) && (animationFrame == 3)) {
            frameTick = 0;
            ++animationFrame;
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

    case 230:
        StartTrail(3);
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 2.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter = (short)meter + 0xf;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if (((char)blendMode == '\x03') || ((char)blendMode == 1)) {
            hitInvulnerabilityFrames = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 1) {
                effect.type = 0x1b9;
                effect.x = (double)((int)positionX - (char)facing * 0x28);
                effect.y = (double)((int)positionY - 0x21);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((char)blendMode == 1) {
                blendMode = 0;
            }
            if ((char)blendMode == '\x03') {
                blendMode = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                blendMode = 0;
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 231:
        StartTrail(3);
        dashMomentumFlag = 0;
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
            velocityX = velocityX - 0.03;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 2.0;
                velocityY = 0.0;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((animationFrame == 1) && (frameTick == 0)) {
                effect.type = 400;
                effect.x = (double)((int)positionX - (char)facing * 0x15);
                effect.y = (double)((int)positionY - 0x1f);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 3) && (frameTick == 0)) {
                meter = (short)meter + 0xf;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (((char)blendMode == '\x03') || ((char)blendMode == 1)) {
                hitInvulnerabilityFrames = 2;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    attackCollisionResult = 0;
                }
                if ((char)blendMode == 1) {
                    blendMode = 0;
                }
                if ((char)blendMode == '\x03') {
                    blendMode = 1;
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
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 2.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            effect.type = 3;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingCharacterSoundSlot = 10;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            meter = (short)meter + 0x23;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (((char)blendMode == '\x03') || ((char)blendMode == 1)) {
            hitInvulnerabilityFrames = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if ((char)blendMode == 1) {
                blendMode = 0;
            }
            if ((char)blendMode == '\x03') {
                blendMode = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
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
            velocityX = 2.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter = (short)meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
            effect.type = 0x1ba;
            effect.x = (double)((int)positionX - (char)facing * 0x28) ;
            effect.y = (double)((int)positionY - 10);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if (((char)blendMode == '\x03') || ((char)blendMode == 1)) {
            hitInvulnerabilityFrames = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if ((char)blendMode == 1) {
                blendMode = 0;
            }
            if ((char)blendMode == '\x03') {
                blendMode = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                blendMode = 0;
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 234:
        StartTrail(3);
        dashMomentumFlag = 0;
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
            velocityX = velocityX - 0.03;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 2.0;
                velocityY = 0.0;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter = (short)meter + 0xf;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
                effect.type = 0x192;
                effect.x = (double)((int)positionX - (char)facing * 0x1a);
                effect.y = (double)((int)positionY - 0x10);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (((char)blendMode == '\x03') || ((char)blendMode == 1)) {
                hitInvulnerabilityFrames = 2;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    attackCollisionResult = 0;
                }
                if ((char)blendMode == 1) {
                    blendMode = 0;
                }
                if ((char)blendMode == '\x03') {
                    blendMode = 1;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 3;
                    ResetPose();
                }
            }
        }
        return;

    case 235:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.5;
            velocityY = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 3) {
            animationFrame = 0;
            frameTick = 0;
            actionState = 0xd;
            return;
        }
        if (((char)blendMode == '\x03') || ((char)blendMode == 1)) {
            hitInvulnerabilityFrames = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 3;
            }
            if ((char)blendMode == 1) {
                blendMode = 0;
            }
            if (animationFrame == 2) {
                velocityY = -1.3;
                velocityX = 1.0;
                gravity = 0.02;
            }
            if ((char)blendMode == '\x03') {
                blendMode = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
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
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x3c);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            animationFrame = 0;
            frameTick = 0;
            actionState = 0xf9;
            (*opponentSlot)->actionState = 0x6e;
            (*opponentSlot)->positionY = positionY;
            (*opponentSlot)->positionX = (double)((char)facing * 0x14) + positionX;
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
                    actionState = 0xd2;
                    animationFrame = 2;
                }
            }
        }
        return;

    case 249:
        dashMomentumFlag = 0;
        if (animationFrame >= 7 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
            ResetPose();
            ResetFrame();
            positionY = 0.0;
            actionState = 0xd;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                (*opponentSlot)->positionY = positionY - 1.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1d) + positionX;
            }
            if (animationFrame == 4) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3c;
                (*opponentSlot)->knockbackVelocityX = 3.0;
                (*opponentSlot)->knockbackVelocityY = -1.0;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(1000,500.0);
                --comboHitCount;
                --comboDisplayHitCount;
                (*opponentSlot)->airActionDisabled = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 250:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            effect.type = 0x1a1;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
        }
        if (((animationFrame == 10) && (9 < recognizedCommand)) && (recognizedCommand < 0xd)) {
            frameTick = 0;
            animationFrame = 0xb;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 0x12) {
                    ResetPose();
                    actionState = 0;
                }
                if (animationFrame == 0xb) {
                    animationFrame = 0x12;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 251:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (char)facing * 0x5f);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
        }
        if (((animationFrame == 10) && (9 < recognizedCommand)) && (recognizedCommand < 0xd)) {
            frameTick = 0;
            animationFrame = 0xb;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 0x12) {
                    ResetPose();
                    actionState = 0;
                }
                if (animationFrame == 0xb) {
                    animationFrame = 0x12;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 252:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            StartTrail(3);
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
            unconsumedEffectChainFlag = 0;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            effect.type = 0x1a3;
            effect.x = (double)((int)positionX + (char)facing * 0x19);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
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

    case 253:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = 0.0;
            effect.group = 0;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x2d;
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

    case 254:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0xa0);
            effect.y = 0.0;
            effect.group = 0;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x2d;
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

    case 255:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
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
        if ((animationFrame == 6) && (frameTick == 0)) {
            effect.type = 0x198;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x2d;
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

    case 256:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 0xe) && (frameTick == 0)) {
            effect.type = 0x1bd;
            effect.x = (double)((int)positionX + (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x3a);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1bf;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY - 0x26);
            EmitLocalEffect(&effect);
            effect.type = 0x1be;
            effect.x = (double)((int)positionX + (char)facing * 0x15);
            effect.y = (double)((int)positionY - 0x12);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = (short)meter + 0xf;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 9) && (frameTick == 0)) {
                effect.type = 0x1bc;
                effect.x = (double)((int)positionX + (char)facing * 0x1f );
                effect.y = (double)((int)positionY - 0x33);
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1bf;
                effect.x = (double)((int)positionX + (char)facing * 0x1a );
                effect.y = (double)((int)positionY - 0x1f);
                EmitLocalEffect(&effect);
                effect.type = 0x1be;
                effect.x = (double)((int)positionX + (char)facing * 0x15 );
                effect.y = (double)((int)positionY - 0xb);
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 3;
                meter = (short)meter + 0xf;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 257:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 0xe) && (frameTick == 0)) {
            effect.type = 0x1c3;
            effect.x = (double)((int)positionX + (char)facing * 6);
            effect.y = (double)((int)positionY - 0x47);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = (double)((int)positionY - 0x3d);
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1a);
            effect.y = (double)((int)positionY - 0x33);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = (short)meter + 0xf;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 9) && (frameTick == 0)) {
                effect.type = 0x1bc;
                effect.x = (double)((int)positionX + (char)facing * 0x1f );
                effect.y = (double)((int)positionY - 0x33);
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1bf;
                effect.x = (double)((int)positionX + (char)facing * 0x1a );
                effect.y = (double)((int)positionY - 0x1f);
                EmitLocalEffect(&effect);
                effect.type = 0x1be;
                effect.x = (double)((int)positionX + (char)facing * 0x15 );
                effect.y = (double)((int)positionY - 0xb);
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 3;
                meter = (short)meter + 0xf;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 258:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 0xe) && (frameTick == 0)) {
            effect.type = 0x1c3;
            effect.x = (double)((int)positionX + (char)facing * 6);
            effect.y = (double)((int)positionY - 0x47);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = (double)((int)positionY - 0x3d);
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1a);
            effect.y = (double)((int)positionY - 0x33);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = (short)meter + 0xf;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 9) && (frameTick == 0)) {
                effect.type = 0x1c3;
                effect.x = (double)((int)positionX + (char)facing * 6);
                effect.y = (double)((int)positionY - 0x47);
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1c2;
                effect.x = (double)((int)positionX + (char)facing * 0x10 );
                effect.y = (double)((int)positionY - 0x3d);
                EmitLocalEffect(&effect);
                effect.type = 0x1c0;
                effect.x = (double)((int)positionX + (char)facing * 0x1a );
                effect.y = (double)((int)positionY - 0x33);
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 3;
                meter = (short)meter + 0xf;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 259:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 4) && (frameTick == 0)) {
                effect.type = 0x1b5;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x2d;
            }
            if ((animationFrame == 7) && (poseStateA < 6)) {
                animationFrame -= 3;
                ++poseStateA;
                if (1 < poseStateA) {
                    remainingHitCount = 0;
                }
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 260:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 4) && (frameTick == 0)) {
                effect.type = 0x1b5;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x2d;
            }
            if ((animationFrame == 7) && (poseStateA < 6)) {
                animationFrame -= 3;
                ++poseStateA;
                if (1 < poseStateA) {
                    remainingHitCount = 0;
                }
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 261:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 3;
        }
        if (((animationFrame == 5) && (frameTick == 0)) && (poseStateA < 2) ) {
            effect.type = 0x1b5;
            effect.x = (double)(int)((int)(positionX) + -0x23 + (int)((unsigned short)RandomRange(0,0x46)));
            effect.y = 0.0;
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x14;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 7) && (poseStateA < 6)) {
                animationFrame -= 3;
                ++poseStateA;
            }
            if ((animationFrame == 4) && (poseStateA < 2)) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 262:
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
            effect.type = 0x1a1;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
        }
        if (((animationFrame == 8) && (9 < recognizedCommand)) && (recognizedCommand < 0xd)) {
            frameTick = 0;
            animationFrame = 0xb;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 0xb) {
                    ResetPose();
                    actionState = 0x14;
                    return;
                }
                else if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0x14;
                    ResetPose();
                    if (0 < flightActive) {
                        animationFrame = 7;
                        actionState = 0xb3;
                    }
                }
            }
        }
        return;

    case 263:
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (char)facing * 0x5f);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
        }
        if (((animationFrame == 8) && (9 < recognizedCommand)) && (recognizedCommand < 0xd)) {
            frameTick = 0;
            animationFrame = 0xb;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 0xb) {
                    ResetPose();
                    actionState = 0x14;
                    return;
                }
                else if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0x14;
                    ResetPose();
                    if (0 < flightActive) {
                        animationFrame = 7;
                        actionState = 0xb3;
                    }
                }
            }
        }
        return;

    case 264:
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            StartTrail(3);
            velocityX = 0.0;
            velocityY = 0.0;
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
        if ((animationFrame == 7) && (frameTick == 0)) {
            effect.type = 0x1a3;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)((int)positionY - 0x26);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0xb;
            meter = (short)meter + 0x1e;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0x14;
                gravity = 0.035;
                ResetPose();
                if (0 < flightActive) {
                    animationFrame = 7;
                    actionState = 0xb3;
                }
            }
        }
        return;

    case 265:
        blendMode = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
            effect.type = 0x1cb;
            effect.x = (double)((int)positionX + (char)facing * 0x26);
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x2d;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    animationFrame = 7;
                    actionState = 0xb3;
                }
            }
        }
        return;

    case 266:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            blendMode = 2;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((animationFrame == 0xf) && (frameTick == 0)) {
            velocityX = 13.0;
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0x17) && (frameTick == 0)) {
            blendMode = 0;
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

    case 267:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            blendMode = 2;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((animationFrame == 0xf) && (frameTick == 0)) {
            velocityX = -13.0;
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0x17) && (frameTick == 0)) {
            blendMode = 0;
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
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            blendMode = 2;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0x17) && (frameTick == 0)) {
            blendMode = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 0x10) {
                positionX = (*opponentSlot)->positionX - (double)((char)facing * 10);
                positionY = -130.0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 269:
        blendMode = 0;
        airDashCount = 1;
        airActionCount = 1;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            blendMode = 2;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((animationFrame == 0xf) && (frameTick == 0)) {
            velocityX = 13.0;
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0x17) && (frameTick == 0)) {
            blendMode = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    animationFrame = 7;
                    actionState = 0xb3;
                }
            }
        }
        return;

    case 270:
        blendMode = 0;
        airDashCount = 1;
        airActionCount = 1;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            blendMode = 2;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((animationFrame == 0xf) && (frameTick == 0)) {
            velocityX = -13.0;
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0x17) && (frameTick == 0)) {
            blendMode = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    animationFrame = 7;
                    actionState = 0xb3;
                }
            }
        }
        return;

    case 271:
        blendMode = 0;
        airDashCount = 1;
        airActionCount = 1;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            blendMode = 2;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            velocityX = 0.0;
            flightActive = 0;
        }
        if ((animationFrame == 0x17) && (frameTick == 0)) {
            blendMode = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 0x10) {
                positionX = (*opponentSlot)->positionX - (double)((char)facing * 0x3c);
                positionY = 0.0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 300:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xe);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (2 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 5) && (frameTick == 0)) && (poseStateB == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1cd;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0x10;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateB < 10)) {
                animationFrame -= 2;
                ++poseStateB;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 301:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xe);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (2 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 5) && (frameTick == 0)) && (poseStateB == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1ce;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0x10;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateB < 10)) {
                animationFrame -= 2;
                ++poseStateB;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 302:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xe);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (2 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 5) && (frameTick == 0)) && (poseStateB == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1cf;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0x10;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateB < 10)) {
                animationFrame -= 2;
                ++poseStateB;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 303:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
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
            SetHorizontalShake(0x32,0x2d);
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            effect.type = 0x1b8;
            effect.castShadow = 1;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = -480.0;
            effect.direction = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (animationFrame > 7 && summonState == 1) {
            contextOwner->StartFade(9,0x50,9);
            ResetPose();
            actionState = 0x132;
            return;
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

    case 304:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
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
            SetHorizontalShake(0x32,0x2d);
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            effect.type = 0x1b8;
            effect.castShadow = 1;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = -480.0;
            effect.direction = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (animationFrame > 7 && summonState == 1) {
            contextOwner->StartFade(9,0x50,9);
            ResetPose();
            actionState = 0x133;
            return;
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

    case 305:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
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
            SetHorizontalShake(0x32,0x2d);
            pendingContextSoundSlot = 0x25;
        }
        if (6 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            effect.type = 0x1b8;
            effect.castShadow = 1;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = -480.0;
            effect.direction = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (animationFrame > 7 && summonState == 1) {
            contextOwner->StartFade(9,0x50,9);
            ResetPose();
            actionState = 0x134;
            return;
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

    case 306:
        SetHorizontalShake(0x32,0xf);
        if ((animationFrame == 1) && (frameTick == 0)) {
            summonState = 2;
            positionX = 230.0;
            facing = 1;
            (*opponentSlot)->actionState = 0x7a;
            (*opponentSlot)->facing = 1;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionX = 420.0;
            (*opponentSlot)->positionY = -17.0;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x1c6;
            effect.group = 0;
            effect.x = positionX + 20.0;
            effect.y = -50.0;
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
            if ((animationFrame == 0x11) && (((summonState == 2 || (summonState == 4)) || (0 < poseStateB)))) {
                animationFrame -= 3;
                --poseStateB;
            }
            if ((animationFrame == 0x11) && (summonState == 5)) {
                animationFrame = 0x15;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                summonState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 307:
        SetHorizontalShake(0x32,0xf);
        if ((animationFrame == 1) && (frameTick == 0)) {
            summonState = 2;
            positionX = 230.0;
            facing = 1;
            (*opponentSlot)->actionState = 0x7a;
            (*opponentSlot)->facing = 1;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionX = 420.0;
            (*opponentSlot)->positionY = -17.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            effect.type = 0x1b7;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = 0.0;
            effect.group = 0;
            effect.owner = 1;
            effect.castShadow = 1;
            effect.layer = 0;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x1c6;
            if (poseStateA == 1) {
                effect.type = 0x1c7;
            }
            if (poseStateA == 2) {
                effect.type = 0x1c5;
            }
            effect.group = 0;
            effect.x = positionX + 20.0;
            effect.y = -50.0;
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
            if (animationFrame == 10) {
                animationFrame = 0x10;
            }
            if (animationFrame == 0xd) {
                animationFrame = 0x10;
            }
            if (animationFrame == 7) {
                if (poseStateA == 1) {
                    animationFrame = 10;
                }
                if (poseStateA == 2) {
                    animationFrame = 0xd;
                }
            }
            if ((animationFrame == 0x17) && (((summonState == 2 || (summonState == 4)) || (0 < poseStateB)))) {
                animationFrame -= 3;
                --poseStateB;
            }
            if (animationFrame == 0x1e) {
                animationFrame = 2;
                summonState = 2;
                ++poseStateA;
            }
            if ((animationFrame == 0x1b) && (poseStateA == 1)) {
                animationFrame = 0x1e;
            }
            if ((animationFrame == 0x17) && (summonState == 5)) {
                animationFrame = 0x1e;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                summonState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 308:
        SetHorizontalShake(0x32,0xf);
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 1) && (frameTick == 0)) {
            summonState = 2;
            positionX = 230.0;
            facing = 1;
            (*opponentSlot)->actionState = 0x7a;
            (*opponentSlot)->facing = 1;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionX = 420.0;
            (*opponentSlot)->positionY = -17.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            effect.type = 0x1b7;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = 0.0;
            effect.group = 0;
            effect.owner = 1;
            effect.castShadow = 1;
            effect.layer = 0;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x1c6;
            if (poseStateA == 1) {
                effect.type = 0x1c7;
            }
            if (poseStateA == 2) {
                effect.type = 0x1c5;
            }
            effect.group = 0;
            effect.x = positionX + 20.0;
            effect.y = -50.0;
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
            if (animationFrame == 10) {
                animationFrame = 0x10;
            }
            if (animationFrame == 0xd) {
                animationFrame = 0x10;
            }
            if (animationFrame == 7) {
                if (poseStateA == 1) {
                    animationFrame = 10;
                }
                if (poseStateA == 2) {
                    animationFrame = 0xd;
                }
            }
            if ((animationFrame == 0x17) && (((summonState == 2 || (summonState == 4)) || (0 < poseStateB)))) {
                animationFrame -= 3;
                --poseStateB;
            }
            if (animationFrame == 0x1e) {
                animationFrame = 2;
                summonState = 2;
                ++poseStateA;
            }
            if ((animationFrame == 0x1b) && (poseStateA == 2)) {
                animationFrame = 0x1e;
            }
            if ((animationFrame == 0x17) && (summonState == 5)) {
                animationFrame = 0x1e;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                summonState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 309:
        StartTrail(2);
        if (animationFrame < 6) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame < 0xe) && ((*opponentSlot)->actionState == 99)) {
            (*opponentSlot)->ResetPose();
        }
        if (8 < animationFrame) {
            if ((velocityY + positionY > 0.0) && (animationFrame < 0xe)) {
                positionY = 0.0;
                animationFrame = 0xe;
                frameTick = 0;
                ResetFrame();
                SetVerticalShake(0xf,10);
                pendingContextSoundSlot = 0x16;
                ApplyDamage(800,900.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x62;
                effect.type = 400;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->hitstopFrames = 0xb4;
                return;
            }
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x21) + positionX;
                if (0 < poseStateA) {
                    frameTick = 0x96;
                }
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x21) + positionX;
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x61;
                (*opponentSlot)->knockdownOnLanding = 1;
                ApplyDamage(300,980.0);
                if ((*opponentSlot)->health <= 0) {
                    (*opponentSlot)->health = 1;
                }
            }
            if ((animationFrame == 6) && (poseStateA < 3)) {
                ++poseStateA;
                animationFrame = 0;
            }
            if (animationFrame == 9) {
                velocityY = -7.0;
                velocityX = 0.3;
                gravity = 0.15;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 310:
        if ((animationFrame == 0) && (frameTick == 0)) {
            (*opponentSlot)->ResetPose();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY - 0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x2d);
        }
        if (animationFrame < 7) {
            SetHorizontalShake(0x32,0x2d);
            (*opponentSlot)->hitstopFrames = 3;
        }
        if (animationFrame == 7) {
            SetHorizontalShake(0,0);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 3) || (animationFrame == 6)) {
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)((int)positionX + (char)facing * 0x1d );
                effect.y = (double)((int)positionY - 0x53);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = -101.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x15) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
                pendingContextSoundSlot = 0x16;
                effect.type = 0x193;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0xfa);
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 3) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (animationFrame == 4) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (animationFrame == 5) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (animationFrame == 6) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if ((animationFrame == 7) && (10 < poseStateA)) {
                (*opponentSlot)->actionState = 0x3e;
                (*opponentSlot)->knockbackVelocityX = 0.0;
                (*opponentSlot)->knockbackVelocityY = -5.0;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(0xdac,700.0);
                (*opponentSlot)->airActionLockFrames = 0xb4;
            }
            if ((animationFrame == 7) && (poseStateA < 0xb)) {
                ++poseStateA;
                animationFrame = 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 311:
        if ((animationFrame == 0) && (frameTick == 0)) {
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame < 7) {
            SetHorizontalShake(0x32,0x2d);
            (*opponentSlot)->hitstopFrames = 3;
        }
        if (animationFrame == 7) {
            SetHorizontalShake(0,0);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 3) || (animationFrame == 6)) {
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)((int)positionX + (char)facing * 0x1d );
                effect.y = (double)((int)positionY - 0x53);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = -101.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x15) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
                pendingContextSoundSlot = 0x16;
                effect.type = 0x193;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0xfa);
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 3) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (animationFrame == 4) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (animationFrame == 5) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (animationFrame == 6) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if ((animationFrame == 7) && (8 < poseStateA)) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = 0.2;
                (*opponentSlot)->knockbackVelocityY = -1.9;
                ApplyDamage(1000,1000.0);
                remainingHitCount = 1;
            }
            if ((animationFrame == 7) && (poseStateA < 9)) {
                ++poseStateA;
                animationFrame = 2;
            }
            if (animationFrame == 0x10) {
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY + 4);
                effect.group = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                SetVerticalShake(10,0x3c);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 312:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 2;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            SetHorizontalShake(0x32,0x2d);
            hitstunFrames = 0x78;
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
        if ((animationFrame == 2) && (frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x192;
            effect.x = (double)((int)positionX + (char)facing * 0x2d);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.direction = (char)facing;
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.direction = (char)facing;
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            SetVerticalShake(6,0x3c);
            (*opponentSlot)->hitstopFrames = 500;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            SetVerticalShake(10,0x3c);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((attackCollisionResult != 3) && (animationFrame == 6)) {
                animationFrame = 0xc;
            }
            if ((animationFrame == 9) || (animationFrame == 1)) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 313:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            remainingHitCount = 1;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 10);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (3 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (3 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        if ((0x15 < animationFrame) && (animationFrame < 0x19)) {
            health += 10;
            if (9999 < health) {
                health = 9999;
            }
            remainingHitCount = 0;
            velocityY = -0.08;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                if (health < 9999) {
                    animationFrame -= 3;
                }
                else {
                    actionState = 0x14;
                    gravity = 0.035;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 314:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x18);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            ++poseStateA;
            pendingContextSoundSlot = 0x25;
            remainingHitCount = 1;
        }
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (animationFrame > 0) {
            SetHorizontalShake(0x32,3);
        }
        if (animationFrame > 2 && animationFrame < 8) {
            velocityY = velocityY + gravity;
            if (animationFrame == 7 && velocityY + positionY > 0.0) {
                frameTick = 0;
                animationFrame = 9;
                positionY = 0.0;
                ResetFrame();
                return;
            }
        }
        if (((animationFrame == 0xc) && (frameTick == 0)) && (attackCollisionResult == 3)) {
            contextOwner->StartFade(9,0xf,9);
        }
        if (((animationFrame == 0xd) && (frameTick == 0)) && (attackCollisionResult == 3)) {
            ResetPose();
            actionState = 0x13b;
            return;
        }
        else {
            if ((0xb < animationFrame) && (attackCollisionResult == 3)) {
                (*opponentSlot)->airActionDisabled = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 3) {
                    velocityX = 2.0;
                    velocityY = -2.0;
                    gravity = 0.08;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 315:
        invisibleFrames = 3;
        if ((0xb < animationFrame) && (attackCollisionResult == 3)) {
            (*opponentSlot)->airActionDisabled = 1;
        }
        if ((*opponentSlot)->actionState == 99) {
            (*opponentSlot)->frameTick = 0;
        }
        if (animationFrame < 2) {
            SetTint(0xb0,3);
        }
        if (animationFrame < 2) {
            SetHorizontalShake(0x32,3);
        }
        if (animationFrame < 2) {
            SetHorizontalOffset(0x32,3);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            positionX = 320.0;
            ResetFrame();
            effect.type = 0x1b2;
            effect.payload = 1;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.direction = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1a5;
            effect.payload = 0;
            effect.x = 320.0;
            effect.y = 200.0;
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            (*opponentSlot)->positionX = 320.0;
            (*opponentSlot)->positionY = -160.0;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x3b;
        }
        if (animationFrame == 0) {
            ++poseStateA;
            if (poseStateA == 0x50) {
                effect.type = 0x1a6;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xa0) {
                effect.type = 0x1a7;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xf0) {
                effect.type = 0x1a8;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0x140) {
                effect.type = 0x1a9;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 400) {
                effect.type = 0x1aa;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((animationFrame == 0) && ((int)frameTick == timing.frameDuration - 0x1e) ) {
            contextOwner->StartReverseFade(9,0x1e,9);
            poseStateA = 0;
            (*opponentSlot)->positionX = 320.0;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->actionState = 0x79;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
        }
        if (animationFrame == 1) {
            ++poseStateA;
            if (0 < poseStateB) {
                animationFrame = 2;
                frameTick = 0;
                facing = -(*opponentSlot)->facing;
                positionX = (double)poseStateB;
                positionY = (double)poseStateC;
                velocityX = -0.9;
                velocityY = -1.5;
            }
            if (poseStateA == 0x96) {
                effect.type = 0x1b6;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xae) {
                effect.type = 0x1ac;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xc6) {
                effect.type = 0x1ad;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xde) {
                effect.type = 0x1ae;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xf6) {
                effect.type = 0x1af;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0x10e) {
                effect.type = 0x1b0;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if (animationFrame > 1 && (velocityY = velocityY + 0.035, velocityY + positionY > 0.0)) {
            ResetPose();
            ResetFrame();
            actionState = 0xd;
            positionY = 0.0;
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

    case 316:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if (((animationFrame == 4) && (frameTick == 0)) && (poseStateA == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 0xe);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            contextOwner->EmitEffect(&effect);
            ++poseStateA;
            pendingContextSoundSlot = 0x25;
        }
        if (3 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 9) && (frameTick == 0)) {
            effect.owner = 1;
            effect.type = 0x1c4;
            effect.x = (double)((int)positionX + (char)facing * 0x50);
            effect.y = 15.0;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateA < 6)) {
                animationFrame -= 3;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 317:
        blendMode = 0;
        dashMomentumFlag = 0;
        if (animationFrame > 19 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            actionState = 0xd;
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xe );
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((4 < animationFrame) && (animationFrame < 6)) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1d0;
            effect.ignoreOwnerHitstun = 1;
            effect.x = (double)((int)(char)facing << 1) + positionX;
            effect.y = positionY - 29.0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0x18) {
                ResetPose();
                actionState = 9;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 318:
        blendMode = 0;
        dashMomentumFlag = 0;
        if (animationFrame > 19 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            actionState = 0xd;
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 0xe );
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((4 < animationFrame) && (animationFrame < 6)) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1d2;
            effect.ignoreOwnerHitstun = 1;
            effect.x = (double)((int)(char)facing << 1) + positionX;
            effect.y = positionY - 29.0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0x18) {
                ResetPose();
                actionState = 9;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 319:
        if (4 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        blendMode = 0;
        dashMomentumFlag = 0;
        if (animationFrame > 19 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            actionState = 0xd;
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0xe );
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if ((4 < animationFrame) && (animationFrame < 6)) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1d5;
            effect.ignoreOwnerHitstun = 1;
            effect.x = (double)((int)(char)facing << 1) + positionX;
            effect.y = positionY - 29.0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0x18) {
                ResetPose();
                actionState = 9;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;
    }
}
