// Mayu complete animation and state update dispatch.
#include "CharacterViews.h"
void Character05::Slot06()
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
        velocityX = 0.9;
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
        velocityX = -0.9;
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
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            gravity = 0.055;
            velocityY = -2.8;
            pendingCharacterSoundSlot = 1;
        }
        if (4 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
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
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            gravity = 0.055;
            velocityY = -2.8;
            velocityX = 1.0;
            pendingCharacterSoundSlot = 1;
        }
        if (4 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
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
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            gravity = 0.055;
            velocityY = -2.8;
            velocityX = -1.0;
            pendingCharacterSoundSlot = 1;
        }
        if (4 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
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
    case 10:
        velocityY = velocityY + gravity;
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
        gravity = 0.055;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -3.2;
            velocityX = 0.0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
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
        gravity = 0.055;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -3.2;
            velocityX = 1.0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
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
        gravity = 0.055;
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = -3.2;
            velocityX = -1.0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 10;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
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
            outgoingPushbackVelocityX = (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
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
            outgoingPushbackVelocityX = (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x14;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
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
            outgoingPushbackVelocityX = (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 10;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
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
            outgoingPushbackVelocityX = (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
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
            outgoingPushbackVelocityX = (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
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
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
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
            outgoingPushbackVelocityX = (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 10;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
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
            outgoingPushbackVelocityX = (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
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
            outgoingPushbackVelocityX = (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x14;
            velocityX =
            (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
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
            outgoingPushbackVelocityX = (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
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
            velocityY = velocityY * 0.75 + knockbackVelocityY;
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
            velocityY = velocityY * 0.75 + knockbackVelocityY;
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
            velocityY = velocityY * 0.75 + knockbackVelocityY;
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
            velocityY = velocityY * 0.75 + knockbackVelocityY;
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
            velocityY = velocityY * 0.75 + knockbackVelocityY;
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
        if (((animationFrame == 0) && ((unsigned short)frameTick == 0)) && (poseStateA == 0))
        {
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
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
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
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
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
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) ||
            (639.0 <= positionX + 20.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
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
            outgoingPushbackVelocityX = (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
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
            outgoingPushbackVelocityX = (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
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
            outgoingPushbackVelocityX = (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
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
        if (((animationFrame == 0) && ((unsigned short)frameTick == 0)) && (poseStateA == 0))
        {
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
        if (animationFrame < 9) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityY = -1.8;
                gravity = 0.05;
            }
            if (animationFrame == 9) {
                animationFrame = animationFrame + -4;
            }
            if (((animationFrame < 9) && (4 < animationFrame)) &&
                (0.0 < positionY + velocityY)) {
                positionY = 0.0;
                velocityY = 0.0;
                animationFrame = 9;
            }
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
        if (((0 < health) && (0x45 < (unsigned short)frameTick)) &&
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
            if (animationFrame == 0xc) {
                gravity = 0.035;
            }
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
            }
        }
        break;
    case 163:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityY = 0.0;
            gravity = 0.0;
        }
        velocityY = velocityY + gravity;
        if ((animationFrame == 6) &&
            (velocityX = velocityX - 0.05,
            velocityX < 0.5)) {
            velocityX = 0.5;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            velocityX = 2.5;
            velocityY = -1.6;
            gravity = 0.05;
        }
        if ((animationFrame == 6) && ((unsigned short)frameTick == 0)) {
            gravity = 0.08;
        }
        if (positionY + velocityY > 0.0) {
            actionState = 0xb2;
            ResetPose();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 6) {
                if ((int)inputX == -(int)facing) {
                    gravity = 0.08;
                    break;
                }
                ++poseStateA;
                if (poseStateA < 7) {
                    animationFrame = animationFrame + -2;
                    ++poseStateA;
                }
            }
        }
        break;
    case 164:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (animationFrame > 0) {
            velocityX = velocityX + 0.055;
        }
        if (velocityX > 0.0) {
            velocityX = 0.0;
        }
        if (positionY + velocityY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            actionState = 0xd;
            break;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = -3.5;
                velocityY = -1.5;
                gravity = 0.05;
            }
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
            }
        }
        break;
    case 165:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
        if ((inputX != facing) && (poseStateA >= 48)) {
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
            velocityX = 0.0;
            velocityY = 0.0;
            if (icActive == '\x01') {
                comboDamageScale = icGauge * 5.0 + comboDamageScale
                ;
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
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            if (icActive == '\x01') {
                comboDamageScale = icGauge * 5.0 + comboDamageScale
                ;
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
                if (gravity == 0.0) {
                    gravity = 0.035;
                }
                ResetPose();
            }
        }
        break;
    case 178:
        velocityX = velocityX - 0.08;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
            (animationFrame < 0xc)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xc;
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
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        break;
    case 200:
        velocityX = 0.0;
        velocityY = 0.0;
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
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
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
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 202:
        velocityX = velocityX - 0.02;
        if (velocityX <= 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xf;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = 1.2;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 4) {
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 2;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x23;
            pendingContextSoundSlot = 0x14;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 6) {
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
        velocityX = 0.0;
        velocityY = 0.0;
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
                if (inputY == '\x01') {
                    actionState = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 205:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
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
        if ((velocityX > 0.0) &&
            (velocityX = velocityX - 0.025,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = 1.5;
            }
            if ((animationFrame == 6) && (poseStateA < 1)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x19;
            velocityX = 3.0;
        }
        if (1 < animationFrame) {
            velocityX = velocityX - 0.07;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if (velocityX == 0.0) {
                remainingHitCount = 0;
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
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
            (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount < 1)))) {
            actionState = 0xe;
            ++airActionCount;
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
                ResetPose();
                actionState = 9;
            }
        }
        break;
    case 208:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (animationFrame > 0)) &&
            ((movementRestrictionLevel < 3 && ((attackCollisionResult >= 2 && (airActionCount < 1)))))) {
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
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xd;
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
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
            if (animationFrame < 2) {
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
            (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount < 1)))) {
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
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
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
            if (animationFrame < 4) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        break;
    case 210:
        if (velocityX <= 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (positionY < 0.0 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            velocityY = 0.0;
            frameTick = 0;
            animationFrame = 5;
            break;
        }
        if ((4 < animationFrame) &&
            (velocityX = velocityX - 0.036,
            velocityX < 0.0)) {
            velocityX = 0.0;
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
            if (animationFrame == 1) {
                velocityX = 1.0;
                velocityY = -2.6;
                gravity = 0.065;
            }
            if (animationFrame < 4) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 211:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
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
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xd;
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
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            ResetFrame();
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6b;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x25);
            effect.y = (double)((int(positionY)) + -0x30);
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
            if (((animationFrame == 1) && ((unsigned short)frameTick == 0)) &&
                ((*opponentSlot)->positionY == 0.0)) {
                remainingHitCount = 1;
            }
            else {
                remainingHitCount = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 221:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            positionX =
            (*opponentSlot)->positionX -
            (double)((int)(*opponentSlot)->grabAnchorOffsetX[0] * (int)facing);
            positionY = (double)((*opponentSlot)->grabAnchorOffsetY[0] + 0x1e);
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            (*opponentSlot)->actionState = 0x3b;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->knockbackVelocityX = -2.5;
            (*opponentSlot)->knockbackVelocityY = -1.0;
            (*opponentSlot)->gravity = 0.035;
            velocityX = -1.8;
            velocityY = -1.9;
            gravity = 0.04;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int(positionX));
            effect.y = (double)((int(positionY)) + -0x2d);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(1000,750.0);
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                actionState = 9;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 230:
        velocityY = velocityY + gravity;
        StartTrail(3);
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount < 1)))) {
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.5;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xe9;
            ResetPose();
            animationFrame = 2;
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
                actionState = 10;
                ResetPose();
            }
        }
        break;
    case 231:
        velocityY = velocityY + gravity;
        StartTrail(3);
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount < 1)))) {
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.5;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0xd;
            remainingHitCount = 2;
            pendingContextSoundSlot = 0x14;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xe9;
            ResetPose();
            animationFrame = 1;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 5) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 10;
                ResetPose();
            }
        }
        break;
    case 232:
        velocityY = velocityY + gravity;
        StartTrail(3);
        if ((((inputY == -1) && (animationFrame > 0)) &&
            (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount < 1)))) {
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
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.5;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            meter = meter + 10;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xe9;
            ResetPose();
            animationFrame = 1;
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
                actionState = 10;
                ResetPose();
            }
        }
        break;
    case 233:
        velocityX = 0.0;
        velocityY = 0.0;
        FaceOpponent();
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            attackCollisionResult = 3;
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
    case 248:
        velocityY = velocityY + gravity;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x16);
            effect.y = (double)((int(positionY)) + -0x36);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            animationFrame = 0;
            frameTick = 0;
            actionState = 0xf9;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 52.0;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2 && (*opponentSlot)->positionY < 0.0 &&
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
        if (animationFrame < 0xb) {
            if ((positionX > 6100.0) && (facing == '\x01')) {
                positionX = 6100.0;
                velocityX = 0.0;
            }
            if ((positionX < 30.0) && (facing == -1)) {
                positionX = 30.0;
                velocityX = 0.0;
            }
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame < 10) ||
            ((0xb < animationFrame && (animationFrame < 0xf)))) &&
            (velocityY = velocityY + gravity,
            0.0 < velocityY + positionY)) {
            if (animationFrame < 10) {
                positionY = 0.0;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->positionY = 0;
                (*opponentSlot)->positionX =
                (double)(int)facing + positionX;
                (*opponentSlot)->facing = -facing;
                (*opponentSlot)->ResetFrame();
                ApplyDamage(1000,500.0);
                effect.type = 0;
                effect.x = (double)(int(positionX));
                effect.y = (double)(int(positionY));
                effect.group = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                frameTick = 0;
                animationFrame = 10;
                pendingContextSoundSlot = 2;
                return;
            }
            if (animationFrame == 0xe) {
                positionY = 0.0;
                ResetFrame();
                frameTick = 0;
                animationFrame = 0xf;
                return;
            }
        }
        if (animationFrame < 1) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 52.0;
        }
        if (animationFrame == 1) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (15.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -70.0 + velocityY + positionY;
        }
        if (animationFrame == 2) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-25.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -65.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 3) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-28.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -43.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 4) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -29.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 5) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -23.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame == 6) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (23.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -36.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame == 7) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (28.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -58.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame == 8) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (14.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -73.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame == 9) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -78.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 10) {
                animationFrame = animationFrame + -8;
            }
            if (animationFrame == 0xc) {
                velocityX = -0.8;
                velocityY = -1.0;
                gravity = 0.035;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                FaceOpponent();
                actionState = 3;
            }
        }
        break;
    case 250:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 0;
        }
        if (animationFrame > 2 && animationFrame < 8 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x6b;
            ResetPose();
            actionState = 0xfd;
            positionY = (double)(grabAnchorOffsetY[0] + 0x32);
            positionX =
            (*opponentSlot)->positionX + (-grabAnchorOffsetX[0] - 0x14) * facing;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 7);
            effect.y = (double)((int(positionY)) + -0x2c);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if ((2 < animationFrame) && (animationFrame < 8)) {
            if ((*opponentSlot)->positionY == 0.0) {
                remainingHitCount = 1;
            }
            else {
                remainingHitCount = 0;
            }
        }
        if (animationFrame == 6) {
            poseStateC = 1;
        }
        if ((7 < animationFrame) &&
            (velocityX = velocityX - 0.035,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                remainingHitCount = 0;
            }
            if (animationFrame == 3) {
                velocityX = 1.8;
            }
            if (animationFrame == 8) {
                animationFrame = 3;
                ++poseStateA;
            }
            if ((animationFrame == 6) && (1 < poseStateA)) {
                animationFrame = 8;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 3;
                FaceOpponent();
            }
        }
        break;
    case 251:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 0;
        }
        if (animationFrame > 2 && animationFrame < 8 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x6b;
            ResetPose();
            actionState = 0xfd;
            positionY = (double)(grabAnchorOffsetY[0] + 0x32);
            positionX =
            (*opponentSlot)->positionX + (-grabAnchorOffsetX[0] - 0x14) * facing;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 7);
            effect.y = (double)((int(positionY)) + -0x2c);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if (((2 < animationFrame) && (animationFrame < 8)) &&
            (0 < poseStateC)) {
            if ((*opponentSlot)->positionY == 0.0) {
                remainingHitCount = 1;
            }
            else {
                remainingHitCount = 0;
            }
        }
        if (animationFrame == 6) {
            poseStateC = 1;
        }
        if ((7 < animationFrame) &&
            (velocityX = velocityX - 0.035,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                remainingHitCount = 0;
            }
            if (animationFrame == 3) {
                velocityX = 2.4;
            }
            if (animationFrame == 8) {
                animationFrame = 3;
                ++poseStateA;
            }
            if ((animationFrame == 6) && (2 < poseStateA)) {
                animationFrame = 8;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 3;
                FaceOpponent();
            }
        }
        break;
    case 252:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 0;
            ResetFrame();
            if (icActive == '\0') {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int(positionX)) + facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame > 2 && animationFrame < 8 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x6b;
            ResetPose();
            ResetFrame();
            actionState = 0xfe;
            positionY = (double)(grabAnchorOffsetY[0] + 0x32);
            positionX =
            (*opponentSlot)->positionX + (-grabAnchorOffsetX[0] - 0x14) * facing;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 7);
            effect.y = (double)((int(positionY)) + -0x2c);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if ((2 < animationFrame) && (animationFrame < 8)) {
            if ((*opponentSlot)->positionY == 0.0) {
                remainingHitCount = 1;
            }
            else {
                remainingHitCount = 0;
            }
        }
        if (animationFrame == 6) {
            poseStateC = 1;
        }
        if ((7 < animationFrame) &&
            (velocityX = velocityX - 0.035,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                remainingHitCount = 0;
            }
            if (animationFrame == 3) {
                velocityX = 1.8;
            }
            if (animationFrame == 8) {
                animationFrame = 3;
                ++poseStateA;
            }
            if ((animationFrame == 6) && (1 < poseStateA)) {
                animationFrame = 8;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 3;
                FaceOpponent();
            }
        }
        break;
    case 253:
        if (animationFrame < 3) {
            velocityX = velocityX - 0.035;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if (((*opponentSlot)->CollisionSide()) != '\0') {
                ResetFrame();
                (*opponentSlot)->ResetFrame();
            }
            if (((*opponentSlot)->CollisionSide()) == '\0') {
                (*opponentSlot)->positionX =
                (double)((grabAnchorOffsetX[0] + 0x14) * (int)facing) +
                positionX;
            }
        }
        if (animationFrame == 3) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (15.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -69.0 + velocityY + positionY;
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (animationFrame > 3 && velocityY + positionY > 0.0) {
            ResetPose();
            ResetFrame();
            actionState = 3;
            positionY = 0.0;
            break;
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x3f;
            (*opponentSlot)->positionX =
            (-31.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -33.0 + velocityY + positionY;
            ApplyDamage(500,750.0);
            --comboHitCount;
            --comboDisplayHitCount;
            (*opponentSlot)->knockbackVelocityX = 0.8;
            (*opponentSlot)->knockbackVelocityY = -3.2;
        }
        if (animationFrame < 4) {
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame == 3) {
                velocityX = -1.0;
                velocityY = -1.3;
                gravity = 0.03;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 254:
        if (animationFrame < 3) {
            velocityX = velocityX - 0.035;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if (((*opponentSlot)->CollisionSide()) != '\0') {
                ResetFrame();
                (*opponentSlot)->ResetFrame();
            }
            if (((*opponentSlot)->CollisionSide()) == '\0') {
                (*opponentSlot)->positionX =
                (double)((grabAnchorOffsetX[0] + 0x14) * (int)facing) +
                positionX;
            }
        }
        if (animationFrame == 3) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (15.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -69.0 + velocityY + positionY;
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (animationFrame > 3 && velocityY + positionY > 0.0) {
            ResetPose();
            ResetFrame();
            actionState = 3;
            positionY = 0.0;
            break;
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x43;
            (*opponentSlot)->positionX =
            (-41.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -43.0 + velocityY + positionY;
            ApplyDamage(1000,800.0);
            --comboHitCount;
            --comboDisplayHitCount;
            (*opponentSlot)->facing = facing;
            (*opponentSlot)->knockbackVelocityX = -4.0;
            (*opponentSlot)->knockbackVelocityY = -0.8;
        }
        if (animationFrame < 4) {
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                velocityX = -1.0;
                velocityY = -2.1;
                gravity = 0.025;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 255:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = velocityX * 0.3;
            velocityY = velocityY * 0.5;
            gravity = 0.035;
            remainingHitCount = 9;
        }
        if ((((animationFrame == 1) || (animationFrame == 3)) ||
            (animationFrame == 7)) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if (10 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (positionY + velocityY > 0.0) {
            ResetPose();
            ResetFrame();
            actionState = 0x102;
            positionY = 0.0;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 5) && (poseStateA < 3)) {
                ++poseStateA;
                animationFrame = 0;
            }
        }
        if (animationFrame >= frameCount) {
            animationFrame = animationFrame + -4;
        }
        break;
    case 256:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            FaceOpponent();
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.5;
            velocityY = 3.0;
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x23;
            meter = meter + 0x23;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 2) {
            frameTick = 0;
            animationFrame = 0;
            positionY = 0.0;
            ResetFrame();
            actionState = 0x101;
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
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 257:
        velocityX = velocityX - 0.04;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
    case 258:
        velocityX = velocityX - 0.04;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
    case 259:
        if (animationFrame > 8 && animationFrame < 15 && buttonHeld[0] > 0) {
            ResetPose();
            actionState = 0x106;
            break;
        }
        if (animationFrame > 8 && animationFrame < 15 && buttonHeld[1] > 0) {
            ResetPose();
            actionState = 0x107;
            break;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((7 < animationFrame) &&
            (velocityX = velocityX - 0.02,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if ((animationFrame == 7) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 1;
            velocityX = 3.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 0xc) && (poseStateA < 3)) {
                animationFrame = animationFrame + -4;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 260:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        velocityY = velocityY + gravity;
        if ((0xd < animationFrame) &&
            (velocityX = velocityX - 0.03,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if ((recognizedCommand == 10) && (0xd < animationFrame)) {
            ResetPose();
            actionState = 0x122;
            break;
        }
        if (positionY < 0.0 && velocityY > 0.0 && buttonPulse[0] == 1) {
            ResetPose();
            ResetFrame();
            actionState = 0x100;
            break;
        }
        if (velocityY + positionY > 0.0 && animationFrame > 5 && animationFrame < 10) {
            animationFrame = 0xe;
            frameTick = 0;
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            break;
        }
        if (velocityY + positionY > 0.0 && animationFrame > 9 && animationFrame < 14) {
            animationFrame = 0xe;
            frameTick = 0;
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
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
                velocityX = 1.2;
                velocityY = -3.3;
                gravity = 0.055;
                remainingHitCount = 1;
            }
            if (animationFrame == 10) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame == 0xe) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 261:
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
            effect.x = (double)((int(positionX)) + facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            positionY = positionY - 25.0;
            velocityX = 3.0;
            remainingHitCount = 1;
        }
        velocityY = velocityY + gravity;
        if ((9 < animationFrame) &&
            (velocityX = velocityX - 0.03,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (attackCollisionResult > 1 && animationFrame > 1 && animationFrame < 6) {
            animationFrame = 6;
            frameTick = 0;
            velocityX = -velocityX * 0.1;
            velocityY = -1.5;
            gravity = 0.036;
            break;
        }
        if (velocityY + positionY > 0.0 && animationFrame > 5 && animationFrame < 10) {
            animationFrame = 10;
            frameTick = 0;
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 6) {
                if (poseStateA < 4) {
                    animationFrame = animationFrame + -4;
                    ++poseStateA;
                } else {
                    animationFrame = 10;
                    positionY = 0.0;
                    return;
                }
            }
            if (animationFrame == 10) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 262:
        velocityX = velocityX - 0.035;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (positionY < 0.0) {
            gravity = 0.055;
            velocityY = velocityY + gravity;
        }
        if (animationFrame > 4 && animationFrame < 15 && positionY + velocityY > 0.0) {
            frameTick = 0;
            animationFrame = 0xf;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 7) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 4) {
                velocityY = -3.3;
                remainingHitCount = 3;
            }
            if (animationFrame == 0xf) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 3;
            }
        }
        break;
    case 263:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        velocityY = velocityY + gravity;
        if ((10 < animationFrame) &&
            (velocityX = velocityX - 0.03,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (positionY < 0.0 && velocityY > 0.0 && buttonPulse[0] == 1) {
            ResetPose();
            ResetFrame();
            actionState = 0x100;
            break;
        }
        if (velocityY + positionY > 0.0 && animationFrame > 2 && animationFrame < 10) {
            ResetPose();
            ResetFrame();
            positionY = 0.0;
            actionState = 0x102;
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
                velocityX = 0.8;
                velocityY = -3.1;
                gravity = 0.055;
                remainingHitCount = 1;
            }
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -4;
            }
        }
        break;
    case 264:
        velocityX = velocityX - 0.05;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 3;
                ResetFrame();
            }
        }
        break;
    case 265:
        velocityX = velocityX - 0.05;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 3;
                ResetFrame();
            }
        }
        break;
    case 266:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            meter = meter + 0x23;
            remainingHitCount = 1;
        }
        if (1 < animationFrame) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.06;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if ((0.0 < positionY + velocityY) &&
            (animationFrame == 7)) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                gravity = 0.09;
                velocityY = -3.0;
                velocityX = 3.0;
            }
            if ((animationFrame == 6) && (poseStateA < 1)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 267:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            meter = meter + 0x23;
            remainingHitCount = 1;
        }
        if (1 < animationFrame) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.06;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if ((0.0 < positionY + velocityY) &&
            (animationFrame == 7)) {
            animationFrame = 8;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                gravity = 0.11;
                velocityY = -4.5;
                velocityX = 4.0;
            }
            if ((animationFrame == 6) && (poseStateA < 1)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 268:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
            if (icActive == '\0') {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int(positionX)) + facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            meter = meter + 0x23;
            remainingHitCount = 1;
        }
        if (1 < animationFrame) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.04;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (((0.0 < positionY + velocityY) &&
            (8 < animationFrame)) && (animationFrame < 0xd)) {
            animationFrame = 0xd;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 2) {
                gravity = 0.09;
                velocityY = -4.0;
                velocityX = 2.0;
            }
            if ((animationFrame == 6) && (poseStateA < 1)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame == 0xd) {
                animationFrame = animationFrame + -4;
            }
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
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.5;
            velocityY = 3.0;
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x23;
            meter = meter + 0x23;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 2) {
            frameTick = 0;
            animationFrame = 0;
            positionY = 0.0;
            ResetFrame();
            actionState = 0x108;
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
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 270:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            velocityX = 2.2;
            velocityY = 2.2;
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x23;
            meter = meter + 0x23;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 2) {
            frameTick = 0;
            animationFrame = 0;
            positionY = 0.0;
            ResetFrame();
            actionState = 0x108;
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
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 271:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            meter = meter + 0x28;
            remainingHitCount = 4;
        }
        if (animationFrame > 9 && animationFrame < 14 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            animationFrame = 0xe;
            break;
        }
        if (animationFrame < 7 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            velocityY = 0.0;
            ResetPose();
            poseStateA = (int(velocityX * 100.0));
            velocityX = 0.0;
            animationFrame = 7;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) || (animationFrame == 0xe)) {
                animationFrame = animationFrame + -4;
                ++poseStateA;
            }
            if (animationFrame == 9) {
                velocityX = (double)poseStateA * 0.005;
                velocityY = -0.8;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 272:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if (animationFrame > 19 && recognizedCommand == 10) {
            ResetPose();
            actionState = 0x106;
            break;
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            gravity = 0.03;
            velocityY = -2.0;
            velocityX = -3.0;
        }
        if ((0xf < animationFrame) && (animationFrame < 0x14)) {
            if (inputX == facing) {
                velocityX = velocityX + 0.015;
            }
            if ((int)inputX == -(int)facing) {
                velocityX = velocityX - 0.015;
            }
            if (velocityX < -2.5) { velocityX = -2.5; } else if (velocityX > 2.5) { velocityX = 2.5; }
            if (buttonPulse[0] == '\x01') {
                ResetPose();
                actionState = 0x10d;
                if ((int)inputX == -(int)facing) { facing = -facing; }
                return;
            }
            if (buttonPulse[1] == '\x01') {
                ResetPose();
                actionState = 0x10e;
                if ((int)inputX == -(int)facing) { facing = -facing; }
                return;
            }
            if (buttonPulse[2] == '\x01') {
                ResetPose();
                actionState = 0x10f;
                if ((int)inputX == -(int)facing) { facing = -facing; }
                return;
            }
        }
        if (((4 < animationFrame) && (animationFrame < 0xc)) ||
            ((0xf < animationFrame && (animationFrame < 0x14)))) {
            velocityY = velocityY + gravity;
        }
        if ((0xb < animationFrame) && (animationFrame < 0x10)) {
            if (facing == '\x01') {
                positionX = (double)(contextOwner->cameraBounds.left + 0xf);
            }
            if (facing == -1) {
                positionX = (double)(contextOwner->cameraBounds.right + -0xf);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 4 && animationFrame < 20) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 0x14;
            frameTick = 0;
            break;
        }
        if (CollisionSide() != 0 && animationFrame > 4 && animationFrame < 12) {
            velocityX = 0.0;
            velocityY = 0.0;
            animationFrame = 0xc;
            frameTick = 0;
            pendingContextSoundSlot = 0x1a;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame == 0x10) {
                velocityX = 1.5;
                velocityY = -2.5;
                gravity = 0.035;
            }
            if (animationFrame == 0x14) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 273:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            gravity = 0.03;
            velocityY = -1.5;
            velocityX = -3.0;
        }
        if ((animationFrame == 0x12) &&
            ((*opponentSlot)->positionY == 0.0)) {
            remainingHitCount = 1;
        }
        else {
            remainingHitCount = 0;
        }
        if ((animationFrame == 0x12) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x6b;
            ResetPose();
            ResetFrame();
            actionState = 0x113;
            positionY = (double)(grabAnchorOffsetY[0] + 0x32);
            positionX =
            (*opponentSlot)->positionX + (-grabAnchorOffsetX[0] - 0x14) * facing;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 7);
            effect.y = (double)((int(positionY)) + -0x2c);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if (((4 < animationFrame) && (animationFrame < 0xc)) ||
            ((0xf < animationFrame && (animationFrame < 0x13)))) {
            velocityY = velocityY + gravity;
        }
        if ((0xb < animationFrame) && (animationFrame < 0x10)) {
            if (facing == '\x01') {
                positionX = (double)(contextOwner->cameraBounds.left + 0xf);
            }
            if (facing == -1) {
                positionX = (double)(contextOwner->cameraBounds.right + -0xf);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 15 && animationFrame < 19) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 0x14;
            frameTick = 0;
            break;
        }
        if (CollisionSide() != 0 && animationFrame > 4 && animationFrame < 12) {
            velocityX = 0.0;
            velocityY = 0.0;
            animationFrame = 0xc;
            frameTick = 0;
            pendingContextSoundSlot = 0x1a;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame == 0x10) {
                velocityX = 2.2;
                velocityY = -0.5;
                gravity = 0.035;
            }
            if (animationFrame == 0x13) {
                --animationFrame;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 274:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if (animationFrame > 19 && recognizedCommand == 10) {
            ResetPose();
            actionState = 0x106;
            break;
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            gravity = 0.03;
            velocityY = -2.0;
            velocityX = 3.0;
        }
        if ((0xf < animationFrame) && (animationFrame < 0x14)) {
            if (inputX == facing) {
                velocityX = velocityX + 0.015;
            }
            if ((int)inputX == -(int)facing) {
                velocityX = velocityX - 0.015;
            }
            if (velocityX < -2.5) { velocityX = -2.5; } else if (velocityX > 2.5) { velocityX = 2.5; }
            if (buttonPulse[0] == '\x01') {
                ResetPose();
                actionState = 0x10d;
                if ((int)inputX == -(int)facing) { facing = -facing; }
                return;
            }
            if (buttonPulse[1] == '\x01') {
                ResetPose();
                actionState = 0x10e;
                if ((int)inputX == -(int)facing) { facing = -facing; }
                return;
            }
            if (buttonPulse[2] == '\x01') {
                ResetPose();
                actionState = 0x10f;
                if ((int)inputX == -(int)facing) { facing = -facing; }
                return;
            }
        }
        if (((4 < animationFrame) && (animationFrame < 0xc)) ||
            ((0xf < animationFrame && (animationFrame < 0x14)))) {
            velocityY = velocityY + gravity;
        }
        if ((0xb < animationFrame) && (animationFrame < 0x10)) {
            if (facing == '\x01') {
                positionX = (double)(contextOwner->cameraBounds.left + 0xf);
            }
            if (facing == -1) {
                positionX = (double)(contextOwner->cameraBounds.right + -0xf);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 4 && animationFrame < 20) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 0x14;
            frameTick = 0;
            break;
        }
        if (CollisionSide() != 0 && animationFrame > 4 && animationFrame < 12) {
            velocityX = 0.0;
            velocityY = 0.0;
            facing = -facing;
            animationFrame = 0xc;
            frameTick = 0;
            pendingContextSoundSlot = 0x1a;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame == 0x10) {
                velocityX = 1.5;
                velocityY = -2.5;
                gravity = 0.035;
            }
            if (animationFrame == 0x14) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 275:
        SetHorizontalOffset(0x32,3);
        SetHorizontalShake(0x32,3);
        if (animationFrame == 4) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (23.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -54.0 + velocityY + positionY;
        }
        if (animationFrame == 5) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (15.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -70.0 + velocityY + positionY;
        }
        if (animationFrame == 6) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-31.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -62.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 7) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-34.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -34.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 8) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (-6.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -3.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame == 9) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (-4.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -2.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 10) && ((unsigned short)frameTick == 0)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x62;
            (*opponentSlot)->positionY = 0;
            (*opponentSlot)->positionX = positionX;
            ApplyDamage(0x4b0,960.0);
            effect.type = 0;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.palette = 2;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame == 19 && positionY + velocityY > 0.0) {
            ResetPose();
            ResetFrame();
            positionY = 0.0;
            actionState = 0xd;
            break;
        }
        if (0xf < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if ((0xd < animationFrame) && ((*opponentSlot)->actionState == 99)) {
            (*opponentSlot)->frameTick = 0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0x10) {
                velocityX = -0.5;
                velocityY = -1.3;
                gravity = 0.05;
            }
            if (animationFrame >= frameCount) {
                --animationFrame;
            }
        }
        break;
    case 280:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            FaceOpponent();
            ResetFrame();
            remainingHitCount = 1;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 4) {
            frameTick = 0;
            animationFrame = 0xc;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            velocityX = velocityX * 0.15;
            velocityY = velocityY * 0.15;
            ResetPose();
            actionState = 0x123;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                velocityX = 0.7;
                velocityY = 2.0;
            }
            if (animationFrame == 6) {
                --animationFrame;
            }
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -6;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                FaceOpponent();
                actionState = 3;
            }
        }
        break;
    case 281:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            FaceOpponent();
            ResetFrame();
            remainingHitCount = 1;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 4) {
            frameTick = 0;
            animationFrame = 0xc;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            velocityX = velocityX * 0.15;
            velocityY = velocityY * 0.15;
            ResetPose();
            actionState = 0x123;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                velocityX = 2.0;
                velocityY = 2.0;
            }
            if (animationFrame == 6) {
                --animationFrame;
            }
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -6;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                FaceOpponent();
                actionState = 3;
            }
        }
        break;
    case 282:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            FaceOpponent();
            ResetFrame();
            if (icActive == '\0') {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int(positionX)) + facing * 0x14);
            effect.y = (double)((int(positionY)) + -0x32);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ++poseStateA;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 4) {
            frameTick = 0;
            animationFrame = 0xc;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            frameTick = 0;
            animationFrame = 8;
            remainingHitCount = 99;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 5) {
                velocityX = 2.0;
                velocityY = 2.0;
            }
            if (animationFrame == 6) {
                --animationFrame;
            }
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -6;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                FaceOpponent();
                actionState = 3;
            }
        }
        break;
    case 283:
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            ResetFrame();
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            actionState = 0x11c;
            (*opponentSlot)->actionState = 0x6b;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((((animationFrame == 2) && ((unsigned short)frameTick == 0)) &&
                ((*opponentSlot)->positionY == 0.0)) &&
                (((*opponentSlot)->actionState < 0x32 ||
                (0x95 < (*opponentSlot)->actionState)))) {
                remainingHitCount = 1;
            }
            else {
                remainingHitCount = 0;
            }
            if (animationFrame == 2) {
                meter = meter + 0x19;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 284:
        SetHorizontalShake(-0x32,3);
        (*opponentSlot)->hitstopFrames = 3;
        ++frameTick;
        if (3 < animationFrame) {
            velocityX = 1.0;
            velocityY = velocityY + 0.025;
        }
        if (animationFrame > 3 && velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            actionState = 0xd;
            (*opponentSlot)->actionState = 0x48;
            break;
        }
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                positionX =
                (*opponentSlot)->positionX -
                (double)((int)(*opponentSlot)->grabAnchorOffsetX[0] * (int)facing);
                positionY =
                ((*opponentSlot)->positionY + (double)(int)(*opponentSlot)->grabAnchorOffsetY[0]) - 20.0;
            }
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 285:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.5;
            velocityY = 3.0;
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x23;
            meter = meter + 0x23;
        }
        if (attackCollisionResult > 0) {
            ResetPose();
            ResetFrame();
            actionState = 0x120;
            break;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 2) {
            frameTick = 0;
            animationFrame = 0;
            positionY = 0.0;
            ResetFrame();
            actionState = 0x109;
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
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 286:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            velocityX = 2.2;
            velocityY = 2.2;
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x23;
            meter = meter + 0x23;
        }
        if (attackCollisionResult > 0) {
            ResetPose();
            ResetFrame();
            actionState = 0x120;
            break;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 2) {
            frameTick = 0;
            animationFrame = 0;
            positionY = 0.0;
            ResetFrame();
            actionState = 0x109;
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
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 287:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && ((unsigned short)frameTick == 0)) {
            velocityX = 4.0;
            velocityY = 1.5;
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x23;
            meter = meter + 0x23;
        }
        if (attackCollisionResult > 0) {
            ResetPose();
            ResetFrame();
            actionState = 0x120;
            break;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 2) {
            frameTick = 0;
            animationFrame = 0;
            positionY = 0.0;
            ResetFrame();
            actionState = 0x109;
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
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 288:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = -0.4;
            velocityY = -0.9;
            gravity = 0.045;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY > 0.0 && animationFrame < 8) {
            frameTick = 0;
            animationFrame = 8;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 8) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                FaceOpponent();
                actionState = 3;
            }
        }
        break;
    case 289:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && ((unsigned short)frameTick == 0)) {
            gravity = 0.03;
            velocityY = -1.5;
            velocityX = -3.0;
        }
        if ((animationFrame == 0x12) &&
            ((*opponentSlot)->positionY == 0.0)) {
            remainingHitCount = 1;
        }
        else {
            remainingHitCount = 0;
        }
        if (((4 < animationFrame) && (animationFrame < 0xc)) ||
            ((0xf < animationFrame && (animationFrame < 0x13)))) {
            velocityY = velocityY + gravity;
        }
        if ((0xb < animationFrame) && (animationFrame < 0x10)) {
            if (facing == '\x01') {
                positionX = (double)(contextOwner->cameraBounds.left + 0xf);
            }
            if (facing == -1) {
                positionX = (double)(contextOwner->cameraBounds.right + -0xf);
            }
        }
        if (positionY + velocityY >= 0.0 && animationFrame > 15 && animationFrame < 19) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 0x14;
            frameTick = 0;
            break;
        }
        if (CollisionSide() != 0 && animationFrame > 4 && animationFrame < 12) {
            velocityX = 0.0;
            velocityY = 0.0;
            animationFrame = 0xc;
            frameTick = 0;
            pendingContextSoundSlot = 0x1a;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame == 0x10) {
                ResetPose();
                ResetFrame();
                actionState = 0x11f;
                if ((positionX - (*opponentSlot)->positionX < 140.0) &&
                    (-140.0 < positionX - (*opponentSlot)->positionX)) {
                    actionState = 0x11e;
                }
                if ((positionX - (*opponentSlot)->positionX < 70.0) &&
                    (-70.0 < positionX - (*opponentSlot)->positionX)) {
                    actionState = 0x11d;
                }
                break;
            }
            if (animationFrame == 0x13) {
                --animationFrame;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
                FaceOpponent();
            }
        }
        break;
    case 290:
        velocityX = velocityX - 0.035;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (positionY < 0.0) {
            gravity = 0.055;
            velocityY = velocityY + gravity;
        }
        if (animationFrame > 4 && animationFrame < 15 && positionY + velocityY > 0.0) {
            frameTick = 0;
            animationFrame = 0xf;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 7) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 4) {
                velocityY = -3.3;
                remainingHitCount = 3;
            }
            if (animationFrame == 0xf) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 3;
            }
        }
        break;
    case 291:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            FaceOpponent();
            ResetFrame();
            remainingHitCount = 5;
        }
        if (animationFrame > 14 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
            frameTick = 0;
            animationFrame = 0x16;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xe) {
                velocityX = 0.5;
                velocityY = 0.0;
                gravity = 0.045;
            }
            if (animationFrame == 0x16) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                FaceOpponent();
                actionState = 3;
            }
        }
        break;
    case 300:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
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
            hitInvulnerabilityFrames = 0x7e;
            SetHorizontalShake(0x32,0x78);
        }
        if (animationFrame >= 1) {
            reinterpret_cast<short&>(unknown_00df[0x13]) = 10;
        }
        if (((animationFrame == 2) || (animationFrame == 7)) &&
            ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if ((animationFrame == 0x10) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 2) {
                hitInvulnerabilityFrames = 9;
            }
            if (animationFrame == 6) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 7) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 9) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 10) {
                if (1 < poseStateA) {
                    animationFrame = 0xc;
                    return;
                }
                positionX = (double)(facing * 0xf) + positionX;
            }
            if ((animationFrame == 0xc) && (poseStateA < 1)) {
                animationFrame = 2;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 301:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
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
            hitInvulnerabilityFrames = 0x84;
            SetHorizontalShake(0x32,0x78);
        }
        if (animationFrame >= 1) {
            reinterpret_cast<short&>(unknown_00df[0x13]) = 10;
        }
        if (((animationFrame == 2) || (animationFrame == 7)) &&
            ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if ((animationFrame == 0xe) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((animationFrame == 0x15) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if ((0x14 < animationFrame) && (animationFrame < 0x1c)) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.04;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if (animationFrame > 20 && animationFrame < 28 && positionY + velocityY > 0.0) {
            animationFrame = 0x1c;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 2) {
                hitInvulnerabilityFrames = 0x1e;
            }
            if (animationFrame == 6) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 7) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 9) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 10) {
                if (2 < poseStateA) {
                    animationFrame = 0xc;
                    return;
                }
                positionX = (double)(facing * 0xf) + positionX;
            }
            if ((animationFrame == 0xc) && (poseStateA < 2)) {
                animationFrame = 2;
                ++poseStateA;
            }
            if (animationFrame == 0x14) {
                gravity = 0.06;
                velocityY = -3.0;
                velocityX = 2.0;
            }
            if (animationFrame == 0x1c) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 10;
                ResetPose();
            }
        }
        break;
    case 302:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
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
            hitInvulnerabilityFrames = 0x84;
            SetHorizontalShake(0x32,0x78);
            pendingContextSoundSlot = 0x25;
        }
        if (1 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (((animationFrame == 2) || (animationFrame == 7)) &&
            ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if ((animationFrame == 0xe) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((animationFrame == 0x12) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
            velocityX = 3.0;
        }
        if (((0x12 < animationFrame) && (animationFrame < 0x17)) &&
            (velocityX = velocityX - 0.04,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((0x14 < animationFrame) && (animationFrame < 0x17)) ||
            (0x1c < animationFrame)) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.04;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        if ((animationFrame == 0x18) && ((unsigned short)frameTick == 0)) {
            velocityX = 1.8;
            remainingHitCount = 99;
        }
        if ((animationFrame == 0x20) && ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((0 < remainingHitCount) ||
                ((animationFrame < 0x22 && (0x1b < animationFrame)))) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 2) {
                hitInvulnerabilityFrames = 0x3c;
            }
            if (animationFrame == 6) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 7) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 9) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 10) {
                if (3 < poseStateA) {
                    animationFrame = 0xc;
                    return;
                }
                positionX = (double)(facing * 0xf) + positionX;
            }
            if ((animationFrame == 0xc) && (poseStateA < 3)) {
                animationFrame = 2;
                ++poseStateA;
            }
            if ((animationFrame == 0x1c) && (poseStateA < 8)) {
                animationFrame = animationFrame + -4;
                ++poseStateA;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 303:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if (1 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((int)animationFrame >= 0 && animationFrame < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 6) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x6b;
            ResetPose();
            ResetFrame();
            actionState = 0x131;
            positionY = (double)(grabAnchorOffsetY[0] + 0x32);
            positionX =
            (*opponentSlot)->positionX + (-grabAnchorOffsetX[0] - 0x14) * facing;
            effect.type = 0;
            effect.x = (double)((int((*opponentSlot)->positionX)) + grabAnchorOffsetX[0]);
            effect.y = (double)((int((*opponentSlot)->positionY)) + grabAnchorOffsetY[0]);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if ((2 < animationFrame) && (animationFrame < 7)) {
            velocityY = velocityY + gravity;
        }
        if (animationFrame == 6 && positionY + velocityY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 7;
            break;
        }
        if (animationFrame == 6 && (*opponentSlot)->positionY >= 0.0) {
            remainingHitCount = 1;
        } else {
            remainingHitCount = 0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                velocityX = 1.5;
                velocityY = -2.0;
                gravity = 0.045;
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
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(0xf);
        if ((int)animationFrame >= 0 && animationFrame < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 4) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x6b;
            ResetPose();
            ResetFrame();
            actionState = 0x132;
            (*opponentSlot)->hitstopFrames = 0x78;
            (*opponentSlot)->positionX =
            (double)(facing * 0x1e) + positionX;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x2c);
            effect.y = (double)((int(positionY)) + -7);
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
            if (animationFrame == 4 && (*opponentSlot)->positionY >= 0.0) {
                remainingHitCount = 1;
            } else {
                remainingHitCount = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 305:
        SetHorizontalOffset(0x32,3);
        SetHorizontalShake(0x32,3);
        contextOwner->SetSceneTimer(0xf);
        if (3 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (animationFrame == 4) {
            (*opponentSlot)->koDelayFrames = 30000;
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (23.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -52.0 + velocityY + positionY;
        }
        if (animationFrame == 5) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (15.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -70.0 + velocityY + positionY;
        }
        if (animationFrame == 6) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-31.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -65.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 7) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-36.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -32.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 8) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (-7.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -8.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 9) || (animationFrame == 10)) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (-4.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -6.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame > 8 && velocityY + positionY > 0.0) {
            ResetFrame();
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x62;
            (*opponentSlot)->positionY = 0;
            (*opponentSlot)->positionX = positionX;
            positionY = 0.0;
            actionState = 0x133;
            ApplyDamage(1000,960.0);
            effect.type = 0;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.palette = 2;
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
            if (animationFrame == 4) {
                velocityX =
                (double)(1 - 2 * (positionX > 320.0)) * 0.6 * (double)(int)facing;
                velocityY = -5.0;
                gravity = 0.06;
            }
            if (animationFrame >= frameCount) {
                animationFrame = animationFrame + -2;
            }
        }
        break;
    case 306:
        SetHorizontalOffset(0x32,3);
        SetHorizontalShake(0x32,3);
        contextOwner->SetSceneTimer(0xf);
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0x131;
                animationFrame = 4;
                (*opponentSlot)->hitstopFrames = 0;
                velocityX =
                (double)(1 - 2 * (positionX > 320.0)) * 0.6 * (double)(int)facing;
                velocityY = -5.0;
                gravity = 0.06;
            }
        }
        break;
    case 307:
        (*opponentSlot)->SetHorizontalShake(0x32,3);
        contextOwner->SetSceneTimer(0xf);
        invisibleFrames = 2;
        if ((*opponentSlot)->actionState == 99) {
            (*opponentSlot)->frameTick = 0;
        }
        if (((0x78 < poseStateA) && (poseStateA < 0x2d0)) &&
            ((5 < animationFrame &&
            ((animationFrame < 0xc && (unsigned short)RandomRange(0, 100) < 5))
            ))) {
            effect.type = 0x195;
            effect.x = (positionX + 80.0) - (double)((unsigned short)RandomRange(0, 0xa0));
            effect.y = (double)-(int)(unsigned short)RandomRange(0, 0x32);
            effect.group = 0;
            effect.layer = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (3 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (5 < animationFrame) {
            ++poseStateA;
        }
        if (poseStateA == 0x50) {
            effect.type = 0x191;
            effect.x = (double)((int(positionX)) + facing * 0x1e);
            effect.y = -320.0;
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            effect.castShadow = 1;
            effect.direction = (unsigned char)facing;
            EmitLocalEffect(&effect);
        }
        if (poseStateA == 0x78) {
            effect.type = 0x192;
            effect.x = (double)((int(positionX)) - facing * 0x14);
            effect.y = -320.0;
            effect.group = 0;
            effect.layer = 1;
            effect.castShadow = 1;
            effect.direction = (unsigned char)facing;
            effect.owner = 1;
            EmitLocalEffect(&effect);
        }
        if (animationFrame == 9 && velocityY + positionY > 0.0) {
            ResetFrame();
            frameTick = 0;
            animationFrame = 10;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x62;
            positionY = 0.0;
            (*opponentSlot)->koDelayFrames = 30000;
            ApplyDamage(300,960.0);
            effect.type = 0;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.palette = 2;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if (animationFrame == 15 && velocityY + positionY > 0.0) {
            ResetFrame();
            frameTick = 0;
            animationFrame = 0x10;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x62;
            positionY = 0.0;
            ApplyDamage(0x578,960.0);
            (*opponentSlot)->koDelayFrames = 0;
            SetVerticalShake(10,10);
            (*opponentSlot)->hitstopFrames = 0x78;
            effect.type = 0;
            effect.x = (double)(int(positionX));
            effect.y = (double)(int(positionY));
            effect.palette = 0x16;
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if (animationFrame == 20 && velocityY + positionY > 0.0) {
            ResetFrame();
            frameTick = 0;
            animationFrame = 0x15;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            positionY = 0.0;
            break;
        }
        if ((animationFrame == 0xb) && (0x334 < poseStateA)) {
            animationFrame = 0xc;
            frameTick = 0;
            velocityY = -5.0;
            gravity = 0.06;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 6) {
                velocityX = 0.0;
                velocityY = -3.9;
                gravity = 0.08;
            }
            if (animationFrame == 0xc) {
                if (poseStateA <= 730) {
                    animationFrame = 6;
                    velocityX = 0.0;
                    velocityY = -3.9;
                    gravity = 0.08;
                }
                else {
                    animationFrame = 0xb;
                }
            }
            if (animationFrame == 0x12) {
                velocityX = -0.6;
                velocityY = -1.5;
                gravity = 0.038;
            }
            if ((animationFrame == 0x1f) && (poseStateB < 4)) {
                animationFrame = animationFrame + -2;
                ++poseStateB;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                actionState = 0;
                FaceOpponent();
            }
        }
        break;
    case 308:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
        if ((int)animationFrame >= 0 && animationFrame < 3) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 3) || (animationFrame == 4)) &&
            (attackCollisionResult == 3)) {
            if (positionX > 580.0) {
                positionX = 580.0;
                velocityX = 0.0;
            }
            if (positionX < 60.0) {
                positionX = 60.0;
                velocityX = 0.0;
            }
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 52.0;
            ResetPose();
            gravity = 0.025;
            actionState = 0x137;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x2c);
            effect.y = (double)((int(positionY)) + -0x2c);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if ((4 < animationFrame) && (animationFrame < 0x70)) {
            velocityY = velocityY + gravity;
        }
        if (animationFrame < 12 && positionY + velocityY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xc;
            break;
        }
        if (6 < animationFrame) {
            velocityX = velocityX - 0.025;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 3 || animationFrame == 4) && (*opponentSlot)->positionY < 0.0) {
            remainingHitCount = 1;
        } else {
            remainingHitCount = 0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                velocityX = 2.0;
                velocityY = -3.2;
                gravity = 0.035;
                hitInvulnerabilityFrames = 6;
            }
            if ((animationFrame == 5) && (poseStateA < 1)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame == 6) {
                velocityY = velocityY * 0.5;
            }
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 309:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
        if ((int)animationFrame >= 0 && animationFrame < 3) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 3) || (animationFrame == 4)) &&
            (attackCollisionResult == 3)) {
            if (positionX > 580.0) {
                positionX = 580.0;
                velocityX = 0.0;
            }
            if (positionX < 60.0) {
                positionX = 60.0;
                velocityX = 0.0;
            }
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 52.0;
            ResetPose();
            gravity = 0.025;
            actionState = 0x138;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x2c);
            effect.y = (double)((int(positionY)) + -0x2c);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if ((4 < animationFrame) && (animationFrame < 0x70)) {
            velocityY = velocityY + gravity;
        }
        if (animationFrame < 12 && positionY + velocityY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xc;
            break;
        }
        if (6 < animationFrame) {
            velocityX = velocityX - 0.025;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 3 || animationFrame == 4) && (*opponentSlot)->positionY < 0.0) {
            remainingHitCount = 1;
        } else {
            remainingHitCount = 0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                velocityX = 2.0;
                velocityY = -3.2;
                gravity = 0.035;
                hitInvulnerabilityFrames = 0xc;
            }
            if ((animationFrame == 5) && (poseStateA < 3)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame == 6) {
                velocityY = velocityY * 0.5;
            }
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 310:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
        contextOwner->SetSceneTimer(0xf);
        if ((int)animationFrame >= 0 && animationFrame < 3) {
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame == 3) || (animationFrame == 4)) &&
            (attackCollisionResult == 3)) {
            if (positionX > 580.0) {
                positionX = 580.0;
                velocityX = 0.0;
            }
            if (positionX < 60.0) {
                positionX = 60.0;
                velocityX = 0.0;
            }
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 52.0;
            ResetPose();
            gravity = 0.025;
            actionState = 0x139;
            effect.type = 0;
            effect.x = (double)((int(positionX)) + facing * 0x2c);
            effect.y = (double)((int(positionY)) + -0x2c);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            break;
        }
        if (6 < animationFrame) {
            velocityX = velocityX - 0.025;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((4 < animationFrame) && (animationFrame < 0x70)) {
            velocityY = velocityY + gravity;
        }
        if (animationFrame < 12 && positionY + velocityY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 0xc;
            break;
        }
        if ((animationFrame == 3 || animationFrame == 4) && (*opponentSlot)->positionY < 0.0) {
            remainingHitCount = 1;
        } else {
            remainingHitCount = 0;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                velocityX = 2.0;
                velocityY = -3.2;
                gravity = 0.035;
                hitInvulnerabilityFrames = 0x12;
            }
            if ((animationFrame == 5) && (poseStateA < 5)) {
                animationFrame = animationFrame + -2;
                ++poseStateA;
            }
            if (animationFrame == 6) {
                velocityY = velocityY * 0.5;
            }
            if (animationFrame == 0xc) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        break;
    case 311:
        invisibleFrames = 2;
        if (animationFrame < 0xe) {
            if (positionX > 580.0) {
                positionX = 580.0;
                velocityX = 0.0;
            }
            if (positionX < 60.0) {
                positionX = 60.0;
                velocityX = 0.0;
            }
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
        }
        if (((animationFrame < 0xd) ||
            ((0xe < animationFrame && (animationFrame < 0x12)))) &&
            (velocityY = velocityY + gravity,
            0.0 < velocityY + positionY)) {
            if (animationFrame < 0xd) {
                positionY = 0.0;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->positionY = 0;
                (*opponentSlot)->positionX =
                (double)(int)facing + positionX;
                (*opponentSlot)->facing = -facing;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->hitstopFrames = 0x7e;
                ApplyDamage(0x92e,750.0);
                SetVerticalShake(10,0);
                frameTick = 0;
                animationFrame = 0xd;
                pendingContextSoundSlot = 0x16;
                return;
            }
            if (animationFrame == 0x11) {
                positionY = 0.0;
                ResetFrame();
                frameTick = 0;
                animationFrame = 0x12;
                return;
            }
        }
        if ((animationFrame < 0xd) &&
            (velocityX = velocityX - 0.025,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (animationFrame < 4) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 52.0;
        }
        if (animationFrame == 4) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (15.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -70.0 + velocityY + positionY;
        }
        if (animationFrame == 5) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-25.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -65.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 6) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-28.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -43.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 7) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -29.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if (animationFrame == 8) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -23.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame == 9) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (23.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -36.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame == 10) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (28.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -58.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame == 0xb) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (14.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -73.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if (animationFrame == 0xc) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -78.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xd) {
                animationFrame = animationFrame + -8;
            }
            if (animationFrame == 0xf) {
                (*opponentSlot)->hitstopFrames = 3;
                velocityX = -1.2;
                velocityY = -2.0;
                gravity = 0.035;
                (*opponentSlot)->positionY = -1.0;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -1.2;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->actionState = 0x3b;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                FaceOpponent();
                actionState = 3;
            }
        }
        break;
    case 312:
        invisibleFrames = 2;
        if (animationFrame < 0x19) {
            if (positionX > 580.0) {
                positionX = 580.0;
                velocityX = 0.0;
            }
            if (positionX < 60.0) {
                positionX = 60.0;
                velocityX = 0.0;
            }
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
        }
        if ((((animationFrame < 0xd) ||
            ((0xe < animationFrame && (animationFrame < 0x19)))) ||
            ((0x1a < animationFrame && (animationFrame < 0x1e)))) &&
            (velocityY = velocityY + gravity,
            0.0 < velocityY + positionY)) {
            if (animationFrame < 0xd) {
                positionY = 0.0;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->positionY = 0;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->hitstopFrames = 0x96;
                (*opponentSlot)->positionX =
                (double)(int)facing + positionX;
                (*opponentSlot)->facing = -facing;
                ApplyDamage(1000,980.0);
                SetVerticalShake(10,0);
                (*opponentSlot)->koDelayFrames = 30000;
                frameTick = 0;
                animationFrame = 0xd;
                pendingContextSoundSlot = 0x16;
                return;
            }
            if ((0xe < animationFrame) && (animationFrame < 0x19)) {
                positionY = 0.0;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->positionY = 0;
                (*opponentSlot)->positionX =
                (double)(int)facing + positionX;
                (*opponentSlot)->facing = -facing;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->hitstopFrames = 0x7e;
                SetVerticalShake(0xf,0);
                ApplyDamage(0x834,980.0);
                (*opponentSlot)->koDelayFrames = 0;
                frameTick = 0;
                animationFrame = 0x19;
                pendingContextSoundSlot = 0x16;
                return;
            }
            if (animationFrame == 0x1d) {
                positionY = 0.0;
                ResetFrame();
                frameTick = 0;
                animationFrame = 0x1e;
                return;
            }
        }
        if ((animationFrame < 0xd) &&
            (velocityX = velocityX - 0.025,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((0xe < animationFrame) && (animationFrame < 0x19)) &&
            (velocityX = velocityX + 0.025,
            velocityX > 0.0)) {
            velocityX = 0.0;
        }
        if (animationFrame < 4) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 52.0;
        }
        if (((animationFrame == 4) || (animationFrame == 0xf)) ||
            (animationFrame == 0x10)) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (15.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -70.0 + velocityY + positionY;
        }
        if ((animationFrame == 5) || (animationFrame == 0x11)) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-25.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -65.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if ((animationFrame == 6) || (animationFrame == 0x12)) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-28.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -43.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if ((animationFrame == 7) || (animationFrame == 0x13)) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -29.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if ((animationFrame == 8) || (animationFrame == 0x14)) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -23.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 9) || (animationFrame == 0x15)) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (23.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -36.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 10) || (animationFrame == 0x16)) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (28.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -58.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 0xb) || (animationFrame == 0x17)) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (14.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -73.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 0xc) || (animationFrame == 0x18)) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -78.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xd) || (animationFrame == 0x19)) {
                animationFrame = animationFrame + -8;
            }
            if (animationFrame == 0xf) {
                velocityX = -4.0;
                velocityY = -4.0;
                gravity = 0.025;
                (*opponentSlot)->hitstopFrames = 3;
            }
            if (animationFrame == 0x1b) {
                velocityX = -1.8;
                velocityY = -2.3;
                gravity = 0.035;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -1.8;
                (*opponentSlot)->knockbackVelocityY = -2.3;
                (*opponentSlot)->actionState = 0x3b;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                FaceOpponent();
                actionState = 3;
            }
        }
        break;
    case 313:
        invisibleFrames = 2;
        contextOwner->SetSceneTimer(0xf);
        if (animationFrame < 0x19) {
            if (positionX > 580.0) {
                positionX = 580.0;
                velocityX = 0.0;
            }
            if (positionX < 60.0) {
                positionX = 60.0;
                velocityX = 0.0;
            }
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
        }
        if ((((animationFrame < 0xd) ||
            ((0xe < animationFrame && (animationFrame < 0x19)))) ||
            ((0x1a < animationFrame && (animationFrame < 0x1e)))) &&
            (velocityY = velocityY + gravity,
            0.0 < velocityY + positionY)) {
            if (animationFrame < 0xd) {
                positionY = 0.0;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->positionY = 0;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->hitstopFrames = 0x96;
                (*opponentSlot)->positionX =
                (double)(int)facing + positionX;
                (*opponentSlot)->facing = -facing;
                ApplyDamage(1000,980.0);
                SetVerticalShake(10,0);
                (*opponentSlot)->koDelayFrames = 30000;
                frameTick = 0;
                animationFrame = 0xd;
                pendingContextSoundSlot = 0x16;
                return;
            }
            if ((0xe < animationFrame) && (animationFrame < 0x19)) {
                positionY = 0.0;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->positionY = 0;
                (*opponentSlot)->positionX =
                (double)(int)facing + positionX;
                (*opponentSlot)->facing = -facing;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->hitstopFrames = 0xba;
                ApplyDamage(0xed8,980.0);
                (*opponentSlot)->koDelayFrames = 0;
                SetVerticalShake(0x14,0x1e);
                frameTick = 0;
                animationFrame = 0x19;
                pendingContextSoundSlot = 0x16;
                return;
            }
            if (animationFrame == 0x1d) {
                positionY = 0.0;
                ResetFrame();
                frameTick = 0;
                animationFrame = 0x1e;
                return;
            }
        }
        if ((animationFrame < 0xd) &&
            (velocityX = velocityX - 0.025,
            velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (((0xe < animationFrame) && (animationFrame < 0x19)) &&
            (velocityX = velocityX + 0.025,
            velocityX > 0.0)) {
            velocityX = 0.0;
        }
        if (animationFrame < 4) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (double)(facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 52.0;
        }
        if (((animationFrame == 4) || (animationFrame == 0xf)) ||
            (animationFrame == 0x10)) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (15.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -70.0 + velocityY + positionY;
        }
        if ((animationFrame == 5) || (animationFrame == 0x11)) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-25.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -65.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if ((animationFrame == 6) || (animationFrame == 0x12)) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-28.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -43.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if ((animationFrame == 7) || (animationFrame == 0x13)) {
            (*opponentSlot)->actionState = 0x75;
            (*opponentSlot)->positionX =
            (-12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -29.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        if ((animationFrame == 8) || (animationFrame == 0x14)) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -23.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 9) || (animationFrame == 0x15)) {
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->positionX =
            (23.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -36.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 10) || (animationFrame == 0x16)) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (28.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -58.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 0xb) || (animationFrame == 0x17)) {
            (*opponentSlot)->actionState = 0x67;
            (*opponentSlot)->positionX =
            (14.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -73.0 + velocityY + positionY;
            (*opponentSlot)->facing = -facing;
        }
        if ((animationFrame == 0xc) || (animationFrame == 0x18)) {
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->positionX =
            (-12.0 + velocityX) * facing +
            positionX;
            (*opponentSlot)->positionY =
            -78.0 + velocityY + positionY;
            (*opponentSlot)->facing = facing;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0xd) || (animationFrame == 0x19)) {
                animationFrame = animationFrame + -8;
            }
            if (animationFrame == 0xf) {
                velocityX = -4.0;
                velocityY = -7.0;
                gravity = 0.025;
                (*opponentSlot)->hitstopFrames = 3;
            }
            if (animationFrame == 0x1b) {
                velocityX = -1.8;
                velocityY = -2.3;
                gravity = 0.035;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -1.8;
                (*opponentSlot)->knockbackVelocityY = -2.3;
                (*opponentSlot)->actionState = 0x3b;
            }
            if (animationFrame >= frameCount) {
                ResetPose();
                FaceOpponent();
                actionState = 3;
            }
        }
        break;
    case 314:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int(positionX)) + facing * 0xf);
            effect.y = (double)((int(positionY)) + -0x22);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x78);
            remainingHitCount = 0xc;
        }
        if (((unsigned short)frameTick == 0) &&
            ((((animationFrame == 9 || (animationFrame == 0xb)) ||
            (animationFrame == 0xd)) || (animationFrame == 0xf)))) {
            pendingContextSoundSlot = 0x15;
        }
        if ((7 < animationFrame) && (animationFrame < 0x10)) {
            if (inputX == facing) {
                velocityX = velocityX + 0.012;
            }
            if ((int)inputX == -(int)facing) {
                velocityX = velocityX - 0.012;
            }
            if (velocityX < -1.2) { velocityX = -1.2; } else if (velocityX > 1.2) { velocityX = 1.2; }
        }
        if (0xf < animationFrame) {
            if ((velocityX > 0.0) &&
                (velocityX = velocityX - 0.01,
                velocityX < 0.0)) {
                velocityX = 0.0;
            }
            if ((velocityX < 0.0) &&
                (velocityX = velocityX + 0.01,
                velocityX > 0.0)) {
                velocityX = 0.0;
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 0x10) && (poseStateA < 3)) {
                animationFrame = animationFrame + -4;
                ++poseStateA;
            }
            if ((((animationFrame == 1) || (animationFrame == 9)) ||
                (animationFrame == 0xb)) ||
                (((animationFrame == 0xd || (animationFrame == 0xf)) ||
                (animationFrame == 0x10)))) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 315:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int(positionX)) + facing * 0xf);
            effect.y = (double)((int(positionY)) + -0x22);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x78);
            remainingHitCount = 99;
        }
        if (((unsigned short)frameTick == 0) &&
            ((((animationFrame == 9 || (animationFrame == 0xb)) ||
            (animationFrame == 0xd)) || (animationFrame == 0xf)))) {
            pendingContextSoundSlot = 0x15;
        }
        if ((7 < animationFrame) && (animationFrame < 0x10)) {
            if (inputX == facing) {
                velocityX = velocityX + 0.012;
            }
            if ((int)inputX == -(int)facing) {
                velocityX = velocityX - 0.012;
            }
            if (velocityX < -1.3) { velocityX = -1.3; } else if (velocityX > 1.3) { velocityX = 1.3; }
        }
        if (0xf < animationFrame) {
            if ((velocityX > 0.0) &&
                (velocityX = velocityX - 0.01,
                velocityX < 0.0)) {
                velocityX = 0.0;
            }
            if ((velocityX < 0.0) &&
                (velocityX = velocityX + 0.01,
                velocityX > 0.0)) {
                velocityX = 0.0;
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 0x10) && (poseStateA < 5)) {
                animationFrame = animationFrame + -4;
                ++poseStateA;
            }
            if (((((animationFrame == 1) || (animationFrame == 9)) ||
                (animationFrame == 0xb)) ||
                ((animationFrame == 0xd || (animationFrame == 0xf)))) ||
                (animationFrame == 0x10)) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 316:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 1) && ((unsigned short)frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int(positionX)) + facing * 0xf);
            effect.y = (double)((int(positionY)) + -0x22);
            effect.group = 2;
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x78);
            remainingHitCount = 99;
            pendingContextSoundSlot = 0x25;
        }
        if (((unsigned short)frameTick == 0) &&
            ((((animationFrame == 9 || (animationFrame == 0xb)) ||
            (animationFrame == 0xd)) || (animationFrame == 0xf)))) {
            pendingContextSoundSlot = 0x15;
        }
        if ((7 < animationFrame) && (animationFrame < 0x10)) {
            if (inputX == facing) {
                velocityX = velocityX + 0.012;
            }
            if ((int)inputX == -(int)facing) {
                velocityX = velocityX - 0.012;
            }
            if (velocityX < -1.4) { velocityX = -1.4; } else if (velocityX > 1.4) { velocityX = 1.4; }
        }
        if (0xf < animationFrame) {
            if ((velocityX > 0.0) &&
                (velocityX = velocityX - 0.01,
                velocityX < 0.0)) {
                velocityX = 0.0;
            }
            if ((velocityX < 0.0) &&
                (velocityX = velocityX + 0.01,
                velocityX > 0.0)) {
                velocityX = 0.0;
            }
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 0x10) && (poseStateA < 10)) {
                animationFrame = animationFrame + -4;
                ++poseStateA;
            }
            if ((((animationFrame == 1) || (animationFrame == 9)) ||
                (animationFrame == 0xb)) ||
                (((animationFrame == 0xd || (animationFrame == 0xf)) ||
                (animationFrame == 0x10)))) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        break;
    case 317:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
            remainingHitCount = 1;
            SetHorizontalShake(0x32,0x78);
        }
        if (animationFrame > 13 && animationFrame < 18 && attackCollisionResult == 3) {
            ResetPose();
            ResetFrame();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->hitstopFrames = 0xb4;
            (*opponentSlot)->positionY = 0;
            (*opponentSlot)->actionState = 0x49;
            (*opponentSlot)->positionX =
            (double)(facing * 0x1e) + positionX;
            actionState = 0x13e;
            (*opponentSlot)->facing = -facing;
            break;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (attackCollisionResult > 0 && animationFrame < 18 && animationFrame > 13) {
            frameTick = 0;
            animationFrame = 0x12;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xe) {
                velocityX = 3.2;
            }
            if ((animationFrame == 0x12) && (poseStateA < 2)) {
                ++poseStateA;
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 318:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 99;
        }
        if (((animationFrame == 5) || (animationFrame == 10)) &&
            ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (positionY < 0.0) {
            gravity = 0.055;
            velocityY = velocityY + gravity;
        }
        if (animationFrame > 18 && animationFrame < 31 && positionY + velocityY > 0.0) {
            frameTick = 0;
            animationFrame = 0x1f;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 9) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 10) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 0xc) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 0xd) {
                if (1 < poseStateA) {
                    animationFrame = 0xf;
                    return;
                }
                positionX = (double)(facing * 0xf) + positionX;
            }
            if ((animationFrame == 0xf) && (poseStateA < 1)) {
                animationFrame = 5;
                ++poseStateA;
            }
            if (animationFrame == 0x13) {
                velocityY = -3.3;
                velocityX = 1.5;
                remainingHitCount = 3;
            }
            if (animationFrame == 0x1f) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 319:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
            remainingHitCount = 1;
            SetHorizontalShake(0x32,0x78);
        }
        if (animationFrame > 13 && animationFrame < 18 && attackCollisionResult == 3) {
            ResetPose();
            ResetFrame();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->hitstopFrames = 0xb4;
            (*opponentSlot)->positionY = 0;
            (*opponentSlot)->actionState = 0x49;
            (*opponentSlot)->positionX =
            (double)(facing * 0x1e) + positionX;
            actionState = 0x140;
            (*opponentSlot)->facing = -facing;
            break;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (attackCollisionResult > 0 && animationFrame < 18 && animationFrame > 13) {
            frameTick = 0;
            animationFrame = 0x12;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xe) {
                velocityX = 4.0;
            }
            if ((animationFrame == 0x12) && (poseStateA < 3)) {
                ++poseStateA;
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 320:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 99;
        }
        if (((animationFrame == 5) || (animationFrame == 10)) &&
            ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (positionY < 0.0) {
            gravity = 0.055;
            velocityY = velocityY + gravity;
        }
        if (animationFrame > 25 && animationFrame < 38 && positionY + velocityY > 0.0) {
            frameTick = 0;
            animationFrame = 0x26;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 9) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 10) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 0xc) {
                positionX = (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 0xd) {
                if (1 < poseStateA) {
                    animationFrame = 0xf;
                    return;
                }
                positionX = (double)(facing * 0xf) + positionX;
            }
            if ((animationFrame == 0xf) && (poseStateA < 2)) {
                animationFrame = 5;
                ++poseStateA;
            }
            if (animationFrame == 0x19) {
                velocityY = -4.0;
                velocityX = 1.6;
                remainingHitCount = 4;
            }
            if (animationFrame == 0x26) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 321:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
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
            remainingHitCount = 1;
            SetHorizontalShake(0x32,0x78);
            pendingContextSoundSlot = 0x25;
        }
        if (animationFrame > 13 && animationFrame < 18 && attackCollisionResult == 3) {
            ResetPose();
            ResetFrame();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->hitstopFrames = 0xb4;
            (*opponentSlot)->positionY = 0;
            (*opponentSlot)->actionState = 0x49;
            (*opponentSlot)->positionX =
            (double)(facing * 0x1e) + positionX;
            actionState = 0x142;
            (*opponentSlot)->facing = -facing;
            break;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (attackCollisionResult > 0 && animationFrame < 18 && animationFrame > 13) {
            frameTick = 0;
            animationFrame = 0x12;
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 0xe) {
                velocityX = 4.5;
            }
            if ((animationFrame == 0x12) && (poseStateA < 3)) {
                ++poseStateA;
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    case 322:
        if ((animationFrame == 0) && ((unsigned short)frameTick == 0)) {
            remainingHitCount = 99;
        }
        if (((animationFrame == 5) || (animationFrame == 10)) &&
            ((unsigned short)frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.025;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (positionY < 0.0) {
            gravity = 0.045;
            velocityY = velocityY + gravity;
        }
        if (animationFrame > 27 && animationFrame < 33 && positionY + velocityY > 0.0) {
            frameTick = 0;
            animationFrame = 0x21;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        if (animationFrame > 37 && animationFrame < 42 && positionY + velocityY > 0.0) {
            frameTick = 0;
            animationFrame = 0x2a;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        if (animationFrame > 44 && animationFrame < 67 && positionY + velocityY > 0.0) {
            frameTick = 0;
            animationFrame = 0x43;
            positionY = 0.0;
            ResetFrame();
            break;
        }
        ++frameTick;
        if ((unsigned short)frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 9) {
                positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 10) {
                positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 0xc) {
                positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 0xd) {
                positionX =
                (double)(facing * 0xf) + positionX;
            }
            if ((animationFrame == 0xf) && (poseStateA < 10)) {
                ++poseStateA;
                animationFrame = 5;
            }
            if (animationFrame == 0x13) {
                positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 0x14) {
                positionX =
                (double)(facing * 0xf) + positionX;
            }
            if (animationFrame == 0x16) {
                positionX =
                (double)(facing * 0xf) + positionX;
            }
            if ((animationFrame == 0xf) && (poseStateA < 8)) {
                animationFrame = 5;
                ++poseStateA;
            }
            if (animationFrame == 0x1c) {
                velocityY = -1.8;
                velocityX = 1.5;
                remainingHitCount = 1;
            }
            if (animationFrame == 0x25) {
                velocityY = -2.6;
                velocityX = 1.5;
                remainingHitCount = 1;
            }
            if (animationFrame == 0x2d) {
                velocityY = -4.5;
                velocityX = 2.2;
                remainingHitCount = 8;
            }
            if (animationFrame == 0x43) {
                animationFrame = animationFrame + -4;
            }
            if (animationFrame >= frameCount) {
                actionState = 3;
                ResetPose();
            }
        }
        break;
    }
}
