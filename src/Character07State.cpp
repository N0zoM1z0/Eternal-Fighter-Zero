// Misaki complete animation and state update dispatch.
#include "CharacterViews.h"
void Character07::Slot06()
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
        velocityX = 0.8;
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
        velocityX = -0.8;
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
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            gravity = 0.042;
            velocityY = -2.7;
            if ((unsigned char)dashMomentumFlag == '\x01') {
                velocityX = 0.4;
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
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            gravity = 0.042;
            velocityY = -2.7;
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
            gravity = 0.042;
            velocityY = -2.7;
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
                actionState = 7;
                if (inputY == '\x01') {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        break;
    case 14:
        gravity = 0.042;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.7;
            velocityX = 0.0;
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
        gravity = 0.042;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.7;
            velocityX = 0.7;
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
        gravity = 0.042;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.7;
            velocityX = -0.7;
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
        if (((0 < health) && (99 < (unsigned short)frameTick)) &&
            (animationFrame == 0)) {
            actionState = 0x60;
            ResetPose();
            dashMomentumFlag = 0;
        }
        ++frameTick;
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
        dashMomentumFlag = 0;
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
        dashMomentumFlag = 0;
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
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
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
            if (animationFrame == 0x12) {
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
            ResetFrame();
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
        if ((animationFrame < 5) &&
            ((2 < animationFrame &&
            (velocityX = 2.0, poseStateA == 0)))) {
            pendingContextSoundSlot = 0x11;
        }
        dashMomentumFlag = 1;
        ++poseStateA;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 5) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                return;
            }
        }
        if (((inputX == facing) && (poseStateA >= 120)) &&
            (animationFrame < 5)) {
            actionState = 0xb2;
            ResetPose();
        }
        if (((inputX != facing) && (poseStateA >= 60)) &&
            (animationFrame < 5)) {
            actionState = 0xb2;
            ResetPose();
        }
        break;
    case 164:
        StartTrail(2);
        dashMomentumFlag = 0;
        if (((animationFrame == 0) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            velocityX = -3.1;
            velocityY = 0.0;
            gravity = 0.0;
            poseStateA = 1;
            pendingContextSoundSlot = 0x11;
        }
        if (animationFrame > -1) { velocityX = velocityX + 0.04; }
        if (velocityX >= 0.0 && animationFrame > -1) {
            velocityX = 0.0;
            velocityY = 0.0;
            actionState = 0;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 2) && (velocityX < -2.2))
            {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                animationFrame = 2;
            }
        }
        break;
    case 165:
        if (((animationFrame == 0) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            velocityX = 2.0;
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
            velocityX = -2.0;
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
            if (animationFrame == 3) {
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
            velocityX = velocityX - 0.06;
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
    case 202:
        if ((unsigned char)dashMomentumFlag == '\0') {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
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
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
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
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x23;
            pendingContextSoundSlot = 0x12;
            remainingHitCount = 1;
            effect.type = 400;
            effect.x = (double)((int(positionX)) + facing * 0xf);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.palette = 1;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateB < 2)) {
                ++poseStateB;
                animationFrame = 5;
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
        if (((inputY == -1) && (animationFrame > 0)) &&
            (attackCollisionResult >= 2)) {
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
            if (animationFrame < 3) {
                attackCollisionResult = 0;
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
    case 206:
        if ((((unsigned char)dashMomentumFlag == '\0') && (animationFrame == 0)) &&
            ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1 && animationFrame < 3) {
            velocityX = velocityX - 0.03;
        } else {
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 1;
        }
        if (((animationFrame == 3) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            meter = meter + 0x19;
            pendingContextSoundSlot = 0x14;
            velocityX = 4.5;
            ++poseStateA;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.08;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 5) && (velocityX > 0.6)) {
                animationFrame = 3;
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
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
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
            if (animationFrame < 4) {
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
            if (animationFrame < 3) {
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
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            velocityX = 1.4;
            velocityY = -1.5;
            gravity = 0.08;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame > 0) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                if (positionY + velocityY < 0.0) {
                    --animationFrame;
                } else {
                    positionY = 0.0;
                }
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 211:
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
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
        if (((animationFrame == 1) && ((unsigned short)frameTick == 0)) &&
            ((*opponentSlot)->positionY == 0.0)) {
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
            (*opponentSlot)->ResetPose();
            actionState = 0xdd;
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x25);
            effect.y = (double)((int(positionY)) + -0x2a);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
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
    case 221:
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            ApplyDamage(0x4e2,750.0);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = -86.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x29) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = -97.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x24) + positionX;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionY = -97.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x22) + positionX;
                (*opponentSlot)->facing = -facing;
            }
            if (animationFrame == 4) {
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x24) + positionX;
                (*opponentSlot)->facing = -facing;
                SetVerticalShake(3,0);
                (*opponentSlot)->actionState = 0x61;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 230:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 2.0;
            velocityY = 0.0;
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
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 231:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            velocityX = 2.0;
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
        if (animationFrame < 3) {
            if ((unsigned char)dashMomentumFlag == '\0') {
                velocityX = 0.0;
            }
            if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
                velocityX = velocityX - 0.06;
            } else {
                velocityX = 0.0;
                dashMomentumFlag = 0;
            }
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            velocityX = 3.0;
            remainingHitCount = 1;
            meter = meter + 0x23;
        }
        velocityX = velocityX - (double)((velocityX > 0.0)) * 0.07;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
        velocityX = velocityX - 0.03;
        dashMomentumFlag = 0;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 2.0;
            velocityY = 0.0;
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
            if (animationFrame < 5) {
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
        velocityX = velocityX - 0.03;
        dashMomentumFlag = 0;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            velocityX = 2.0;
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
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 235:
        StartTrail(3);
        dashMomentumFlag = 0;
        if (animationFrame < 3) {
            if ((unsigned char)dashMomentumFlag == '\0') {
                velocityX = 0.0;
            }
            if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
                velocityX = velocityX - 0.06;
            } else {
                velocityX = 0.0;
                dashMomentumFlag = 0;
            }
        }
        if (((2 < animationFrame) && (animationFrame < 0xf)) &&
            (velocityY = velocityY + gravity,
            0.0 < velocityY + positionY)) {
            frameTick = 0;
            ResetFrame();
            positionY = 0.0;
            animationFrame = 0xf;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            meter = meter + 0x23;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                velocityX = 1.5;
                velocityY = -1.5;
                gravity = 0.032;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 236:
        StartTrail(3);
        dashMomentumFlag = 0;
        if (animationFrame < 3) {
            if ((unsigned char)dashMomentumFlag == '\0') {
                velocityX = 0.0;
            }
            if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
                velocityX = velocityX - 0.06;
            } else {
                velocityX = 0.0;
                dashMomentumFlag = 0;
            }
        }
        if (((2 < animationFrame) && (animationFrame < 0xf)) &&
            (velocityY = velocityY + gravity,
            0.0 < velocityY + positionY)) {
            frameTick = 0;
            ResetFrame();
            positionY = 0.0;
            animationFrame = 0xf;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            meter = meter + 0x23;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                velocityX = 1.5;
                velocityY = -1.5;
                gravity = 0.032;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 248:
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x36);
            effect.y = (double)((int(positionY)) + -0x54);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            animationFrame = 0;
            frameTick = 0;
            actionState = 0xf9;
            (*opponentSlot)->actionState = 100;
            (*opponentSlot)->positionY = positionY - 61.0;
            (*opponentSlot)->positionX =
            (double)(facing * 0x13) + positionX;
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
        dashMomentumFlag = 0;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionY = positionY - 59.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = positionY - 67.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xb) + positionX;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionY = positionY - 64.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (animationFrame == 4) {
                (*opponentSlot)->actionState = 0x65;
                (*opponentSlot)->positionY = positionY - 66.0;
                (*opponentSlot)->positionX =
                positionX - (double)(facing * 0x16);
                (*opponentSlot)->facing = -facing;
            }
            if (animationFrame == 5) {
                (*opponentSlot)->positionY = positionY - 59.0;
                (*opponentSlot)->positionX =
                positionX - (double)((int)facing << 4);
            }
            if (animationFrame == 6) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3c;
                (*opponentSlot)->knockbackVelocityX = 2.2;
                (*opponentSlot)->knockbackVelocityY = -1.0;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(0x514,500.0);
                --comboHitCount;
                --comboDisplayHitCount;
                (*opponentSlot)->airActionDisabled = 1;
                (*opponentSlot)->positionY = positionY - 69.0;
                (*opponentSlot)->positionX =
                positionX - (double)(facing * 0x27);
            }
            if (animationFrame >= frameCount) {
                facing = -facing;
                gravity = 0.035;
                actionState = 0xfd;
                ResetPose();
            }
        }
        break;
    case 250:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            if (positionY == 0.0) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            meter = meter + 0x2d;
            remainingHitCount = 0;
            if (positionY < 0.0) {
                animationFrame = 2;
                frameTick = 0;
            }
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            if (positionY == 0.0) {
                effect.type = 0x1f;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 1;
                effect.facing = (facing != '\x01');
                contextOwner->EmitEffect(&effect);
            }
            remainingHitCount = 0;
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            effect.type = 8;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityX = 1.4;
            velocityY = -1.5;
            gravity = 0.03;
        }
        if (((5 < animationFrame) && (velocityY > 0.2)) &&
            (poseStateA == 0)) {
            animationFrame = 0xd;
            remainingHitCount = 1;
            frameTick = 0;
            poseStateA = 1;
        }
        if ((animationFrame == 0xe) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 1;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (animationFrame > 6 && positionY + velocityY > 0.0) {
            velocityY = 0.0;
            positionY = 0.0;
            actionState = 0xfd;
            animationFrame = 0;
            frameTick = 0;
            poseStateA = 0;
            break;
        }
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 0xd) {
                animationFrame = 7;
            }
            if ((animationFrame == 5) || (animationFrame == 0xe)) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0xfd;
                ResetPose();
            }
        }
        break;
    case 251:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            if (positionY == 0.0) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            meter = meter + 0x2d;
            remainingHitCount = 0;
            if (positionY < 0.0) {
                animationFrame = 2;
                frameTick = 0;
            }
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            if (positionY == 0.0) {
                effect.type = 0x1f;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 0;
                effect.layer = 1;
                effect.facing = (facing != '\x01');
                contextOwner->EmitEffect(&effect);
            }
            remainingHitCount = 1;
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            effect.type = 8;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityX = 1.4;
            velocityY = -1.5;
            gravity = 0.03;
        }
        if (((5 < animationFrame) && (velocityY > 0.8)) &&
            (poseStateA == 0)) {
            animationFrame = 0xd;
            remainingHitCount = 1;
            frameTick = 0;
            poseStateA = 1;
        }
        if ((animationFrame == 0xe) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 1;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (animationFrame > 6 && positionY + velocityY > 0.0) {
            velocityY = 0.0;
            positionY = 0.0;
            actionState = 0xfd;
            animationFrame = 0;
            frameTick = 0;
            poseStateA = 0;
            break;
        }
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 5) || (animationFrame == 0xe)) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0xfd;
                ResetPose();
            }
        }
        break;
    case 252:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            StartTrail(3);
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
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
            if (positionY < 0.0) {
                animationFrame = 6;
            }
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            effect.type = 8;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            contextOwner->EmitEffect(&effect);
            velocityX = 1.2;
            velocityY = -2.9;
            gravity = 0.035;
        }
        if (((5 < animationFrame) && (velocityY > 0.2)) &&
            (poseStateA == 0)) {
            if (remainingHitCount == 1) {
                actionState = 0xfd;
                ResetPose();
                return;
            }
            animationFrame = 0xd;
            frameTick = 0;
            poseStateA = 1;
        }
        if ((animationFrame == 0x12) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = -1.8;
            pendingContextSoundSlot = 0x12;
            effect.type = 0x199;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x14);
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            remainingHitCount = 1;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xd) {
                animationFrame = 7;
            }
            if (animationFrame == 6) {
                hitInvulnerabilityFrames = 0x3c;
            }
            if ((animationFrame == 5) || (animationFrame == 0x11)) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0xfd;
                animationFrame = 0;
                frameTick = 0;
                poseStateA = 0;
            }
        }
        break;
    case 253:
        velocityY = velocityY + gravity;
        if (((0.0 <= positionY + velocityY) &&
            (animationFrame < 2)) && (poseStateA == 0)) {
            positionY = 0.0;
            ++poseStateA;
            pendingContextSoundSlot = 9;
            animationFrame = 2;
            frameTick = 0;
            gravity = 0.0;
            velocityX = 0.0;
            velocityY = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                animationFrame = 0;
            }
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 254:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x196;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            pendingContextSoundSlot = 0x12;
            meter = meter + 0x19;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 0xc) && (poseStateA != 0)) {
                --poseStateA;
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 255:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x197;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            pendingContextSoundSlot = 0x12;
            meter = meter + 0x19;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 0xc) && (poseStateA != 0)) {
                --poseStateA;
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 256:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            StartTrail(3);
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
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1a1;
            effect.x = (double)((int(positionX)) + facing * 0x14);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            meter = meter + 0xf;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 0xc) && (poseStateA != 0)) {
                --poseStateA;
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 257:
        dashMomentumFlag = 0;
        if (positionY >= 0.0) {
            remainingHitCount = 0;
        }
        if (6 < animationFrame) {
            attackCollisionResult = 3;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            meter = meter + 0x2d;
            if (positionY < 0.0) {
                animationFrame = 5;
            }
        }
        if (animationFrame > 4 && animationFrame < 7 && attackCollisionResult == 3 && (*opponentSlot)->positionY < 0.0) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x36);
            effect.y = (double)((int(positionY)) + -0x54);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            animationFrame = 7;
            frameTick = 0;
            (*opponentSlot)->actionState = 100;
            (*opponentSlot)->positionY = positionY - 61.0;
            (*opponentSlot)->positionX =
            (double)(facing * 0x13) + positionX;
            break;
        }
        if (animationFrame > 4 && animationFrame < 7 && velocityY > 0.0 && positionY < 0.0) {
            velocityX = 0.0;
            ResetPose();
            actionState = 0xfd;
            break;
        }
        if (((animationFrame == 5) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            effect.type = 8;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityX = 1.4;
            velocityY = -3.0;
            gravity = 0.059;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY < -40.0 && (*opponentSlot)->positionY < 0.0) {
                remainingHitCount = 1;
            } else {
                remainingHitCount = 0;
            }
            if ((animationFrame == 7) && (poseStateA < 10)) {
                animationFrame = 5;
                ++poseStateA;
            }
            if (animationFrame == 8) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionY = positionY - 59.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 9) {
                (*opponentSlot)->positionY = positionY - 67.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xb) + positionX;
            }
            if (animationFrame == 10) {
                (*opponentSlot)->positionY = positionY - 64.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (animationFrame == 0xb) {
                (*opponentSlot)->actionState = 0x65;
                (*opponentSlot)->positionY = positionY - 66.0;
                (*opponentSlot)->positionX =
                positionX - (double)(facing * 0x16);
                (*opponentSlot)->facing = -facing;
            }
            if (animationFrame == 0xc) {
                (*opponentSlot)->positionY = positionY - 59.0;
                (*opponentSlot)->positionX =
                positionX - (double)((int)facing << 4);
            }
            if (animationFrame == 0xd) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3c;
                (*opponentSlot)->knockbackVelocityX = 2.5;
                (*opponentSlot)->knockbackVelocityY = -0.3;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(0x352,890.0);
                --comboHitCount;
                --comboDisplayHitCount;
                (*opponentSlot)->airActionDisabled = 1;
                (*opponentSlot)->positionY = positionY - 69.0;
                (*opponentSlot)->positionX =
                positionX - (double)(facing * 0x27);
            }
            if (animationFrame >= frameCount) {
                facing = -facing;
                gravity = 0.035;
                actionState = 0xfd;
                ResetPose();
            }
        }
        break;
    case 258:
        dashMomentumFlag = 0;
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
            StartTrail(3);
            remainingHitCount = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((animationFrame == 4) && (attackCollisionResult == 3)) {
            poseStateA = 0;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->positionY = -85.0;
            (*opponentSlot)->positionX =
            (double)(facing * 0x27) + positionX;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x24);
            effect.y = (double)((int(positionY)) + -0x29);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            actionState = 0x103;
            (*opponentSlot)->actionState = 0x67;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 4 && (*opponentSlot)->positionY < 0.0) {
                remainingHitCount = 1;
            } else {
                remainingHitCount = 0;
            }
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 259:
        if (animationFrame < 6) {
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x23) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x21) + positionX;
            }
            if (animationFrame == 3) {
                if (poseStateA < 3) {
                    (*opponentSlot)->positionY = 0.0;
                    (*opponentSlot)->positionX =
                    (double)(facing * 0x21) + positionX;
                    (*opponentSlot)->facing = -facing;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x61;
                    (*opponentSlot)->knockdownOnLanding = 1;
                    ApplyDamage(0x15e,960.0);
                }
                else {
                    animationFrame = 6;
                    (*opponentSlot)->positionY = -75.0;
                    (*opponentSlot)->actionState = 0x3f;
                    (*opponentSlot)->ResetPose();
                    remainingHitCount = 1;
                    attackCollisionResult = 0;
                }
            }
            if ((animationFrame == 6) && (poseStateA < 3)) {
                ++poseStateA;
                animationFrame = 0;
                (*opponentSlot)->positionY = -85.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x27) + positionX;
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
            }
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 260:
        dashMomentumFlag = 0;
        if (positionY >= 0.0) {
            remainingHitCount = 0;
        }
        if (6 < animationFrame) {
            attackCollisionResult = 3;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            meter = meter + 0x2d;
            if (positionY < 0.0) {
                animationFrame = 5;
            }
        }
        if (animationFrame > 4 && animationFrame < 7 && attackCollisionResult == 3 && (*opponentSlot)->positionY < 0.0) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x36);
            effect.y = (double)((int(positionY)) + -0x54);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            animationFrame = 7;
            frameTick = 0;
            (*opponentSlot)->actionState = 100;
            (*opponentSlot)->positionY = positionY - 61.0;
            (*opponentSlot)->positionX =
            (double)(facing * 0x13) + positionX;
            break;
        }
        if (animationFrame > 4 && animationFrame < 7 && velocityY > 0.0 && positionY < 0.0) {
            velocityX = 0.0;
            ResetPose();
            actionState = 0xfd;
            break;
        }
        if (((animationFrame == 5) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            effect.type = 8;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityX = 1.4;
            velocityY = -4.0;
            gravity = 0.059;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (positionY < -40.0 && (*opponentSlot)->positionY < 0.0) {
                remainingHitCount = 1;
            } else {
                remainingHitCount = 0;
            }
            if ((animationFrame == 7) && (poseStateA < 10)) {
                animationFrame = 5;
                ++poseStateA;
            }
            if (animationFrame == 8) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionY = positionY - 59.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 9) {
                (*opponentSlot)->positionY = positionY - 67.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xb) + positionX;
            }
            if (animationFrame == 10) {
                (*opponentSlot)->positionY = positionY - 64.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (animationFrame == 0xb) {
                (*opponentSlot)->actionState = 0x65;
                (*opponentSlot)->positionY = positionY - 66.0;
                (*opponentSlot)->positionX =
                positionX - (double)(facing * 0x16);
                (*opponentSlot)->facing = -facing;
            }
            if (animationFrame == 0xc) {
                (*opponentSlot)->positionY = positionY - 59.0;
                (*opponentSlot)->positionX =
                positionX - (double)((int)facing << 4);
            }
            if (animationFrame == 0xd) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3c;
                (*opponentSlot)->knockbackVelocityX = 0.8;
                (*opponentSlot)->knockbackVelocityY =
                (-5.0 * comboDamageScale) / 10000.0;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(0x28a,890.0);
                --comboHitCount;
                --comboDisplayHitCount;
                (*opponentSlot)->airActionDisabled = 1;
                (*opponentSlot)->positionY = positionY - 69.0;
                (*opponentSlot)->positionX =
                positionX - (double)(facing * 0x27);
            }
            if (animationFrame >= frameCount) {
                facing = -facing;
                gravity = 0.035;
                actionState = 0xfd;
                ResetPose();
            }
        }
        break;
    case 261:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x14;
        }
        if ((attackCollisionResult == 6) && (animationFrame == 3)) {
            ResetPose();
            attackCollisionResult = 0;
            hitstunFrames = 0x5a;
            pendingContextSoundSlot = 3;
            actionState = 0x106;
            effect.type = 0;
            effect.x = (double)((int(positionX)) - facing * 8);
            effect.y = (double)((int(positionY)) + -0x35);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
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
    case 262:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            effect.type = 0x191;
            effect.x = (double)((int(positionX)) + facing * 0x28);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.direction = (unsigned char)facing;
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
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
    case 263:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (animationFrame > 3 && positionY + velocityY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            animationFrame = 0x13;
            frameTick = 0;
            poseStateA = 0;
            break;
        }
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
                effect.type = 8;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                velocityX = 1.4;
                velocityY = -1.5;
                gravity = 0.03;
            }
            if ((animationFrame == 0xb) && (poseStateA < 1)) {
                animationFrame = 4;
                ++poseStateA;
            }
            if (animationFrame == 0xd) {
                remainingHitCount = 1;
                attackCollisionResult = 0;
            }
            if (animationFrame == 0x13) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 264:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 1;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (animationFrame > 3 && positionY + velocityY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            animationFrame = 0xf;
            frameTick = 0;
            poseStateA = 0;
            break;
        }
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
                effect.type = 8;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                velocityX = 1.4;
                velocityY = -1.5;
                gravity = 0.03;
            }
            if ((animationFrame == 0xb) && (poseStateA < 1)) {
                animationFrame = 4;
                ++poseStateA;
            }
            if (animationFrame == 0xf) {
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 265:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x14;
        }
        if ((attackCollisionResult == 6) && (animationFrame == 3)) {
            ResetPose();
            attackCollisionResult = 0;
            hitstunFrames = 0x5a;
            pendingContextSoundSlot = 3;
            actionState = 0x106;
            effect.type = 0;
            effect.x = (double)((int(positionX)) - facing * 8);
            effect.y = (double)((int(positionY)) + -0x35);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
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
    case 300:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = -1.0;
            gravity = 0.002;
            remainingHitCount = 1;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame == 7) {
            SetHorizontalShake(0x32,3);
        }
        if (7 < animationFrame) {
            SetHorizontalShake(-0x2d,3);
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            velocityY = -1.45;
            gravity = 0.02;
            pendingContextSoundSlot = 0x16;
            effect.owner = 1;
            effect.type = 0x1a3;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (velocityX + positionY >= 0.0) {
            actionState = 0xd;
            ResetPose();
            break;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xd) && (velocityY < 0.0)
                ) {
                animationFrame = 10;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 301:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = -1.0;
            gravity = 0.002;
            remainingHitCount = 1;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame == 7) {
            SetHorizontalShake(0x32,3);
        }
        if (7 < animationFrame) {
            SetHorizontalShake(-0x2d,3);
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            velocityY = -1.8;
            gravity = 0.013;
            pendingContextSoundSlot = 0x16;
            effect.owner = 1;
            effect.type = 0x193;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (velocityX + positionY >= 0.0) {
            actionState = 0xd;
            ResetPose();
            break;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xd) && (velocityY < 0.0)
                ) {
                animationFrame = 10;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 302:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = -1.0;
            gravity = 0.002;
            remainingHitCount = 1;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (6 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (animationFrame == 7) {
            SetHorizontalShake(0x32,3);
        }
        if (7 < animationFrame) {
            SetHorizontalShake(-0x2d,3);
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            velocityY = -2.5;
            gravity = 0.013;
            pendingContextSoundSlot = 0x16;
            effect.owner = 1;
            effect.type = 0x1a7;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (velocityX + positionY >= 0.0) {
            actionState = 0xd;
            ResetPose();
            break;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xd) && (velocityY < 0.0)
                ) {
                animationFrame = 10;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 303:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x2d);
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            poseStateA = 0;
            if (((unsigned short)RandomRange(0, 100)) < 0x32) {
                effect.type = 0x19b;
                effect.x = (double)((int(positionX)) + facing * 0x14);
                effect.y = (double)((int(positionY)) + -0x4a);
                effect.direction = (unsigned char)facing;
                effect.group = 0;
                effect.layer = 1;
                ++poseStateA;
                EmitLocalEffect(&effect);
            }
            if ((((unsigned short)RandomRange(0, 100)) < 0x32) && (poseStateA == 0)) {
                effect.type = 0x19d;
                effect.x = (double)((int(positionX)) + facing * 0x14);
                effect.y = (double)((int(positionY)) + -0x4a);
                effect.direction = (unsigned char)facing;
                effect.group = 0;
                effect.layer = 1;
                ++poseStateA;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0) {
                effect.type = 0x19f;
                effect.x = (double)((int(positionX)) + facing * 0x14);
                effect.y = (double)((int(positionY)) + -0x4a);
                effect.direction = (unsigned char)facing;
                effect.group = 0;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xb) && (poseStateB < 0x1b)) {
                animationFrame = 4;
                poseStateB = poseStateB + 2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 304:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x2d);
            hitInvulnerabilityFrames = 0x87;
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            poseStateA = 0;
            if (((unsigned short)RandomRange(0, 100)) < 0x32) {
                effect.type = 0x19b;
                effect.x = (double)((int(positionX)) + facing * 0x14);
                effect.y = (double)((int(positionY)) + -0x4a);
                effect.direction = (unsigned char)facing;
                effect.group = 0;
                effect.layer = 1;
                ++poseStateA;
                EmitLocalEffect(&effect);
            }
            if ((((unsigned short)RandomRange(0, 100)) < 0x32) && (poseStateA == 0)) {
                effect.type = 0x19d;
                effect.x = (double)((int(positionX)) + facing * 0x14);
                effect.y = (double)((int(positionY)) + -0x4a);
                effect.direction = (unsigned char)facing;
                effect.group = 0;
                effect.layer = 1;
                ++poseStateA;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0) {
                effect.type = 0x19f;
                effect.x = (double)((int(positionX)) + facing * 0x14);
                effect.y = (double)((int(positionY)) + -0x4a);
                effect.direction = (unsigned char)facing;
                effect.group = 0;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xb) && (poseStateB < 0x27)) {
                animationFrame = 4;
                poseStateB = poseStateB + 2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 305:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x2d);
            pendingContextSoundSlot = 0x25;
            hitInvulnerabilityFrames = 0x99;
        }
        if (2 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            poseStateA = 0;
            if (((unsigned short)RandomRange(0, 100)) < 0x32) {
                effect.type = 0x19b;
                effect.x = (double)((int(positionX)) + facing * 0x14);
                effect.y = (double)((int(positionY)) + -0x4a);
                effect.direction = (unsigned char)facing;
                effect.group = 0;
                effect.layer = 1;
                ++poseStateA;
                EmitLocalEffect(&effect);
            }
            if ((((unsigned short)RandomRange(0, 100)) < 0x32) && (poseStateA == 0)) {
                effect.type = 0x19d;
                effect.x = (double)((int(positionX)) + facing * 0x14);
                effect.y = (double)((int(positionY)) + -0x4a);
                effect.direction = (unsigned char)facing;
                effect.group = 0;
                effect.layer = 1;
                ++poseStateA;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0) {
                effect.type = 0x19f;
                effect.x = (double)((int(positionX)) + facing * 0x14);
                effect.y = (double)((int(positionY)) + -0x4a);
                effect.direction = (unsigned char)facing;
                effect.group = 0;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xb) && (poseStateB < 0x39)) {
                animationFrame = 4;
                poseStateB = poseStateB + 2;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 306:
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x2d);
        }
        if (animationFrame > 4 && (*opponentSlot)->positionY == 0.0) {
            remainingHitCount = 1;
        } else {
            remainingHitCount = 0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            poseStateC = 0xf;
        }
        if (((animationFrame == 5) && ((unsigned short)frameTick == 0)) &&
            (((poseStateB == 0 ||
            (((poseStateB == 3 || (poseStateB == 6)) || (poseStateB == 9)))) ||
            ((poseStateB == 0xc || (poseStateB == 0xf)))))) {
            effect.type = 0x1a2;
            effect.x = (double)((int(positionX)) + facing * 0xf);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if ((4 < animationFrame) && (animationFrame < 8)) {
            ++poseStateA;
            if (0x97 < poseStateA) {
                poseStateA = 0x96;
            }
            outgoingPushbackActive = 1;
            if ((*opponentSlot)->positionX > positionX) {
                outgoingPushbackVelocityX =
                (double)poseStateA * 0.01 * (double)-(int)(*opponentSlot)->facing;
            }
            if ((*opponentSlot)->positionX < positionX) {
                outgoingPushbackVelocityX =
                (double)poseStateA * 0.01 * (double)(int)(*opponentSlot)->facing;
            }
        }
        if (animationFrame > 4 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x1d);
            effect.y = (double)((int(positionY)) + -0x53);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            actionState = 0x135;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionY = -100.0;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->facing = facing;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                pendingContextSoundSlot = 0x12;
            }
            if ((animationFrame == 8) && (poseStateB < 0xf)) {
                animationFrame = animationFrame + -3;
                ++poseStateB;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 307:
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x2d);
        }
        if (animationFrame > 4 && (*opponentSlot)->positionY == 0.0) {
            remainingHitCount = 1;
        } else {
            remainingHitCount = 0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            poseStateC = 0xf;
        }
        if (((animationFrame == 5) && ((unsigned short)frameTick == 0)) &&
            (((poseStateB == 0 ||
            (((poseStateB == 3 || (poseStateB == 6)) || (poseStateB == 9)))) ||
            ((poseStateB == 0xc || (poseStateB == 0xf)))))) {
            effect.type = 0x1a2;
            effect.x = (double)((int(positionX)) + facing * 0xf);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if ((4 < animationFrame) && (animationFrame < 8)) {
            ++poseStateA;
            if (0xc9 < poseStateA) {
                poseStateA = 200;
            }
            outgoingPushbackActive = 1;
            if ((*opponentSlot)->positionX > positionX) {
                outgoingPushbackVelocityX =
                (double)poseStateA * 0.01 * (double)-(int)(*opponentSlot)->facing;
            }
            if ((*opponentSlot)->positionX < positionX) {
                outgoingPushbackVelocityX =
                (double)poseStateA * 0.01 * (double)(int)(*opponentSlot)->facing;
            }
        }
        if (animationFrame > 4 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x1d);
            effect.y = (double)((int(positionY)) + -0x53);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            actionState = 0x136;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionY = -100.0;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->facing = facing;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                pendingContextSoundSlot = 0x12;
            }
            if ((animationFrame == 8) && (poseStateB < 0xf)) {
                animationFrame = animationFrame + -3;
                ++poseStateB;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 308:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x2d);
            pendingContextSoundSlot = 0x25;
        }
        contextOwner->SetSceneTimer(0xf);
        if (4 < animationFrame) {
            remainingHitCount = 1;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            poseStateC = 0xf;
        }
        if (((animationFrame == 5) && ((unsigned short)frameTick == 0)) &&
            ((poseStateB == 0 ||
            ((((poseStateB == 3 || (poseStateB == 6)) || (poseStateB == 9)) ||
            ((poseStateB == 0xc || (poseStateB == 0xf)))))))) {
            effect.type = 0x1a2;
            effect.x = (double)((int(positionX)) + facing * 0xf);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if ((4 < animationFrame) && (animationFrame < 8)) {
            poseStateA = poseStateA + 2;
            if (0xc9 < poseStateA) {
                poseStateA = 200;
            }
            outgoingPushbackActive = 1;
            if ((*opponentSlot)->positionX > positionX) {
                outgoingPushbackVelocityX =
                (double)poseStateA * 0.01 * (double)-(int)(*opponentSlot)->facing;
            }
            if ((*opponentSlot)->positionX < positionX) {
                outgoingPushbackVelocityX =
                (double)poseStateA * 0.01 * (double)(int)(*opponentSlot)->facing;
            }
        }
        if (animationFrame > 4 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x1d);
            effect.y = (double)((int(positionY)) + -0x53);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            actionState = 0x137;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionY = -100.0;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->facing = facing;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                pendingContextSoundSlot = 0x12;
            }
            if ((animationFrame == 8) && (poseStateB < 0xf)) {
                animationFrame = animationFrame + -3;
                ++poseStateB;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 309:
        StartTrail(2);
        if (animationFrame < 6) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame < 0xe) && ((*opponentSlot)->actionState == 99)) {
            (*opponentSlot)->ResetPose();
        }
        if (8 < animationFrame) {
            if ((0.0 < velocityY + positionY) &&
                (animationFrame < 0xe)) {
                positionY = 0.0;
                animationFrame = 0xe;
                frameTick = 0;
                ResetFrame();
                SetVerticalShake(0xf,10);
                pendingContextSoundSlot = 0x16;
                ApplyDamage(0x578,900.0);
                (*opponentSlot)->koDelayFrames = 0;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x62;
                effect.type = 400;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->hitstopFrames = 0xb4;
                return;
            }
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x23) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x21) + positionX;
                if (0 < poseStateA) {
                    frameTick = 0x96;
                }
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x21) + positionX;
                (*opponentSlot)->facing = -facing;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x61;
                (*opponentSlot)->knockdownOnLanding = 1;
                ApplyDamage(300,980.0);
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
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 310:
        StartTrail(2);
        if (animationFrame < 6) {
            SetHorizontalShake(0x32,3);
        }
        if (0x10 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x23) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x21) + positionX;
                if (0 < poseStateA) {
                    frameTick = 0xa5;
                }
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x21) + positionX;
                (*opponentSlot)->facing = -facing;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x61;
                (*opponentSlot)->knockdownOnLanding = 1;
                ApplyDamage(300,920.0);
            }
            if ((animationFrame == 6) && (poseStateA < 6)) {
                ++poseStateA;
                animationFrame = 0;
            }
            if (animationFrame == 10) {
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->airActionDisabled = 1;
                effect.type = 0;
                effect.x = (double)((int(positionX)) + facing * 0xf);
                effect.y = (double)((int(positionY)) + -5);
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x11) + positionX;
                (*opponentSlot)->facing = -facing;
                (*opponentSlot)->knockbackVelocityX = 0.0;
                (*opponentSlot)->knockbackVelocityY = -3.5;
                pendingContextSoundSlot = 0x1a;
            }
            if (animationFrame == 0x10) {
                velocityY = -3.0;
                gravity = 0.035;
            }
            if (animationFrame == 0x1b) {
                velocityY = -2.0;
                gravity = 0.013;
                pendingContextSoundSlot = 0x16;
                effect.owner = 1;
                effect.type = 0x193;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.direction = (unsigned char)facing;
                effect.group = 2;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 0x20) && (poseStateC < 0xb)) {
                animationFrame = animationFrame + -3;
                ++poseStateC;
            }
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0xfd;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 311:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            (*opponentSlot)->ResetPose();
        }
        contextOwner->SetSceneTimer(0xf);
        if (animationFrame < 7) {
            SetHorizontalShake(0x32,0x2d);
            (*opponentSlot)->hitstopFrames = 3;
        }
        if (animationFrame == 7) {
            SetHorizontalShake(0,0);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 3) || (animationFrame == 6)) {
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)(int)((int(positionX)) + (char)(facing) * 0xe + ((unsigned short)RandomRange(0, 0x1e)));
                effect.y = (double)(int)((int(positionY)) + -0x62 + ((unsigned short)RandomRange(0, 0x1e)));
                effect.group = 2;
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = -101.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0x15) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xf) + positionX;
                pendingContextSoundSlot = 0x16;
                effect.type = 0x193;
                effect.x = (double)(int(positionX));
                effect.y = (double)((int(positionY)) + -0xfa);
                effect.group = 2;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 3) {
                SetVerticalShake(4,0);
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 4) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 5) {
                (*opponentSlot)->actionState = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 6) {
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX =
                (double)(facing * 0xf) + positionX;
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
                effect.x = (double)(int(positionX));
                effect.y = (double)((int(positionY)) + 4);
                effect.group = 0;
                effect.owner = 1;
                effect.direction = (unsigned char)facing;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                effect.type = 0x191;
                effect.x = (double)((int(positionX)) + facing * 0x28);
                effect.y = (double)(int(positionY));
                effect.group = 2;
                effect.direction = (unsigned char)facing;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                SetVerticalShake(10,0x3c);
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 312:
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 2;
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            SetHorizontalShake(0x32,0x2d);
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) + facing * 0x17);
            effect.y = (double)((int(positionY)) + -0x1e);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            hitstunFrames = 0;
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + 4);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x192;
            effect.x = (double)((int(positionX)) + facing * 0x2d);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.direction = (unsigned char)facing;
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 8) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + 4);
            effect.group = 0;
            effect.owner = 1;
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int(positionX)) + facing * 0x28);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.direction = (unsigned char)facing;
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            SetVerticalShake(6,0x3c);
            (*opponentSlot)->hitstopFrames = 500;
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 10) && ((unsigned short)frameTick == 0)) {
            SetVerticalShake(10,0x3c);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((attackCollisionResult != 3) && (animationFrame == 6)) {
                animationFrame = 0xc;
            }
            if ((animationFrame == 9) || (animationFrame == 1)) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 313:
        contextOwner->SetSceneTimer(0xf);
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
                meter = meter + -3000;
            }
            SetHorizontalShake(0x32,0x2d);
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            meter = meter + -3000;
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) + facing * 0x17);
            effect.y = (double)((int(positionY)) + -0x1e);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if ((attackCollisionResult == 6) && (animationFrame == 2)) {
            ResetPose();
            animationFrame = 3;
            attackCollisionResult = 0;
            hitstunFrames = 0xa0;
            pendingContextSoundSlot = 3;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 10);
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        else {
            ++frameTick;
            if ((unsigned short)frameTick >= frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 3) {
                    animationFrame = 4;
                }
                else if (animationFrame == 4) {
                    ResetPose();
                    actionState = 0x138;
                }
                else if (animationFrame >= frameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        break;
    }
}
