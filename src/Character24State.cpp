// Mizuka complete animation and state update dispatch.
#include "Character24.h"
void Character24::Slot06()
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
        velocityX = 0.0;
        velocityY = 0.0;
        blendMode = 0;
        dashMomentumFlag = 0;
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
        blendMode = 0;
        velocityX = 0.8;
        velocityY = 0.0;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = 2;
            }
        }
        break;
    case 2:
        dashMomentumFlag = 0;
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == '\0') {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            gravity = 0.043;
            velocityY = -3.0;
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
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == '\0') {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            gravity = 0.043;
            velocityY = -3.0;
            velocityX = 1.0;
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
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            if ((unsigned char)dashMomentumFlag == '\0') {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            gravity = 0.043;
            velocityY = -3.0;
            velocityX = -1.0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        gravity = 0.043;
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -3.0;
            velocityX = 0.0;
            dashMomentumFlag = 0;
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
        gravity = 0.043;
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -3.0;
            velocityX = 1.0;
            dashMomentumFlag = 0;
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
        gravity = 0.043;
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -3.0;
            velocityX = -1.0;
            dashMomentumFlag = 0;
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
            velocityX = 0.6;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
        if (icActive != '\0') {
            icGauge = icGauge - 1.5;
        }
        meter = meter + 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        if ((velocityX * velocityX <
            velocityY * velocityY) &&
            (animationFrame == 0)) {
            animationFrame = 1;
        }
        ++frameTick;
        if (CollisionSide() != 0) {
            actionState = 0x46;
            ResetPose();
            break;
        }
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                animationFrame = 0;
            }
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
        blendMode = 0;
        if (icActive != '\0') {
            icGauge = icGauge - 1.5;
        }
        meter = meter + 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        if ((velocityX * velocityX <
            velocityY * velocityY) &&
            (animationFrame == 0)) {
            animationFrame = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                animationFrame = 0;
            }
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
            if (animationFrame == frameCount) {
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
            if (0 < flightActive) {
                actionState = 0xb3;
            }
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
            if (0 < flightActive) {
                actionState = 0xb3;
            }
            ResetPose();
        }
        break;
    case 163:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if (9 < animationFrame) {
            ++poseStateB;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            velocityX = 1.5;
        }
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            blendMode = 1;
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            blendMode = 3;
        }
        dashMomentumFlag = 1;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -8;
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
        break;
    case 164:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        dashMomentumFlag = 0;
        if (((animationFrame == 0) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            velocityX = -2.5;
            velocityY = -1.3;
        }
        velocityY = velocityY + 0.045;
        if ((0.0 < velocityY + positionY) &&
            (animationFrame < 0xc)) {
            ResetFrame();
            frameTick = 0;
            animationFrame = 0xc;
            positionY = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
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
                animationFrame = animationFrame + -2;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 7;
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
        if (0 < flightActive) {
            --flightActive;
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
        if ((inputX != facing) && (poseStateA >= 40)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if (0 < flightActive) {
                actionState = 0xb3;
                animationFrame = 7;
            }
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
        if (0 < flightActive) {
            --flightActive;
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
        if (((int)inputX != -(int)facing) && (poseStateA >= 40)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if (0 < flightActive) {
                actionState = 0xb3;
                animationFrame = 7;
            }
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        break;
    case 167:
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            if (icActive == '\x01') {
                comboDamageScale =
                5.0 * icGauge + comboDamageScale;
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
        blendMode = 0;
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
        blendMode = 0;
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
        blendMode = 0;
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
            flightActive = 0;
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
                if (0 < flightActive) {
                    actionState = 0xb3;
                    animationFrame = 7;
                }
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
                5.0 * icGauge + comboDamageScale;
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
                if (0 < flightActive) {
                    actionState = 0xb3;
                    animationFrame = 7;
                }
            }
        }
        break;
    case 178:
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
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                blendMode = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                break;
            }
        }
        break;
    case 179:
        airDashCount = 0;
        if ((*opponentSlot)->health <= 0) {
            flightActive = 0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            airActionCount = 1;
            flightActive = 1000;
            velocityY = -2.5;
            velocityX = 0.0;
        }
        if ((animationFrame < 7) &&
            (velocityY = velocityY + 0.035,
            velocityY > 0.0)) {
            velocityY = 0.0;
        }
        FaceOpponent();
        if (6 < animationFrame) {
            --flightActive;
            if (flightActive < 0) {
                gravity = 0.035;
                ResetPose();
                actionState = 9;
                return;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            if (inputY == '\x01') {
                velocityY = 1.0;
            }
            if (inputY == -1) {
                velocityY = -1.0;
            }
            if (inputX == facing) {
                ResetPose();
                actionState = 0xb4;
                return;
            }
            if ((int)inputX == -(int)facing) {
                ResetPose();
                actionState = 0xb5;
                return;
            }
            if (buttonPulse[3] == '\x01') {
                flightActive = 0;
            }
        }
        blendMode = 0;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
            }
        }
        break;
    case 180:
        airDashCount = 0;
        if ((*opponentSlot)->health <= 0) {
            flightActive = 0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 1.5;
        }
        blendMode = 0;
        --flightActive;
        if (flightActive < 0) {
            gravity = 0.035;
            ResetPose();
            actionState = 9;
            break;
        }
        if (inputY == '\x01') {
            velocityY = 1.0;
        }
        if (inputY == '\0') {
            velocityY = 0.0;
        }
        if (inputY == -1) {
            velocityY = -1.0;
        }
        if (inputX == '\0') {
            ResetPose();
            animationFrame = 7;
            actionState = 0xb3;
            break;
        }
        if ((int)inputX == -(int)facing) {
            ResetPose();
            actionState = 0xb5;
            break;
        }
        if (buttonPulse[3] == '\x01') {
            flightActive = 0;
        }
        if (flightActive < 0) {
            gravity = 0.035;
            ResetPose();
            actionState = 9;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 181:
        airDashCount = 0;
        if ((*opponentSlot)->health <= 0) {
            flightActive = 0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = -1.5;
        }
        blendMode = 0;
        --flightActive;
        if (flightActive < 0) {
            gravity = 0.035;
            ResetPose();
            actionState = 9;
            break;
        }
        if (inputY == '\x01') {
            velocityY = 1.0;
        }
        if (inputY == -1) {
            velocityY = -1.0;
        }
        if (inputY == '\0') {
            velocityY = 0.0;
        }
        if (inputX == '\0') {
            ResetPose();
            animationFrame = 7;
            actionState = 0xb3;
            break;
        }
        if (inputX == facing) {
            ResetPose();
            actionState = 0xb4;
            break;
        }
        if (buttonPulse[3] == '\x01') {
            flightActive = 0;
        }
        if (flightActive < 0) {
            gravity = 0.035;
            ResetPose();
            actionState = 9;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 200:
        blendMode = 0;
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
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                effect.type = 0x1b9;
                effect.x = (double)((int(positionX)) - facing * 0x28);
                effect.y = (double)((int(positionY)) + -0x21);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 201:
        blendMode = 0;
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
            effect.type = 400;
            effect.x = (double)((int(positionX)) - facing * 0x15);
            effect.y = (double)((int(positionY)) + -0x1f);
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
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
    case 202:
        blendMode = 0;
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
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            effect.type = 0x191;
            effect.x = (double)((int(positionX)) - facing * 0x24);
            effect.y = (double)((int(positionY)) + -0x35);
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
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 203:
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            effect.type = 3;
            effect.x = (double)((int(positionX)) + facing * 0x37);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingCharacterSoundSlot = 10;
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x23;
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
        blendMode = 0;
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
            effect.type = 0x1ba;
            effect.x = (double)((int(positionX)) - facing * 0x28);
            effect.y = (double)((int(positionY)) + -10);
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
        blendMode = 0;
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
            effect.type = 0x192;
            effect.x = (double)((int(positionX)) - facing * 0x1a);
            effect.y = (double)((int(positionY)) + -0x10);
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
        blendMode = 0;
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
            velocityX = 3.5;
            ++poseStateA;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.036;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 4) && (velocityX > 0.6)) {
                animationFrame = 2;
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
            if ((velocityX < 0.1) &&
                (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) &&
                (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (attackCollisionResult >= 2)) && ((airActionCount == '\0' && (movementRestrictionLevel < 3)))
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
            effect.type = 0x1bb;
            effect.x = (double)((int(positionX)) - facing * 7);
            effect.y = (double)((int(positionY)) + -0x2f);
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xd;
            flightActive = 0;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    actionState = 0xb3;
                    animationFrame = 7;
                }
            }
        }
        break;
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
            if ((velocityX < 0.1) &&
                (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) &&
                (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (attackCollisionResult >= 2)) && ((airActionCount == '\0' && (movementRestrictionLevel < 3)))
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
            remainingHitCount = 2;
            effect.type = 0x194;
            effect.x = (double)((int(positionX)) + facing * 0x25);
            effect.y = (double)((int(positionY)) + -0x48);
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xd;
            flightActive = 0;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    actionState = 0xb3;
                    animationFrame = 7;
                }
            }
        }
        break;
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
            if ((velocityX < 0.1) &&
                (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) &&
                (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (attackCollisionResult >= 2)) && ((airActionCount == '\0' && (movementRestrictionLevel < 3)))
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
            meter = meter + 0x1e;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 3;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xd;
            flightActive = 0;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 5) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 5) {
                effect.type = 0x195;
                effect.x = (double)((int(positionX)) + facing * 4);
                effect.y = (double)((int(positionY)) + 5);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 8) && (poseStateA < 2)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    actionState = 0xb3;
                    animationFrame = 7;
                }
            }
        }
        break;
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
            if ((velocityX < 0.1) &&
                (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) &&
                (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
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
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x1e;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xd;
            flightActive = 0;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 5) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 5) {
                effect.type = 0x1cc;
                effect.x = (double)((int(positionX)) + facing * 0x37);
                effect.y = (double)((int(positionY)) + -0x2c);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    actionState = 0xb3;
                    animationFrame = 7;
                }
            }
        }
        break;
    case 211:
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
        blendMode = 0;
        dashMomentumFlag = 0;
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
            actionState = 0xdd;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -2.5;
            (*opponentSlot)->actionState = 0x3b;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1c8;
            effect.x = (double)((int((*opponentSlot)->positionX)) - facing * 0x50);
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.castShadow = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c9;
            effect.x = (double)(int((*opponentSlot)->positionX));
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.castShadow = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1ca;
            effect.x = (double)((int((*opponentSlot)->positionX)) + facing * 0x50);
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.castShadow = 1;
            effect.direction = (unsigned char)facing;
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
    case 230:
        StartTrail(3);
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 2.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if ((blendMode == '\x03') || (blendMode == '\x01')) {
            hitInvulnerabilityFrames = 2;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 1) {
                effect.type = 0x1b9;
                effect.x = (double)((int(positionX)) - facing * 0x28);
                effect.y = (double)((int(positionY)) + -0x21);
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (blendMode == '\x01') {
                blendMode = 0;
            }
            if (blendMode == '\x03') {
                blendMode = 1;
            }
            if (animationFrame >= frameCount) {
                blendMode = 0;
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 231:
        StartTrail(3);
        dashMomentumFlag = 0;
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
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 2.0;
            velocityY = 0.0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            effect.type = 400;
            effect.x = (double)((int(positionX)) - facing * 0x15);
            effect.y = (double)((int(positionY)) + -0x1f);
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((blendMode == '\x03') || (blendMode == '\x01')) {
            hitInvulnerabilityFrames = 2;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if (blendMode == '\x01') {
                blendMode = 0;
            }
            if (blendMode == '\x03') {
                blendMode = 1;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 232:
        StartTrail(3);
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 2.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            effect.type = 3;
            effect.x = (double)((int(positionX)) + facing * 0x37);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingCharacterSoundSlot = 10;
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x23;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((blendMode == '\x03') || (blendMode == '\x01')) {
            hitInvulnerabilityFrames = 2;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if (blendMode == '\x01') {
                blendMode = 0;
            }
            if (blendMode == '\x03') {
                blendMode = 1;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 249:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            unconsumedState00DC = 4;
            unconsumedState00DE = 0xec;
            velocityX = 0.0;
            remainingHitCount = 1;
            guardInputFrames = 0;
            hitstunFrames = 0x3c;
            effect.type = 0x28;
            effect.x = (double)((int(positionX)) + facing * 10);
            effect.y = (double)((int(positionY)) + -0x28);
            effect.group = 2;
            effect.layer = 1;
            effect.palette = 0x13;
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
    case 250:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1a1;
            effect.x = (double)((int(positionX)) + facing * 0x19);
            effect.y = (double)((int(positionY)) + -0x26);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 251:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((int(positionX)) + facing * 0x19);
            effect.y = (double)((int(positionY)) + -0x21);
            effect.group = 2;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 252:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            StartTrail(3);
            ResetFrame();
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
            effectChainActive = 0;
        }
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1f;
            effect.direction = (unsigned char)facing;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 0;
            effect.layer = 0;
            effect.facing = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1f;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.group = 0;
            effect.layer = 0;
            effect.facing = 0;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1a3;
            effect.x = (double)((int(positionX)) + facing * 0x3c);
            effect.y = (double)((int(positionY)) + -100);
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.x = (double)((int(positionX)) - facing * 0x3c);
            effect.y = (double)((int(positionY)) + -100);
            EmitLocalEffect(&effect);
            effect.x = (double)((int(positionX)) + facing * 100);
            effect.y = (double)((int(positionY)) + -0x28);
            EmitLocalEffect(&effect);
            effect.x = (double)((int(positionX)) - facing * 100);
            effect.y = (double)((int(positionY)) + -0x28);
            pendingCharacterSoundSlot = 0xb;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 9) && (poseStateA < 5)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 253:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x196;
            effect.x = (double)((int(positionX)) + facing * 0x3c);
            effect.y = 0.0;
            effect.group = 0;
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 254:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x196;
            effect.x = (double)((int(positionX)) + facing * 0xa0);
            effect.y = 0.0;
            effect.group = 0;
            effect.direction = (unsigned char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 255:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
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
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x198;
            effect.x = (double)((int(positionX)) + facing * 0x3c);
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 256:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1bc;
            effect.x = (double)((int(positionX)) + facing * 0x1f);
            effect.y = (double)((int(positionY)) + -0x33);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1bf;
            effect.x = (double)((int(positionX)) + facing * 0x1a);
            effect.y = (double)((int(positionY)) + -0x1f);
            EmitLocalEffect(&effect);
            effect.type = 0x1be;
            effect.x = (double)((int(positionX)) + facing * 0x15);
            effect.y = (double)((int(positionY)) + -0xb);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = meter + 0xf;
        }
        if ((animationFrame == 0xe) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1bd;
            effect.x = (double)((int(positionX)) + facing * 0xd);
            effect.y = (double)((int(positionY)) + -0x3a);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1bf;
            effect.x = (double)((int(positionX)) + facing * 0x12);
            effect.y = (double)((int(positionY)) + -0x26);
            EmitLocalEffect(&effect);
            effect.type = 0x1be;
            effect.x = (double)((int(positionX)) + facing * 0x15);
            effect.y = (double)((int(positionY)) + -0x12);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = meter + 0xf;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 257:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1bc;
            effect.x = (double)((int(positionX)) + facing * 0x1f);
            effect.y = (double)((int(positionY)) + -0x33);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1bf;
            effect.x = (double)((int(positionX)) + facing * 0x1a);
            effect.y = (double)((int(positionY)) + -0x1f);
            EmitLocalEffect(&effect);
            effect.type = 0x1be;
            effect.x = (double)((int(positionX)) + facing * 0x15);
            effect.y = (double)((int(positionY)) + -0xb);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = meter + 0xf;
        }
        if ((animationFrame == 0xe) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1c3;
            effect.x = (double)((int(positionX)) + facing * 6);
            effect.y = (double)((int(positionY)) + -0x47);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int(positionX)) + facing * 0x10);
            effect.y = (double)((int(positionY)) + -0x3d);
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int(positionX)) + facing * 0x1a);
            effect.y = (double)((int(positionY)) + -0x33);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = meter + 0xf;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 258:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1c3;
            effect.x = (double)((int(positionX)) + facing * 6);
            effect.y = (double)((int(positionY)) + -0x47);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c2;
            effect.x = (double)((int(positionX)) + facing * 0x10);
            effect.y = (double)((int(positionY)) + -0x3d);
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int(positionX)) + facing * 0x1a);
            effect.y = (double)((int(positionY)) + -0x33);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = meter + 0xf;
        }
        if ((animationFrame == 0xe) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1c3;
            effect.x = (double)((int(positionX)) + facing * 6);
            effect.y = (double)((int(positionY)) + -0x47);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int(positionX)) + facing * 0x10);
            effect.y = (double)((int(positionY)) + -0x3d);
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int(positionX)) + facing * 0x1a);
            effect.y = (double)((int(positionY)) + -0x33);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = meter + 0xf;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 259:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
                effect.type = 0x1b5;
                effect.x = (double)(int(positionX));
                effect.y = 0.0;
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                meter = meter + 0x2d;
            }
            if ((animationFrame == 7) && (poseStateA < 4)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 260:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
                effect.type = 0x1b5;
                effect.x = (double)(int(positionX));
                effect.y = 0.0;
                effect.group = 2;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
                meter = meter + 0x2d;
            }
            if ((animationFrame == 7) && (poseStateA < 4)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 261:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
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
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 3;
        }
        if (((animationFrame == 5) && ((unsigned short)frameTick == 0)) && (poseStateA < 2)
            ) {
            effect.type = 0x1b5;
            effect.x = (double)(int)((int(positionX)) + -0x23 + (((unsigned short)RandomRange(0, 0x46))));
            effect.y = 0.0;
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            meter = meter + 0x14;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 7) && (poseStateA < 4)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
            }
            if ((animationFrame == 4) && (poseStateA < 2)) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 262:
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1a1;
            effect.x = (double)((int(positionX)) + facing * 0x19);
            effect.y = (double)((int(positionY)) + -0x26);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    animationFrame = 7;
                    actionState = 0xb3;
                }
            }
        }
        break;
    case 263:
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1a4;
            effect.x = (double)((int(positionX)) + facing * 0x19);
            effect.y = (double)((int(positionY)) + -0x26);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    animationFrame = 7;
                    actionState = 0xb3;
                }
            }
        }
        break;
    case 264:
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            StartTrail(3);
            velocityX = 0.0;
            velocityY = 0.0;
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
            effectChainActive = 0;
        }
        if ((animationFrame == 5) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1a3;
            effect.x = (double)((int(positionX)) + facing * 0x3c);
            effect.y = (double)((int(positionY)) + -100);
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.x = (double)((int(positionX)) - facing * 0x3c);
            effect.y = (double)((int(positionY)) + -100);
            EmitLocalEffect(&effect);
            effect.x = (double)((int(positionX)) + facing * 100);
            effect.y = (double)((int(positionY)) + -0x28);
            EmitLocalEffect(&effect);
            effect.x = (double)((int(positionX)) - facing * 100);
            effect.y = (double)((int(positionY)) + -0x28);
            pendingCharacterSoundSlot = 0xb;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xb) && (poseStateA < 2)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    actionState = 0xb3;
                    animationFrame = 7;
                }
            }
        }
        break;
    case 265:
        blendMode = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1cb;
            effect.x = (double)((int(positionX)) + facing * 0x26);
            effect.y = (double)((int(positionY)) + -0x37);
            effect.group = 2;
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
            meter = meter + 0x2d;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
                if (0 < flightActive) {
                    animationFrame = 7;
                    actionState = 0xb3;
                }
            }
        }
        break;
    case 300:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int(positionX)) - facing * 0xe);
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (2 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 5) && ((unsigned short)frameTick == 0)) && (poseStateB < 7)
            ) {
            effect.owner = 1;
            effect.type = poseStateA + 0x19b;
            effect.x = (double)(int)((int(positionX)) - ((((unsigned short)RandomRange(0, 0x14))) + 0x154 + poseStateB * 8) *
                (int)facing);
            effect.y = (double)(int)(4 - (((unsigned short)RandomRange(0, 4))));
            effect.castShadow = 1;
            effect.direction = (unsigned char)facing;
            effect.group = 0;
            effect.layer = 1;
            ++poseStateA;
            if (5 < poseStateA) {
                poseStateA = 0;
            }
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateB < 10)) {
                animationFrame = animationFrame + -2;
                ++poseStateB;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 301:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int(positionX)) - facing * 0xe);
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (2 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 5) && ((unsigned short)frameTick == 0)) &&
            (poseStateB < 0x11)) {
            effect.owner = 1;
            effect.type = poseStateA + 0x19b;
            effect.x = (double)(int)((int(positionX)) - ((((unsigned short)RandomRange(0, 0x14))) + 0x154 + poseStateB * 8) *
                (int)facing);
            effect.y = (double)(int)(4 - (((unsigned short)RandomRange(0, 4))));
            effect.castShadow = 1;
            effect.direction = (unsigned char)facing;
            effect.group = 0;
            effect.layer = 1;
            ++poseStateA;
            if (5 < poseStateA) {
                poseStateA = 0;
            }
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateB < 0x14)) {
                animationFrame = animationFrame + -2;
                ++poseStateB;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 302:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) - facing * 0xe);
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (2 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (2 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 5) && ((unsigned short)frameTick == 0)) &&
            (poseStateB < 0x23)) {
            effect.owner = 1;
            effect.type = poseStateA + 0x19b;
            effect.x = (double)(int)((int(positionX)) - ((((unsigned short)RandomRange(0, 0x14))) + 0x154 + poseStateB * 8) *
                (int)facing);
            effect.y = (double)(int)(4 - (((unsigned short)RandomRange(0, 4))));
            effect.castShadow = 1;
            effect.direction = (unsigned char)facing;
            effect.group = 0;
            effect.layer = 1;
            ++poseStateA;
            if (5 < poseStateA) {
                poseStateA = 0;
            }
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateB < 0x23)) {
                animationFrame = animationFrame + -2;
                ++poseStateB;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 303:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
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
        if ((animationFrame == 8) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1b8;
            effect.castShadow = 1;
            effect.x = (double)(int((*opponentSlot)->positionX));
            effect.y = -480.0;
            effect.direction = (unsigned char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (animationFrame > 7 && summonState == 1) {
            contextOwner->StartFade(9,0x50,9);
            ResetPose();
            actionState = 0x132;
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
    case 304:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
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
        if ((animationFrame == 8) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1b8;
            effect.castShadow = 1;
            effect.x = (double)(int((*opponentSlot)->positionX));
            effect.y = -480.0;
            effect.direction = (unsigned char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (animationFrame > 7 && summonState == 1) {
            contextOwner->StartFade(9,0x50,9);
            ResetPose();
            actionState = 0x133;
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
    case 305:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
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
        if (6 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 8) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1b8;
            effect.castShadow = 1;
            effect.x = (double)(int((*opponentSlot)->positionX));
            effect.y = -480.0;
            effect.direction = (unsigned char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (animationFrame > 7 && summonState == 1) {
            contextOwner->StartFade(9,0x50,9);
            ResetPose();
            actionState = 0x134;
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
    case 306:
        SetHorizontalShake(0x32,0xf);
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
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
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 10) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x1c6;
            effect.group = 0;
            effect.x = positionX + 20.0;
            effect.y = -50.0;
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
            if ((animationFrame == 0x11) &&
                (((summonState == 2 || (summonState == 4)) || (0 < poseStateB)))) {
                animationFrame = animationFrame + -3;
                --poseStateB;
            }
            if ((animationFrame == 0x11) && (summonState == 5)) {
                animationFrame = 0x15;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                summonState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 307:
        SetHorizontalShake(0x32,0xf);
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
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
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1b7;
            effect.x = (double)((int(positionX)) + facing * 0x10);
            effect.y = 0.0;
            effect.group = 0;
            effect.owner = 1;
            effect.castShadow = 1;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 0x10) && ((unsigned short)frameTick == 0)) {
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
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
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
            if ((animationFrame == 0x17) &&
                (((summonState == 2 || (summonState == 4)) || (0 < poseStateB)))) {
                animationFrame = animationFrame + -3;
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
            if (animationFrame >= frameCount) {
                actionState = 0;
                summonState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 308:
        SetHorizontalShake(0x32,0xf);
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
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
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            effect.type = 0x1b7;
            effect.x = (double)((int(positionX)) + facing * 0x10);
            effect.y = 0.0;
            effect.group = 0;
            effect.owner = 1;
            effect.castShadow = 1;
            effect.layer = 0;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 0x10) && ((unsigned short)frameTick == 0)) {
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
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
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
            if ((animationFrame == 0x17) &&
                (((summonState == 2 || (summonState == 4)) || (0 < poseStateB)))) {
                animationFrame = animationFrame + -3;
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
            if (animationFrame >= frameCount) {
                actionState = 0;
                summonState = 0;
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
                ApplyDamage(800,900.0);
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
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 310:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            (*opponentSlot)->ResetPose();
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int(positionX)) + facing * 0x17);
            effect.y = (double)((int(positionY)) + -0x1e);
            effect.group = 2;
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 3) || (animationFrame == 6)) {
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)((int(positionX)) + facing * 0x1d);
                effect.y = (double)((int(positionY)) + -0x53);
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
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 311:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 3) || (animationFrame == 6)) {
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)((int(positionX)) + facing * 0x1d);
                effect.y = (double)((int(positionY)) + -0x53);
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
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int(positionX)) + facing * 0x17);
            effect.y = (double)((int(positionY)) + -0x1e);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
                meter = meter + -3000;
            }
            SetHorizontalShake(0x32,0x2d);
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int(positionX)) + facing * 0x17);
            effect.y = (double)((int(positionY)) + -0x1e);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (attackCollisionResult == 6) {
            ResetPose();
            animationFrame = 2;
            attackCollisionResult = 0;
            hitstunFrames = 0x78;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                animationFrame = 3;
                break;
            }
            if (animationFrame == 3) {
                ResetPose();
                actionState = 0x138;
                break;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 314:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) - facing * 0x17);
            effect.y = (double)((int(positionY)) + -0x33);
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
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
                break;
            }
        }
        if (((animationFrame == 0xc) && ((unsigned short)frameTick == 0)) &&
            (attackCollisionResult == 3)) {
            contextOwner->StartFade(9,0xf,9);
        }
        if (((animationFrame == 0xd) && ((unsigned short)frameTick == 0)) &&
            (attackCollisionResult == 3)) {
            ResetPose();
            actionState = 0x13b;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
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
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 315:
        invisibleFrames = 3;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
            effect.direction = (unsigned char)facing;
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
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xa0) {
                effect.type = 0x1a7;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xf0) {
                effect.type = 0x1a8;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0x140) {
                effect.type = 0x1a9;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 400) {
                effect.type = 0x1aa;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == frameDuration - 0x1e)
            ) {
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
                effect.x = positionX - (double)(facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xae) {
                effect.type = 0x1ac;
                effect.x = positionX - (double)(facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xc6) {
                effect.type = 0x1ad;
                effect.x = positionX - (double)(facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xde) {
                effect.type = 0x1ae;
                effect.x = positionX - (double)(facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0xf6) {
                effect.type = 0x1af;
                effect.x = positionX - (double)(facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateA == 0x10e) {
                effect.type = 0x1b0;
                effect.x = positionX - (double)(facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (unsigned char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if (animationFrame > 1) {
            velocityY = velocityY + 0.035;
            if (velocityY + positionY > 0.0) {
                ResetPose();
                ResetFrame();
                actionState = 0xd;
                positionY = 0.0;
                break;
            }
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
    case 316:
        blendMode = 0;
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if (((animationFrame == 4) && ((unsigned short)frameTick == 0)) &&
            (poseStateA == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) - facing * 0xe);
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            ++poseStateA;
            pendingContextSoundSlot = 0x25;
        }
        if (3 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 9) && ((unsigned short)frameTick == 0)) {
            effect.owner = 1;
            effect.type = 0x1c4;
            effect.x = (double)((int(positionX)) + facing * 0x50);
            effect.y = 15.0;
            effect.direction = (unsigned char)facing;
            effect.group = 2;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateA < 6)) {
                animationFrame = animationFrame + -3;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    }
}
