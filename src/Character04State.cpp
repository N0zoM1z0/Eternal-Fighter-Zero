// Original Mai complete state update at 0x00607930.
#include "CharacterViews.h"
struct Character04ConstructorFields {
    unsigned char base[0x3138];
    int poseStateA, poseStateB, poseStateC, assistState;
    int assistTimer, assistReady, assistCommand, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
};
#define C04 (reinterpret_cast<Character04ConstructorFields *>(this))
void Character04::Slot06() {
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
        velocityX = 0.5;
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
        velocityX = -0.5;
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
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.035;
            velocityY = -2.7;
        }
        if (1 < animationFrame) {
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
        if ((positionY + velocityY >= 0.0) && (2 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 5:
        if ((animationFrame == 0) && (frameTick == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.035;
            velocityY = -2.7;
            velocityX = 0.6;
        }
        if (1 < animationFrame) {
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
        if ((positionY + velocityY >= 0.0) && (2 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 6:
        if ((animationFrame == 0) && (frameTick == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.035;
            velocityY = -2.7;
            velocityX = -0.6;
        }
        if (1 < animationFrame) {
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
        if ((positionY + velocityY >= 0.0) && (2 < animationFrame)) {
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
        gravity = 0.035;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.7;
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
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 15:
        gravity = 0.035;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.7;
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
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 16:
        gravity = 0.035;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.7;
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
        if (((animationFrame == 0) && (frameTick == 0)) && (C04->poseStateA == 0)) {
            meter = (short)meter + 0x1e;
            C04->poseStateA = C04->poseStateA + 1;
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
        if (((animationFrame == 0) && (frameTick == 0)) && (C04->poseStateA == 0)) {
            pendingContextSoundSlot = 0x1e;
            velocityY = -0.45;
            velocityX = -0.1;
            C04->poseStateA = C04->poseStateA + 1;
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
            if ((animationFrame == 4) && (C04->poseStateA < 8)) {
                animationFrame = 0;
                C04->poseStateA = C04->poseStateA + 1;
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
            if (C04->freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                C04->freezeEffectActive = 1;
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
            if (C04->freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                C04->freezeEffectActive = 1;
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
            if (C04->freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                C04->freezeEffectActive = 1;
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
            if (C04->freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                C04->freezeEffectActive = 1;
            }
            if (C04->poseStateA == 0) {
                if ((char)icActive != 0) {
                    icGauge = icGauge - 30.0;
                }
                pendingContextSoundSlot = 0x21;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                meter = (short)meter + 0x1e;
                C04->poseStateA = C04->poseStateA + 1;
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
        if (health > 0 && frameTick > 99 && animationFrame == 0) {
            actionState = 0x60;
            ResetPose();
            return;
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
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 156:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.6;
            meter = (short)meter + 0xf;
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
            effect.y = (double)((int)positionY - 0x46);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x3e;
            C04->poseStateA = C04->poseStateA + 1;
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
        if ((animationFrame == 7) && (frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x46);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x3e;
            meter -= 1000;
            C04->poseStateA = C04->poseStateA + 1;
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

    case 163:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            StartTrail(3);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = 2.5;
            velocityY = -0.3;
            gravity = 0.02;
            if (C04->assistState == 4) {
                velocityX = 3.2;
                velocityY = -0.25;
                gravity = 0.025;
            }
        }
        velocityY = (double)(2 < animationFrame) * gravity + velocityY;
        if (((positionY + velocityY >= 0.0) && (2 < animationFrame)) && (animationFrame < 5)) {
            positionY = 0.0;
            animationFrame = 5;
            frameTick = 0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 5) {
                animationFrame = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                FaceOpponent();
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 164:
        if ((animationFrame == 0) && (frameTick == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = -2.0;
            velocityY = -1.0;
        }
        if (1 < animationFrame) {
            velocityY = velocityY + 0.04;
        }
        if (((3 < animationFrame) && (animationFrame < 7)) && (velocityY + positionY >= 0.0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            positionY = 0.0;
            animationFrame = 7;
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

    case 165:
        if (((animationFrame == 0) && (frameTick == 0)) && (C04->poseStateA == 0)) {
            velocityX = 1.3;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
            pendingContextSoundSlot = 0x11;
        }
        ++frameTick;
        C04->poseStateA = C04->poseStateA + 1;
        C04->poseStateB = C04->poseStateB + 1;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((inputX == facing) && (C04->poseStateB >= 120)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.1;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (C04->poseStateA >= 48)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.1;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166:
        if (((animationFrame == 0) && (frameTick == 0)) && (C04->poseStateA == 0)) {
            velocityX = -1.3;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
            pendingContextSoundSlot = 0x11;
        }
        ++frameTick;
        C04->poseStateA = C04->poseStateA + 1;
        C04->poseStateB = C04->poseStateB + 1;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if (((int)inputX == -(int)facing) && (C04->poseStateB >= 120)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)inputX != -(int)facing) && (C04->poseStateA >= 48)) {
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
            velocityX = 0.0;
            velocityY = 0.0;
            StartTrail(10);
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
            C04->poseStateA = (int)(velocityX * 100.0);
            C04->poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            hitstunFrames = 0x3c;
        }
        if ((hitstunFrames == 0) && (C04->poseStateC == 0)) {
            C04->poseStateC = C04->poseStateC + 1;
            velocityX = (double)(int)C04->poseStateA * 0.01;
            velocityY = (double)(int)C04->poseStateB * 0.01;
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
            C04->poseStateA = (int)(velocityX * 100.0);
            C04->poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            StartTrail(10);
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
                velocityX = (double)(int)C04->poseStateA * 0.01;
                velocityY = (double)(int)C04->poseStateB * 0.01;
                gravity = 0.035;
                ResetPose();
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
            if (animationFrame == 2) {
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        return;

    case 200:
        velocityX = 0.0;
        velocityY = 0.0;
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((animationFrame == 1) && (frameTick == 0)) {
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

    case 202:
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((animationFrame == 2) && (frameTick == 0)) {
                meter = (short)meter + 0xf;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((animationFrame == 9) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 203:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter = (short)meter + 0x23;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((animationFrame == 10) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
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

    case 204:
        velocityX = 0.0;
        velocityY = 0.0;
        if (((inputY == -1) && (animationFrame > 0)) && ((movementRestrictionLevel < 3 && (attackCollisionResult >= 2)))) {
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
        velocityX = 0.0;
        velocityY = 0.0;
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
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter = (short)meter + 0xd;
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
        velocityX = 0.0;
        velocityY = 0.0;
        if (((inputY == -1) && (animationFrame > 0)) && ((movementRestrictionLevel < 3 && (attackCollisionResult == 3)))) {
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
                meter = (short)meter + 0x19;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((animationFrame == 10) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 2;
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
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 208:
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
        else if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            actionState = 0xd;
            ResetPose();
            return;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 1) {
                meter = (short)meter + 0xd;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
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
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((animationFrame == 4) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 210:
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
                remainingHitCount = 1;
            }
            if ((animationFrame == 2) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 1;
                meter = (short)meter + 0x19;
                effect.type = 0x19f;
                effect.x = (double)((int)positionX - (char)facing * 0x1c);
                effect.y = (double)((int)positionY - 0x2c);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 6) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 2;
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            meter = (short)meter + 0x19;
            effect.type = 0x1a0;
            effect.x = (double)((int)positionX - (char)facing * 0x15) ;
            effect.y = (double)((int)positionY - 0x3f);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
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

    case 212:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            meter = (short)meter + 0x19;
            effect.type = 0x1a1;
            effect.x = (double)((int)positionX - (char)facing * 5);
            effect.y = (double)((int)positionY - 0x3d);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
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

    case 213:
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
                remainingHitCount = 1;
                C04->assistTimer = C04->assistTimer + -1000;
            }
            if ((animationFrame == 2) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 1;
                meter = (short)meter + 0x19;
                effect.type = 0x19f;
                effect.x = (double)((int)positionX - (char)facing * 0x1c);
                effect.y = (double)((int)positionY - 0x2c);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 6) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 214:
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
                remainingHitCount = 1;
                C04->assistTimer = C04->assistTimer + -1000;
            }
            if ((animationFrame == 2) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 1;
                meter = (short)meter + 0x19;
                effect.type = 0x1a0;
                effect.x = (double)((int)positionX - (char)facing * 0x15);
                effect.y = (double)((int)positionY - 0x3f);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 6) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 215:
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
                remainingHitCount = 1;
                C04->assistTimer = C04->assistTimer + -1000;
            }
            if ((animationFrame == 2) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 1;
                meter = (short)meter + 0x19;
                effect.type = 0x1a1;
                effect.x = (double)((int)positionX - (char)facing * 5);
                effect.y = (double)((int)positionY - 0x3d);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 6) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 216:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.08;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 3) {
                pendingContextSoundSlot = 0x15;
                meter = (short)meter + 0x19;
                velocityX = 3.0;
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
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x6c;
            actionState = 0xdd;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x31);
            effect.y = (double)((int)positionY - 0x2b);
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
                if ((animationFrame == 1) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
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

    case 221:
        SetHorizontalShake(0x32,3);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                if (((char)facing == 1) && (positionX + 20.0 < 40.0)) {
                    positionX = 40.0;
                }
                if (((char)facing == -1) && (positionX > 620.0)) {
                    positionX = 620.0;
                }
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->positionY = -150.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x29) + positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionY = -100.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x2f) + positionX;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionY = -81.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x5c);
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->actionState = 0x75;
            }
            if (animationFrame == 4) {
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x61);
                ApplyDamage(0x4b0,750.0);
                (*opponentSlot)->actionState = 0x61;
                (*opponentSlot)->knockdownOnLanding = 1;
                attackCollisionResult = 3;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 230:
        velocityY = velocityY + gravity;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.5;
            gravity = 0.03;
        }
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
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 231:
        velocityY = velocityY + gravity;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.5;
            gravity = 0.03;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter = (short)meter + 10;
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
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 232:
        velocityY = velocityY + gravity;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.5;
            gravity = 0.03;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter = (short)meter + 10;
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
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 240:
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            actionState = 0xf1;
            (*opponentSlot)->actionState = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x1f);
            effect.y = (double)((int)positionY - 0x52);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x1f) + positionX;
            (*opponentSlot)->positionY = positionY - 82.0;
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

    case 241:
        if (animationFrame < 4) {
            SetHorizontalOffset(0x32,3);
        }
        if (animationFrame < 4) {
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
        if (animationFrame == 1) {
            (*opponentSlot)->positionY = positionY - 80.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x1d) + positionX;
            (*opponentSlot)->actionState = 0x67;
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionY = positionY - 71.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0xb) + positionX;
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->facing = (char)facing;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            (*opponentSlot)->positionY = positionY - 60.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x25);
            (*opponentSlot)->actionState = 0x45;
            ApplyDamage(0x514,500.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->knockbackVelocityX = -3.0;
            (*opponentSlot)->knockbackVelocityY = 3.0;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            gravity = 0.035;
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

    case 249:
        if ((animationFrame == 0) && (frameTick == 0)) {
            unconsumedState00DC = 4;
            unconsumedState00DE = 0xec;
            velocityX = 0.0;
            remainingHitCount = 1;
            guardInputFrames = 0;
            hitstunFrames = 0x3c;
            effect.type = 0x28;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)((int)positionY - 0x28);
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

    case 250:
        if ((animationFrame == 0) && (frameTick == 0)) {
            if (positionY == 0.0) {
                velocityX = 0.0;
                gravity = 0.0;
            }
            if (positionY < 0.0) {
                C04->poseStateA = 1;
            }
            gravity = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter = (short)meter + 0x19;
            remainingHitCount = 1;
            velocityX = velocityX * 0.5;
            velocityY = velocityY * 0.5;
            gravity = 0.025;
        }
        if (animationFrame > 1 && velocityY + positionY >= 0.0) {
            frameTick = 0;
            animationFrame = 0;
            actionState = 0xfd;
            return;
        }
        ++frameTick;
        velocityY = velocityY + gravity;
        if ((frameTick >= timing.frameDuration) || ((frameTick >= timing.frameDuration - 3) && (C04->poseStateA == 1))) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0xb;
            }
        }
        return;

    case 251:
        if ((animationFrame == 0) && (frameTick == 0)) {
            if (positionY == 0.0) {
                velocityX = 0.0;
                gravity = 0.0;
            }
            if (positionY < 0.0) {
                C04->poseStateA = 1;
            }
            gravity = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter = (short)meter + 0x19;
            remainingHitCount = 1;
            velocityX = velocityX * 0.5;
            velocityY = velocityY * 0.5;
            gravity = 0.035;
        }
        if (animationFrame > 1 && velocityY + positionY >= 0.0) {
            frameTick = 0;
            animationFrame = 0;
            actionState = 0xfd;
            C04->poseStateB = 1;
            return;
        }
        ++frameTick;
        velocityY = velocityY + gravity;
        if ((frameTick >= timing.frameDuration) || ((frameTick >= timing.frameDuration - 3) && (C04->poseStateA == 1))) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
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
            if (positionY < 0.0) {
                C04->poseStateA = 1;
            }
            if (positionY == 0.0) {
                velocityX = 0.0;
                gravity = 0.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x14);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            if (C04->assistState == 4) {
                C04->assistTimer = C04->assistTimer + -1000;
                if (C04->assistTimer < 0) {
                    C04->assistTimer = 0;
                }
            }
            else if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            meter = (short)meter + 0x19;
            remainingHitCount = 2;
            velocityX = velocityX * 0.5;
            velocityY = velocityY * 0.5;
            gravity = 0.025;
        }
        if ((animationFrame == 7) && (frameTick == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.direction = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((1 < animationFrame) && (velocityY + positionY >= 0.0)) {
            animationFrame = 0;
            frameTick = 0;
            actionState = 0xfd;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if ((frameTick >= timing.frameDuration) || ((frameTick >= timing.frameDuration - 3) && (C04->poseStateA == 1))) {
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
        velocityX = 0.0;
        velocityY = 0.0;
        FaceOpponent();
        ++frameTick;
        if ((frameTick >= timing.frameDuration) || (((animationFrame == 2 && (C04->poseStateB == 1)) && (frameTick == 0x15)))) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 7;
                if (inputY == 1) {
                    actionState = 3;
                }
                ResetPose();
            }
        }
        return;

    case 254:
        attackCollisionResult = 2;
        if (0 < buttonHeld[0]) {
            C04->poseStateB = C04->poseStateB + 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0;
            effect.type = 0x20;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.direction = -(char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((animationFrame == 5) && (frameTick == 0)) && (ResetFrame(), 0x1e < C04->poseStateB)) {
            C04->poseStateA = 1;
        }
        velocityX = velocityX + horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((animationFrame == 5) && (frameTick == 0x14)) && (C04->poseStateA == 0)) {
            velocityX = -3.0;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            velocityX = 1.5;
            horizontalDeceleration = -0.05;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 6) && (C04->poseStateA == 1)) {
                animationFrame = 0;
                frameTick = 0;
                actionState = 0x105;
                return;
            }
            else {
                if (animationFrame == 6) {
                    positionX = (*opponentSlot)->positionX - (double)((char)facing * 0x3c);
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

    case 255:
        attackCollisionResult = 2;
        if (0 < buttonHeld[1]) {
            C04->poseStateB = C04->poseStateB + 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0;
            effect.type = 0x20;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.direction = -(char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((animationFrame == 5) && (frameTick == 0)) && (ResetFrame(), 0x1e < C04->poseStateB)) {
            C04->poseStateA = 1;
        }
        velocityX = velocityX + horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((animationFrame == 5) && (frameTick == 0x14)) && (C04->poseStateA == 0)) {
            positionX = (*opponentSlot)->positionX - (double)((char)facing * 0xb4);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            velocityX = 1.5;
            horizontalDeceleration = -0.05;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 6) {
                // Earlier frames advance without the teleport check.
            }
            if ((animationFrame == 6) && (C04->poseStateA == 1)) {
                animationFrame = 0;
                frameTick = 0;
                actionState = 0x106;
                positionX = (*opponentSlot)->positionX - (double)((char)facing * 100);
                if ((positionX > 540.0) && ((char)facing == 1)) {
                    positionX = 540.0;
                }
                if ((positionX < 100.0) && ((char)facing == -1)) {
                    positionX = 100.0;
                }
                positionY = -100.0;
                return;
            }
            else {
                attackCollisionResult = 0;
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 256:
        if ((animationFrame == 0) && (frameTick == 0)) {
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x14);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            if (C04->assistState == 4) {
                C04->assistTimer = C04->assistTimer + -1000;
                if (C04->assistTimer < 0) {
                    C04->assistTimer = 0;
                }
            }
            else if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0;
            effect.type = 0x20;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.direction = -(char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 4) && (attackCollisionResult == 2)) {
            frameTick = 0;
            animationFrame = 6;
            return;
        }
        else {
            if ((animationFrame == 5) && (frameTick == 0)) {
                ResetFrame();
            }
            velocityX = velocityX + horizontalDeceleration;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((animationFrame == 5) && (frameTick == 0x14)) {
                velocityX = 8.0;
            }
            if ((animationFrame == 6) && (frameTick == 0)) {
                velocityX = 3.5;
                horizontalDeceleration = -0.05;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    FaceOpponent();
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 257:
        attackCollisionResult = 2;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            if (C04->assistState != 4) {
                C04->assistState = 2;
                effect.type = 0x19c;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            else {
                C04->assistTimer = C04->assistTimer + -1000;
                if (C04->assistTimer < 0) {
                    C04->assistTimer = 0;
                }
                effect.type = 0x1a8;
                effect.x = (double)((int)positionX + (char)facing * 0x50 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 258:
        attackCollisionResult = 2;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            if (C04->assistState != 4) {
                C04->assistState = 2;
                effect.type = 0x19c;
                effect.x = (double)((int)positionX + (char)facing * 0x78 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            else {
                effect.type = 0x1a8;
                C04->assistTimer = C04->assistTimer + -1000;
                if (C04->assistTimer < 0) {
                    C04->assistTimer = 0;
                }
                effect.x = (double)((int)positionX + (char)facing * 0xa0 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 259:
        attackCollisionResult = 2;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            if (C04->assistState != 4) {
                C04->assistState = 2;
                effect.type = 0x19c;
                effect.x = (double)((int)positionX + (char)facing * 200) ;
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            else {
                effect.type = 0x1a8;
                C04->assistTimer = C04->assistTimer + -1000;
                if (C04->assistTimer < 0) {
                    C04->assistTimer = 0;
                }
                effect.x = (double)((int)positionX + (char)facing * 0xf0 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 260:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 5;
            C04->assistTimer = 10000;
            C04->assistReady = 1;
            C04->assistCommand = 1;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)(int)positionX;
            if (C04->poseStateC == 1) {
                effect.x = (double)((int)positionX + (char)facing * 0x3c );
                if (600 < (int)positionX + (char)facing * 0x3c) {
                    effect.x = 600.0;
                }
                if ((int)positionX + (char)facing * 0x3c < 0x28) {
                    effect.x = 40.0;
                }
            }
            if (C04->poseStateC == 2) {
                effect.x = (double)((int)positionX - (char)facing * 0x3c);
                if (600 < (int)positionX - (char)facing * 0x3c) {
                    effect.x = 600.0;
                }
                if ((int)positionX - (char)facing * 0x3c < 0x28) {
                    effect.x = 40.0;
                }
            }
            effect.y = (double)((int)positionY - 0x11);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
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
                FaceOpponent();
            }
        }
        return;

    case 261:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 2.0;
            remainingHitCount = 1;
        }
        if (6 < animationFrame) {
            velocityX = velocityX - 0.055;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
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
        return;

    case 262:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        } else if ((animationFrame == 0) && (frameTick != 0)) {
            // Keep the launch velocity on later ticks of the first frame.
        }
        if (2 < animationFrame) {
            velocityY = velocityY + 0.035;
        }
        if (positionY + velocityY > 0.0 && animationFrame < 12) {
            animationFrame = 0xc;
            frameTick = 0;
            positionY = 0.0;
            ResetFrame();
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

    case 263:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            C04->assistState = 2;
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1ac;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x14);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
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
                FaceOpponent();
            }
        }
        return;

    case 264:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            C04->assistState = 2;
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1ad;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x14);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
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
                FaceOpponent();
            }
        }
        return;

    case 265:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            if (C04->assistState == 4) {
                C04->assistTimer = C04->assistTimer + -1000;
                if (C04->assistTimer < 0) {
                    C04->assistTimer = 0;
                }
            }
            else if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            C04->assistState = 2;
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1ae;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x14);
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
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
                FaceOpponent();
            }
        }
        return;

    case 266:
        attackCollisionResult = 2;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            C04->assistState = 2;
            effect.type = 0x1b0;
            effect.x = (double)((int)positionX + (char)facing * 0x50);
            effect.y = (double)((int)positionY - 0x14);
            effect.owner = 1;
            effect.group = '\x02';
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
                FaceOpponent();
            }
        }
        return;

    case 267:
        attackCollisionResult = 2;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            C04->assistState = 2;
            effect.type = 0x1b0;
            effect.x = (double)((int)positionX + (char)facing * 0xa0);
            effect.y = (double)((int)positionY - 0x14);
            effect.owner = 1;
            effect.group = '\x02';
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
                FaceOpponent();
            }
        }
        return;

    case 268:
        attackCollisionResult = 2;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            C04->assistState = 2;
            effect.type = 0x1b0;
            effect.x = (double)((int)positionX + (char)facing * 0xf0);
            effect.y = (double)((int)positionY - 0x14);
            effect.owner = 1;
            effect.group = '\x02';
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
                FaceOpponent();
            }
        }
        return;

    case 269:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 5;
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

    case 303:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame == 2) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            remainingHitCount = 1;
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
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0;
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            velocityX = 5.0;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            velocityX = 1.8;
            horizontalDeceleration = -0.05;
        }
        if ((8 < animationFrame) && (velocityX = velocityX + horizontalDeceleration, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (animationFrame == 8) {
            if ((attackCollisionResult == 2) || (attackCollisionResult == 5)) {
                frameTick = 0;
                animationFrame = 9;
                return;
            }
            if (attackCollisionResult == 3) {
                (*opponentSlot)->hitstopFrames = 9999;
                ResetPose();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->actionState = 0x6c;
                actionState = 0x132;
                return;
            }
        }
        if ((animationFrame > 0) && (animationFrame < 0x12)) {
            SetHorizontalShake(0x32,3);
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

    case 304:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (animationFrame == 2) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            remainingHitCount = 1;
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
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0;
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            velocityX = 7.0;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            velocityX = 1.8;
            horizontalDeceleration = -0.05;
        }
        if ((8 < animationFrame) && (velocityX = velocityX + horizontalDeceleration, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (animationFrame == 8) {
            if ((attackCollisionResult == 2) || (attackCollisionResult == 5)) {
                frameTick = 0;
                animationFrame = 9;
                return;
            }
            if (attackCollisionResult == 3) {
                (*opponentSlot)->hitstopFrames = 9999;
                ResetPose();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->actionState = 0x6c;
                actionState = 0x133;
                return;
            }
        }
        if ((animationFrame > 0) && (animationFrame < 0x12)) {
            SetHorizontalShake(0x32,3);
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

    case 305:
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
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
        if (1 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (animationFrame <= 2) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 0;
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            velocityX = 10.0;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            velocityX = 1.8;
            horizontalDeceleration = -0.05;
        }
        if ((8 < animationFrame) && (velocityX = velocityX + horizontalDeceleration, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (animationFrame == 8) {
            if ((attackCollisionResult == 2) || (attackCollisionResult == 5)) {
                frameTick = 0;
                animationFrame = 9;
                return;
            }
            if (attackCollisionResult == 3) {
                (*opponentSlot)->hitstopFrames = 9999;
                ResetPose();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->actionState = 0x6c;
                actionState = 0x134;
                effect.type = 0x1a3;
                effect.x = 0.0;
                effect.y = 20.0;
                effect.group = 0;
                effect.owner = 1;
                effect.direction = 1;
                effect.layer = 0;
                effect.ignoreOwnerHitstun = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a4;
                effect.x = 0.0;
                effect.y = 38.0;
                effect.group = 0;
                effect.owner = 1;
                effect.direction = 1;
                effect.layer = 1;
                effect.ignoreOwnerHitstun = 1;
                EmitLocalEffect(&effect);
                return;
            }
        }
        if ((animationFrame > 0) && (animationFrame < 0x12)) {
            SetHorizontalShake(0x32,3);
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

    case 306:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.3;
            positionX = (*opponentSlot)->positionX + (double)((char)facing * 0x1e);
            attackCollisionResult = 0;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            positionX = positionX + 0.0;
            velocityX = 0.0;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((animationFrame == 0xf) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 0xf) && (frameTick == 0x5a)) {
            (*opponentSlot)->actionState = 0x47;
            (*opponentSlot)->hitstopFrames = 0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -4.0;
            attackCollisionResult = 2;
            ApplyDamage(0x960,400.0);
            effect.type = 0x34;
            effect.x = (*opponentSlot)->positionX;
            effect.palette = 0x16;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame > 0) && (animationFrame < 0xf)) {
            SetHorizontalShake(0x32,10);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (C04->poseStateA < 9)) {
                animationFrame -= 2;
                C04->poseStateA = C04->poseStateA + 1;
            }
            if (animationFrame == 9) {
                positionX = (double)((char)facing * 0x50) + positionX ;
                C04->poseStateA = 0;
            }
            if ((animationFrame == 0xd) && (C04->poseStateA < 0xc)) {
                animationFrame -= 2;
                C04->poseStateA = C04->poseStateA + 1;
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
            C04->poseStateA = 0;
            velocityX = 0.3;
            positionX = (*opponentSlot)->positionX + (double)((char)facing * 0x1e);
            attackCollisionResult = 0;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            positionX = positionX + 0.0;
            velocityX = 0.0;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((animationFrame == 0xe) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if (((animationFrame == 0xf) && (frameTick == 0)) && (C04->poseStateA == 7)) {
            (*opponentSlot)->actionState = 0x47;
            (*opponentSlot)->hitstopFrames = 0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -4.0;
            attackCollisionResult = 2;
            ApplyDamage(0xc80,400.0);
            effect.type = 0x34;
            effect.x = (*opponentSlot)->positionX;
            effect.palette = 0x16;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame > 0) && (animationFrame < 0xf)) {
            SetHorizontalShake(0x32,10);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (C04->poseStateA < 9)) {
                animationFrame = 4;
                C04->poseStateA = C04->poseStateA + 1;
            }
            if (animationFrame == 9) {
                positionX = (double)((char)facing * 0x50) + positionX ;
                C04->poseStateA = 0;
            }
            if ((animationFrame == 0xd) && (C04->poseStateA < 0xc)) {
                animationFrame = 0xb;
                C04->poseStateA = C04->poseStateA + 1;
            }
            if (animationFrame == 0xe) {
                C04->poseStateA = 0xc;
            }
        }
        if (animationFrame >= timing.animationFrameCount) {
            if (C04->poseStateA > 0) {
                animationFrame -= 2;
                C04->poseStateA = C04->poseStateA + -1;
            }
            else {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 308:
        if ((animationFrame == 0) && (frameTick == 0)) {
            C04->poseStateA = 0;
            velocityX = 0.3;
            positionX = (*opponentSlot)->positionX + (double)((char)facing * 0x1e);
            attackCollisionResult = 0;
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            positionX = positionX + 0.0;
            velocityX = 0.0;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((animationFrame == 0xe) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if (((animationFrame == 0xf) && (frameTick == 0)) && (C04->poseStateA == 7)) {
            (*opponentSlot)->actionState = 0x47;
            (*opponentSlot)->hitstopFrames = 0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -4.0;
            attackCollisionResult = 2;
            ApplyDamage(0x1194,400.0);
            (*opponentSlot)->airActionLockFrames = (short)((200.0 * comboDamageScale) / 10000.0);
            effect.type = 0x34;
            effect.x = (*opponentSlot)->positionX;
            effect.palette = 0x16;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame > 0) && (animationFrame < 0xf)) {
            SetHorizontalShake(0x32,10);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (C04->poseStateA < 9)) {
                animationFrame = 4;
                C04->poseStateA = C04->poseStateA + 1;
            }
            if (animationFrame == 9) {
                positionX = (double)((char)facing * 0x50) + positionX ;
                C04->poseStateA = 0;
            }
            if ((animationFrame == 0xd) && (C04->poseStateA < 0xc)) {
                animationFrame = 0xb;
                C04->poseStateA = C04->poseStateA + 1;
            }
            if (animationFrame == 0xe) {
                C04->poseStateA = 0xc;
            }
        }
        if (animationFrame >= timing.animationFrameCount) {
            if (C04->poseStateA > 0) {
                animationFrame -= 2;
                C04->poseStateA = C04->poseStateA + -1;
            }
            else {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 309:
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 3;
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
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x1ab;
            effect.x = (double)((int)positionX + (char)facing * 0x14);
            effect.y = 0.0;
            effect.ignoreOwnerHitstun = 1;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (0 < (short)hitstunFrames)) {
                animationFrame -= 4;
                C04->poseStateA = C04->poseStateA + 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 312:
        if ((animationFrame == 0) && (frameTick == 0)) {
            C04->poseStateA = 0;
            velocityX = 0.3;
            positionX = (*opponentSlot)->positionX + (double)((char)facing * 0x1e);
        }
        if ((animationFrame == 9) && (frameTick == 0)) {
            positionX = positionX + 0.0;
            velocityX = 0.0;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((animationFrame == 0xe) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if (((animationFrame == 0xf) && (frameTick == 0)) && (C04->poseStateA == 7)) {
            (*opponentSlot)->actionState = 0x47;
            (*opponentSlot)->hitstopFrames = 0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -8.0;
            ApplyDamage(0x1068,750.0);
            (*opponentSlot)->airActionLockFrames = (short)((200.0 * comboDamageScale) / 10000.0);
            effect.type = 0x34;
            effect.x = (*opponentSlot)->positionX;
            effect.palette = 0x16;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame > 0) && (animationFrame < 0xf)) {
            SetHorizontalShake(0x32,10);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (C04->poseStateA < 9)) {
                animationFrame = 4;
                C04->poseStateA = C04->poseStateA + 1;
            }
            if (animationFrame == 9) {
                positionX = (double)((char)facing * 0x50) + positionX ;
                C04->poseStateA = 0;
            }
            if ((animationFrame == 0xd) && (C04->poseStateA < 0xc)) {
                animationFrame = 0xb;
                C04->poseStateA = C04->poseStateA + 1;
            }
            if (animationFrame == 0xe) {
                C04->poseStateA = 0xc;
            }
        }
        if (animationFrame >= timing.animationFrameCount) {
            if (C04->poseStateA > 0) {
                animationFrame -= 2;
                C04->poseStateA = C04->poseStateA + -1;
            }
            else {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 315:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            C04->assistTimer = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                if (C04->assistState == 1) {
                    animationFrame = 0;
                    return;
                }
                else {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 316:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            C04->assistTimer = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                if (C04->assistState == 1) {
                    animationFrame = 0;
                    return;
                }
                else {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 317:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            C04->assistTimer = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                if (C04->assistState == 1) {
                    animationFrame = 0;
                    return;
                }
                else {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 318:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x33);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1b6;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0xf);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (char)facing;
            effect.ignoreOwnerHitstun = 300;
            EmitLocalEffect(&effect);
            C04->assistState = 2;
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

    case 319:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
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

    case 320:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x33);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1ba;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0xf);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (char)facing;
            effect.ignoreOwnerHitstun = 300;
            EmitLocalEffect(&effect);
            C04->assistState = 2;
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

    case 321:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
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

    case 322:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x33);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1be;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0xf);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 0;
            effect.direction = (char)facing;
            effect.ignoreOwnerHitstun = 300;
            EmitLocalEffect(&effect);
            C04->assistState = 2;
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

    case 323:
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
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

    case 324:
        if (animationFrame < 5) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0x13) ;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            remainingHitCount = 0;
        }
        if ((animationFrame == 4) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            actionState = 0x145;
            (*opponentSlot)->actionState = 0x79;
            SetTint(0xb0,3);
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            C04->assistTimer = 0;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                if ((*opponentSlot)->positionY == 0.0) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 325:
        SetHorizontalShake(0x32,3);
        if (animationFrame < 2) {
            SetTint(0xb0,3);
        }
        if ((1 < animationFrame) && (animationFrame < 10)) {
            SetTint(0xb1,3);
            (*opponentSlot)->SetCharacterTint(0xb0,3);
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x1c2;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.payload = 1;
            effect.direction = 1;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            (*opponentSlot)->actionState = 0x6b;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((animationFrame == 0xc) && (frameTick == 0)) {
            (*opponentSlot)->actionState = 0x47;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -5.0;
            (*opponentSlot)->animationFrame = 0;
            (*opponentSlot)->frameTick = 0;
            (*opponentSlot)->airActionDisabled = 1;
            ApplyDamage((int)((double)C04->assistTimer * 0.15 + 3500.0),500.0);
            pendingContextSoundSlot = 0x16;
            (*opponentSlot)->facing = -(char)facing;
            (*opponentSlot)->hitstopFrames = 0;
            effect.type = 0x34;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (double)((int)(*opponentSlot)->positionY - 0x28);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            C04->assistTimer = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (C04->poseStateA < 4)) {
                animationFrame -= 4;
                C04->poseStateA = C04->poseStateA + 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;
    }
}
