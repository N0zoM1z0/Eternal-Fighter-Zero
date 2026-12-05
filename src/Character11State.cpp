// Mio complete state update at 0x005736D0; owns both native switch tables.
#include "CharacterViews.h"

void Character11::Slot06()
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

    default:
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) animationFrame = 0;
        }
        return;

    case 1:
        dashMomentumFlag = 0;
        velocityX = 0.5;
        if (alternateStance == 0) {
            velocityX = 0.7;
        }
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
        velocityX = -0.5;
        if (alternateStance == 0) {
            velocityX = -0.7;
        }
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
        if ((animationFrame == 3) && (frameTick == 0)) {
            gravity = 0.045;
            velocityY = -3.0;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
            if (alternateStance == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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

    case 5:
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            gravity = 0.045;
            velocityY = -3.0;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
            if (alternateStance == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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

    case 6:
        if ((animationFrame == 0) && (frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            gravity = 0.045;
            velocityY = -3.0;
            velocityX = -0.7;
            if (alternateStance == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -3.0;
            velocityX = 0.0;
            gravity = 0.045;
            if (alternateStance == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -3.0;
            velocityX = 0.7;
            gravity = 0.045;
            if (alternateStance == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -3.0;
            velocityX = -0.7;
            gravity = 0.045;
            if (alternateStance == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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

    case 17:
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = velocityX * 0.25;
            velocityY = velocityY * 0.25;
        }
        icGauge = icGauge - 1.0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if ((inputY == 1) && (2 < (int)poseStateA)) {
            actionState = 9;
            ResetPose();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if ((animationFrame == 2) && (poseStateA = poseStateA + 1, (int)poseStateA < 2)) {
                    animationFrame = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame -= 2;
                    ++poseStateA;
                    if (0xf < (int)poseStateA) {
                        ResetPose();
                        actionState = 9;
                        return;
                    }
                }
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                pendingContextSoundSlot = 9;
                FaceOpponent();
                actionState = 0xd;
                ResetPose();
            }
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
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xb) {
                animationFrame = 3;
            }
            if ((animationFrame == 4) && (velocityY > -0.5)) {
                animationFrame = 0xb;
            }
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
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xb) {
                animationFrame = 3;
            }
            if ((animationFrame == 4) && (velocityY > -0.5)) {
                animationFrame = 0xb;
            }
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
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xb) {
                animationFrame = 3;
            }
            if ((animationFrame == 4) && (velocityY > -0.5)) {
                animationFrame = 0xb;
            }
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
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xb) {
                animationFrame = 3;
            }
            if ((animationFrame == 4) && (velocityY > -0.5)) {
                animationFrame = 0xb;
            }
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
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xb) {
                animationFrame = 3;
            }
            if ((animationFrame == 4) && (velocityY > -0.5)) {
                animationFrame = 0xb;
            }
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
            velocityY = velocityY + gravity;
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 0xb) {
                    animationFrame = 3;
                }
                if ((animationFrame == 4) && (velocityY > -0.5)) {
                    animationFrame = 0xb;
                }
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
            velocityY = velocityY + gravity;
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 0xb) {
                    animationFrame = 3;
                }
                if ((animationFrame == 4) && (velocityY > -0.5)) {
                    animationFrame = 0xb;
                }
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
            velocityY = velocityY + gravity;
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 0xb) {
                    animationFrame = 3;
                }
                if ((animationFrame == 4) && (velocityY > -0.5)) {
                    animationFrame = 0xb;
                }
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
            velocityY = velocityY + gravity;
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 0xb) {
                    animationFrame = 3;
                }
                if ((animationFrame == 4) && (velocityY > -0.5)) {
                    animationFrame = 0xb;
                }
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
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xb) {
                animationFrame = 3;
            }
            if ((animationFrame == 4) && (velocityY > -0.5)) {
                animationFrame = 0xb;
            }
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
            if (animationFrame == 0xf) {
                animationFrame = 7;
            }
            if ((animationFrame == 8) && (velocityY > -0.5)) {
                animationFrame = 0xf;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (5 < animationFrame)) {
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
        if (animationFrame == 0 && velocityY + positionY > 0.0) {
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
        if (positionY < 0.0) {
            velocityY = velocityY + 0.04;
        }
        if ((positionY + velocityY > 0.0) && (1 < animationFrame)) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 7;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                velocityY = -1.0;
            }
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
            dashMomentumFlag = 0;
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
            dashMomentumFlag = 0;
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
            dashMomentumFlag = 0;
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
        if ((animationFrame == 3) && (frameTick == 0)) {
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
        else {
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
            velocityX = 1.7;
            dashMomentumFlag = 1;
            ++frameTick;
            ++poseStateA;
            poseStateB = poseStateB + 1.0;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame = 0;
                    return;
                }
            }
            if ((inputX == facing) && (poseStateB >= 100.0)) {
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
        StartTrail(2);
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if (((animationFrame == 5) || (animationFrame == 6)) && (velocityY + positionY > 0.0)) {
            frameTick = 0;
            ResetFrame();
            animationFrame = 7;
            positionY = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = -2.0;
                velocityY = -1.3;
                pendingCharacterSoundSlot = 1;
                gravity = 0.04;
            }
            if (animationFrame == 7) {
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.2;
            velocityY = -0.4;
            StartTrail(3);
            gravity = 0.0;
            pendingContextSoundSlot = 0x14;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.8;
            velocityY = 0.0;
            StartTrail(3);
            gravity = 0.0;
            pendingContextSoundSlot = 0x14;
        }
        ++frameTick;
        ++poseStateA;
        poseStateB = poseStateB + 1.0;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                animationFrame = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((inputX == facing) && (poseStateB >= 120.0)) {
            actionState = 9;
            ResetPose();
            velocityX = 0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (poseStateA >= 48)) {
            actionState = 9;
            ResetPose();
            velocityX = 0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = -1.2;
            velocityY = -0.4;
            gravity = 0.0;
            StartTrail(3);
            pendingContextSoundSlot = 0x14;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = -1.8;
            velocityY = 0.0;
            StartTrail(3);
            gravity = 0.0;
            pendingContextSoundSlot = 0x14;
        }
        ++frameTick;
        ++poseStateA;
        poseStateB = poseStateB + 1.0;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                animationFrame = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if (((int)inputX == -(int)facing) && (poseStateB >= 120.0)) {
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

    case 167:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            contextOwner->SetSceneTimer(0);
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
            poseStateB = (double)(int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            hitstunFrames = 0x3c;
        }
        if ((hitstunFrames == 0) && (poseStateC == 0.0)) {
            poseStateC = poseStateC + 1.0;
            velocityX = (double)(int)poseStateA * 0.01;
            velocityY = poseStateB * 0.01;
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
            poseStateB = (double)(int)(velocityY * 100.0);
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
                velocityY = poseStateB * 0.01;
                if (gravity == 0.0) {
                    gravity = 0.035;
                }
                ResetPose();
            }
        }
        return;

    case 178:
        velocityX = velocityX - 0.06;
        velocityX = velocityX;
        if (velocityX < 0.0) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (velocityX == 0.0) {
            actionState = 0;
            ResetPose();
            return;
        }
        else if ((inputY == -1) && (animationFrame > 0)) {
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
                    animationFrame = 0;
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
        if ((positionY + velocityY > 0.0) && (animationFrame < 7)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 7;
            pendingContextSoundSlot = 9;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 1;
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (animationFrame == 7) {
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
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter += 15;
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
                meter += 35;
                pendingContextSoundSlot = 0x14;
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
            velocityX = velocityX - 0.06;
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
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 99;
            }
            if ((animationFrame == 3) && (frameTick == 0)) {
                pendingContextSoundSlot = 0x14;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (0 < remainingHitCount) {
                    attackCollisionResult = 0;
                }
                if ((animationFrame == 5) && ((int)poseStateA < 3)) {
                    ++poseStateA;
                    animationFrame = 3;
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
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = velocityX + 1.7;
            meter += 25;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        else {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 207:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (animationFrame > 0)) && ((attackCollisionResult >= 2 && ((airActionCount == 0 && ((int)movementRestrictionLevel < 3)))))) {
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
            else {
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
        }
        return;

    case 208:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) && (attackCollisionResult >= 2)) && ((airActionCount == 0 && ((int)movementRestrictionLevel < 3)))) {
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
            if (positionY + velocityY >= 0.0) {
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
                    if (animationFrame < 4) {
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
        if (((inputY == -1) && (animationFrame > 0)) && ((attackCollisionResult >= 2 && ((airActionCount == 0 && ((int)movementRestrictionLevel < 3)))))) {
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
            else {
                ++frameTick;
                if (frameTick >= timing.frameDuration) {
                    frameTick = 0;
                    ++animationFrame;
                    if (0 < remainingHitCount) {
                        attackCollisionResult = 0;
                    }
                    if ((animationFrame == 6) && ((int)poseStateA < 1)) {
                        ++poseStateA;
                        animationFrame -= 2;
                    }
                    if (animationFrame >= timing.animationFrameCount) {
                        actionState = 9;
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 210:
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

    case 211:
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

    case 212:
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
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 15;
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
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 213:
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
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter += 35;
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
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 214:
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

    case 215:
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
            if ((animationFrame == 3) && (frameTick == 0)) {
                pendingContextSoundSlot = 0x14;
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

    case 216:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.04;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 7;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 9) && (poseStateA == 0)) {
                ++poseStateA;
                animationFrame -= 2;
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

    case 217:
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
            else {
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
        }
        return;

    case 218:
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
            if ((animationFrame == 1) && (frameTick == 0)) {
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
            else {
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
        }
        return;

    case 219:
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
            else {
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
            (*opponentSlot)->ResetFrame();
            if ((*opponentSlot)->positionX > 600.0) {
                (*opponentSlot)->positionX = 600.0;
            }
            if ((*opponentSlot)->positionX < 40.0) {
                (*opponentSlot)->positionX = 40.0;
            }
            ResetPose();
            (*opponentSlot)->ResetPose();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            positionX = (*opponentSlot)->positionX - (double)((int)(*opponentSlot)->grabAnchorOffsetX[0] * (int)(char)facing);
            positionY = (double)((*opponentSlot)->grabAnchorOffsetY[0] + 0x39) + positionY;
            return;
        }
        else {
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
        }
        return;

    case 221:
        if ((animationFrame == 0) && (frameTick == 0)) {
            (*opponentSlot)->actionState = 0x6b;
            positionX = (*opponentSlot)->positionX - (double)((int)(*opponentSlot)->grabAnchorOffsetX[0] * (int)(char)facing);
            positionY = (double)((*opponentSlot)->grabAnchorOffsetY[0] + 0x39) + positionY;
            attackCollisionResult = 0;
        }
        if (((poseStateA > 600 && animationFrame == 3) || (*opponentSlot)->health <= 0) && animationFrame < 5) {
            facing = -(char)facing;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x62;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->ResetPose();
            frameTick = 0;
            animationFrame = 5;
            gravity = 0.035;
            ApplyDamage(400,1000.0);
            return;
        }
        else {
            if ((2 < animationFrame) && (animationFrame < 5)) {
                poseStateB = poseStateB + 1.0;
                ++poseStateA;
            }
            if (((poseStateB > 70.0) && (animationFrame < 5)) && (0 < (*opponentSlot)->health)) {
                poseStateB = 0.0;
                animationFrame = 4;
                frameTick = 0;
            }
            if ((animationFrame == 4) && (frameTick == 0)) {
                (*opponentSlot)->hitstopFrames = 0x1e;
                poseStateB = 0.0;
                effect.type = 0;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0x36);
                effect.group = '\x02';
                effect.palette = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                ApplyDamage(100,1000.0);
            }
            if ((4 < animationFrame) && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
                ResetFrame();
                positionY = 0.0;
                frameTick = 0;
                animationFrame = 7;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 3) {
                    effect.type = 0x1c6;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)(int)positionY;
                    effect.group = 0;
                    effect.owner = 1;
                    effect.direction = (char)facing;
                    effect.layer = 0;
                    effect.castShadow = 1;
                    EmitLocalEffect(&effect);
                }
                if (animationFrame == 5) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    ResetPose();
                    actionState = 0;
                }
            }
        }
        return;

    case 223:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                velocityX = 1.0;
                velocityY = 1.0;
                gravity = 0.0;
                pendingCharacterSoundSlot = 3;
                meter = (short)meter + 0x14;
                remainingHitCount = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((positionY < 0.0) && (velocityX > 0.0)) {
            velocityX = velocityX + 0.035;
            velocityY = velocityY + 0.035;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            actionState = 0xe0;
            ResetPose();
        }
        return;

    case 224:
        velocityY = 0.0;
        attackCollisionResult = 3;
        velocityX = velocityX - 0.08;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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

    case 225:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 2.0;
            meter = (short)meter + 0xf;
            pendingContextSoundSlot = 0x14;
        }
        velocityX = velocityX - 0.05;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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

    case 227:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (animationFrame > 0)) && ((movementRestrictionLevel < 3 && ((attackCollisionResult == 3 && (airActionCount == 0)))) )) {
            FaceOpponent();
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
            else {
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
        }
        return;

    case 228:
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
            if ((animationFrame == 4) && (frameTick == 0)) {
                meter = (short)meter + 0xf;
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
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 229:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) && (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0))) ) {
            FaceOpponent();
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
            else {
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
        }
        return;

    case 230:
        StartTrail(3);
        velocityX = velocityX - 0.032;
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

    case 231:
        StartTrail(3);
        velocityX = velocityX - 0.032;
        dashMomentumFlag = 0;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter += 10;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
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

    case 232:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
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
        return;

    case 233:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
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
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 234:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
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
        return;

    case 235:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            velocityX = 2.3;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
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

    case 236:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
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

    case 237:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityY = 0.0;
            }
            if ((animationFrame == 1) && (frameTick == 0)) {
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

    case 238:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter += 10;
            pendingContextSoundSlot = 0x14;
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
                ResetPose();
            }
        }
        return;

    case 239:
        StartTrail(3);
        velocityX = velocityX - 0.032;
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
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 240:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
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
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 241:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 7;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 9) && ((int)poseStateA < 3)) {
                ++poseStateA;
                animationFrame -= 2;
            }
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

    case 242:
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

    case 243:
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
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if ((animationFrame == 2) && (frameTick == 0)) {
                    meter += 5;
                    pendingContextSoundSlot = 0x15;
                    remainingHitCount = 1;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 3;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 247:
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            gravity = 0.035;
            actionState = 0xf9;
            (*opponentSlot)->actionState = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x23);
            effect.y = (double)((int)positionY - 0x3a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((int)positionX + facing * 0x23);
            (*opponentSlot)->positionY = (double)((int)positionY - 0x3a);
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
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
                    actionState = 0xdb;
                    animationFrame = 2;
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
            gravity = 0.035;
            actionState = 0xf9;
            (*opponentSlot)->actionState = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x23);
            effect.y = (double)((int)positionY - 0x3a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((int)positionX + facing * 0x23);
            (*opponentSlot)->positionY = (double)((int)positionY - 0x3a);
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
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
        if (animationFrame < 6) {
            SetHorizontalOffset(0x32,3);
        }
        if (animationFrame < 6) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 0) && (frameTick == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        if (5 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            actionState = 0xd;
            return;
        }
        else {
            if (animationFrame == 0) {
                (*opponentSlot)->positionY = positionY - 35.0;
                (*opponentSlot)->positionX = positionX;
                (*opponentSlot)->actionState = 100;
            }
            if (animationFrame == 1) {
                (*opponentSlot)->positionY = positionY - 59.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x24) + positionX;
                (*opponentSlot)->actionState = 100;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = positionY - 60.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
                (*opponentSlot)->actionState = 100;
            }
            if ((animationFrame == 3) && (frameTick == 0)) {
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)((int)positionX + (char)facing * 0x23 );
                effect.y = (double)((int)positionY - 0x38);
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
                (*opponentSlot)->positionY = positionY - 56.0;
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = -2.5;
                (*opponentSlot)->knockbackVelocityY = -0.5;
                (*opponentSlot)->gravity = 0.035;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
                ApplyDamage(1000,500.0);
                (*opponentSlot)->airActionLockFrames = (short)(200.0 * comboDamageScale * 0.0001);
                (*opponentSlot)->ResetPose();
                effect.type = 0x1c2;
                effect.x = (double)((int)positionX + (char)facing * 0x23 );
                effect.y = (double)((int)positionY - 0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1c3;
                EmitLocalEffect(&effect);
                effect.type = 0x1c4;
                EmitLocalEffect(&effect);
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
        }
        return;

    case 250:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 8;
        }
        if ((1 < animationFrame) && (animationFrame < 9)) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (animationFrame < 9)) {
            ResetPose();
            animationFrame = 9;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                velocityY = -1.8;
                gravity = 0.025;
                positionX = (double)((char)facing * 10) + positionX;
            }
            if (velocityY > 0.0 && animationFrame == 5) {
                animationFrame = 6;
                return;
            }
            else {
                if (animationFrame == 6) {
                    animationFrame -= 4;
                }
                if (animationFrame == 9) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    ResetPose();
                    ResetFrame();
                    actionState = 0;
                }
                attackCollisionResult = 0;
            }
        }
        return;

    case 251:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 0xc;
        }
        if ((1 < animationFrame) && (animationFrame < 9)) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (animationFrame < 9)) {
            ResetPose();
            animationFrame = 9;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                velocityY = -2.8;
                gravity = 0.025;
                positionX = (double)((char)facing * 10) + positionX;
            }
            if (velocityY > 0.0 && animationFrame == 5) {
                animationFrame = 6;
                return;
            }
            else {
                if (animationFrame == 6) {
                    animationFrame -= 4;
                }
                if (animationFrame == 9) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    ResetPose();
                    ResetFrame();
                    actionState = 0;
                }
                attackCollisionResult = 0;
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
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
            remainingHitCount = 0x14;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            effect.type = 0x1bd;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = -(char)facing;
            EmitLocalEffect(&effect);
        }
        if ((1 < animationFrame) && (animationFrame < 9)) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (animationFrame < 9)) {
            ResetPose();
            animationFrame = 9;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                velocityY = -2.8;
                gravity = 0.015;
                positionX = (double)((char)facing * 10) + positionX;
            }
            if (velocityY > 0.0 && animationFrame == 5) {
                gravity = 0.025;
                animationFrame = 6;
                return;
            }
            else {
                if (animationFrame == 6) {
                    animationFrame -= 4;
                }
                if (animationFrame == 9) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    ResetPose();
                    ResetFrame();
                    actionState = 0;
                }
                attackCollisionResult = 0;
            }
        }
        return;

    case 253:
        if ((positionY + velocityY > 0.0) && (animationFrame < 3)) {
            ResetPose();
            animationFrame = 3;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
        }
        if (positionY < 0.0) {
            velocityY = velocityY + 0.025;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 254:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        if (attackCollisionResult > 1 && recognizedCommand == 10 && animationFrame == 6) {
            actionState = 0x100;
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((recognizedCommand == 0xb) && (animationFrame == 6)) {
                actionState = 0x111;
                attackCollisionResult = 0;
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
                        actionState = 0;
                        ResetPose();
                        return;
                    }
                }
            }
        }
        return;

    case 255:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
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
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x5f);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x50);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x41);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x23);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x14);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 5);
            effect.group = '\x02';
            effect.layer = 1;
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
                return;
            }
        }
        return;

    case 256:
        if ((animationFrame == 0) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 10;
            remainingHitCount = 3;
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x8a);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 100);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x3e);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x18);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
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
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            remainingHitCount = 1;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            effect.type = 0x198;
            effect.x = (double)((int)positionX - (char)facing * 9);
            effect.y = (double)((int)positionY - 0x3a);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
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

    case 258:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 4;
        }
        if (((animationFrame == 2) && (positionY + velocityY >= 0.0)) && (velocityY > 0.0)) {
            velocityY = 0.0;
            positionY = 0.0;
            velocityX = 1.7;
            animationFrame = 3;
            frameTick = 0;
        }
        if ((2 < animationFrame) && (velocityX = velocityX - 0.015, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        velocityY = velocityY + 0.042;
        if ((velocityY > 0.0) && (positionY >= 0.0)) {
            velocityY = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < (short)remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 1) {
                velocityX = 0.3;
                velocityY = -0.9;
                pendingCharacterSoundSlot = 1;
            }
            if ((animationFrame == 5) && (velocityX > 0.8)) {
                animationFrame = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 259:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 10;
        }
        if (((animationFrame == 2) && (positionY + velocityY >= 0.0)) && (velocityY > 0.0)) {
            velocityY = 0.0;
            positionY = 0.0;
            velocityX = 2.4;
            animationFrame = 3;
            frameTick = 0;
        }
        if ((2 < animationFrame) && (velocityX = velocityX - 0.015, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        velocityY = velocityY + 0.042;
        if ((velocityY > 0.0) && (positionY >= 0.0)) {
            velocityY = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < (short)remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 1) {
                velocityX = 0.3;
                velocityY = -1.2;
                pendingCharacterSoundSlot = 1;
            }
            if ((animationFrame == 5) && (velocityX > 0.8)) {
                animationFrame = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 260:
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
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 10;
        }
        if (((animationFrame == 2) && (positionY + velocityY >= 0.0)) && (velocityY > 0.0)) {
            velocityY = 0.0;
            positionY = 0.0;
            velocityX = 2.4;
            animationFrame = 3;
            frameTick = 0;
        }
        if ((2 < animationFrame) && (velocityX = velocityX - 0.015, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        velocityY = velocityY + 0.042;
        if ((velocityY > 0.0) && (positionY >= 0.0)) {
            velocityY = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < (short)remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 1) {
                velocityX = 0.3;
                velocityY = -1.2;
                pendingCharacterSoundSlot = 1;
            }
            if ((animationFrame == 5) && (velocityX > 0.8)) {
                animationFrame -= 2;
            }
            if ((animationFrame == 7) && (poseStateA < 5)) {
                animationFrame -= 2;
                ++poseStateA;
                remainingHitCount = (short)remainingHitCount + 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 261:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (poseStateC > 2.5) {
            poseStateB = -0.06;
        }
        if (poseStateC < 0.0) {
            poseStateB = 0.06;
        }
        poseStateC = poseStateC + poseStateB;
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter = (short)meter + 0x19;
            poseStateA = 0;
            poseStateB = 0.05;
            velocityY = -1.1;
            velocityX = 0.0;
        }
        if ((2 < animationFrame) && (animationFrame < 8)) {
            velocityY = velocityY + 0.022;
        }
        if (((animationFrame == 8) || (animationFrame == 9)) && (velocityY = velocityY + 0.012, velocityY > 0.8)) {
            velocityY = 0.8;
        }
        if (((animationFrame == 8) && (frameTick == 0)) && (poseStateA < 7) ) {
            effect.type = 0x194;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((animationFrame == 8) || (animationFrame == 9)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 10;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 8) {
                pendingCharacterSoundSlot = 3;
                velocityY = velocityY - 0.4;
            }
            if ((animationFrame == 10) && (poseStateA < 0x10)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if ((animationFrame == 0xb) && (positionY < 0.0)) {
                actionState = 9;
                ResetPose();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 262:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (poseStateC > 2.5) {
            poseStateB = -0.06;
        }
        if (poseStateC < 0.0) {
            poseStateB = 0.06;
        }
        poseStateC = poseStateC + poseStateB;
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter = (short)meter + 0x19;
            poseStateB = 0.05;
            poseStateA = 0;
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((2 < animationFrame) && (animationFrame < 8)) {
            velocityY = velocityY + 0.022;
        }
        if (((animationFrame == 8) || (animationFrame == 9)) && (velocityY = velocityY + 0.012, velocityY > 0.8)) {
            velocityY = 0.8;
        }
        if (((animationFrame == 8) && (frameTick == 0)) && (poseStateA < 0xc)) {
            effect.type = 0x194;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((animationFrame == 8) || (animationFrame == 9)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 10;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 8) {
                pendingCharacterSoundSlot = 3;
                velocityX = velocityX - 0.5;
                velocityY = velocityY - 0.9;
            }
            if ((animationFrame == 10) && (poseStateA < 0x18)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if ((animationFrame == 0xb) && (positionY < 0.0)) {
                actionState = 9;
                ResetPose();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 263:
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
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if (((animationFrame == 3) && (frameTick == 0)) && (poseStateA == 100)) {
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
            poseStateA = 0;
        }
        if (poseStateC > 2.5) {
            poseStateB = -0.08;
        }
        if (poseStateC < 0.0) {
            poseStateB = 0.08;
        }
        poseStateC = poseStateC + poseStateB;
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter = (short)meter + 0x19;
            poseStateA = 0;
            poseStateB = 0.05;
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((2 < animationFrame) && (animationFrame < 8)) {
            velocityY = velocityY + 0.022;
        }
        if (((animationFrame == 8) || (animationFrame == 9)) && (velocityY = velocityY + 0.008, velocityY > 0.6)) {
            velocityY = 0.6;
        }
        if (((animationFrame == 8) && (frameTick == 0)) && (poseStateA < 0x10)) {
            effect.type = 0x1bc;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((animationFrame == 8) || (animationFrame == 9)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 10;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 8) {
                pendingCharacterSoundSlot = 3;
                velocityX = velocityX - 0.5;
                velocityY = velocityY - 0.4;
            }
            if ((animationFrame == 10) && (poseStateA < 0xd)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if ((animationFrame == 0xb) && (positionY < 0.0)) {
                actionState = 9;
                ResetPose();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 264:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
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

    case 265:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0xf;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0xd) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0xf;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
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

    case 266:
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
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
            facing = -(char)facing;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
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

    case 267:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x1c5;
            effect.x = (double)((int)positionX + (char)facing * 0x58);
            effect.y = -3.0;
            effect.direction = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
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
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x1c5;
            effect.x = (double)((int)positionX + (char)facing * 0x80);
            effect.y = -3.0;
            effect.direction = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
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
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x1c5;
            effect.x = (double)((int)positionX + (char)facing * 0xbc);
            effect.y = -3.0;
            effect.direction = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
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
            ResetFrame();
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 4) && (frameTick == 0)) {
            if (alternateStance == 0) {
                alternateStance = 1;
                ++frameTick;
                return;
            }
            alternateStance = 0;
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

    case 271:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        if (attackCollisionResult > 1 && recognizedCommand == 10 && animationFrame == 6) {
            actionState = 0x110;
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((recognizedCommand == 0xb) && (animationFrame == 6)) {
                actionState = 0x111;
                attackCollisionResult = 0;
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
                        actionState = 0;
                        ResetPose();
                        return;
                    }
                }
            }
        }
        return;

    case 272:
        if ((animationFrame == 0) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 10;
            remainingHitCount = 5;
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x8a);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 100);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x3e);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x18);
            effect.y = (double)((int)positionY - 0x32);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX - (char)facing * 9);
                effect.y = (double)((int)positionY - 0x3a);
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 8) {
                remainingHitCount = 1;
                pendingContextSoundSlot = 0x15;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 273:
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter = (short)meter + 10;
            effect.type = 0x1c8;
            effect.owner = 1;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x30);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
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

    case 300:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            alternateStance = 1;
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

    case 301:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            alternateStance = 0;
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

    case 303:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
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
        if (((attackCollisionResult == 3) && (poseStateA == 0)) && (animationFrame == 3)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x78 ;
            ++poseStateA;
        }
        if ((animationFrame == 5) && (frameTick < 100)) {
            attackCollisionResult = 3;
            if (((unsigned short)RandomRange(0,100)) < 1) {
                effect.type = 0x19b;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.direction = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 3) {
                effect.type = 0x19d;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.direction = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 7) {
                effect.type = 0x19c;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.direction = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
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
        if (((attackCollisionResult == 3) && (poseStateA == 0)) && (animationFrame == 3)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x78 ;
            ++poseStateA;
        }
        if ((animationFrame == 5) && (frameTick < 0x91)) {
            attackCollisionResult = 3;
            if (((unsigned short)RandomRange(0,100)) < 2) {
                effect.type = 0x19b;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.direction = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 3) {
                effect.type = 0x19d;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.direction = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 6) {
                effect.type = 0x19c;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.direction = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            remainingHitCount = 1;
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
        if (1 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (((attackCollisionResult == 3) && (poseStateA == 0)) && (animationFrame == 3)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x78 ;
            ++poseStateA;
        }
        if ((animationFrame == 4) && (frameTick < 200)) {
            attackCollisionResult = 3;
            if (((unsigned short)RandomRange(0,100)) < 3) {
                effect.type = 0x19b;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.direction = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 4) {
                effect.type = 0x19d;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.direction = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 6) {
                effect.type = 0x19c;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.direction = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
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
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            ResetFrame();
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
        if ((2 < animationFrame) && (animationFrame < 7)) {
            velocityY = velocityY + 0.012;
        }
        if ((animationFrame == 8) || (animationFrame == 9)) {
            velocityY = velocityY + 0.03;
        }
        if (animationFrame == 5) {
            velocityY = 0.0;
        }
        if (((animationFrame == 9) && (frameTick == 0)) && (poseStateA == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((animationFrame == 9) || (animationFrame == 10)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xb;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 9) {
                pendingContextSoundSlot = 0x16;
                velocityX = velocityX - 0.7;
                velocityY = velocityY - 1.5;
            }
            if ((animationFrame == 0xb) && (poseStateA < 0x10)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if ((animationFrame == 0xc) && (positionY < 0.0)) {
                actionState = 9;
                ResetPose();
            }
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
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            ResetFrame();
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
        if ((2 < animationFrame) && (animationFrame < 7)) {
            velocityY = velocityY + 0.012;
        }
        if ((animationFrame == 8) || (animationFrame == 9)) {
            velocityY = velocityY + 0.03;
        }
        if (animationFrame == 5) {
            velocityY = 0.0;
        }
        if (((animationFrame == 9) && (frameTick == 0)) && (poseStateA == 0)) {
            effect.type = 0x1a8;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((animationFrame == 9) || (animationFrame == 10)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xb;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 9) {
                pendingContextSoundSlot = 0x16;
                velocityX = velocityX - 0.7;
                velocityY = velocityY - 1.5;
            }
            if ((animationFrame == 0xb) && (poseStateA < 0x10)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if ((animationFrame == 0xc) && (positionY < 0.0)) {
                actionState = 9;
                ResetPose();
            }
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
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            ResetFrame();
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
        if (4 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((2 < animationFrame) && (animationFrame < 7)) {
            velocityY = velocityY + 0.012;
        }
        if ((animationFrame == 8) || (animationFrame == 9)) {
            velocityY = velocityY + 0.03;
        }
        if (animationFrame == 5) {
            velocityY = 0.0;
        }
        if (((animationFrame == 9) && (frameTick == 0)) && (poseStateA == 0)) {
            effect.type = 0x1a9;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((animationFrame == 9) || (animationFrame == 10)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xb;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 9) {
                pendingContextSoundSlot = 0x16;
                velocityX = velocityX - 0.7;
                velocityY = velocityY - 1.5;
            }
            if ((animationFrame == 0xb) && (poseStateA < 0x10)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if ((animationFrame == 0xc) && (positionY < 0.0)) {
                actionState = 9;
                ResetPose();
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 309:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 8;
        }
        if (((2 < animationFrame) && (animationFrame < 6)) && (poseStateB <= 0.0)) {
            effect.type = 0x1be;
            effect.x = (double)((int)positionX + (char)facing * 0x32);
            effect.y = (double)((int)positionY - 0x2b);
            effect.group = '\x02';
            effect.owner = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            poseStateB = 21.0;
            pendingCharacterSoundSlot = 6;
        }
        poseStateB = poseStateB - 1.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 6) {
                ++poseStateA;
                if (5 < poseStateA) {
                    remainingHitCount = 0;
                }
                if (poseStateA < 8) {
                    animationFrame -= 2;
                }
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 310:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 0xf;
        }
        if (((2 < animationFrame) && (animationFrame < 6)) && (poseStateB <= 0.0)) {
            effect.type = 0x1be;
            effect.x = (double)((int)positionX + (char)facing * 0x32);
            effect.y = (double)((int)positionY - 0x2b);
            effect.group = '\x02';
            effect.owner = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            poseStateB = 15.0;
            pendingCharacterSoundSlot = 6;
        }
        poseStateB = poseStateB - 1.0;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (poseStateA = poseStateA + 1, poseStateA < 7)) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 311:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x25;
        }
        contextOwner->SetSceneTimer(3);
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x12;
            effect.type = 0x1be;
            effect.x = (double)((int)positionX + (char)facing * 0x32);
            effect.y = (double)((int)positionY - 0x2b);
            effect.group = '\x02';
            effect.owner = 0;
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 6;
        }
        if ((attackCollisionResult == 3) && (poseStateA == 0)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0xb4 ;
            ++poseStateA;
            effect.type = 0x1bf;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (double)((int)(*opponentSlot)->positionY - 0x32);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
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
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 312:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 10);
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 0xc) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x14) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x18) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 0x13) && (poseStateA = poseStateA + 1, poseStateA < 1)) {
                animationFrame -= 8;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 313:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 10);
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 0xc) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x14) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x18) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 0x13) && (poseStateA = poseStateA + 1, poseStateA < 2)) {
                animationFrame -= 8;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 314:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 10);
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 0xc) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x10) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x14) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 0x18) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 0x13) && (poseStateA = poseStateA + 1, poseStateA < 4)) {
                animationFrame -= 8;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 315:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(0xf);
        if (((attackCollisionResult == 2) && (1 < animationFrame)) && (animationFrame < 0xd)) {
            animationFrame = 0xd;
            frameTick = 0;
            return;
        }
        else {
            if ((animationFrame == 0xd) && (frameTick == 0)) {
                SetVerticalShake(3,0);
                effect.type = 3;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 0;
                contextOwner->EmitEffect(&effect);
                pendingContextSoundSlot = 7;
            }
            if ((0xc < animationFrame) && (velocityX = velocityX - 0.035, velocityX < 0.0)) {
                velocityX = 0.0;
            }
            if ((((short)remainingHitCount == 0) && (animationFrame < 0xd)) && (buttonPulse[0] == 1)) {
                ResetPose();
                actionState = 0x13c;
                ResetFrame();
                return;
            }
            else {
                ++frameTick;
                if (frameTick >= timing.frameDuration) {
                    frameTick = 0;
                    ++animationFrame;
                    attackCollisionResult = 0;
                    if (animationFrame == 7) {
                        velocityX = 2.0;
                    }
                    if ((animationFrame == 0xd) && (poseStateA = poseStateA + 1, poseStateA < 3)) {
                        animationFrame -= 3;
                    }
                    if (animationFrame >= timing.animationFrameCount) {
                        actionState = 0x60;
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 316:
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (1 < animationFrame)) && (animationFrame < 4)) && (buttonPulse[1] == 1)) {
            ResetPose();
            actionState = 0x13d;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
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

    case 317:
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (2 < animationFrame)) && (animationFrame < 5)) && (buttonPulse[2] == 1)) {
            ResetPose();
            actionState = 0x13e;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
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

    case 318:
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if ((((attackCollisionResult == 3) && (5 < animationFrame)) && (animationFrame < 7)) && (buttonPulse[0] == 1)) {
            ResetPose();
            actionState = 0x13f;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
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

    case 319:
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 0) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (animationFrame > 0)) && (animationFrame < 4)) && (buttonPulse[1] == 1)) {
            ResetPose();
            actionState = 0x140;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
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

    case 320:
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 1) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (1 < animationFrame)) && (animationFrame < 4)) && (buttonPulse[2] == 1)) {
            ResetPose();
            actionState = 0x141;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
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

    case 321:
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 4;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 1) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((remainingHitCount == 0) && (2 < animationFrame)) && (animationFrame < 5)) && (buttonPulse[3] == 1)) {
            ResetPose();
            actionState = 0x142;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if ((animationFrame == 5) && ((int)poseStateA < 4)) {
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

    case 322:
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0x78);
        if (3 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (2 < animationFrame)) && (animationFrame < 5)) && (recognizedCommand == 0x16)) {
            ResetPose();
            actionState = 0x143;
            ResetFrame();
            return;
        }
        else if (((attackCollisionResult == 3) && (2 < animationFrame)) && ((animationFrame < 5 && (recognizedCommand == 0xc)))) {
            ResetPose();
            actionState = 0x144;
            ResetFrame();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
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

    case 323:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0xf);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        contextOwner->SetSceneTimer(0xf);
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY > 0.0 && animationFrame < 12) {
            animationFrame = 0xc;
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
                if (animationFrame == 7) {
                    velocityY = -1.0;
                    gravity = 0.035;
                    velocityX = 4.0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 324:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x14);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(0xf);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 4) {
                effect.type = 0x1ba;
                effect.x = (double)((int)positionX + (char)facing * 0xb) ;
                effect.y = (double)((int)positionY - 0x35);
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 6) && (poseStateA = poseStateA + 1, poseStateA < 0xf)) {
                animationFrame -= 2;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 330:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(0xf);
        if ((attackCollisionResult == 3) && (animationFrame == 3)) {
            ResetPose();
            ResetFrame();
            actionState = 0x14b;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x79;
            (*opponentSlot)->positionY = 0.0;
            if ((*opponentSlot)->positionX > 480.0) {
                (*opponentSlot)->positionX = 480.0;
            }
            if ((*opponentSlot)->positionX < 160.0) {
                (*opponentSlot)->positionX = 160.0;
            }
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

    case 331:
        airActionDisabled = 1;
        SetHorizontalShake(0x32,3);
        (*opponentSlot)->SetHorizontalOffset(0x32,3);
        if (((*opponentSlot)->actionState == 99) || ((*opponentSlot)->actionState == 0x79)) {
            (*opponentSlot)->frameTick = 0;
        }
        if (animationFrame < 6) {
            SetTint(0xb0,3);
        }
        else {
            poseStateC = 1.0;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((poseStateB == 1.0) && ((*opponentSlot)->actionState != 0x47)) {
            ApplyDamage(5000,800.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x47;
            (*opponentSlot)->knockbackVelocityY = -15.0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->positionY = -10.0;
            (*opponentSlot)->velocityX = 0.0;
        }
        ++frameTick;
        if ((animationFrame < 6) && (frameTick >= timing.frameDuration - 30)) {
            poseStateC = 1.0;
        }
        if (frameTick >= timing.frameDuration) {
            poseStateC = 0.0;
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                effect.type = 0x1ab;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x1e);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b2;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x1e);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (animationFrame == 2) {
                effect.type = 0x1ac;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x28);
                effect.y = -40.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.y = 0.0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b3;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x1e);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (animationFrame == 3) {
                effect.type = 0x1ad;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x3c);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b4;
                effect.x = (double)(int)(*opponentSlot)->positionX;
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x3c);
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (animationFrame == 4) {
                effect.type = 0x1ae;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x1e);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b5;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x1e);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (animationFrame == 5) {
                effect.type = 0x1af;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x3c);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b6;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0xf);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x41);
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (animationFrame == 6) {
                effect.type = 0x1b0;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x3c);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b7;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x3c);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.castShadow = 1;
                EmitLocalEffect(&effect);
                (*opponentSlot)->actionState = 99;
                pendingCharacterSoundSlot = 9;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0x47;
                FaceOpponent();
                ResetPose();
                ResetFrame();
                knockbackVelocityY = -3.0;
                knockbackVelocityX = 0.0;
                positionY = -640.0;
            }
        }
        return;
    }
}
