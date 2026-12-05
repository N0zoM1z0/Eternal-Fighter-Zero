// Ikumi complete normal state update at 0x00683550.
#include "CharacterViews.h"
void Character14::Slot06() {
    if ((char)alternateMode == 1) {
        UpdateAlternateState();
        return;
    }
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
        velocityX = 0.8;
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
            gravity = 0.048;
            velocityY = -2.8;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.3;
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
            gravity = 0.048;
            velocityY = -2.8;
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
            gravity = 0.048;
            velocityY = -2.8;
            velocityX = -0.9;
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
        gravity = 0.048;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.8;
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
        gravity = 0.048;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.8;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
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
        gravity = 0.048;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.8;
            velocityX = -0.7;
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

    case 74:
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

    case 75:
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

    case 163:
        if ((animationFrame == 0) && (frameTick == 0)) {
            StartTrail(1);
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
            velocityX = 2.5;
            dashMomentumFlag = 1;
            ++frameTick;
            ++poseStateA;
            ++poseStateB;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 4) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            velocityX = -1.9;
            velocityY = -1.0;
            gravity = 0.04;
        }
        if ((animationFrame > 0) && (animationFrame < 4)) {
            velocityY = velocityY + gravity;
        }
        if (((1 < animationFrame) && (velocityY + positionY >= 0.0)) && (poseStateA == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            positionY = 0.0;
            ++poseStateA;
            pendingContextSoundSlot = 9;
            animationFrame = 4;
            frameTick = 0;
        }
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
        StartTrail(1);
        velocityX = velocityX - 0.07;
        // The original state stores the updated velocity again before the clamp.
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
        if ((positionY + velocityY > 0.0) && (animationFrame < 4)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 4;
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
            if (animationFrame == 4) {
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
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter += 15;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 3) {
                    positionX = (double)(facing * 5) + positionX;
                }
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
        if (((inputY == -1) && (animationFrame > 0)) && (((int)movementRestrictionLevel < 3 && (attackCollisionResult == 3)))) {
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
            if ((animationFrame == 4) && (frameTick == 0)) {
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

    case 203:
        if (((inputY == -1) && (animationFrame > 0)) && (((int)movementRestrictionLevel < 3 && (attackCollisionResult == 3)))) {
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
            if (animationFrame < 2) {
                if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
                    velocityX = velocityX - 0.06;
                }
                else {
                    velocityX = 0.0;
                    dashMomentumFlag = 0;
                }
            }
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
                if ((animationFrame == 2) && (frameTick == 0)) {
                    meter += 35;
                    pendingContextSoundSlot = 0x14;
                    remainingHitCount = 1;
                    velocityX = 1.0;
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
                    if (animationFrame < 1) {
                        attackCollisionResult = 0;
                    }
                    if (animationFrame >= timing.animationFrameCount) {
                        actionState = 0;
                        FaceOpponent();
                        ResetPose();
                    }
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
        if (animationFrame < 2) {
            if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
                velocityX = velocityX - 0.03;
            }
            else {
                velocityX = 0.0;
                dashMomentumFlag = 0;
            }
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = 1.5;
        }
        if (4 < animationFrame) {
            velocityX = velocityX - 0.035;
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
            if ((animationFrame == 5) && ((int)poseStateA < 2)) {
                animationFrame -= 2;
                ++poseStateA;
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

    case 208:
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
                meter += 7;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((animationFrame == 5) && (frameTick == 0)) {
                meter += 7;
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
                if ((animationFrame == 1) || (animationFrame == 5)) {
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
                remainingHitCount = 3;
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
                if (0 < remainingHitCount) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 220:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if (((animationFrame == 2) && (frameTick == 0)) && ((*opponentSlot)->positionY == 0.0)) {
            remainingHitCount = 1;
        }
        else {
            remainingHitCount = 0;
        }
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
            (*opponentSlot)->positionY = -68.0;
            SetHorizontalShake(0x32,0x1e);
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x19);
            effect.y = (double)((int)positionY - 0x44);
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
        if (animationFrame < 2) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            (*opponentSlot)->hitstopFrames = 0x3c;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x19);
            effect.y = (double)((int)positionY - 0x44);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(900,750.0);
            pendingCharacterSoundSlot = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x3f;
            (*opponentSlot)->knockbackVelocityX = -1.2;
            (*opponentSlot)->knockbackVelocityY = -1.0;
            (*opponentSlot)->positionY = -15.0;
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

    case 230:
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        velocityX = velocityX - 0.03;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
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
                velocityY = 0.0;
            }
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter = (short)meter + 10;
                pendingContextSoundSlot = 0x14;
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
        }
        return;

    case 232:
        StartTrail(1);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.045;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            meter = (short)meter + 0x19;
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
        return;

    case 233:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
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
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 234:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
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
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 235:
        if ((((inputY == -1) && (animationFrame > 0)) && (attackCollisionResult == 3)) && ((airActionCount == 0 && (movementRestrictionLevel < 3)))) {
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
            StartTrail(3);
            dashMomentumFlag = 0;
            if (animationFrame == 0) {
                velocityX = velocityX - 0.03;
            }
            if ((velocityX < 0.0) && (animationFrame == 0)) {
                velocityX = 0.0;
            }
            if ((animationFrame == 1) && (frameTick == 0)) {
                velocityY = -1.2;
                velocityX = 1.0;
            }
            if ((animationFrame == 3) && (frameTick == 0)) {
                meter = (short)meter + 10;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            if (positionY < 0.0 && (velocityY = velocityY + 0.025, positionY + velocityY > 0.0)) {
                frameTick = 0;
                animationFrame = 0xb;
                positionY = 0.0;
                ResetFrame();
                return;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 3) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 0xb) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 3;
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
            ResetPose();
            ResetFrame();
            actionState = 0xf9;
            (*opponentSlot)->actionState = 0x67;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x27);
            effect.y = (double)((int)positionY - 0x4b);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x27) + positionX;
            (*opponentSlot)->positionY = positionY - 75.0;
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
                animationFrame = 1;
            }
        }
        return;

    case 249:
        if (animationFrame < 5) {
            SetHorizontalOffset(0x32,3);
        }
        if (animationFrame < 5) {
            SetHorizontalShake(0x32,3);
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && animationFrame > 4) {
            ResetFrame();
            ResetPose();
            positionY = 0.0;
            actionState = 0xd;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = positionY - 70.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x2a) + positionX;
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->hitstopFrames = 0x3c;
                effect.type = 0xe;
                effect.palette = 4;
                effect.x = (double)((int)positionX + (char)facing * 0x2a);
                effect.y = (double)((int)positionY - 0x48);
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if ((animationFrame == 5) && (poseStateA < 5)) {
                ++poseStateA;
                animationFrame -= 2;
                return;
            }
            else {
                if (animationFrame == 5) {
                    SetVerticalShake(4,0);
                    (*opponentSlot)->positionY = positionY - 40.0;
                    (*opponentSlot)->positionX = (double)((char)facing * 0x2a) + positionX;
                    (*opponentSlot)->actionState = 0x3f;
                    ApplyDamage(0x4b0,500.0);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->knockbackVelocityX = -2.0;
                    (*opponentSlot)->knockbackVelocityY = 0.0;
                    gravity = 0.035;
                    velocityY = -0.5;
                    velocityX = -2.0;
                    effect.type = 0x199;
                    effect.x = (double)((int)positionX + (char)facing * 0x2a);
                    effect.y = (double)((int)positionY - 0x46);
                    effect.group = '\x02';
                    effect.direction = (char)facing;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    pendingCharacterSoundSlot = 5;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame -= 2;
                }
            }
        }
        return;

    case 250:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x3c );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x193;
                EmitLocalEffect(&effect);
                SetVerticalShake(2,0);
            }
            if ((animationFrame == 7) && (0 < poseStateA)) {
                animationFrame -= 2;
                --poseStateA;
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
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x78 );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x193;
                EmitLocalEffect(&effect);
                SetVerticalShake(2,0);
            }
            if ((animationFrame == 7) && (0 < poseStateA)) {
                animationFrame -= 2;
                --poseStateA;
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
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0xb4 );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x193;
                EmitLocalEffect(&effect);
                SetVerticalShake(2,0);
            }
            if ((animationFrame == 7) && (0 < poseStateA)) {
                animationFrame -= 2;
                --poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 253:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityY = 0.0;
            velocityX = 2.5;
            remainingHitCount = 1;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 1;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 0x191;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 2;
        }
        if ((0xb < animationFrame) && (velocityX = velocityX - 0.045, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((positionX - (*opponentSlot)->positionX < 150.0 && (char)facing == -1) || ((*opponentSlot)->positionX - positionX < 150.0 && (char)facing == 1)) && poseStateA != 0 && animationFrame < 8) {
            frameTick = 0;
            animationFrame = 8;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateB < 1)) {
                animationFrame = 0;
                ++poseStateB;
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
            velocityY = 0.0;
            velocityX = 2.5;
            remainingHitCount = 1;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 1;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 0x191;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 2;
        }
        if ((0xb < animationFrame) && (velocityX = velocityX - 0.045, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((positionX - (*opponentSlot)->positionX < 150.0 && (char)facing == -1) || ((*opponentSlot)->positionX - positionX < 150.0 && (char)facing == 1)) && poseStateA != 0 && animationFrame < 8) {
            frameTick = 0;
            animationFrame = 8;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateB < 1)) {
                animationFrame = 0;
                ++poseStateB;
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
            velocityY = 0.0;
            velocityX = 2.5;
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
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 1;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 0x191;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 2;
        }
        if ((0xb < animationFrame) && (velocityX = velocityX - 0.045, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((positionX - (*opponentSlot)->positionX < 150.0 && (char)facing == -1) || ((*opponentSlot)->positionX - positionX < 150.0 && (char)facing == 1)) && poseStateA != 0 && animationFrame < 8) {
            frameTick = 0;
            animationFrame = 8;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateB < 1)) {
                animationFrame = 0;
                ++poseStateB;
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
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.1;
            velocityY = -1.5;
            gravity = 0.025;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                ResetFrame();
                ResetPose();
                actionState = 0x103;
                return;
            }
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 400;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 7) {
                attackCollisionResult = 2;
            }
            if (animationFrame == 8) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 257:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.4;
            velocityY = -1.5;
            gravity = 0.025;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                ResetFrame();
                ResetPose();
                actionState = 0x103;
                return;
            }
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 400;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 258:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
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
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.7;
            velocityY = -1.2;
            gravity = 0.025;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                ResetFrame();
                ResetPose();
                actionState = 0x103;
                return;
            }
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 400;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 259:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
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

    case 263:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if (((animationFrame == 2) && (frameTick == 0)) && ((*opponentSlot)->positionY == 0.0)) {
            remainingHitCount = 1;
        }
        else {
            remainingHitCount = 0;
        }
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0x108;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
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
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 264:
        if ((animationFrame == 3) && (frameTick == 0)) {
            (*opponentSlot)->hitstopFrames = 0x5dc;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x2b);
            effect.y = (double)((int)positionY - 0x2e);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(0xfa,1000.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x6c;
            (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
            pendingCharacterSoundSlot = 4;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
            effect.type = 0x1d6;
            effect.x = (double)((int)positionX + (char)facing * 0x2b);
            effect.y = (double)((int)positionY - 0x2e);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0xc) && (frameTick == 0x5a)) {
            (*opponentSlot)->hitstopFrames = 0;
            effect.type = 0x199;
            effect.x = (double)((int)positionX + (char)facing * 0x2b);
            effect.y = (double)((int)positionY - 0x2e);
            effect.group = '\x02';
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ApplyDamage(0xfa,600.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x3f;
            (*opponentSlot)->knockbackVelocityX = -0.8;
            (*opponentSlot)->knockbackVelocityY = -2.8;
            effect.type = 0x1dd;
            effect.x = (double)((int)positionX + (char)facing * 0x2b);
            effect.y = (double)((int)positionY - 0x2e);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1dd;
            effect.x = (double)((int)positionX + (char)facing * 0x2b);
            effect.y = (double)((int)positionY - 0x2e);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = -(char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 5;
            SetVerticalShake(4,0);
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

    case 266:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityY = 0.0;
            velocityX = 2.5;
            remainingHitCount = 2;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 1;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 0x191;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 2;
        }
        if ((0xb < animationFrame) && (velocityX = velocityX - 0.045, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((positionX - (*opponentSlot)->positionX < 150.0 && (char)facing == -1) || ((*opponentSlot)->positionX - positionX < 150.0 && (char)facing == 1)) && poseStateA != 0 && animationFrame < 8) {
            frameTick = 0;
            animationFrame = 8;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 0xe) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateB < 1)) {
                animationFrame = 0;
                ++poseStateB;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 267:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityY = 0.0;
            velocityX = 2.5;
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
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 1;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 0x191;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 2;
        }
        if ((0xb < animationFrame) && (velocityX = velocityX - 0.045, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((positionX - (*opponentSlot)->positionX < 150.0 && (char)facing == -1) || ((*opponentSlot)->positionX - positionX < 150.0 && (char)facing == 1)) && poseStateA != 0 && animationFrame < 8) {
            frameTick = 0;
            animationFrame = 8;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateB < 1)) {
                animationFrame = 0;
                ++poseStateB;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 269:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityY = 0.0;
            velocityX = 2.5;
            remainingHitCount = 3;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 1;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 0x191;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 2;
        }
        if ((0xb < animationFrame) && (velocityX = velocityX - 0.045, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((positionX - (*opponentSlot)->positionX < 150.0 && (char)facing == -1) || ((*opponentSlot)->positionX - positionX < 150.0 && (char)facing == 1)) && poseStateA != 0 && animationFrame < 8) {
            frameTick = 0;
            animationFrame = 8;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 0xe) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateB < 1)) {
                animationFrame = 0;
                ++poseStateB;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 270:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityY = 0.0;
            velocityX = 2.5;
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
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 1;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 0x191;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 2;
        }
        if ((0xb < animationFrame) && (velocityX = velocityX - 0.045, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((positionX - (*opponentSlot)->positionX < 150.0 && (char)facing == -1) || ((*opponentSlot)->positionX - positionX < 150.0 && (char)facing == 1)) && poseStateA != 0 && animationFrame < 8) {
            frameTick = 0;
            animationFrame = 8;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateB < 1)) {
                animationFrame = 0;
                ++poseStateB;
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
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.6;
            velocityY = -1.3;
            gravity = 0.025;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                ResetFrame();
                ResetPose();
                actionState = 0x112;
                return;
            }
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 400;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 273:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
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
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.7;
            velocityY = -1.1;
            gravity = 0.025;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                ResetFrame();
                ResetPose();
                actionState = 0x112;
                return;
            }
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 400;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 274:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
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

    case 276:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.7;
            velocityY = -1.1;
            gravity = 0.025;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                ResetFrame();
                ResetPose();
                actionState = 0x116;
                return;
            }
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 400;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 277:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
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
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.7;
            velocityY = -1.0;
            gravity = 0.025;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                ResetFrame();
                ResetPose();
                actionState = 0x116;
                return;
            }
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            effect.type = 400;
            effect.x = (double)(int)positionX;
            effect.y = positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 278:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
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
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x3c );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19a;
                EmitLocalEffect(&effect);
                SetVerticalShake(2,0);
            }
            if ((animationFrame == 7) && (0 < poseStateA)) {
                animationFrame -= 2;
                --poseStateA;
            }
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
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x78 );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19a;
                EmitLocalEffect(&effect);
                SetVerticalShake(2,0);
            }
            if ((animationFrame == 7) && (0 < poseStateA)) {
                animationFrame -= 2;
                --poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 281:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0xb4 );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19a;
                EmitLocalEffect(&effect);
                SetVerticalShake(2,0);
            }
            if ((animationFrame == 7) && (0 < poseStateA)) {
                animationFrame -= 2;
                --poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 282:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x3c );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19c;
                EmitLocalEffect(&effect);
                SetVerticalShake(2,0);
            }
            if ((animationFrame == 7) && (0 < poseStateA)) {
                animationFrame -= 2;
                --poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 283:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x78 );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19c;
                EmitLocalEffect(&effect);
                SetVerticalShake(2,0);
            }
            if ((animationFrame == 7) && (0 < poseStateA)) {
                animationFrame -= 2;
                --poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 284:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0xb4 );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19c;
                EmitLocalEffect(&effect);
                SetVerticalShake(2,0);
            }
            if ((animationFrame == 7) && (0 < poseStateA)) {
                animationFrame -= 2;
                --poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 300:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x2b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 4) && (frameTick == 0)) {
            effect.type = 0x19e;
            effect.x = (double)((int)positionX - (char)facing * 5);
            effect.y = (double)((int)positionY - 0x36);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            SetVerticalShake(10,0);
            pendingCharacterSoundSlot = 6;
            pendingCharacterSoundSlot = 7;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                if (poseStateC < 8) {
                    ++poseStateC;
                    animationFrame -= 2;
                    return;
                }
                else {
                    actionState = 0;
                    ResetPose();
                    transformTimer = 0x4ec;
                    transformStacks = 10;
                    SetAlternateMode(1);
                }
            }
        }
        return;

    case 303:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x1f);
            effect.y = (double)((int)positionY - 0x58);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0x130;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
            (*opponentSlot)->positionY = -84.0;
            SetHorizontalShake(0x32,0x1e);
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x41);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 1) && ((*opponentSlot)->positionY == 0.0)) {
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
        return;

    case 304:
        if (animationFrame < 0xb) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 4) || (animationFrame == 6)) && (frameTick == 0)) {
            effect.type = 0;
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.x = (double)(int)((int)(positionX) + (((unsigned short)RandomRange(0,0x28)) + 10) * (int)(char)facing);
            effect.y = (double)(int)(((int)(positionY) + -0x32) - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 2;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1d6;
            effect.x = (double)(int)((int)((*opponentSlot)->positionX) + -5 + (int)((unsigned short)RandomRange(0,10)));
            effect.y = (double)(int)(((int)(positionY) + -0x32) - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = 0;
            effect.layer = 1;
            if (((unsigned short)RandomRange(0,100)) < 0x32) {
                effect.direction = (char)facing;
            }
            else {
                effect.direction = -(char)facing;
            }
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = positionY - 87.0;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1f) + positionX;
                (*opponentSlot)->positionY = positionY - 88.0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 8;
                SetVerticalShake(3,0x1e);
                effect.type = 0x19f;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19f;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = -160.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((poseStateA < 8) && (animationFrame == 7)) {
                animationFrame -= 4;
                ++poseStateA;
            }
            if (animationFrame == 0xb) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xb) + positionX;
                (*opponentSlot)->positionY = positionY - 75.0;
            }
            if (animationFrame == 0xc) {
                (*opponentSlot)->positionX = (double)((char)facing * 10) + positionX;
                (*opponentSlot)->positionY = positionY - 74.0;
            }
            if (animationFrame == 0xd) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = -1.2;
                (*opponentSlot)->knockbackVelocityY = -0.5;
                (*opponentSlot)->positionY = -40.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                ApplyDamage(2000,500.0);
                (*opponentSlot)->hitstopFrames = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 305:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x1f);
            effect.y = (double)((int)positionY - 0x58);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0x132;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
            (*opponentSlot)->positionY = -84.0;
            SetHorizontalShake(0x32,0x1e);
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x41);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 1) && ((*opponentSlot)->positionY == 0.0)) {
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
        return;

    case 306:
        if (animationFrame < 0xb) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 4) || (animationFrame == 6)) && (frameTick == 0)) {
            effect.type = 0;
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.x = (double)(int)((int)(positionX) + (((unsigned short)RandomRange(0,0x28)) + 10) * (int)(char)facing);
            effect.y = (double)(int)(((int)(positionY) + -0x32) - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 2;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1d6;
            effect.x = (double)(int)((int)((*opponentSlot)->positionX) + -5 + (int)((unsigned short)RandomRange(0,10)));
            effect.y = (double)(int)(((int)(positionY) + -0x32) - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = 0;
            effect.layer = 1;
            if (((unsigned short)RandomRange(0,100)) < 0x32) {
                effect.direction = (char)facing;
            }
            else {
                effect.direction = -(char)facing;
            }
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = positionY - 87.0;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1f) + positionX;
                (*opponentSlot)->positionY = positionY - 88.0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 8;
                SetVerticalShake(3,0x1e);
                effect.type = 0x1a0;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1a0;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = -160.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((poseStateA < 0xc) && (animationFrame == 7)) {
                animationFrame -= 4;
                ++poseStateA;
            }
            if (animationFrame == 0xb) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xb) + positionX;
                (*opponentSlot)->positionY = positionY - 75.0;
            }
            if (animationFrame == 0xc) {
                (*opponentSlot)->positionX = (double)((char)facing * 10) + positionX;
                (*opponentSlot)->positionY = positionY - 74.0;
            }
            if (animationFrame == 0xd) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = -1.2;
                (*opponentSlot)->knockbackVelocityY = -0.5;
                (*opponentSlot)->positionY = -40.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                ApplyDamage(3000,500.0);
                (*opponentSlot)->hitstopFrames = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 307:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x1f);
            effect.y = (double)((int)positionY - 0x58);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0x134;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
            (*opponentSlot)->positionY = -84.0;
            SetHorizontalShake(0x32,0x1e);
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x41);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 1) && ((*opponentSlot)->positionY == 0.0)) {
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
        return;

    case 308:
        if (animationFrame < 0xb) {
            SetHorizontalShake(0x32,3);
        }
        if (animationFrame < 0xb) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (((animationFrame == 4) || (animationFrame == 6)) && (frameTick == 0)) {
            effect.type = 0;
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.x = (double)(int)((int)(positionX) + (((unsigned short)RandomRange(0,0x28)) + 10) * (int)(char)facing);
            effect.y = (double)(int)(((int)(positionY) + -0x32) - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 2;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1de;
            effect.x = (double)(int)((int)((*opponentSlot)->positionX) + -5 + (int)((unsigned short)RandomRange(0,10)));
            effect.y = (double)(int)(((int)(positionY) + -0x32) - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = positionY - 87.0;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1f) + positionX;
                (*opponentSlot)->positionY = positionY - 88.0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 8;
                SetVerticalShake(4,0x1e);
                effect.type = 0x1a1;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1a1;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = -160.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((poseStateA < 0xc) && (animationFrame == 7)) {
                animationFrame -= 4;
                ++poseStateA;
            }
            if (animationFrame == 0xb) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xb) + positionX;
                (*opponentSlot)->positionY = positionY - 75.0;
            }
            if (animationFrame == 0xc) {
                (*opponentSlot)->positionX = (double)((char)facing * 10) + positionX;
                (*opponentSlot)->positionY = positionY - 74.0;
            }
            if (animationFrame == 0xd) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = -1.2;
                (*opponentSlot)->knockbackVelocityY = -0.5;
                (*opponentSlot)->positionY = -40.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                ApplyDamage(0x1004,500.0);
                (*opponentSlot)->hitstopFrames = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 309:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 4);
            effect.y = (double)((int)positionY - 0x2f);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x1a4;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 7) && (poseStateA < 2)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 310:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 4);
            effect.y = (double)((int)positionY - 0x2f);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x1a5;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 7) && (poseStateA < 2)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 311:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 4);
            effect.y = (double)((int)positionY - 0x2f);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                effect.type = 0x1a6;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 7) && (poseStateA < 2)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 312:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0xe;
            effect.palette = 4;
            effect.x = (double)((int)positionX + (char)facing * 0x16);
            effect.y = (double)((int)positionY - 0x3b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xe) {
                superOverrideLevel = 1;
                pendingCharacterSoundSlot = 10;
                effect.type = 0x1a7;
                effect.x = (double)((int)positionX + (char)facing * 0x29 );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x10) && (poseStateA < 3)) {
                animationFrame -= 2;
                ++poseStateA;
                attackCollisionResult = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 313:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0xe;
            effect.palette = 4;
            effect.x = (double)((int)positionX + (char)facing * 0x16);
            effect.y = (double)((int)positionY - 0x3b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xe) {
                superOverrideLevel = 2;
                pendingCharacterSoundSlot = 10;
                effect.type = 0x1a7;
                effect.x = (double)((int)positionX + (char)facing * 0x29 );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x10) && (poseStateA < 3)) {
                animationFrame -= 2;
                ++poseStateA;
                attackCollisionResult = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 314:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0xe;
            effect.palette = 4;
            effect.x = (double)((int)positionX + (char)facing * 0x16);
            effect.y = (double)((int)positionY - 0x3b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xe) {
                superOverrideLevel = 3;
                pendingCharacterSoundSlot = 10;
                effect.type = 0x1a7;
                effect.x = (double)((int)positionX + (char)facing * 0x29 );
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x10) && (poseStateA < 3)) {
                animationFrame -= 2;
                ++poseStateA;
                attackCollisionResult = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 315:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x1f);
            effect.y = (double)((int)positionY - 0x34);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                superOverrideLevel = 0;
                effect.type = 0x1a8;
                effect.x = (double)(int)(*opponentSlot)->positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 316:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x1f);
            effect.y = (double)((int)positionY - 0x34);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                superOverrideLevel = 0;
                effect.type = 0x1aa;
                effect.x = (double)(int)(*opponentSlot)->positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x19);
                effect.y = -10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x19);
                effect.y = -10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x2d);
                effect.y = 10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x2d);
                effect.y = 10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 317:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if (2 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x1f);
            effect.y = (double)((int)positionY - 0x34);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                superOverrideLevel = 0;
                effect.type = 0x1ab;
                effect.x = (double)(int)(*opponentSlot)->positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x23);
                effect.y = -10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x23);
                effect.y = -10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x46);
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x46);
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x28);
                effect.y = 10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x28);
                effect.y = 10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 318:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0xe;
            effect.palette = 4;
            effect.x = (double)((int)positionX + (char)facing * 0x16);
            effect.y = (double)((int)positionY - 0x3b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xe) {
                effect.type = 0x1a8;
                effect.x = (double)(int)(*opponentSlot)->positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x10) && (poseStateA < 6)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 319:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0xe;
            effect.palette = 4;
            effect.x = (double)((int)positionX + (char)facing * 0x16);
            effect.y = (double)((int)positionY - 0x3b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xe) {
                effect.type = 0x1aa;
                effect.x = (double)(int)(*opponentSlot)->positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x19);
                effect.y = -10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x19);
                effect.y = -10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x2d);
                effect.y = 10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x2d);
                effect.y = 10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x10) && (poseStateA < 6)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 320:
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0xb);
            effect.y = (double)((int)positionY - 0x65);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0xe;
            effect.palette = 4;
            effect.x = (double)((int)positionX + (char)facing * 0x16);
            effect.y = (double)((int)positionY - 0x3b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xe) {
                effect.type = 0x1ab;
                effect.x = (double)(int)(*opponentSlot)->positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x23);
                effect.y = -10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x23);
                effect.y = -10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x46);
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x46);
                effect.y = 0.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX + 0x28);
                effect.y = 10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                effect.type = 0x1a9;
                effect.x = (double)((int)(*opponentSlot)->positionX - 0x28);
                effect.y = 10.0;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a7;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x10) && (poseStateA < 6)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 321:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            remainingHitCount = 1;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY - 0x19);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0xf);
        if (animationFrame < 4) {
            SetHorizontalShake(0x32,10);
        }
        if ((animationFrame == 0xd) && (attackCollisionResult == 3)) {
            StartTrail(0);
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            actionState = 0x142;
            invisibleFrames = 3;
            koDelayFrames = 3;
            return;
        }
        else if ((animationFrame == 0xd) && ((attackCollisionResult != 3 && (0 < attackCollisionResult)))) {
            StartTrail(0);
            frameTick = 0;
            animationFrame = 0xe;
            return;
        }
        else {
            if ((animationFrame == 0xd) && (frameTick == 0)) {
                velocityX = 5.0;
            }
            if ((animationFrame == 0xe) && (frameTick == 0)) {
                velocityX = 1.5;
            }
            if (((3 < animationFrame) && (velocityX > 0.0)) && (velocityX = velocityX - 0.03, velocityX < 0.0)) {
                velocityX = 0.0;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 322:
        invisibleFrames = 3;
        if (poseStateB == 0) {
            (*opponentSlot)->koDelayFrames = 3;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            positionX = (*opponentSlot)->positionX;
        }
        if ((*opponentSlot)->actionState == 99) {
            (*opponentSlot)->frameTick = 0;
        }
        if (animationFrame < 6) {
            (*opponentSlot)->SetHorizontalShake(0x32,5);
            (*opponentSlot)->SetHorizontalOffset(0x32,5);
        }
        if (5 < animationFrame) {
            SetHorizontalShake(0x32,5);
            SetHorizontalOffset(0x32,5);
        }
        if (animationFrame < 6) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 6);
            effect.y = (double)((int)positionY - 0x30);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            effect.type = 0x1af;
            effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x140);
            effect.y = (double)((int)(*opponentSlot)->positionY + 0xa0);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            effect.type = 0x1b0;
            effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x140);
            effect.y = (double)((int)(*opponentSlot)->positionY + 0x78);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = -(char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0x1b1;
            effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0xa0);
            effect.y = (double)((int)(*opponentSlot)->positionY + 0x118);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            effect.type = 0x1b2;
            effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0xa0);
            effect.y = (double)((int)(*opponentSlot)->positionY + 0x118);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = -(char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x15) && (frameTick == 0)) {
            effect.type = 0x1b3;
            effect.x = (double)((int)positionX - (char)facing * 0x186 );
            effect.y = (double)((int)positionY - 0x14a);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.castShadow = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1b4;
            effect.x = (double)((int)positionX - (char)facing * 0xc3) ;
            effect.y = (double)((int)positionY - 0x1ef);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.castShadow = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1b5;
            effect.x = (double)((int)positionX + (char)facing * 0x186) ;
            effect.y = (double)((int)positionY - 0x14a);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = -(char)facing;
            effect.castShadow = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1b6;
            effect.x = (double)((int)positionX + (char)facing * 0xc3);
            effect.y = (double)((int)positionY - 0x1ef);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = -(char)facing;
            effect.castShadow = 1;
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            effect.type = 0x1b7;
            effect.x = (double)((int)positionX + (char)facing * 0xe);
            effect.y = (double)((int)positionY + 8);
            effect.group = '\x02';
            effect.owner = 1;
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x16) && (poseStateA == 1)) {
            animationFrame = 0x17;
            frameTick = 0;
            poseStateA = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 0xc) && (poseStateA < 5)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                invisibleFrames = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;
    }
}
