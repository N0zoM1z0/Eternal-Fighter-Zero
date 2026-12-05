// Original Nanase complete normal-state update at 0x0046D970.
#include "../workbench/nanase-state-view/CharacterViews.h"
struct Character00EffectSlotView {
    unsigned char unknown_0000[8];
    PatternSequence *patterns;
    unsigned char unknown_000c[0x8c];
};
struct Character00Layout {
    unsigned char unknown_0000[0x10];
    PatternSequence *patterns;
    unsigned char unknown_0014[0x150];
    SecondarySequence *sequences;
    unsigned char unknown_0168[0x368];
    Character00EffectSlotView effects[64];
    unsigned char unknown_2ad0[0x668];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, alternateModeTimer;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    int summonActive, trackedEffectX, trackedEffectY;
    char alternateMode;
    unsigned char unknown_3459[3];
    PatternSequence *basePatterns;
    SecondarySequence *baseSequences;
    PatternSequence *alternatePatterns;
    SecondarySequence *alternateSequences;
    unsigned char unknown_346c[4];
    void SetAlternateMode(char mode);
};
#define C00 (reinterpret_cast<Character00Layout *>(this))
void Character00::Slot06() {
    if (C00->alternateMode == 1) {
        UpdateAlternateState();
        return;
    }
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
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame = 0;
            }
        }
        return;

    case 1:
        dashMomentumFlag = 0;
        velocityX = 0.7;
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
        velocityX = -0.7;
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
        dashMomentumFlag = 0;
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
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.04;
            velocityY = -2.8;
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
            gravity = 0.04;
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
            gravity = 0.04;
            velocityY = -2.8;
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
        dashMomentumFlag = 0;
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
        dashMomentumFlag = 0;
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
        dashMomentumFlag = 0;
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
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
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
        gravity = 0.04;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.8;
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
        gravity = 0.04;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.8;
            velocityX = 0.7;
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

    case 16:
        gravity = 0.04;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.8;
            velocityX = -0.7;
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
        if (((animationFrame == 0) && (frameTick == 0)) && (C00->poseStateA == 0)) {
            meter = (short)meter + 0x1e;
            C00->poseStateA = C00->poseStateA + 1;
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
        dashMomentumFlag = 0;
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
        dashMomentumFlag = 0;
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
        dashMomentumFlag = 0;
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
        if (((animationFrame == 0) && (frameTick == 0)) && (C00->poseStateA == 0)) {
            pendingContextSoundSlot = 0x1e;
            velocityY = -0.45;
            velocityX = -0.1;
            C00->poseStateA = C00->poseStateA + 1;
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
            if ((animationFrame == 4) && (C00->poseStateA < 8)) {
                animationFrame = 0;
                C00->poseStateA = C00->poseStateA + 1;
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
            if (C00->freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                C00->freezeEffectActive = 1;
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
            if (C00->freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                C00->freezeEffectActive = 1;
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
            if (C00->freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                C00->freezeEffectActive = 1;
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
            if (C00->freezeEffectActive == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                C00->freezeEffectActive = 1;
            }
            if (C00->poseStateA == 0) {
                if ((char)icActive != 0) {
                    icGauge = icGauge - 30.0;
                }
                pendingContextSoundSlot = 0x21;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                meter = (short)meter + 0x1e;
                C00->poseStateA = C00->poseStateA + 1;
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
            effect.layer = 1;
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
        if (health > 0 && frameTick > 99 && animationFrame == 0) {
            actionState = 0x60;
            ResetPose();
            return;
        }
        dashMomentumFlag = 0;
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
            C00->poseStateA = C00->poseStateA + 1;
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
        if ((animationFrame == 5) && (frameTick == 0)) {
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
            C00->poseStateA = C00->poseStateA + 1;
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
            if (animationFrame == 0xd) {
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
            C00->poseStateA = C00->poseStateA + 1;
            C00->poseStateB = C00->poseStateB + 1;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame = 0;
                    return;
                }
            }
            if ((inputX == facing) && (C00->poseStateA >= 120) ) {
                actionState = 0xb2;
                ResetPose();
            }
            if ((inputX != facing) && (C00->poseStateA >= 60) ) {
                actionState = 0xb2;
                ResetPose();
            }
        }
        return;

    case 164:
        StartTrail(2);
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            velocityX = -1.6;
            velocityY = -1.0;
            gravity = 0.04;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if (positionY + velocityY > 0.0 && animationFrame < 9) {
            pendingContextSoundSlot = 9;
            ResetFrame();
            positionY = 0.0;
            animationFrame = 9;
            frameTick = 0;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 9) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 165:
        if (((animationFrame == 0) && (frameTick == 0)) && (pendingContextSoundSlot = 0x15, C00->poseStateA == 0)) {
            velocityX = 1.1;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
        }
        ++frameTick;
        C00->poseStateA = C00->poseStateA + 1;
        C00->poseStateB = C00->poseStateB + 1;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if ((inputX == facing) && (C00->poseStateB >= 100)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (C00->poseStateA >= 48)) {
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
        if (((animationFrame == 0) && (frameTick == 0)) && (pendingContextSoundSlot = 0x15, C00->poseStateA == 0)) {
            velocityX = -1.1;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
        }
        ++frameTick;
        C00->poseStateA = C00->poseStateA + 1;
        C00->poseStateB = C00->poseStateB + 1;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if (((int)inputX == -(int)facing) && (C00->poseStateB >= 120)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)inputX != -(int)facing) && (C00->poseStateA >= 48)) {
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
            C00->poseStateA = (int)(velocityX * 100.0);
            C00->poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            hitstunFrames = 0x3c;
        }
        if ((hitstunFrames == 0) && (C00->poseStateC == 0)) {
            C00->poseStateC = C00->poseStateC + 1;
            velocityX = (double)(int)C00->poseStateA * 0.01;
            velocityY = (double)(int)C00->poseStateB * 0.01;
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
            C00->poseStateA = (int)(velocityX * 100.0);
            C00->poseStateB = (int)(velocityY * 100.0);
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
                velocityX = (double)(int)C00->poseStateA * 0.01;
                velocityY = (double)(int)C00->poseStateB * 0.01;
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
        if ((positionY + velocityY > 0.0) && (animationFrame < 9)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 9;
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
            if (animationFrame == 9) {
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
                remainingHitCount = 1;
            }
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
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
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                positionX = (double)(facing * 0x32) + positionX;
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
            if ((animationFrame == 3) && (frameTick == 0)) {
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
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 4;
                    ResetPose();
                    animationFrame = 7;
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
            if ((animationFrame == 6) && (frameTick == 0)) {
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
                if (animationFrame < 2) {
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 4;
                    ResetPose();
                    animationFrame = 7;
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
            if (positionX > 580.0) {
                positionX = 580.0;
            }
            if (positionX < 60.0) {
                positionX = 60.0;
            }
            ResetFrame();
            ResetPose();
            (*opponentSlot)->ResetPose();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->ResetFrame();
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

    case 221:
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.0;
            velocityY = -2.0;
            gravity = 0.04;
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && animationFrame == 4) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 5;
            frameTick = 0;
            return;
        }
        if ((positionX > 600.0) || (positionX < 40.0) ) {
            velocityX = 0.0;
        }
        if (animationFrame == 1) {
            (*opponentSlot)->positionX = (double)(facing * 0x23) + positionX;
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
            (*opponentSlot)->positionY = positionY - 68.0;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 3) {
            (*opponentSlot)->positionX = (double)(facing * 0x19) + positionX;
            (*opponentSlot)->positionY = positionY - 80.0;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 4) {
            (*opponentSlot)->positionX = (double)(facing * 10) + positionX;
            (*opponentSlot)->positionY = positionY - 90.0;
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 5) {
            (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
            (*opponentSlot)->positionY = positionY - 60.0;
            (*opponentSlot)->actionState = 0x69;
            (*opponentSlot)->ResetPose();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 6) {
                (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->ResetPose();
                ApplyDamage(0x4b0,750.0);
            }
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
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        }
        else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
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
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 231:
        dashMomentumFlag = 0;
        StartTrail(3);
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        }
        else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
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
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 232:
        dashMomentumFlag = 0;
        StartTrail(3);
        if (velocityX > 0.0 && animationFrame > 3) {
            velocityX = velocityX - 0.035;
        }
        else {
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 35;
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
        dashMomentumFlag = 0;
        StartTrail(3);
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        }
        else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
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
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 234:
        dashMomentumFlag = 0;
        StartTrail(3);
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        }
        else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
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
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 235:
        dashMomentumFlag = 0;
        StartTrail(3);
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.015;
        }
        else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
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
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 248:
        velocityY = velocityY + gravity;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            animationFrame = 0;
            frameTick = 0;
            actionState = 0xf9;
            (*opponentSlot)->positionX = (double)(facing * 0x19) + positionX;
            (*opponentSlot)->positionY = positionY - 80.0;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->ResetPose();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 2 && (*opponentSlot)->positionY < 0.0 && ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 149)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                attackCollisionResult = 0;
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0xd1;
                    animationFrame = 5;
                }
            }
        }
        return;

    case 249:
        invisibleFrames = 0x1e;
        (*opponentSlot)->invisibleFrames = 0x1e;
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.0;
            velocityY = -2.0;
            gravity = 0.04;
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && animationFrame == 1) {
            positionY = 0.0;
            ResetFrame();
            animationFrame = 2;
            frameTick = 0;
            return;
        }
        if ((positionX > 600.0) || (positionX < 40.0) ) {
            velocityX = 0.0;
        }
        if (animationFrame == 0) {
            (*opponentSlot)->positionX = (double)(facing * 0x19) + positionX;
            (*opponentSlot)->positionY = positionY - 80.0;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 1) {
            (*opponentSlot)->positionX = (double)(facing * 10) + positionX;
            (*opponentSlot)->positionY = positionY - 90.0;
            (*opponentSlot)->actionState = 0x76;
            (*opponentSlot)->ResetPose();
        }
        if (animationFrame == 2) {
            (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
            (*opponentSlot)->positionY = positionY - 60.0;
            (*opponentSlot)->actionState = 0x69;
            (*opponentSlot)->ResetPose();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->ResetPose();
                ApplyDamage(0x578,500.0);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 250:
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            actionState = 0xfb;
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->ResetFrame();
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x37);
            effect.y = (double)((int)positionY - 0x29);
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
                if (((animationFrame == 2) && ((*opponentSlot)->positionY == 0.0)) && (((*opponentSlot)->actionState < 0x32 || (0x96 < (*opponentSlot)->actionState)))) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    if (inputY == 1) {
                        actionState = 8;
                    }
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 251:
        ResetFrame();
        SetHorizontalShake(0x32,3);
        if (animationFrame > 5 && recognizedCommand == 10) {
            actionState = 0x106;
            FaceOpponent();
            ResetPose();
            return;
        }
        if ((animationFrame == 9) && (recognizedCommand == 0xb)) {
            actionState = 0xfc;
            ResetPose();
            return;
        }
        else if ((((animationFrame == 9) && (recognizedCommand == 0xc) ) && (meter >= 3000)) && (health <= 3333)) {
            actionState = 0x132;
            ResetPose();
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 1) {
                    (*opponentSlot)->positionX = (double)(facing * 0xb) + positionX;
                    (*opponentSlot)->positionY = -62.0;
                    (*opponentSlot)->actionState = 100;
                    (*opponentSlot)->ResetPose();
                }
                if (animationFrame == 2) {
                    (*opponentSlot)->positionX = positionX - (double)(facing * 0xb);
                    (*opponentSlot)->positionY = -57.0;
                    (*opponentSlot)->actionState = 100;
                    (*opponentSlot)->ResetPose();
                }
                if (animationFrame == 3) {
                    (*opponentSlot)->positionX = positionX - (double)(facing * 0xb);
                    (*opponentSlot)->positionY = -52.0;
                    (*opponentSlot)->actionState = 0x68;
                    (*opponentSlot)->ResetPose();
                }
                if (animationFrame == 4) {
                    (*opponentSlot)->positionX = positionX - (double)(facing * 0x19);
                    (*opponentSlot)->positionY = -55.0;
                    (*opponentSlot)->actionState = 0x68;
                    (*opponentSlot)->ResetPose();
                }
                if (animationFrame == 5) {
                    (*opponentSlot)->positionX = positionX - (double)(facing * 0x25);
                    (*opponentSlot)->positionY = -54.0;
                    (*opponentSlot)->actionState = 0x3f;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->knockbackVelocityX = 0.0;
                    (*opponentSlot)->knockbackVelocityY = -5.0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 252:
        SetHorizontalShake(0x32,3);
        if (animationFrame == 2 && frameTick == 0) {
            pendingContextSoundSlot = 0x14;
            if ((*opponentSlot)->positionY > -80.0 && (*opponentSlot)->positionY < 0.0) {
                pendingContextSoundSlot = 0x24;
                (*opponentSlot)->actionState = 0x47;
                (*opponentSlot)->FaceOpponent();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = ((*opponentSlot)->positionY / 80.0 + 1.0) * 8.0;
                (*opponentSlot)->knockbackVelocityY = -(((*opponentSlot)->positionY / 80.0 + 1.0) * 8.0);
                if ((*opponentSlot)->positionY > -30.0) {
                    pendingCharacterSoundSlot = 4;
                }
                ApplyDamage((int) (((*opponentSlot)->positionY / 80.0 + 1.0) * 4500.0),500.0);
                hitstopFrames = (short) (((*opponentSlot)->positionY / 80.0 + 1.0) * 120.0);
                (*opponentSlot)->hitstopFrames = (short) (((*opponentSlot)->positionY / 80.0 + 1.0) * 120.0);
                SetVerticalShake((int) (((*opponentSlot)->positionY / 80.0 + 1.0) * 10.0),0);
                effect.type = 0;
                effect.x = (double)(int)(*opponentSlot)->positionX;
                effect.y = (double)((int)(*opponentSlot)->positionY - 0x32);
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            attackCollisionResult = 0;
            ++animationFrame;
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

    case 253:
        dashMomentumFlag = 0;
        if (animationFrame > 2 && animationFrame < 11 && (attackCollisionResult == 2 || attackCollisionResult == 7)) {
            frameTick = 0;
            animationFrame = 0x13;
            attackCollisionResult = 0;
            horizontalDeceleration = 0.025;
            return;
        }
        if (animationFrame > 2 && animationFrame < 11 && attackCollisionResult == 3 && (*opponentSlot)->positionY == 0.0) {
            frameTick = 0;
            animationFrame = 0xb;
            attackCollisionResult = 0;
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 2;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter += 15;
            velocityX = 1.6;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0xe) && (frameTick == 0)) {
            velocityX = 1.4;
        }
        if ((animationFrame == 0x13) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0x14) && (frameTick == 0)) {
            horizontalDeceleration = -0.035;
        }
        velocityX = velocityX + horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (animationFrame > 12 && animationFrame < 19 && (*opponentSlot)->hitstopFrames == 0 && (*opponentSlot)->actionState == 73) {
            (*opponentSlot)->actionState = 0x62;
            (*opponentSlot)->ResetPose();
            return;
        }
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xb) {
                if (C00->poseStateA < 0) {
                    animationFrame -= 8;
                    ++C00->poseStateA;
                }
                else {
                    animationFrame = 0x16;
                    horizontalDeceleration = -0.02;
                    return;
                }
            }
            if (animationFrame == 0x13) {
                ResetPose();
                actionState = 0;
                FaceOpponent();
                return;
            }
            else if (animationFrame == 0x16) {
                ResetPose();
                actionState = 3;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 254:
        dashMomentumFlag = 0;
        if (animationFrame > 2 && animationFrame < 11 && (attackCollisionResult == 2 || attackCollisionResult == 7)) {
            frameTick = 0;
            animationFrame = 0x13;
            attackCollisionResult = 0;
            horizontalDeceleration = 0.025;
            return;
        }
        if (animationFrame > 2 && animationFrame < 11 && attackCollisionResult == 3 && (*opponentSlot)->positionY == 0.0) {
            frameTick = 0;
            animationFrame = 0xb;
            attackCollisionResult = 0;
            return;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 2;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter += 15;
            velocityX = 3.0;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0xe) && (frameTick == 0)) {
            velocityX = 1.4;
        }
        if ((animationFrame == 0x13) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0x14) && (frameTick == 0)) {
            horizontalDeceleration = -0.035;
        }
        velocityX = velocityX + horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (animationFrame > 12 && animationFrame < 19 && (*opponentSlot)->hitstopFrames == 0 && (*opponentSlot)->actionState == 73) {
            (*opponentSlot)->actionState = 0x62;
            (*opponentSlot)->ResetPose();
            return;
        }
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xb) {
                if (C00->poseStateA < 1) {
                    animationFrame -= 8;
                    ++C00->poseStateA;
                }
                else {
                    animationFrame = 0x16;
                    horizontalDeceleration = -0.02;
                    return;
                }
            }
            if (animationFrame == 0x13) {
                ResetPose();
                actionState = 0;
                FaceOpponent();
                return;
            }
            else if (animationFrame == 0x16) {
                ResetPose();
                actionState = 3;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 255:
        dashMomentumFlag = 0;
        if (animationFrame > 2 && animationFrame < 11 && (attackCollisionResult == 2 || attackCollisionResult == 7)) {
            frameTick = 0;
            animationFrame = 0x18;
            attackCollisionResult = 0;
            horizontalDeceleration = 0.025;
            return;
        }
        if (animationFrame > 2 && animationFrame < 11 && attackCollisionResult == 3 && (*opponentSlot)->positionY == 0.0) {
            frameTick = 0;
            animationFrame = 0xb;
            attackCollisionResult = 0;
            return;
        }
        if (((2 < animationFrame) && (animationFrame < 0xb)) && (C00->poseStateC <= 0)) {
            effect.type = 0x22;
            effect.x = (double)((int)positionX + (char)facing * 0x47);
            effect.y = (double)((int)positionY - 0x31);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            C00->poseStateC = 2;
        }
        C00->poseStateC = C00->poseStateC + -1;
        if ((animationFrame == 0) && (frameTick == 0)) {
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
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0xf;
            velocityX = 2.0;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0x18) && (frameTick == 0)) {
            velocityX = 1.4;
        }
        if ((animationFrame == 0x1d) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0x19) && (frameTick == 0)) {
            horizontalDeceleration = -0.035;
        }
        velocityX = velocityX + horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 0xb) {
                if (C00->poseStateA < 0) {
                    animationFrame -= 8;
                    ++C00->poseStateA;
                }
                else {
                    animationFrame = 0x1b;
                    horizontalDeceleration = -0.02;
                    return;
                }
            }
            if (animationFrame == 0x18) {
                ResetPose();
                actionState = 0;
                FaceOpponent();
                return;
            }
            else if (animationFrame == 0x1b) {
                ResetPose();
                actionState = 3;
                return;
            }
            else if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 256:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            velocityY = velocityY - 1.5;
            gravity = 0.026;
        }
        if ((animationFrame == 0xd) && (frameTick == 0)) {
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY - 0x2c);
            effect.direction = (char)facing;
            effect.layer = 0;
            effect.castShadow = 1;
            effect.owner = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY - 0x2c);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            C00->SetAlternateMode(1);
            C00->summonActive = 1;
            pendingCharacterSoundSlot = 3;
        }
        if (0xc < animationFrame) {
            C00->SetAlternateMode(1);
            C00->summonActive = 1;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (animationFrame > 13 && animationFrame < 19 && positionY + velocityY > 0.0) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 0x13;
            return;
        }
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 0x13) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 3;
            }
        }
        return;

    case 257:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            velocityY = velocityY - 2.5;
            gravity = 0.028;
        }
        if ((animationFrame == 0xd) && (frameTick == 0)) {
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY - 0x2c);
            effect.direction = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
            effect.castShadow = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY - 0x2c);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            C00->SetAlternateMode(1);
            C00->summonActive = 1;
            pendingCharacterSoundSlot = 3;
        }
        if (0xc < animationFrame) {
            C00->SetAlternateMode(1);
            C00->summonActive = 1;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (animationFrame > 13 && animationFrame < 19 && positionY + velocityY > 0.0) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 0x13;
            return;
        }
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 0x13) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 3;
            }
        }
        return;

    case 258:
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
        if (C00->poseStateC == 1) {
            C00->poseStateC = 0;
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
            velocityY = velocityY - 2.5;
            gravity = 0.028;
        }
        if ((animationFrame == 0xd) && (frameTick == 0)) {
            effect.type = 0x19d;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY - 0x2c);
            effect.direction = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
            effect.castShadow = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY - 0x2c);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            C00->SetAlternateMode(1);
            C00->summonActive = 1;
            pendingCharacterSoundSlot = 3;
        }
        if (0xc < animationFrame) {
            C00->SetAlternateMode(1);
            C00->summonActive = 1;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (animationFrame > 13 && animationFrame < 19 && positionY + velocityY > 0.0) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 0x13;
            return;
        }
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 0x13) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 3;
            }
        }
        return;

    case 259:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((1 < attackCollisionResult) && (C00->poseStateA == 0)) {
            C00->poseStateA = C00->poseStateA + 1;
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x1e ;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = 0x19b;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            SetVerticalShake(6,0);
            pendingCharacterSoundSlot = 0;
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

    case 260:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((1 < attackCollisionResult) && (C00->poseStateA == 0)) {
            C00->poseStateA = C00->poseStateA + 1;
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x1e ;
        }
        if ((animationFrame == 5) && (frameTick == 0)) {
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = 0x19b;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            SetVerticalShake(10,0);
            pendingCharacterSoundSlot = 0;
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

    case 261:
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
        if ((animationFrame == 6) && (frameTick == 0)) {
            effect.type = 0x1ad;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = (double)(int)positionY;
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            SetVerticalShake(6,0);
            pendingCharacterSoundSlot = 0;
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

    case 262:
        if (animationFrame < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
        }
        if ((attackCollisionResult == 3) && (animationFrame == 2)) {
            frameTick = 0;
            animationFrame = 3;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 3) {
                animationFrame = 5;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
                FaceOpponent();
            }
        }
        return;

    case 263:
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            actionState = 0xfb;
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->ResetFrame();
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)((int)positionY - 0x29);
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
                if (((animationFrame == 2) && ((*opponentSlot)->positionY == 0.0)) && (((*opponentSlot)->actionState < 0x32 || (0x96 < (*opponentSlot)->actionState)))) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    if (inputY == 1) {
                        actionState = 8;
                    }
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 264:
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            actionState = 0xfb;
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->ResetFrame();
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)((int)positionY - 0x29);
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
                if (((animationFrame == 2) && ((*opponentSlot)->positionY == 0.0)) && (((*opponentSlot)->actionState < 0x32 || (0x96 < (*opponentSlot)->actionState)))) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    if (inputY == 1) {
                        actionState = 8;
                    }
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 299:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            pendingContextSoundSlot = 0x1a;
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
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x5d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame >= 1) {
            (*reinterpret_cast<short *>(unknown_00df + 19)) = 10;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            SetVerticalShake(0x14,0);
            pendingContextSoundSlot = 0x16;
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

    case 301:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x5d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (animationFrame >= 1) {
            (*reinterpret_cast<short *>(unknown_00df + 19)) = 10;
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            SetVerticalShake(0x14,0);
            pendingContextSoundSlot = 0x16;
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

    case 302:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 2) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x5d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (animationFrame >= 2) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            SetVerticalShake(0x14,0);
            pendingContextSoundSlot = 0x16;
            if (attackCollisionResult == 3) {
                (*opponentSlot)->hitstopFrames = 0x168;
            }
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
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 0) && (frameTick == 0)) {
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
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(0xf);
        if ((animationFrame == 2) && (frameTick == 0)) {
            effect.type = 0x19c;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.direction = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((((animationFrame == 2) && (frameTick == 0)) && (pendingContextSoundSlot = 0x14, (*opponentSlot)->positionY > -80.0)) && ((*opponentSlot)->positionY < 0.0)) {
            pendingContextSoundSlot = 0x24;
            (*opponentSlot)->actionState = 0x47;
            (*opponentSlot)->FaceOpponent();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->knockbackVelocityX = ((*opponentSlot)->positionY / 80.0 + 1.0) * 8.0 + 1.0;
            (*opponentSlot)->knockbackVelocityY = -(((*opponentSlot)->positionY / 80.0 + 1.0) * 8.0);
            ApplyDamage((int) (((*opponentSlot)->positionY / 80.0 + 1.0) * 6500.0),500.0);
            if ((*opponentSlot)->positionY > -30.0) {
                pendingCharacterSoundSlot = 4;
            }
            hitstopFrames = (short) (((*opponentSlot)->positionY / 80.0 + 1.0) * 120.0);
            (*opponentSlot)->hitstopFrames = (short) (((*opponentSlot)->positionY / 80.0 + 1.0) * 120.0);
            SetVerticalShake((int) (((*opponentSlot)->positionY / 80.0 + 1.0) * 10.0),0);
            effect.type = 0;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (double)((int)(*opponentSlot)->positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            attackCollisionResult = 0;
            ++animationFrame;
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

    case 307:
        dashMomentumFlag = 0;
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (animationFrame < 4) {
            C00->poseStateA = C00->poseStateA + -1;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            C00->poseStateA = 0x42;
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x13);
            effect.y = (double)((int)positionY - 0x22);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((C00->poseStateA < 1) && (animationFrame < 4)) {
            frameTick = 0;
            animationFrame = 4;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 4) {
                    animationFrame -= 3;
                }
                if (animationFrame == 9) {
                    SetVerticalShake(10,0);
                    pendingCharacterSoundSlot = 3;
                    effect.type = 0x1af;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)((int)positionY - 0x26);
                    effect.direction = (char)facing;
                    effect.layer = 0;
                    effect.group = '\x02';
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
                    C00->alternateModeTimer = 3000;
                }
                if (animationFrame == 0xb) {
                    C00->poseStateB = C00->poseStateB + 1;
                    if (2 < C00->poseStateB) {
                        remainingHitCount = 0;
                    }
                    if (C00->poseStateB < 10) {
                        animationFrame -= 2;
                    }
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 308:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x2b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 0xc) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1a3;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY - 0x28);
            effect.direction = (char)facing;
            effect.group = 0;
            effect.owner = 1;
            effect.layer = 1;
            effect.castShadow = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1a7;
            effect.group = '\x02';
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            C00->summonActive = 1;
            C00->SetAlternateMode(1);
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

    case 309:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x2b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 0xc) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1a4;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY - 0x28);
            effect.direction = (char)facing;
            effect.group = 0;
            effect.owner = 1;
            effect.layer = 1;
            effect.castShadow = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1a7;
            effect.group = '\x02';
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            C00->summonActive = 1;
            C00->SetAlternateMode(1);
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

    case 310:
        if ((animationFrame == 0) && (frameTick == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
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
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 0xc) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1ac;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY - 0x28);
            effect.direction = (char)facing;
            effect.group = 0;
            effect.owner = 1;
            effect.layer = 1;
            effect.castShadow = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1a7;
            effect.group = '\x02';
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            C00->summonActive = 1;
            C00->SetAlternateMode(1);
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
    }
}
