// Mishio complete animation and state update dispatch.
#include "CharacterViews.h"
void Character15::Slot06()
{
    if (hitstopFrames > 0 || (*opponentSlot)->hitstunFrames > 0) {
        return;
    }
    unsigned short frameDuration, frameCount;
    EffectSpawn effect;
    frameDuration = patterns[actionState].frames[animationFrame].duration;
    frameCount = patterns[actionState].count;
    ResetLocalEffectSpawn(&effect);
    switch (actionState) {
    default:
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = 0;
            }
        }
        break;
    case 1:
        dashMomentumFlag = 0;
        velocityX = 0.4;
        velocityY = 0.0;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = 0;
            }
        }
        break;
    case 2:
        dashMomentumFlag = 0;
        velocityX = -0.4;
        velocityY = 0.0;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = 0;
            }
        }
        break;
    case 3:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = 0;
            }
        }
        break;
    case 4:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == '\0') {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            gravity = 0.04;
            velocityY = -2.45;
            if ((unsigned char)dashMomentumFlag == '\x01') {
                velocityX = 0.3;
                dashMomentumFlag = 0;
            }
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 5:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == '\0') {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            gravity = 0.04;
            velocityY = -2.45;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == '\x01') {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 6:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == '\0') {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            gravity = 0.04;
            velocityY = -2.45;
            velocityX = -0.7;
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 7:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 8:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 9:
        velocityY = velocityY + gravity;
        dashMomentumFlag = 0;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = 0;
            }
        }
        if (0.0 <= positionY + velocityY) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 13:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 14:
        gravity = 0.04;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.45;
            velocityX = 0.0;
            if ((unsigned char)dashMomentumFlag == '\x01') {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 15:
        gravity = 0.04;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.45;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == '\x01') {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 16:
        gravity = 0.04;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.45;
            velocityX = -0.7;
            if ((unsigned char)dashMomentumFlag == '\x01') {
                dashMomentumFlag = 0;
            }
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (3 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 47:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            gravity = 0.035;
        }
        velocityY = velocityY + gravity;
        if ((0.0 < positionY + velocityY) &&
            (animationFrame < 2)) {
            frameTick = 0;
            animationFrame = 2;
            pendingContextSoundSlot = 7;
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                --animationFrame;
            }
        }
        break;
    case 50:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 10;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
            -1.1;
            if (icActive != '\0') {
                icGauge = icGauge - 10.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 51:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
            -1.5;
            if (icActive != '\0') {
                icGauge = icGauge - 20.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 52:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x14;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
            -1.8;
            if (icActive != '\0') {
                icGauge = icGauge - 30.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 53:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 10;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
            -1.1;
            if (icActive != '\0') {
                icGauge = icGauge - 10.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 54:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
            -1.5;
            if (icActive != '\0') {
                icGauge = icGauge - 20.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 55:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x14;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
            -1.8;
            if (icActive != '\0') {
                icGauge = icGauge - 30.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 56:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 10;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
            -1.1;
            if (icActive != '\0') {
                icGauge = icGauge - 10.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 57:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
            -1.5;
            if (icActive != '\0') {
                icGauge = icGauge - 20.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 58:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x14;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
            -1.8;
            if (icActive != '\0') {
                icGauge = icGauge - 30.0;
            }
        }
        velocityY = 0.0;
        positionY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 59:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            velocityX = knockbackVelocityX;
            velocityY =
            velocityY * 0.75 + knockbackVelocityY;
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
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 60:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            velocityX = knockbackVelocityX;
            velocityY =
            velocityY * 0.75 + knockbackVelocityY;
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
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 61:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            velocityX = knockbackVelocityX;
            velocityY =
            velocityY * 0.75 + knockbackVelocityY;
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
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 62:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            velocityX = knockbackVelocityX;
            velocityY =
            velocityY * 0.75 + knockbackVelocityY;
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 63:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 64:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            velocityX = knockbackVelocityX;
            velocityY =
            velocityY * 0.75 + knockbackVelocityY;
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
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 65:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            velocityX = knockbackVelocityX;
            velocityY =
            velocityY * 0.75 + knockbackVelocityY;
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
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
            animationFrame = 2;
            frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 66:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            velocityX = knockbackVelocityX;
            velocityY =
            velocityY * 0.75 + knockbackVelocityY;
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 67:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if (animationFrame > 0 && CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 68:
        if (icActive != '\0') {
            icGauge = icGauge - 1.5;
        }
        meter = meter + 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++frameTick;
        if (CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            break;
        }
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if (0.0 <= positionY + velocityY) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 69:
        if (icActive != '\0') {
            icGauge = icGauge - 1.5;
        }
        meter = meter + 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if (0.0 <= positionY + velocityY) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 70:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if (((animationFrame == 0) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            meter = meter + 0x1e;
            ++poseStateA;
            airActionLockFrames = airActionLockFrames + 0x78;
            velocityX = 0.5;
            velocityY = -2.5;
            gravity = 0.025;
            pendingContextSoundSlot = 0x1f;
            effect.type = 0;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = 0;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 71:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (1 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 72:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 73:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 74:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 75:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            if (icActive != '\0') {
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
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 76:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            if (icActive != '\0') {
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
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 77:
        if (icActive != '\0') {
            icGauge = icGauge - 0.6;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            if (icActive != '\0') {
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
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX =
            (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 81:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            effect.type = 499;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = meter + 0x1e;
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                --animationFrame;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (animationFrame == 1)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 82:
        if (icActive != '\0') {
            icGauge = icGauge - 0.8;
        }
        if (((animationFrame == 0) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            pendingContextSoundSlot = 0x1e;
            velocityY = -0.45;
            velocityX = -0.1;
            ++poseStateA;
            meter = meter + 0x1e;
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 4) && (poseStateA < 8)) {
                animationFrame = 0;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((0.0 <= positionY + velocityY) &&
            (4 < animationFrame)) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 83:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if (icActive != '\0') {
                icGauge = icGauge - 30.0;
            }
            pendingContextSoundSlot = 0x21;
            velocityY = -1.5;
            velocityX = -0.8;
            meter = meter + 0x1e;
        }
        velocityY = velocityY + 0.04;
        if (animationFrame == 0 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 1;
            break;
        }
        if (animationFrame == 1) {
            velocityX = velocityX + 0.01;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            velocityX = -2.0;
        }
        if (1 < animationFrame) {
            velocityX = velocityX + 0.06;
        }
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 84:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if (icActive != '\0') {
                icGauge = icGauge - 30.0;
            }
            pendingContextSoundSlot = 0x21;
            velocityY = -1.5;
            velocityX = -0.8;
            meter = meter + 0x1e;
        }
        velocityY = velocityY + 0.04;
        if (animationFrame == 0 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 1;
            break;
        }
        if (animationFrame == 1) {
            velocityX = velocityX + 0.01;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            velocityX = -2.0;
        }
        if (1 < animationFrame) {
            velocityX = velocityX + 0.06;
        }
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 85:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if (icActive != '\0') {
                icGauge = icGauge - 30.0;
            }
            pendingContextSoundSlot = 0x21;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            meter = meter + 0x1e;
        }
        velocityY = velocityY + 0.04;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        if (0.0 <= positionY + velocityY) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 86:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if (freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                freezeEffectActive = 1;
            }
            if (poseStateA == 0) {
                if (icActive != '\0') {
                    icGauge = icGauge - 30.0;
                }
                pendingContextSoundSlot = 0x21;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                meter = meter + 0x1e;
                ++poseStateA;
            }
        }
        velocityY = velocityY + 0.06;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = 0;
            }
        }
        if (0.0 <= positionY + velocityY) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                actionState = 0x61;
                ResetPose();
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        break;
    case 87:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 96:
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount - 1) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 97:
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 99;
                ResetPose();
            }
        }
        break;
    case 98:
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 99;
                ResetPose();
            }
        }
        break;
    case 99:
        ++frameTick;
        dashMomentumFlag = 0;
        if (((0 < health) && (99 < (unsigned short)frameTick)) &&
            (animationFrame == 0)) {
            actionState = 0x60;
            ResetPose();
        }
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 0x60;
                ResetPose();
            }
        }
        break;
    case 150:
        if (inputY == '\x01') {
            actionState = 0x99;
        }
        if (inputY != '\x01') {
            actionState = 0x96;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = meter + 10;
            velocityX = -1.5;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 151:
        if (inputY == '\x01') {
            actionState = 0x9a;
        }
        if (inputY != '\x01') {
            actionState = 0x97;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = meter + 0xf;
            velocityX = -1.8;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 152:
        if (inputY == '\x01') {
            actionState = 0x9b;
        }
        if (inputY != '\x01') {
            actionState = 0x98;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = meter + 0x14;
            velocityX = -2.3;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 153:
        if (inputY == '\x01') {
            actionState = 0x99;
        }
        if (inputY != '\x01') {
            actionState = 0x96;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = meter + 10;
            velocityX = -1.5;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 154:
        if (inputY == '\x01') {
            actionState = 0x9a;
        }
        if (inputY != '\x01') {
            actionState = 0x97;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = meter + 0xf;
            velocityX = -1.8;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 155:
        if (inputY == '\x01') {
            actionState = 0x9b;
        }
        if (inputY != '\x01') {
            actionState = 0x98;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            meter = meter + 0x14;
            velocityX = -2.3;
            velocityY = 0.0;
            positionY = 0.0;
        }
        velocityY = 0.0;
        velocityX = velocityX + 0.06;
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX = velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 156:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.6;
            meter = meter + 0xf;
            gravity = 0.06;
        }
        velocityX = -1.2;
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if (0.0 <= positionY + velocityY) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 157:
        velocityX = 1.0;
        gravity = 0.045;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.3;
            effect.type = 8;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
        }
        else {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if (0.0 <= positionY + velocityY) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 158:
        velocityX = -1.0;
        gravity = 0.045;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.3;
            effect.type = 8;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
        }
        else {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        if (0.0 <= positionY + velocityY) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        break;
    case 161:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x3c);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x3e;
            ++poseStateA;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
                gravity = 0.035;
            }
        }
        break;
    case 162:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x3c);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x3e;
            meter = meter + -1000;
            ++poseStateA;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY > 0.0) {
            actionState = 0xd;
            ResetPose();
            ResetPose();
            positionY = 0.0;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xf) {
                gravity = 0.035;
            }
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 163:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            velocityX = 1.0;
        }
        dashMomentumFlag = 1;
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        if ((inputX == facing) && (poseStateB >= 120)) {
            actionState = 0xb2;
            ResetPose();
        }
        if ((inputX != facing) && (poseStateA >= 60)) {
            actionState = 0xb2;
            ResetPose();
        }
        break;
    case 164:
        StartTrail(2);
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame > 0) && (animationFrame < 3)) {
            velocityY = velocityY + gravity;
        }
        if (((animationFrame > 0) &&
            (0.0 <= velocityY + positionY)) &&
            (poseStateA == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            positionY = 0.0;
            ++poseStateA;
            pendingContextSoundSlot = 9;
            animationFrame = 3;
            frameTick = 0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
                velocityX = -1.7;
                velocityY = -1.0;
                gravity = 0.04;
            }
            if (animationFrame == 3) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                FaceOpponent();
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 165:
        if (((animationFrame == 0) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            velocityX = 1.3;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
            pendingContextSoundSlot = 0x11;
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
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
        if ((inputX != facing) && (poseStateA >= 39)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        break;
    case 166:
        if (((animationFrame == 0) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            velocityX = -1.3;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
            pendingContextSoundSlot = 0x11;
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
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
        break;
    case 167:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            if (icActive == '\x01') {
                comboDamageScale =
                icGauge * 5.0 + comboDamageScale;
            }
            icGauge = 0.0;
            hitstunFrames = 0x5a;
            SetTint(0xb0,3);
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x12;
            effect.type = 1;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            effect.type = 4;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 168:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            gravity = 0.0;
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            horizontalDeceleration = 0.0;
            effect.type = 8;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 169:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            gravity = 0.0;
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            horizontalDeceleration = 0.0;
            effect.type = 8;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == frameCount) {
                FaceOpponent();
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 170:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            poseStateA = (int(velocityX * 100.0));
            poseStateB = (int(velocityY * 100.0));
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
            velocityX = (double)poseStateA * 0.01;
            velocityY = (double)poseStateB * 0.01;
        }
        if (hitstunFrames == 0) {
            velocityY = velocityY + gravity;
        }
        if (velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            actionState = 0xa9;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        break;
    case 171:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            poseStateA = (int(velocityX * 100.0));
            poseStateB = (int(velocityY * 100.0));
            velocityX = 0.0;
            velocityY = 0.0;
            if (icActive == '\x01') {
                comboDamageScale =
                icGauge * 5.0 + comboDamageScale;
            }
            icGauge = 0.0;
            hitstunFrames = 0x5a;
            SetTint(0xb0,3);
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x12;
            effect.type = 1;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 9;
                velocityX = (double)poseStateA * 0.01;
                velocityY = (double)poseStateB * 0.01;
                gravity = 0.035;
                ResetPose();
            }
        }
        break;
    case 178:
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
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                break;
            }
        }
        break;
    case 180:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((0.0 < positionY + velocityY) &&
            (animationFrame < 10)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 10;
            pendingContextSoundSlot = 9;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (animationFrame == 10) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        break;
    case 200:
        if ((unsigned char)dashMomentumFlag == '\0') {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            break;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 201:
        if ((unsigned char)dashMomentumFlag == '\0') {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            break;
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 4) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                if (inputY != '\x01') {
                    actionState = 7;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 202:
        if ((unsigned char)dashMomentumFlag == '\0') {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 203:
        if ((unsigned char)dashMomentumFlag == '\0') {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (((inputY == -1) && (animationFrame > 0)) &&
            ((movementRestrictionLevel < 3 && (attackCollisionResult >= 2)))) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            break;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x23;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 204:
        if ((unsigned char)dashMomentumFlag == '\0') {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            break;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 205:
        if ((unsigned char)dashMomentumFlag == '\0') {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            break;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xd;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 4) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 206:
        if ((unsigned char)dashMomentumFlag == '\0') {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x19;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 207:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == '\0')))
            ) {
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
            break;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xd;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        break;
    case 208:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (animationFrame > 0)) &&
            ((movementRestrictionLevel < 3 && ((attackCollisionResult >= 2 && (airActionCount == '\0')))))
            ) {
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
            break;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xd;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xd;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        break;
    case 209:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == '\0')))
            ) {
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
            break;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xd;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        break;
    case 210:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 8) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + 0.035;
        }
        if (positionY + velocityY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xc;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                velocityX = 1.0;
                velocityY = -1.3;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 211:
        if ((unsigned char)dashMomentumFlag == '\0') {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            break;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
                meter = meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 212:
        velocityY = velocityY + gravity;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = velocityX / 2.0;
            gravity = 0.07;
        }
        if (attackCollisionResult > 1) {
            actionState = 0xd5;
            ResetPose();
            ResetFrame();
            break;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 0;
            effect.palette = 7;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
            actionState = 0xd6;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 213:
        gravity = 0.042;
        velocityY = velocityY + gravity;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = -1.0;
            velocityY = -2.4;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        break;
    case 214:
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 0;
            effect.palette = 7;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 220:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x24);
            effect.y = (double)((int(positionY)) + -0x2e);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 2) &&
                ((*opponentSlot)->positionY == 0.0)) {
                remainingHitCount = 1;
            }
            else {
                remainingHitCount = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 221:
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX =
                (double)(facing * 0x1e) + positionX;
                (*opponentSlot)->actionState = 0x6c;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX =
                (double)(facing * 0xd) + positionX;
                (*opponentSlot)->actionState = 0x6c;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 3) {
                if ((CollisionSide()) != '\0') {
                    positionX = (double)(facing * 5) + positionX;
                }
                (*opponentSlot)->positionX =
                positionX - (double)(facing * 5);
                (*opponentSlot)->actionState = 0x34;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->facing = -(*opponentSlot)->facing;
            }
            if (animationFrame == 5) {
                facing = -facing;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 230:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.02;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            velocityX = 1.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 231:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && (attackCollisionResult == 3)) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            break;
        }
        velocityX = velocityX - 0.045;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            velocityX = velocityX + 2.0;
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 10;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 232:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && (attackCollisionResult == 3)) {
            actionState = 4;
            if (inputX == facing) {
                actionState = 5;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            break;
        }
        velocityX = velocityX - 0.045;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            velocityX = velocityX + 2.0;
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 10;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 233:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.02;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            velocityX = 1.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 234:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.045;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            velocityX = velocityX + 2.0;
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 235:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.045;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            velocityX = velocityX + 2.0;
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 248:
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->airActionDisabled = 1;
            ResetFrame();
            ResetPose();
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x20);
            effect.y = (double)((int(positionY)) + -0x39);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            animationFrame = 0;
            frameTick = 0;
            actionState = 0xf9;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (double)(facing * 0x1d) + positionX;
            (*opponentSlot)->positionY = positionY - 73.0;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1 && (*opponentSlot)->positionY < 0.0 &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 149)) {
                remainingHitCount = 1;
            } else { remainingHitCount = 0; }
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0xd1;
                animationFrame = 2;
            }
        }
        break;
    case 249:
        invisibleFrames = 2;
        if (animationFrame < 6) {
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
        }
        if (6 < animationFrame) {
            (*opponentSlot)->SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            ApplyDamage(0x47e,500.0);
            (*opponentSlot)->ResetPose();
        }
        if ((1 < animationFrame) && (animationFrame < 4)) {
            velocityY = velocityY + 0.05;
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (double)(facing * 0x11) + positionX;
            (*opponentSlot)->positionY = positionY + 11.0;
            if (0.0 < positionY + velocityY) {
                ResetFrame();
                positionY = 0.0;
                animationFrame = 4;
                frameTick = 0;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX =
                positionX - (double)(facing * 6);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x62;
                effect.type = 0;
                effect.x = (double)((int(positionX)) - facing * 9);
                effect.y = (double)((int(positionY)) + 4);
                effect.group = 2;
                effect.layer = 1;
                effect.palette = 2;
                contextOwner->EmitEffect(&effect);
                return;
            }
        }
        if (animationFrame > 6 && positionY < 0.0) {
            velocityY = velocityY + 0.035;
            if (positionY + velocityY > 0.0) {
                ResetFrame();
                positionY = 0.0;
                frameTick = 0;
                animationFrame = 0x10;
                break;
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 0x75;
                (*opponentSlot)->positionY = positionY - 22.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x27) + positionX;
            }
            if (animationFrame == 4) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame == 6) {
                facing = -facing;
            }
            if (animationFrame == 7) {
                velocityX = -1.5;
                velocityY = -1.0;
            }
            if (animationFrame == 0x10) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        break;
    case 250:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            poseStateA = 5;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if ((0 < attackCollisionResult) && (stanceMode == 0)) {
                    if (((unsigned short)RandomRange(0, 1000)) < 500) {
                        stanceMode = 1;
                    }
                    else {
                        stanceMode = 2;
                    }
                }
                ResetPose();
            }
        }
        break;
    case 251:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            poseStateA = 5;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if ((0 < attackCollisionResult) && (stanceMode == 0)) {
                    if (((unsigned short)RandomRange(0, 1000)) < 500) {
                        stanceMode = 1;
                    }
                    else {
                        stanceMode = 2;
                    }
                }
                ResetPose();
            }
        }
        break;
    case 252:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            remainingHitCount = 2;
            if (icActive == '\0') {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (0 < attackCollisionResult) {
            poseStateA = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 2) || (animationFrame == 0xb)) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 0;
            }
            if (animationFrame == 0xc) {
                pendingCharacterSoundSlot = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if ((0 < poseStateA) && (stanceMode == 0)) {
                    if (((unsigned short)RandomRange(0, 1000)) < 500) {
                        stanceMode = 1;
                    }
                    else {
                        stanceMode = 2;
                    }
                }
                ResetPose();
            }
        }
        break;
    case 253:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 6;
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.035,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if ((((animationFrame == 10) || (animationFrame == 0xd)) ||
                (animationFrame == 0x10)) || (animationFrame == 0x13)) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 5) {
                effect.type = 0x1f;
                effect.x = (double)((int(positionX)) + facing * 0x28);
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                velocityX = 3.0;
            }
            if ((animationFrame == 7) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 7) && (attackCollisionResult == 0)) {
                animationFrame = 0x16;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 254:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 4;
        }
        if (((((animationFrame == 6) || (animationFrame == 9)) ||
            (animationFrame == 0xc)) || (animationFrame == 0xf)) &&
            ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            meter = meter + 5;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (((animationFrame == 6) || (animationFrame == 9)) ||
                ((animationFrame == 0xc || (animationFrame == 0xf)))) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 255:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if (icActive == '\0') {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 99;
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.035,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (((((animationFrame == 10) || (animationFrame == 0xd)) ||
                (animationFrame == 0x10)) ||
                ((animationFrame == 0x13 || (animationFrame == 0x16)))) ||
                ((animationFrame == 0x19 ||
                ((animationFrame == 0x1c || (animationFrame == 0x1f))))))
            {
                attackCollisionResult = 0;
            }
            if (animationFrame == 5) {
                effect.type = 0x1f;
                effect.x = (double)((int(positionX)) + facing * 0x28);
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                velocityX = 3.2;
            }
            if ((animationFrame == 7) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                attackCollisionResult = 0;
                break;
            }
            if ((animationFrame == 7) && (attackCollisionResult == 0)) {
                animationFrame = 0x1f;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 256:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if (((4 < animationFrame) && (animationFrame < 7)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x106;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x107;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x107;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x108;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x108;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x10a;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x109;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x109;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
                facing = -facing;
            }
            if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-45.0,2.2);
                meter = meter + 0x14;
                effect.type = 0x1f;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                effect.type = 0x194;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 7) && (poseStateA < 4)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                animationFrame = 0;
                actionState = 0x11a;
                ResetPose();
            }
        }
        break;
    case 257:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if (((4 < animationFrame) && (animationFrame < 7)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x106;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x107;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x107;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x108;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x108;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x10a;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x109;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x109;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-45.0,2.2);
                meter = meter + 0x14;
                effect.type = 0x1f;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                effect.type = 0x194;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 7) && (poseStateA < 4)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                animationFrame = 0;
                actionState = 0x11a;
                ResetPose();
            }
        }
        break;
    case 258:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if (((4 < animationFrame) && (animationFrame < 7)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x106;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x107;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x107;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x108;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x108;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x10a;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x109;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x109;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-90.0,2.2);
                meter = meter + 0x14;
                effect.type = 0x1f;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                effect.type = 0x193;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 7) && (poseStateA < 4)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                animationFrame = 0;
                actionState = 0x11a;
                ResetPose();
            }
        }
        break;
    case 259:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (((2 < animationFrame) && (animationFrame < 5)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x106;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x107;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x107;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x108;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x108;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x10a;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x109;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x109;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(0.0,2.2);
                meter = meter + 0x14;
                effect.type = 0x195;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 5) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x11b;
                animationFrame = 0;
            }
        }
        break;
    case 260:
        if (((3 < animationFrame) && (animationFrame < 6)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x106;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x107;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x107;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x108;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x108;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x10a;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x109;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x109;
                    facing = -facing;
                    return;
                }
            }
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (positionY + velocityY > 0.0) {
            velocityY = 0.0;
            positionY = 0.0;
            animationFrame = 7;
            frameTick = 0;
            actionState = 0x11b;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(45.0,2.2);
                meter = meter + 0x14;
                effect.type = 0x196;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 6) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x11a;
                animationFrame = 0;
            }
        }
        break;
    case 261:
        if (((3 < animationFrame) && (animationFrame < 6)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x106;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x107;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x107;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x108;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x108;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x10a;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x109;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x109;
                    facing = -facing;
                    return;
                }
            }
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (positionY + velocityY > 0.0) {
            velocityY = 0.0;
            positionY = 0.0;
            animationFrame = 7;
            frameTick = 0;
            actionState = 0x11b;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(90.0,2.2);
                meter = meter + 0x14;
                effect.type = 0x197;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 6) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x11a;
                animationFrame = 0;
            }
        }
        break;
    case 262:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-90.0,2.2);
                meter = meter + 5;
                effect.type = 0x193;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 9) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x10b;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 263:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-45.0,2.2);
                meter = meter + 5;
                effect.type = 0x194;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 9) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x10b;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 264:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(0.0,2.2);
                meter = meter + 5;
                effect.type = 0x195;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 9) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x10b;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 265:
        if (positionY + velocityY > 0.0) {
            velocityY = 0.0;
            positionY = 0.0;
            animationFrame = 7;
            frameTick = 0;
            actionState = 0x10b;
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 8) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(45.0,2.2);
                meter = meter + 5;
                effect.type = 0x196;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 10) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x10b;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 266:
        if (positionY + velocityY > 0.0) {
            velocityY = 0.0;
            positionY = 0.0;
            animationFrame = 7;
            frameTick = 0;
            actionState = 0x10b;
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 8) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 5;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(90.0,2.2);
                meter = meter + 5;
                effect.type = 0x197;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 10) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x10b;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 267:
        if (poseStateC == 0) {
            velocityX = velocityX * 0.5;
            if (velocityY < 0.0) {
                velocityY = velocityY * 0.75;
            }
            ++poseStateC;
        }
        if (((poseStateB == 0) && (animationFrame < 5)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x106;
                    ++poseStateB;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x107;
                    ++poseStateB;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x107;
                    ++poseStateB;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x108;
                    ++poseStateB;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x108;
                    ++poseStateB;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x10a;
                    ++poseStateB;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x109;
                    ++poseStateB;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x109;
                    ++poseStateB;
                    facing = -facing;
                    return;
                }
            }
        }
        if ((animationFrame < 7) &&
            (velocityY = velocityY + 0.035,
            0.0 < positionY + velocityY)) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 7;
        }
        if ((6 < animationFrame) &&
            (velocityX = velocityX - 0.05,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
                FaceOpponent();
                if (stanceMode == 1) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 268:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        velocityY = velocityY + gravity;
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 400;
            effect.x = (double)((int(positionX)) + facing * 0x40);
            effect.y = (double)(int(positionY));
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            specialEffectActiveA = 1;
            meter = meter + 0x19;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        break;
    case 269:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        velocityY = velocityY + gravity;
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((int(positionX)) + facing * 0x40);
            effect.y = (double)(int(positionY));
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            specialEffectActiveA = 1;
            meter = meter + 0x19;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0;
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 270:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if (icActive == '\0') {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        velocityY = velocityY + gravity;
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
            effect.type = 0x192;
            effect.x = (double)((int(positionX)) + facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x3c);
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            specialEffectActiveA = 1;
            meter = meter + 0x19;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0;
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 271:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        velocityY = velocityY + gravity;
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x198;
            if (positionX - (*opponentSlot)->positionX < 150.0 &&
                positionX - (*opponentSlot)->positionX > -150.0) {
                effect.x = (*opponentSlot)->positionX;
            } else {
                if ((*opponentSlot)->positionX > positionX) {
                    effect.x = positionX + 150.0;
                }
                if ((*opponentSlot)->positionX < positionX) {
                    effect.x = positionX - 150.0;
                }
            }
            effect.y = (double)(int(positionY));
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            specialEffectActiveB = 1;
            meter = meter + 0x19;
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 10) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0;
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 272:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        velocityY = velocityY + gravity;
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x198;
            if ((150.0 < positionX - (*opponentSlot)->positionX)
                || (positionX - (*opponentSlot)->positionX < -150.0)
                ) {
                effect.x = (*opponentSlot)->positionX;
            }
            else {
                if ((*opponentSlot)->positionX > positionX) {
                    effect.x = positionX + 150.0;
                }
                if ((*opponentSlot)->positionX < positionX) {
                    effect.x = positionX - 150.0;
                }
            }
            effect.y = (double)(int(positionY));
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            effect.group = 2;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            specialEffectActiveB = 1;
            meter = meter + 0x19;
            pendingCharacterSoundSlot = 3;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 10) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0;
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 273:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            poseStateA = 5;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 2) {
                effect.type = 0x1b5;
                effect.x = (double)((int(positionX)) + facing * 0x26);
                effect.y = (double)((int(positionY)) + -0x28);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 5;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (stanceMode == 1) {
                    stanceMode = 0;
                }
                ResetPose();
            }
        }
        break;
    case 274:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            poseStateA = 5;
            remainingHitCount = 1;
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.04500000178813934,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 5;
                velocityX = 2.5;
                effect.type = 0x1b5;
                effect.x = (double)((int(positionX)) + facing * 0x26);
                effect.y = (double)((int(positionY)) + -0x28);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (stanceMode == 1) {
                    stanceMode = 0;
                }
                ResetPose();
            }
        }
        break;
    case 275:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            remainingHitCount = 1;
            if (icActive == '\0') {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityX = 1.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (0 < attackCollisionResult) {
            poseStateA = 1;
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.02500000037252903,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 2) || (animationFrame == 0xb)) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 5;
                effect.type = 0x1bc;
                effect.x = (double)((int(positionX)) + facing * 0x26);
                effect.y = (double)((int(positionY)) + -0x28);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 9) {
                remainingHitCount = 1;
                attackCollisionResult = 0;
                pendingCharacterSoundSlot = 5;
                effect.type = 0x1b5;
                effect.x = (double)((int(positionX)) + facing * 0x26);
                effect.y = (double)((int(positionY)) + -0x28);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (stanceMode == 1) {
                    stanceMode = 0;
                }
                ResetPose();
            }
        }
        break;
    case 276:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            poseStateA = 5;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 4;
                effect.type = 0x1b6;
                effect.x = (double)((int(positionX)) + facing * 0x26);
                effect.y = (double)((int(positionY)) + -0x28);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1b8;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
                ResetPose();
            }
        }
        break;
    case 277:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            poseStateA = 5;
            remainingHitCount = 1;
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.04500000178813934,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 4;
                effect.type = 0x1b6;
                effect.x = (double)((int(positionX)) + facing * 0x26);
                effect.y = (double)((int(positionY)) + -0x28);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1b8;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1ba;
                effect.owner = 1;
                effect.x = (double)((int(positionX)) + facing * 0x5a);
                effect.y = (double)((int(positionY)) + -0x3c);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
                ResetPose();
            }
        }
        break;
    case 278:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            remainingHitCount = 1;
            if (icActive == '\0') {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (0 < attackCollisionResult) {
            poseStateA = 1;
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.02500000037252903,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 2) || (animationFrame == 0xb)) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 4;
                effect.type = 0x1bd;
                effect.x = (double)((int(positionX)) + facing * 0x26);
                effect.y = (double)((int(positionY)) + -0x28);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1b8;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 9) {
                remainingHitCount = 1;
                attackCollisionResult = 0;
                pendingCharacterSoundSlot = 4;
                effect.type = 0x1b6;
                effect.x = (double)((int(positionX)) + facing * 0x26);
                effect.y = (double)((int(positionY)) + -0x28);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1b8;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
                ResetPose();
            }
        }
        break;
    case 279:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            poseStateA = 5;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 280:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            poseStateA = 5;
            remainingHitCount = 1;
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.04500000178813934,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 0;
                velocityX = 2.5;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 281:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            meter = meter + 0x2d;
            remainingHitCount = 2;
            if (icActive == '\0') {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (0 < attackCollisionResult) {
            poseStateA = 1;
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.02500000037252903,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 2) || (animationFrame == 0xb)) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingCharacterSoundSlot = 0;
            }
            if (animationFrame == 0xc) {
                pendingCharacterSoundSlot = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 282:
        if (poseStateC == 0) {
            velocityX = velocityX * 0.5;
            if (velocityY < 0.0) {
                velocityY = velocityY * 0.75;
            }
            ++poseStateC;
        }
        if (((poseStateB == 0) && (animationFrame < 5)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x106;
                    ++poseStateB;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x107;
                    ++poseStateB;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x107;
                    ++poseStateB;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x108;
                    ++poseStateB;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x108;
                    ++poseStateB;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x10a;
                    ++poseStateB;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x109;
                    ++poseStateB;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x109;
                    ++poseStateB;
                    facing = -facing;
                    return;
                }
            }
        }
        if ((animationFrame < 7) &&
            (velocityY = velocityY + 0.035,
            0.0 < positionY + velocityY)) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 7;
        }
        if ((6 < animationFrame) &&
            (velocityX = velocityX - 0.05,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 283:
        if (poseStateC == 0) {
            velocityX = velocityX * 0.5;
            if (velocityY < 0.0) {
                velocityY = velocityY * 0.75;
            }
            ++poseStateC;
        }
        if (((poseStateB == 0) && (animationFrame < 5)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x106;
                    ++poseStateB;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x107;
                    ++poseStateB;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x107;
                    ++poseStateB;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x108;
                    ++poseStateB;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x108;
                    ++poseStateB;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x10a;
                    ++poseStateB;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x109;
                    ++poseStateB;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x109;
                    ++poseStateB;
                    facing = -facing;
                    return;
                }
            }
        }
        if ((animationFrame < 7) &&
            (velocityY = velocityY + 0.035,
            0.0 < positionY + velocityY)) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 7;
        }
        if ((6 < animationFrame) &&
            (velocityX = velocityX - 0.05,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 300:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int(positionX)) - facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x2a);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 99;
            followupHitCount = 0;
            ResetFrame();
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.035,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if ((attackCollisionResult == 3) && (followupHitCount == 0)) {
            (*opponentSlot)->hitstopFrames = 0xb4;
            hitstopFrames = 0x5a;
            ++followupHitCount;
        }
        if (attackCollisionResult == 3 && (*opponentSlot)->positionY < 0.0 && animationFrame < 10) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->actionState = 0x37;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (((((animationFrame == 0xd) || (animationFrame == 0x10))
                || ((animationFrame == 0x13 ||
                ((animationFrame == 0x16 ||
                (animationFrame == 0x19)))))) ||
                (animationFrame == 0x1c)) || (animationFrame == 0x1f)) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 8) {
                effect.type = 0x1f;
                effect.x = (double)((int(positionX)) + facing * 0x28);
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                velocityX = 3.5;
            }
            if ((animationFrame == 10) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 10) && (attackCollisionResult != 3)) {
                animationFrame = 0x22;
                break;
            }
            if ((animationFrame == 0x14) && (poseStateB < 2)) {
                animationFrame = 0xb;
                ++poseStateB;
            }
            if ((animationFrame == 0x1f) && (poseStateC < 3)) {
                animationFrame = 0x16;
                ++poseStateC;
                attackCollisionResult = 0;
            }
            if ((animationFrame >= frameCount) ||
                (animationFrame == 0x28)) {
                actionState = 0;
                ResetPose();
                if (stanceMode == 1) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 301:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int(positionX)) - facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x2a);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 99;
            followupHitCount = 0;
            ResetFrame();
        }
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.04,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if ((attackCollisionResult == 3) && (followupHitCount == 0)) {
            (*opponentSlot)->hitstopFrames = 0xb4;
            hitstopFrames = 0x5a;
            ++followupHitCount;
        }
        if (attackCollisionResult == 3 && (*opponentSlot)->positionY < 0.0 && animationFrame < 10) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->actionState = 0x37;
            break;
        }
        if (((0x15 < animationFrame) && (animationFrame < 0x1f)) &&
            ((unsigned short)RandomRange(0, 100) < 10)) {
            effect.type = 0x19a;
            effect.x = (double)(int)((int(positionX)) + (((unsigned short)RandomRange(0, 0x6e)) - 0x14) * (int)facing);
            effect.y = (double)(int)((int(positionY)) - ((unsigned short)RandomRange(0, 0x5a)));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (((animationFrame == 0xd) || (animationFrame == 0x10)) ||
                (((animationFrame == 0x13 ||
                (((animationFrame == 0x16 || (animationFrame == 0x19))
                || (animationFrame == 0x1c)))) ||
                (animationFrame == 0x1f)))) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 8) {
                effect.type = 0x1f;
                effect.x = (double)((int(positionX)) + facing * 0x28);
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                velocityX = 4.0;
            }
            if ((animationFrame == 10) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 10) && (attackCollisionResult != 3)) {
                animationFrame = 0x28;
                break;
            }
            if ((animationFrame == 0x14) && (poseStateB < 3)) {
                animationFrame = 0xb;
                ++poseStateB;
            }
            if ((animationFrame == 0x1f) && (poseStateC < 4)) {
                animationFrame = 0x16;
                ++poseStateC;
                attackCollisionResult = 0;
            }
            if ((animationFrame >= frameCount) ||
                (animationFrame == 0x28)) {
                actionState = 0;
                ResetPose();
                if (stanceMode == 1) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 302:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) - facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x2a);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 99;
            followupHitCount = 0;
            pendingContextSoundSlot = 0x25;
            ResetFrame();
        }
        contextOwner->SetSceneTimer(0xf);
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.045,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if ((attackCollisionResult == 3) && (followupHitCount == 0)) {
            (*opponentSlot)->hitstopFrames = 0xb4;
            hitstopFrames = 0x5a;
            ++followupHitCount;
            contextOwner->SetSceneTimer(0x5d);
        }
        if (attackCollisionResult == 3 && (*opponentSlot)->positionY < 0.0 && animationFrame < 10) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->actionState = 0x37;
            break;
        }
        if (((0x15 < animationFrame) && (animationFrame < 0x1f)) &&
            ((unsigned short)RandomRange(0, 100) < 10)) {
            effect.type = 0x19a;
            effect.x = (double)(int)((int(positionX)) + (((unsigned short)RandomRange(0, 0x6e)) - 0x14) * (int)facing);
            effect.y = (double)(int)((int(positionY)) - ((unsigned short)RandomRange(0, 0x5a)));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (((0x15 < animationFrame) && (animationFrame < 0x1f)) &&
            ((unsigned short)RandomRange(0, 100) < 5)) {
            effect.type = 0x19b;
            effect.x = (double)(int)((int(positionX)) + (((unsigned short)RandomRange(0, 0x6e)) - 0x14) * (int)facing);
            effect.y = (double)(int)((int(positionY)) - ((unsigned short)RandomRange(0, 0x5a)));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if ((((((animationFrame == 0xd) || (animationFrame == 0x10))
                || (animationFrame == 0x13)) ||
                ((animationFrame == 0x16 || (animationFrame == 0x19))))
                || (animationFrame == 0x1c)) || (animationFrame == 0x1f)
                ) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 8) {
                effect.type = 0x1f;
                effect.x = (double)((int(positionX)) + facing * 0x28);
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                velocityX = 5.0;
            }
            if ((animationFrame == 10) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 10) && (attackCollisionResult != 3)) {
                animationFrame = 0x28;
                break;
            }
            if ((animationFrame == 0x14) && (poseStateB < 3)) {
                animationFrame = 0xb;
                ++poseStateB;
            }
            if ((animationFrame == 0x1f) && (poseStateC < 8)) {
                animationFrame = 0x16;
                ++poseStateC;
                attackCollisionResult = 0;
            }
            if ((animationFrame >= frameCount) ||
                (animationFrame == 0x28)) {
                actionState = 0;
                ResetPose();
                if (stanceMode == 1) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 303:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            followupHitLimit = 1;
            followupHitCount = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int(positionX)) - facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x2a);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((8 < animationFrame) && (animationFrame < 0xb)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x132;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x133;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x133;
                    facing = -facing;
                    ++followupHitCount;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x136;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 10;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-45.0,2.2);
                effect.type = 0x1f;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                effect.type = 0x19e;
                effect.owner = 1;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0xb) && (poseStateA < 4)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                animationFrame = 0;
                actionState = 0x137;
                ResetPose();
            }
        }
        break;
    case 304:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            followupHitLimit = 2;
            followupHitCount = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int(positionX)) - facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x2a);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((8 < animationFrame) && (animationFrame < 0xb)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x132;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x133;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x133;
                    facing = -facing;
                    ++followupHitCount;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x136;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-45.0,2.2);
                pendingCharacterSoundSlot = 10;
                effect.type = 0x1f;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                effect.type = 0x19e;
                effect.owner = 1;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0xb) && (poseStateA < 4)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                animationFrame = 0;
                actionState = 0x137;
                ResetPose();
            }
        }
        break;
    case 305:
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            followupHitLimit = 3;
            followupHitCount = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) - facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x2a);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (((8 < animationFrame) && (animationFrame < 0xb)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x132;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x133;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x133;
                    facing = -facing;
                    ++followupHitCount;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x136;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-45.0,2.2);
                hitInvulnerabilityFrames = 0x2d;
                pendingCharacterSoundSlot = 10;
                effect.type = 0x1f;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (facing == -1);
                contextOwner->EmitEffect(&effect);
                effect.type = 0x19e;
                effect.owner = 1;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0xb) && (poseStateA < 4)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                animationFrame = 0;
                actionState = 0x137;
                ResetPose();
            }
        }
        break;
    case 306:
        if (followupHitLimit == 3) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((((6 < animationFrame) && (animationFrame < 9)) &&
            (followupHitCount < followupHitLimit + 1)) &&
            (((buttonPulse[0] == '\x01' || (buttonPulse[1] == '\x01')
            ) || ((buttonPulse[2] == '\x01' || (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x132;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x133;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x133;
                    facing = -facing;
                    ++followupHitCount;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x136;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 10;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-90.0,2.2);
                effect.type = 0x19c;
                effect.owner = 1;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 9) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x137;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 307:
        if (followupHitLimit == 3) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((((6 < animationFrame) && (animationFrame < 9)) &&
            (followupHitCount < followupHitLimit + 1)) &&
            (((buttonPulse[0] == '\x01' || (buttonPulse[1] == '\x01')
            ) || ((buttonPulse[2] == '\x01' || (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x132;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x133;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x133;
                    facing = -facing;
                    ++followupHitCount;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x136;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 10;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(-45.0,2.2);
                effect.type = 0x19e;
                effect.owner = 1;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 9) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x137;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 308:
        if (followupHitLimit == 3) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((((6 < animationFrame) && (animationFrame < 9)) &&
            (followupHitCount < followupHitLimit + 1)) &&
            (((buttonPulse[0] == '\x01' || (buttonPulse[1] == '\x01')
            ) || ((buttonPulse[2] == '\x01' || (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x132;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x133;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x133;
                    facing = -facing;
                    ++followupHitCount;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x136;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 10;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(0.0,2.2);
                effect.type = 0x19d;
                effect.owner = 1;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 9) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x137;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 309:
        if (followupHitLimit == 3) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (positionY + velocityY > 0.0) {
            velocityY = 0.0;
            positionY = 0.0;
            animationFrame = 7;
            frameTick = 0;
            actionState = 0x137;
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((((7 < animationFrame) && (animationFrame < 10)) &&
            (followupHitCount < followupHitLimit + 1)) &&
            (((buttonPulse[0] == '\x01' ||
            (buttonPulse[1] == '\x01')) ||
            ((buttonPulse[2] == '\x01' || (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x132;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x133;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x133;
                    facing = -facing;
                    ++followupHitCount;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x136;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 8) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 10;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(45.0,2.2);
                effect.type = 0x19f;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                effect.layer = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 10) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x137;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 310:
        if (followupHitLimit == 3) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (positionY + velocityY > 0.0) {
            velocityY = 0.0;
            positionY = 0.0;
            animationFrame = 7;
            frameTick = 0;
            actionState = 0x137;
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((((7 < animationFrame) && (animationFrame < 10)) &&
            (followupHitCount < followupHitLimit + 1)) &&
            (((buttonPulse[0] == '\x01' ||
            (buttonPulse[1] == '\x01')) ||
            ((buttonPulse[2] == '\x01' || (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x132;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x133;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x133;
                    facing = -facing;
                    ++followupHitCount;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x136;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 8) && ((unsigned short)frameTick == 0)) {
                pendingCharacterSoundSlot = 10;
                remainingHitCount = 1;
                reinterpret_cast<SecondaryEffectSlot *>(&actionState)->SetVelocityPolar(90.0,2.2);
                effect.type = 0x1a0;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                effect.owner = 1;
                effect.group = 2;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 4) && (poseStateA < 0)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if ((animationFrame == 10) && (poseStateA < 4)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0x137;
                animationFrame = 0;
                ++poseStateB;
            }
        }
        break;
    case 311:
        if (followupHitLimit == 3) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (poseStateC == 0) {
            velocityX = velocityX * 0.5;
            if (velocityY < 0.0) {
                velocityY = velocityY * 0.75;
            }
            ++poseStateC;
        }
        if (((followupHitCount < followupHitLimit + 1) && (animationFrame < 5)) &&
            ((buttonPulse[0] == '\x01' ||
            (((buttonPulse[1] == '\x01' || (buttonPulse[2] == '\x01')) ||
            (buttonPulse[3] == '\x01')))))) {
            if (inputY == -1) {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x132;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x133;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x133;
                    facing = -facing;
                    ++followupHitCount;
                    return;
                }
            }
            if (inputY == '\0') {
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x134;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
            if (inputY == '\x01') {
                if (inputX == '\0') {
                    ResetPose();
                    actionState = 0x136;
                    ++followupHitCount;
                    return;
                }
                if (inputX == facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    return;
                }
                if ((int)inputX == -(int)facing) {
                    ResetPose();
                    actionState = 0x135;
                    ++followupHitCount;
                    facing = -facing;
                    return;
                }
            }
        }
        if ((animationFrame < 7) &&
            (velocityY = velocityY + 0.035,
            0.0 < positionY + velocityY)) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 7;
        }
        if ((6 < animationFrame) &&
            (velocityX = velocityX - 0.05,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 7) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
                FaceOpponent();
                if (stanceMode == 1) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 312:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int(positionX)) + facing * 0x43);
            effect.y = (double)((int(positionY)) + -0x29);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 6) {
                pendingCharacterSoundSlot = 6;
                effect.type = 0x1a1;
                effect.x = (double)((int(positionX)) + facing * 0xf);
                effect.y = (double)((int(positionY)) + -0x94);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1ad;
                effect.x = (double)((int(positionX)) + facing * 0xf);
                effect.y = (double)((int(positionY)) + -0x94);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 10) {
                if (8 < poseStateA) {
                    effect.type = 0x1a5;
                    effect.x = (double)((int(positionX)) + facing * 0xf);
                    effect.y = (double)((int(positionY)) + -0x94);
                    effect.group = 2;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (unsigned char)facing;
                    EmitLocalEffect(&effect);
                    return;
                }
                if (0 < buttonHeld[0]) {
                    ++poseStateA;
                    animationFrame = animationFrame + -4;
                }
            }
            if (animationFrame == 0xd) {
                pendingCharacterSoundSlot = 8;
            }
            if (animationFrame == 0xf) {
                effect.type = 0x1a2;
                if (8 < poseStateA) {
                    effect.type = 0x1ae;
                }
                effect.x = (double)((int(positionX)) + facing * 0x68);
                effect.y = (double)((int(positionY)) + -0x32);
                if (poseStateB == 1) {
                    effect.y = (double)((int(positionY)) + -0x3c);
                }
                if (poseStateB == 2) {
                    effect.y = (double)((int(positionY)) + -0x28);
                }
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x10) && (poseStateB < 2)) {
                animationFrame = animationFrame + -2;
                ++poseStateB;
            }
            if ((animationFrame == 0x12) && (poseStateB < 6)) {
                ++poseStateB;
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 313:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int(positionX)) + facing * 0x43);
            effect.y = (double)((int(positionY)) + -0x29);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 6) {
                hitInvulnerabilityFrames = 0xf;
                pendingCharacterSoundSlot = 6;
                effect.type = 0x1a1;
                effect.x = (double)((int(positionX)) + facing * 0xf);
                effect.y = (double)((int(positionY)) + -0x94);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1ad;
                effect.x = (double)((int(positionX)) + facing * 0xf);
                effect.y = (double)((int(positionY)) + -0x94);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 10) {
                if (8 < poseStateA) {
                    effect.type = 0x1a5;
                    effect.x = (double)((int(positionX)) + facing * 0xf);
                    effect.y = (double)((int(positionY)) + -0x94);
                    effect.group = 2;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (unsigned char)facing;
                    EmitLocalEffect(&effect);
                    return;
                }
                if (0 < buttonHeld[1]) {
                    ++poseStateA;
                    animationFrame = animationFrame + -4;
                }
            }
            if (animationFrame == 0xd) {
                pendingCharacterSoundSlot = 8;
            }
            if (animationFrame == 0xf) {
                effect.type = 0x1a3;
                if (8 < poseStateA) {
                    effect.type = 0x1af;
                }
                effect.x = (double)((int(positionX)) + facing * 0x68);
                effect.y = (double)((int(positionY)) + -0x32);
                if (poseStateB == 1) {
                    effect.y = (double)((int(positionY)) + -0x3c);
                }
                if (poseStateB == 2) {
                    effect.y = (double)((int(positionY)) + -0x28);
                }
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x10) && (poseStateB < 2)) {
                animationFrame = animationFrame + -2;
                ++poseStateB;
            }
            if ((animationFrame == 0x12) && (poseStateB < 6)) {
                ++poseStateB;
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 314:
        if (2 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) + facing * 0x43);
            effect.y = (double)((int(positionY)) + -0x29);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 6) {
                hitInvulnerabilityFrames = 0x1e;
                pendingCharacterSoundSlot = 6;
                effect.type = 0x1a1;
                effect.x = (double)((int(positionX)) + facing * 0xf);
                effect.y = (double)((int(positionY)) + -0x94);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1ad;
                effect.x = (double)((int(positionX)) + facing * 0xf);
                effect.y = (double)((int(positionY)) + -0x94);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 10) {
                if (8 < poseStateA) {
                    effect.type = 0x1a5;
                    effect.x = (double)((int(positionX)) + facing * 0xf);
                    effect.y = (double)((int(positionY)) + -0x94);
                    effect.group = 2;
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (unsigned char)facing;
                    EmitLocalEffect(&effect);
                    return;
                }
                if (0 < buttonHeld[2]) {
                    ++poseStateA;
                    animationFrame = animationFrame + -4;
                }
            }
            if (animationFrame == 0xd) {
                pendingCharacterSoundSlot = 8;
            }
            if (animationFrame == 0xf) {
                effect.type = 0x1a4;
                if (8 < poseStateA) {
                    effect.type = 0x1b0;
                }
                effect.x = (double)((int(positionX)) + facing * 0x68);
                effect.y = (double)((int(positionY)) + -0x32);
                if (poseStateB == 1) {
                    effect.y = (double)((int(positionY)) + -0x3c);
                }
                if (poseStateB == 2) {
                    effect.y = (double)((int(positionY)) + -0x28);
                }
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x10) && (poseStateB < 2)) {
                animationFrame = animationFrame + -2;
                ++poseStateB;
            }
            if ((animationFrame == 0x12) && (poseStateB < 6)) {
                ++poseStateB;
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 315:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if (((animationFrame == 2) && ((unsigned short)frameTick == 0)) &&
            (poseStateC == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int(positionX)) - facing * 0x1f);
            effect.y = (double)((int(positionY)) + -0x61);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
            ++poseStateC;
        }
        if (animationFrame > 9 && positionY < 0.0) {
            velocityY = velocityY + 0.02;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                ResetFrame();
                frameTick = 0;
                animationFrame = 0x10;
                break;
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 5) && (poseStateA < 5)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
            }
            if (animationFrame == 10) {
                pendingCharacterSoundSlot = 9;
                velocityX = -1.3;
                velocityY = -0.8;
                effect.type = 0x1a6;
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1a5;
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 0x10) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 316:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if (((animationFrame == 2) && ((unsigned short)frameTick == 0)) &&
            (poseStateC == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int(positionX)) - facing * 0x1f);
            effect.y = (double)((int(positionY)) + -0x61);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
            ++poseStateC;
        }
        if (animationFrame > 9 && positionY < 0.0) {
            velocityY = velocityY + 0.02;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                ResetFrame();
                frameTick = 0;
                animationFrame = 0x10;
                break;
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 5) && (poseStateA < 5)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
            }
            if (animationFrame == 10) {
                pendingCharacterSoundSlot = 9;
                velocityX = -1.3;
                velocityY = -0.8;
                effect.type = 0x1a8;
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1a5;
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0xe) && (poseStateB < 2)) {
                pendingCharacterSoundSlot = 9;
                ++poseStateB;
                animationFrame = animationFrame + -4;
                if (poseStateB == 1) {
                    effect.type = 0x1b1;
                }
                if (poseStateB == 2) {
                    effect.type = 0x1a7;
                }
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1a5;
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 0x10) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 317:
        if (2 < animationFrame) {
            contextOwner->SetSceneTimer(3);
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            dashMomentumFlag = 0;
        }
        if (((animationFrame == 2) && ((unsigned short)frameTick == 0)) &&
            (poseStateC == 0)) {
            dashMomentumFlag = 0;
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) - facing * 0x1f);
            effect.y = (double)((int(positionY)) + -0x61);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            ResetFrame();
            ++poseStateC;
        }
        if (animationFrame > 9 && positionY < 0.0) {
            velocityY = velocityY + 0.02;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                ResetFrame();
                frameTick = 0;
                animationFrame = 0x10;
                break;
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 5) && (poseStateA < 5)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
            }
            if (animationFrame == 10) {
                pendingCharacterSoundSlot = 9;
                velocityX = -1.3;
                velocityY = -0.8;
                effect.type = 0x1ac;
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1a5;
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0xe) && (poseStateB < 4)) {
                pendingCharacterSoundSlot = 9;
                ++poseStateB;
                animationFrame = animationFrame + -4;
                if (poseStateB == 1) {
                    effect.type = 0x1ab;
                }
                if (poseStateB == 2) {
                    effect.type = 0x1b2;
                }
                if (poseStateB == 3) {
                    effect.type = 0x1aa;
                }
                if (poseStateB == 4) {
                    effect.type = 0x1a9;
                }
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1a5;
                effect.x = (double)((int(positionX)) + facing * 0x32);
                effect.y = (double)((int(positionY)) + -0x20);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 0x10) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                if (stanceMode == 2) {
                    stanceMode = 0;
                }
            }
        }
        break;
    case 318:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            SetHorizontalShake(0x32,3);
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) + facing * 0xd);
            effect.y = (double)((int(positionY)) + -0x34);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1b4;
            effect.x = (double)((int(positionX)) + facing * 0xd);
            effect.y = (double)((int(positionY)) + -0x34);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            effect.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 0xb;
            SetVerticalShake(5,0);
            stanceMode = 3;
            modeGauge = 0x1194;
            effect.type = 0x1b3;
            effect.x = (double)((int(positionX)) + facing * 5);
            effect.y = (double)((int(positionY)) + -0x2d);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1ad;
            effect.x = (double)((int(positionX)) + facing * 5);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1ad;
            effect.x = (double)((int(positionX)) + facing * 0x2d);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1ad;
            effect.x = (double)((int(positionX)) - facing * 0x23);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 10) && (poseStateA < 5)) {
                ++poseStateA;
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    }
}
