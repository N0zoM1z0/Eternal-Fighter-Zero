// Sayuri state and animation update at 0x00434060.
#include "CharacterViews.h"
void Character09::Slot06()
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

    default: // Native state at 0x0043410D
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

    case 1: // Native state at 0x0043417E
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

    case 2: // Native state at 0x004341F9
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

    case 3: // Native state at 0x00434274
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

    case 4: // Native state at 0x004342ED
        if ((animationFrame == 0) && (frameTick == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            gravity = 0.043;
            velocityY = -2.8;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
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

    case 5: // Native state at 0x00434442
        if ((animationFrame == 0) && (frameTick == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            gravity = 0.043;
            velocityY = -2.8;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
                dashMomentumFlag = 0;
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

    case 6: // Native state at 0x004345A3
        if ((animationFrame == 0) && (frameTick == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            gravity = 0.043;
            velocityY = -2.8;
            velocityX = -0.7;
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

    case 7: // Native state at 0x004346DF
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

    case 8: // Native state at 0x00434762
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

    case 9: // Native state at 0x004347E5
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

    case 13: // Native state at 0x00434892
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

    case 14: // Native state at 0x0043492D
        gravity = 0.043;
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

    case 15: // Native state at 0x00434A57
        gravity = 0.043;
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

    case 16: // Native state at 0x00434B81
        gravity = 0.043;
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

    case 47: // Native state at 0x00434C9F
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

    case 50: // Native state at 0x00434DCF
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
                ResetPose();
            }
        }
        return;

    case 51: // Native state at 0x00434F9E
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
                ResetPose();
            }
        }
        return;

    case 52: // Native state at 0x0043516D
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
                ResetPose();
            }
        }
        return;

    case 53: // Native state at 0x0043533C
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

    case 54: // Native state at 0x00435523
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
                ResetPose();
            }
        }
        return;

    case 55: // Native state at 0x004356F2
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
                ResetPose();
            }
        }
        return;

    case 56: // Native state at 0x004358C1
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
                ResetPose();
            }
        }
        return;

    case 57: // Native state at 0x00435A90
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

    case 58: // Native state at 0x00435C5F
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

    case 59: // Native state at 0x00435E2E
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -2.0) {
                velocityY = -2.0;
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 60: // Native state at 0x0043602D
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -4.0) {
                velocityY = -4.0;
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 61: // Native state at 0x0043622C
        if (icActive != 0) {
            icGauge = icGauge - 0.8;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY < -6.0) {
                velocityY = -6.0;
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 62: // Native state at 0x0043642B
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 63: // Native state at 0x004365E2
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 64: // Native state at 0x0043678D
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
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }

        return;

    case 65: // Native state at 0x004369BE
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
            } else {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }

        return;

    case 66: // Native state at 0x00436BEF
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }

        return;

    case 67: // Native state at 0x00436DD8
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }

        return;

    case 68: // Native state at 0x00436FB5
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }

        return;

    case 69: // Native state at 0x004370F1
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 70: // Native state at 0x00437206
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 71: // Native state at 0x004373E6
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 72: // Native state at 0x00437591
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

    case 73: // Native state at 0x004376DC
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

    case 74: // Native state at 0x00437827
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

    case 75: // Native state at 0x0043795A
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

    case 76: // Native state at 0x00437B4D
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

    case 77: // Native state at 0x00437D40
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

    case 81: // Native state at 0x00437F1B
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 82: // Native state at 0x00438100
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 83: // Native state at 0x00438322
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

    case 84: // Native state at 0x00438567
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

    case 85: // Native state at 0x004387AC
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 86: // Native state at 0x0043897F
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 87: // Native state at 0x00438B61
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

    case 96: // Native state at 0x00438C14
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

    case 97: // Native state at 0x00438CA9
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

    case 98: // Native state at 0x00438DA1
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

    case 99: // Native state at 0x00438E99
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

    case 150: // Native state at 0x00438F3E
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
            if (specialEffectActive == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                specialEffectActive = 1;
            }
        }
        if ((poseStateA == 1) && ((((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)) && (movementRestrictionLevel < 2)))) {
            ResetPose();
            ResetFrame();
            actionState = 0x102;
            return;
        }
        else {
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
        }
        return;

    case 151: // Native state at 0x004391D6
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
            if (specialEffectActive == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                specialEffectActive = 1;
            }
        }
        if (((poseStateA == 1) && (((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)))) && (movementRestrictionLevel < 2)) {
            ResetPose();
            ResetFrame();
            actionState = 0x102;
            return;
        }
        else {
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
        }
        return;

    case 152: // Native state at 0x0043946E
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
            if (specialEffectActive == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                specialEffectActive = 1;
            }
        }
        if (((poseStateA == 1) && (((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)))) && (movementRestrictionLevel < 2)) {
            ResetPose();
            ResetFrame();
            actionState = 0x102;
            return;
        }
        else {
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
        }
        return;

    case 153: // Native state at 0x00439706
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
            if (specialEffectActive == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x25);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                specialEffectActive = 1;
            }
        }
        if ((poseStateA == 1) && ((((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)) && (movementRestrictionLevel < 2)))) {
            ResetPose();
            ResetFrame();
            actionState = 0x102;
            return;
        }
        else {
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
        }
        return;

    case 154: // Native state at 0x00439986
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
            if (specialEffectActive == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x25);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                specialEffectActive = 1;
            }
        }
        if (((poseStateA == 1) && (((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)))) && (movementRestrictionLevel < 2)) {
            ResetPose();
            ResetFrame();
            actionState = 0x102;
            return;
        }
        else {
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
        }
        return;

    case 155: // Native state at 0x00439C06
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
            if (specialEffectActive == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x25);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                specialEffectActive = 1;
            }
        }
        if ((poseStateA == 1) && ((((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)) && (movementRestrictionLevel < 2)))) {
            ResetPose();
            ResetFrame();
            actionState = 0x102;
            return;
        }
        else {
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
        }
        return;

    case 156: // Native state at 0x00439E86
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityY = -2.6;
            meter = (short)meter + 0xf;
            gravity = 0.06;
            if (specialEffectActive == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x43);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                specialEffectActive = 1;
            }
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

    case 157: // Native state at 0x0043A027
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

    case 158: // Native state at 0x0043A173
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

    case 161: // Native state at 0x0043A2BF
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x46);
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

    case 162: // Native state at 0x0043A3D3
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x46);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x3e;
            meter = (short)meter + -1000;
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
            if (animationFrame == 0x13) {
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }

        return;

    case 163: // Native state at 0x0043A5BE
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
        }
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)((char)facing == -1);
                contextOwner->EmitEffect(&effect);
                velocityX = 1.5;
                velocityY = -1.5;
                pendingContextSoundSlot = 0x11;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if (((char)inputX == (char)facing) && (poseStateB >= 120)) {
            actionState = 9;
            ResetPose();
            velocityX = 0.5;
            velocityY = -0.7;
            gravity = 0.03;
        }
        if (((char)inputX != (char)facing) && (poseStateA >= 39)) {
            actionState = 9;
            ResetPose();
            velocityX = 0.5;
            velocityY = -0.7;
            gravity = 0.03;
        }
        return;

    case 164: // Native state at 0x0043A7D6
        StartTrail(2);
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (2 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if (((2 < animationFrame) && (velocityY + positionY >= 0.0)) && (poseStateA == 0)) {
            ResetFrame();
            positionY = 0.0;
            ++poseStateA;
            pendingContextSoundSlot = 9;
            animationFrame = 5;
            frameTick = 0;
            ++poseStateA;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = -1.8;
                velocityY = -0.8;
                gravity = 0.035;
            }
            if (animationFrame == 5) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                FaceOpponent();
                actionState = 3;
                ResetPose();
            }
        }
        return;

    case 165: // Native state at 0x0043A973
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            velocityX = 2.0;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
            pendingContextSoundSlot = 0x11;
        }
        ++frameTick;
        ++poseStateA;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        if (((char)inputX == (char)facing) && (poseStateA >= 120)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((char)inputX != (char)facing) && (poseStateA >= 48)) {
            actionState = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166: // Native state at 0x0043AB0F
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
        if (((int)(char)inputX == -(int)(char)facing) && (poseStateB >= 120)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)(char)inputX != -(int)(char)facing) && (poseStateA >= 48)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x0043ACC4
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            if ((char)icActive == 1) {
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

    case 168: // Native state at 0x0043AE9E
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
            if (specialEffectActive == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                specialEffectActive = 1;
            }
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

    case 169: // Native state at 0x0043B067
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
            if (specialEffectActive == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x25);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                specialEffectActive = 1;
            }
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

    case 170: // Native state at 0x0043B230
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
            actionState = 0xa9;
            return;
        }

        if (specialEffectActive == 0) {
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x1c );
            effect.y = (double)((int)positionY + -0x43);
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            specialEffectActive = 1;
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

    case 171: // Native state at 0x0043B482
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = (int)(velocityX * 100.0);
            poseStateB = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if ((char)icActive == 1) {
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
                FaceOpponent();
                velocityX = (double)poseStateA * 0.01;
                velocityY = (double)poseStateB * 0.01;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 178: // Native state at 0x0043B6D2
        velocityX = velocityX - 0.03;
        velocityX = velocityX;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
        else {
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
        }
        return;

    case 180: // Native state at 0x0043B7F4
        if ((animationFrame == 0) && (frameTick == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (animationFrame < 5)) {
            ResetFrame();
            positionY = 0.0;
            frameTick = 0;
            animationFrame = 5;
            pendingContextSoundSlot = 9;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (animationFrame == 5) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 0;
            }
        }
        return;

    case 200: // Native state at 0x0043B966
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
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

    case 201: // Native state at 0x0043BB39
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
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

    case 202: // Native state at 0x0043BD0C
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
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
        return;

    case 203: // Native state at 0x0043BE46
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter = (short)meter + 0x23;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 2;
            poseStateA = 2;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 8) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 204: // Native state at 0x0043BF8D
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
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

    case 205: // Native state at 0x0043C178
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.03;
        } else {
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

    case 206: // Native state at 0x0043C363
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1) {
            velocityX = velocityX - 0.06;
        } else {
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
            if ((animationFrame == 2) && (frameTick == 0)) {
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
                    if (inputY == 1) {
                        actionState = 3;
                    }
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 207: // Native state at 0x0043C54E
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

    case 208: // Native state at 0x0043C724
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (animationFrame > 0)) && ((movementRestrictionLevel < 3 && ((attackCollisionResult >= 2 && (airActionCount == 0))))) ) {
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

    case 209: // Native state at 0x0043C8FA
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

    case 210: // Native state at 0x0043CAD0
        if (6 < animationFrame) {
            velocityY = velocityY + gravity;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 6) && (frameTick == 0)) {
            meter = (short)meter + 0x1e;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 3;
            velocityX = 1.0;
            velocityY = 1.0;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            ResetFrame();
            actionState = 0xd;
            ResetPose();
            return;
        }

        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 10) {
                animationFrame = 7;
            }
        }

        return;

    case 213: // Native state at 0x0043CC11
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

    case 214: // Native state at 0x0043CCCD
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

    case 220: // Native state at 0x0043CDEC
        velocityX = 0.0;
        velocityY = 0.0;
        if ((animationFrame == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6b;
            (*opponentSlot)->hitstopFrames = 0x3c;
            (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x26);
            effect.y = (double)((int)positionY + -0x3a);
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
                if ((animationFrame == 2) && ((*opponentSlot)->positionY == 0.0)) {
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
        }
        return;

    case 221: // Native state at 0x0043CFFA
        SetHorizontalShake(0x32,3);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
                (*opponentSlot)->positionY = -57.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x15) + positionX;
                (*opponentSlot)->positionY = -68.0;
                (*opponentSlot)->actionState = 0x67;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x1b);
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->actionState = 0x3b;
                ApplyDamage(0x47e,750.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->facing = (char)facing;
                (*opponentSlot)->knockbackVelocityX = -1.5;
                (*opponentSlot)->knockbackVelocityY = -1.0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 230: // Native state at 0x0043D1F1
        StartTrail(3);
        velocityX = velocityX - 0.06;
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
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 231: // Native state at 0x0043D302
        StartTrail(3);
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        } else {
            dashMomentumFlag = 0;
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x14;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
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

    case 232: // Native state at 0x0043D410
        StartTrail(3);
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 1.1;
            velocityY = -2.5;
        }
        velocityY = velocityY + 0.055;
        if ((positionY == 0.0) && (animationFrame > 0)) {
            velocityY = 0.0;
        }
        if ((animationFrame == 0xb) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x15;
            meter = (short)meter + 0x23;
            remainingHitCount = 1;
        }
        if (velocityY + positionY >= 0.0) {
            velocityY = 0.0;
            positionY = 0.0;
            actionState = 0x10d;
            ResetPose();
            return;
        }

        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0xd;
                ResetPose();
            }
        }

        return;

    case 248: // Native state at 0x0043D583
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            actionState = 0xf9;
            (*opponentSlot)->actionState = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x29);
            effect.y = (double)((int)positionY + -0x54);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x29) + positionX;
            (*opponentSlot)->positionY = positionY - 84.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1 && (*opponentSlot)->positionY < 0.0 && ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 149)) {
                remainingHitCount = 1;
            } else {
                remainingHitCount = 0;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0xd1;
                animationFrame = 2;
            }
        }
        return;

    case 249: // Native state at 0x0043D775
        if (animationFrame < 3) {
            SetHorizontalOffset(0x32,3);
        }
        if (animationFrame < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 0) && (frameTick == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            if (poseStateA == 2) {
                effect.type = 0x1a6;
                effect.x = (double)((int)positionX + (char)facing * 0x29 );
                effect.y = (double)((int)positionY + -0x54);
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (2 < poseStateA) {
                pendingCharacterSoundSlot = 10;
            }
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && animationFrame > 5) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            actionState = 0xd;
            return;
        }

        if (animationFrame == 2) {
            (*opponentSlot)->positionY = positionY - 68.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            (*opponentSlot)->hitstopFrames = 0;
            (*opponentSlot)->positionY = positionY - 31.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x1f) + positionX;
            (*opponentSlot)->actionState = 0x45;
            ApplyDamage(0x4b0,500.0);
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
            if ((animationFrame == 2) && (poseStateA < 10)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }

        return;

    case 250: // Native state at 0x0043DACA
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((char)facing * 0x23) + positionX;
            effect.y = -20.0;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++activeProjectileCount;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 8);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 251: // Native state at 0x0043DC59
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((char)facing * 0x23) + positionX;
            effect.y = -80.0;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++activeProjectileCount;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == 1);
            contextOwner->EmitEffect(&effect);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 252: // Native state at 0x0043DDE5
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
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((char)facing * 0x23) + positionX;
            effect.y = -20.0;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++activeProjectileCount;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 8);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 8) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((char)facing * 0x23) + positionX;
            effect.y = -80.0;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++activeProjectileCount;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == 1);
            contextOwner->EmitEffect(&effect);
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

    case 253: // Native state at 0x0043E102
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((animationFrame == 5) || (animationFrame == 6)) && (attackCollisionResult == 3)) {
            animationFrame = 7;
            frameTick = 0;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 7) || (animationFrame == 8)) {
            if (poseStateC <= 0) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                poseStateC = 2;
            }
            --poseStateC;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (27.0 + velocityX) * (char)facing + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                frameTick = 0;
                animationFrame = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3b;
                (*opponentSlot)->positionX = (double)((int)((char)facing == 1) * 0x280);
                (*opponentSlot)->positionY = -1.0;
                (*opponentSlot)->knockbackVelocityX = -2.0;
                (*opponentSlot)->knockbackVelocityY = -0.9;
                ApplyDamage(0x3b6,900.0);
                (*opponentSlot)->hitstopFrames = 0x5a;
                SetVerticalShake(6,9);
                effect.type = 0;
                effect.x = (double)((char)facing * 0x19) + positionX;
                effect.y = -41.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.palette = 0x24;
                contextOwner->EmitEffect(&effect);
                pendingCharacterSoundSlot = 0;
                attackCollisionResult = 3;
            }
        }
        if (animationFrame > 11 && animationFrame < 19 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            animationFrame = 0x13;
            frameTick = 0;
            return;
        }

        if ((0x12 < animationFrame) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                velocityX = 1.8;
                effect.type = 0x1f;
                effect.x = (double)((int)positionX + (char)facing * 10 );
                effect.y = (double)((int)positionY + 4);
                effect.group = 0;
                effect.layer = 1;
                effect.facing = (int)((char)facing == -1);
                contextOwner->EmitEffect(&effect);
            }
            if ((animationFrame == 7) && (poseStateA < 1)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 7) {
                animationFrame = 0x13;
            }
            if (animationFrame == 9) {
                animationFrame -= 2;
            }
            if (animationFrame == 0xc) {
                velocityX = -2.0;
                velocityY = -1.5;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }

        return;

    case 254: // Native state at 0x0043E720
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((animationFrame == 5) || (animationFrame == 6)) && (attackCollisionResult == 3)) {
            animationFrame = 7;
            frameTick = 0;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 7) || (animationFrame == 8)) {
            if (poseStateC <= 0) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                poseStateC = 2;
            }
            --poseStateC;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (27.0 + velocityX) * (char)facing + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                frameTick = 0;
                animationFrame = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3b;
                (*opponentSlot)->positionX = (double)((int)((char)facing == 1) * 0x280);
                (*opponentSlot)->positionY = -1.0;
                (*opponentSlot)->knockbackVelocityX = -2.0;
                (*opponentSlot)->knockbackVelocityY = -0.9;
                ApplyDamage(0x3b6,900.0);
                (*opponentSlot)->hitstopFrames = 0x5a;
                SetVerticalShake(6,9);
                effect.type = 0;
                effect.x = (double)((char)facing * 0x19) + positionX;
                effect.y = -41.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.palette = 0x24;
                contextOwner->EmitEffect(&effect);
                pendingCharacterSoundSlot = 0;
                attackCollisionResult = 3;
            }
        }
        if (animationFrame > 11 && animationFrame < 19 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            animationFrame = 0x13;
            frameTick = 0;
            return;
        }

        if ((0x12 < animationFrame) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                velocityX = 1.8;
                effect.type = 0x1f;
                effect.x = (double)((int)positionX + (char)facing * 10 );
                effect.y = (double)((int)positionY + 4);
                effect.group = 0;
                effect.layer = 1;
                effect.facing = (int)((char)facing == -1);
                contextOwner->EmitEffect(&effect);
            }
            if ((animationFrame == 7) && (poseStateA < 2)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 7) {
                animationFrame = 0x13;
            }
            if (animationFrame == 9) {
                animationFrame -= 2;
            }
            if (animationFrame == 0xc) {
                velocityX = -2.0;
                velocityY = -1.5;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }

        return;

    case 255: // Native state at 0x0043ED3E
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
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((animationFrame == 5) || (animationFrame == 6)) && (attackCollisionResult == 3)) {
            animationFrame = 7;
            frameTick = 0;
            attackCollisionResult = 0;
        }
        if (((animationFrame == 5) || (animationFrame == 7)) && (poseStateB <= 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            poseStateB = 0xf;
        }
        --poseStateB;
        if ((animationFrame == 7) || (animationFrame == 8)) {
            if (poseStateC <= 0) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                poseStateC = 2;
            }
            --poseStateC;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->facing = -(char)facing;
            (*opponentSlot)->positionX = (27.0 + velocityX) * (char)facing + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                frameTick = 0;
                animationFrame = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x40;
                (*opponentSlot)->positionX = (double)((int)((char)facing == 1) * 0x280);
                (*opponentSlot)->positionY = -1.0;
                (*opponentSlot)->knockbackVelocityX = -2.0;
                (*opponentSlot)->knockbackVelocityY = -0.9;
                ApplyDamage(0x546,750.0);
                (*opponentSlot)->hitstopFrames = 0x5a;
                SetVerticalShake(6,9);
                effect.type = 0;
                effect.x = (double)((char)facing * 0x19) + positionX;
                effect.y = -41.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.palette = 0x24;
                contextOwner->EmitEffect(&effect);
                pendingCharacterSoundSlot = 0;
                attackCollisionResult = 3;
            }
        }
        if (animationFrame > 11 && animationFrame < 19 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            animationFrame = 0x13;
            frameTick = 0;
            return;
        }

        if ((0x12 < animationFrame) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                velocityX = 2.9;
            }
            if ((animationFrame == 7) && (poseStateA < 4)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 7) {
                animationFrame = 0x13;
            }
            if (animationFrame == 9) {
                animationFrame -= 2;
            }
            if (animationFrame == 0xc) {
                velocityX = -2.0;
                velocityY = -1.5;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }

        return;

    case 256: // Native state at 0x0043F434
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            meter = (short)meter + 0x23;
        }
        if ((attackCollisionResult == 6) && (animationFrame < 6)) {
            capturedOpponentState = (int)(*opponentSlot)->actionState;
            ResetPose();
            actionState = 299;
            attackCollisionResult = 0;
            hitstunFrames = 0xa0;
            pendingContextSoundSlot = 3;
            pendingCharacterSoundSlot = 2;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 9;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->airActionDisabled = 1;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame >= timing.animationFrameCount) {
                    ResetPose();
                    actionState = 0;
                }
            }
        }
        return;

    case 257: // Native state at 0x0043F625
        if ((animationFrame == 1) && (frameTick == 0)) {
            remainingHitCount = 3;
            meter = (short)meter + 0x28;
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            velocityY = -3.0;
            gravity = 0.045;
            velocityX = 2.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.05;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if (positionY + velocityY > 0.0) {
                ResetFrame();
                positionY = 0.0;
                frameTick = 0;
                animationFrame = 9;
            }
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

    case 299: // Native state at 0x0043F7AB
        SetHorizontalShake(0x32,3);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
                (*opponentSlot)->positionY = -57.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x15) + positionX;
                (*opponentSlot)->positionY = -68.0;
                (*opponentSlot)->actionState = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x1b);
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->actionState = 0x3b;
                ApplyDamage(600,750.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->facing = (char)facing;
                (*opponentSlot)->knockbackVelocityX = -0.8;
                (*opponentSlot)->knockbackVelocityY = -2.0;
            }
            if (animationFrame == 10) {
                facing = -(char)facing;
            }
            if ((((animationFrame == 0xb) || (animationFrame == 0xd)) || (animationFrame == 0xf)) || (animationFrame == 0x11)) {
                pendingContextSoundSlot = 0x14;
            }
            if (animationFrame == 0x13) {
                pendingContextSoundSlot = 0x1a;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 258: // Native state at 0x0043FA35
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 3;
            meter = (short)meter + 0x28;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityY = -3.0;
            gravity = 0.045;
            velocityX = 2.0;
        }
        if (positionY < 0.0) {
            velocityX = velocityX - 0.05;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            velocityY = velocityY + gravity;
            if (positionY + velocityY > 0.0) {
                ResetFrame();
                positionY = 0.0;
                frameTick = 0;
                animationFrame = 0xb;
            }
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 2) {
                effect.type = 0x1a5;
                effect.x = positionX;
                effect.y = positionY + 25.0;
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            attackCollisionResult = 0;
            if (animationFrame == 0xb) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 259: // Native state at 0x0043FC2C
        if ((animationFrame == 0) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 8;
            ResetFrame();
            remainingHitCount = 1;
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.3;
            velocityY = 1.3;
            effect.type = 0x194;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if (positionY + velocityY > 0.0 && animationFrame > 3 && animationFrame < 7) {
            ResetFrame();
            frameTick = 0;
            positionY = 0.0;
            animationFrame = 7;
            pendingContextSoundSlot = 9;
            return;
        }

        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 3) && (poseStateA < 1)) {
                animationFrame -= 2;
                ++poseStateA;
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

    case 260: // Native state at 0x0043FE7C
        if ((animationFrame == 0) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 8;
            ResetFrame();
            remainingHitCount = 2;
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if (animationFrame > 2 && attackCollisionResult == 2) {
            ResetPose();
            ResetFrame();
            actionState = 0x10c;
            return;
        }

        if ((animationFrame == 3) && (frameTick == 0)) {
            velocityX = 1.5;
            velocityY = 1.5;
            effect.type = 0x194;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
        }
        if (positionY + velocityY > 0.0 && animationFrame > 3 && animationFrame < 7) {
            ResetFrame();
            frameTick = 0;
            positionY = 0.0;
            animationFrame = 7;
            pendingContextSoundSlot = 9;
            return;
        }

        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 3) && (poseStateA < 3)) {
                animationFrame -= 2;
                ++poseStateA;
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

    case 261: // Native state at 0x00440104
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateB == 0)) {
            pendingCharacterSoundSlot = 9;
            ResetFrame();
            remainingHitCount = 1;
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ++poseStateB;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            effect.type = 0x194;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            velocityX = 1.7;
            velocityY = 1.7;
            remainingHitCount = 2;
        }
        if (positionY + velocityY > 0.0 && animationFrame > 3 && animationFrame < 7) {
            ResetFrame();
            frameTick = 0;
            positionY = 0.0;
            animationFrame = 7;
            pendingContextSoundSlot = 9;
            return;
        }

        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 3) && (poseStateA < 5)) {
                animationFrame = 1;
                ++poseStateA;
            }
            if (animationFrame == 7) {
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                actionState = 3;
            }
        }

        return;

    case 262: // Native state at 0x0044041D
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            meter = (short)meter + 0x28;
            pendingCharacterSoundSlot = 6;
            velocityX = 4.0;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((velocityX > 0.0) && (velocityX = velocityX - 0.14, velocityX < 0.0)) {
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

    case 263: // Native state at 0x004405B9
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 6;
        }
        if ((frameTick == 0) && ((animationFrame == 4 || (animationFrame == 8)))) {
            meter = (short)meter + 0x14;
            if (animationFrame == 4) {
                velocityX = 1.0;
                velocityY = -1.5;
                gravity = 0.05;
            }
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if (animationFrame > 2 && animationFrame < 8 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 8;
            return;
        }

        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 7) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }

        return;

    case 264: // Native state at 0x004407EB
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 3;
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 6;
        }
        if ((frameTick == 0) && ((animationFrame == 4 || (animationFrame == 8)))) {
            meter = (short)meter + 0x14;
            if (animationFrame == 4) {
                velocityX = 1.0;
                velocityY = -1.5;
                gravity = 0.05;
            }
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if (animationFrame > 2 && animationFrame < 8 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            ResetFrame();
            frameTick = 0;
            animationFrame = 8;
            return;
        }

        if ((animationFrame == 0xd) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((animationFrame == 0xf) && (frameTick == 0)) {
            meter = (short)meter + 0x14;
            pendingContextSoundSlot = 0x15;
            velocityX = 4.0;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if (((velocityX > 0.0) && (positionY == 0.0)) && (velocityX = velocityX - 0.14, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 2) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 7) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 0xe) {
                attackCollisionResult = 0;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }

        return;

    case 265: // Native state at 0x00440C10
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && velocityY > 0.0 && animationFrame > 6) {
            ResetPose();
            ResetFrame();
            animationFrame = 9;
            positionY = 0.0;
            return;
        }

        if ((animationFrame == 5) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x192;
            effect.x = (double)((char)facing * 0x28) + positionX;
            effect.y = positionY - 60.0;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++activeProjectileCount;
            velocityY = -1.4;
            gravity = 0.025;
            velocityX = -0.5;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 9) && (poseStateB < 3)) {
                animationFrame -= 2;
                ++poseStateB;
            }
            if (animationFrame >= 9) {
                ResetPose();
                actionState = 9;
            }
        }

        return;

    case 266: // Native state at 0x00440DF2
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && velocityY > 0.0 && animationFrame > 6) {
            ResetPose();
            ResetFrame();
            animationFrame = 9;
            positionY = 0.0;
            return;
        }

        if ((animationFrame == 5) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x1a3;
            effect.x = (double)((char)facing * 0x28) + positionX;
            effect.y = positionY - 40.0;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++activeProjectileCount;
            velocityY = -1.4;
            gravity = 0.025;
            velocityX = -0.5;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 9) && (poseStateB < 3)) {
                animationFrame -= 2;
                ++poseStateB;
            }
            if (animationFrame >= 9) {
                ResetPose();
                actionState = 9;
            }
        }

        return;

    case 267: // Native state at 0x00440FD4
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && velocityY > 0.0 && animationFrame > 6) {
            ResetPose();
            ResetFrame();
            animationFrame = 9;
            positionY = 0.0;
            return;
        }

        if ((animationFrame == 5) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x1a4;
            effect.x = (double)((char)facing * 0x28) + positionX;
            effect.y = positionY - 40.0;
            effect.direction = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++activeProjectileCount;
            velocityY = -1.4;
            gravity = 0.025;
            velocityX = -0.5;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 9) && (poseStateB < 3)) {
                animationFrame -= 2;
                ++poseStateB;
            }
            if (animationFrame >= 9) {
                ResetPose();
                actionState = 9;
            }
        }

        return;

    case 268: // Native state at 0x004411B6
        gravity = 0.035;
        if ((animationFrame == 0) && (frameTick == 0)) {
            airActionCount = 1;
            airDashCount = 1;
            velocityY = -1.4;
            velocityX = -0.6;
            if ((unsigned char)dashMomentumFlag == 1) {
                dashMomentumFlag = 0;
            }
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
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

    case 300: // Native state at 0x004412F5
        if ((animationFrame == 2) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0xd);
            effect.y = (double)((int)positionY + -0x34);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((animationFrame == 5) || (animationFrame == 6)) && (attackCollisionResult == 3)) {
            animationFrame = 7;
            frameTick = 0;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 7) || (animationFrame == 8)) {
            if (poseStateC <= 0) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                poseStateC = 2;
            }
            --poseStateC;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (27.0 + velocityX) * (char)facing + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                frameTick = 0;
                animationFrame = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3b;
                (*opponentSlot)->positionX = (double)((int)((char)facing == 1) * 0x280);
                (*opponentSlot)->positionY = -1.0;
                (*opponentSlot)->knockbackVelocityX = -2.0;
                (*opponentSlot)->knockbackVelocityY = -2.9;
                ApplyDamage(0x8ca,900.0);
                (*opponentSlot)->hitstopFrames = 0x5a;
                SetVerticalShake(10,10);
                effect.type = 0x195;
                effect.x = positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                pendingContextSoundSlot = 0x16;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 0;
                attackCollisionResult = 3;
            }
        }
        if (animationFrame > 11 && animationFrame < 19 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            animationFrame = 0x13;
            frameTick = 0;
            return;
        }

        if ((0x12 < animationFrame) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                velocityX = 2.5;
                effect.type = 0x1f;
                effect.x = (double)((int)positionX + (char)facing * 10 );
                effect.y = (double)((int)positionY + 4);
                effect.group = 0;
                effect.layer = 1;
                effect.facing = (int)((char)facing == -1);
                contextOwner->EmitEffect(&effect);
            }
            if ((animationFrame == 7) && (poseStateA < 1)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 7) {
                animationFrame = 0x13;
            }
            if (animationFrame == 9) {
                animationFrame -= 2;
            }
            if (animationFrame == 0xc) {
                velocityX = -2.0;
                velocityY = -1.5;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }

        return;

    case 301: // Native state at 0x004419CA
        if ((animationFrame == 2) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0xd);
            effect.y = (double)((int)positionY + -0x34);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((animationFrame == 5) || (animationFrame == 6)) && (attackCollisionResult == 3)) {
            animationFrame = 7;
            frameTick = 0;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 7) || (animationFrame == 8)) {
            if (poseStateC <= 0) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                poseStateC = 2;
            }
            --poseStateC;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (27.0 + velocityX) * (char)facing + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                frameTick = 0;
                animationFrame = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3b;
                (*opponentSlot)->positionX = (double)((int)((char)facing == 1) * 0x280);
                (*opponentSlot)->positionY = -1.0;
                (*opponentSlot)->knockbackVelocityX = -2.0;
                (*opponentSlot)->knockbackVelocityY = -2.9;
                ApplyDamage(0x6d6,900.0);
                if (poseStateB == 0) {
                    (*opponentSlot)->koDelayFrames = 18000;
                }
                if (0 < poseStateB) {
                    (*opponentSlot)->koDelayFrames = 0;
                }
                (*opponentSlot)->hitstopFrames = 0x5a;
                if (poseStateB == 0) {
                    (*opponentSlot)->hitstopFrames = 300;
                }
                SetVerticalShake(10,10);
                effect.type = 0x195;
                effect.x = positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                pendingContextSoundSlot = 0x16;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 0;
                attackCollisionResult = 3;
            }
        }
        if (((animationFrame == 0xb) && (frameTick == 0x5a)) && (poseStateB == 0)) {
            animationFrame = 7;
            frameTick = 0;
            facing = -(char)facing;
            velocityX = 2.7;
            poseStateB = 1;
        }
        if (animationFrame > 11 && animationFrame < 19 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            animationFrame = 0x13;
            frameTick = 0;
            return;
        }

        if ((0x12 < animationFrame) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                velocityX = 3.0;
                effect.type = 0x1f;
                effect.x = (double)((int)positionX + (char)facing * 10 );
                effect.y = (double)((int)positionY + 4);
                effect.group = 0;
                effect.layer = 1;
                effect.facing = (int)((char)facing == -1);
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 5) {
                hitInvulnerabilityFrames = 9;
            }
            if ((animationFrame == 7) && (poseStateA < 2)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 7) {
                animationFrame = 0x13;
            }
            if (animationFrame == 9) {
                animationFrame -= 2;
            }
            if (animationFrame == 0xc) {
                velocityX = -2.0;
                velocityY = -1.5;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }

        return;

    case 302: // Native state at 0x0044216B
        if ((animationFrame == 2) && (frameTick == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0xd);
            effect.y = (double)((int)positionY + -0x34);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (1 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((animationFrame == 5) || (animationFrame == 6)) && (attackCollisionResult == 3)) {
            animationFrame = 7;
            frameTick = 0;
            attackCollisionResult = 0;
        }
        if ((animationFrame == 7) || (animationFrame == 8)) {
            if (poseStateC <= 0) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                poseStateC = 2;
            }
            --poseStateC;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->actionState = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (27.0 + velocityX) * (char)facing + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                frameTick = 0;
                animationFrame = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3b;
                (*opponentSlot)->positionX = (double)((int)((char)facing == 1) * 0x280);
                (*opponentSlot)->positionY = -1.0;
                (*opponentSlot)->knockbackVelocityX = -2.0;
                (*opponentSlot)->knockbackVelocityY = -3.9;
                ApplyDamage(0x708,900.0);
                if (poseStateB < 2) {
                    (*opponentSlot)->koDelayFrames = 18000;
                }
                else {
                    (*opponentSlot)->koDelayFrames = 0;
                }
                (*opponentSlot)->hitstopFrames = 0x5a;
                if (poseStateB < 2) {
                    (*opponentSlot)->hitstopFrames = 300;
                }
                SetVerticalShake(10,10);
                effect.type = 0x195;
                effect.x = positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                pendingContextSoundSlot = 0x16;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 0;
                attackCollisionResult = 3;
            }
        }
        if (((animationFrame == 0xb) && (frameTick == 0x5a)) && (poseStateB < 2)) {
            animationFrame = 7;
            frameTick = 0;
            facing = -(char)facing;
            velocityX = 2.7;
            ++poseStateB;
        }
        if (animationFrame > 11 && animationFrame < 19 && (velocityY = velocityY + gravity, velocityY + positionY > 0.0)) {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            animationFrame = 0x13;
            frameTick = 0;
            return;
        }

        if ((0x12 < animationFrame) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 4) {
                velocityX = 3.5;
                effect.type = 0x1f;
                effect.x = (double)((int)positionX + (char)facing * 10 );
                effect.y = (double)((int)positionY + 4);
                effect.group = 0;
                effect.layer = 1;
                effect.facing = (int)((char)facing == -1);
                contextOwner->EmitEffect(&effect);
            }
            if (animationFrame == 5) {
                hitInvulnerabilityFrames = 0x2d;
            }
            if ((animationFrame == 7) && (poseStateA < 4)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 7) {
                animationFrame = 0x13;
            }
            if (animationFrame == 9) {
                animationFrame -= 2;
            }
            if (animationFrame == 0xc) {
                velocityX = -2.0;
                velocityY = -1.5;
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 3;
                ResetPose();
            }
        }

        return;

    case 306: // Native state at 0x0044292B
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            poseStateB = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((0x10 < animationFrame) && (animationFrame < 0x16)) {
            ++poseStateB;
            if (poseStateB == 0x30) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + -3);
                effect.group = 0;
                effect.layer = 0;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateB == 0x4e) {
                effect.type = 0x19b;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + 6);
                effect.group = 0;
                effect.layer = 1;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((animationFrame == 0x11) && (frameTick == 0)) {
            effect.type = 0x196;
            pendingCharacterSoundSlot = 3;
            effect.x = (double)((int)positionX + (char)facing * 0x72);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            ++poseStateA;
        }
        if (1 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0x16) && (poseStateA < 8)) {
                animationFrame = 0x11;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 307: // Native state at 0x00442CA2
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            poseStateB = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((0x10 < animationFrame) && (animationFrame < 0x16)) {
            ++poseStateB;
            if (poseStateB == 0x1e) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x3c );
                effect.y = (double)((int)positionY + -1);
                effect.group = 0;
                effect.layer = 0;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateB == 0x37) {
                effect.type = 0x19b;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + 6);
                effect.group = 0;
                effect.layer = 1;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateB == 0x46) {
                effect.type = 0x199;
                effect.x = (double)((int)positionX - (char)facing * 10) ;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateB == 0x55) {
                effect.type = 0x19c;
                effect.x = (double)((int)positionX - (char)facing * 0x28);
                effect.y = (double)((int)positionY + 8);
                effect.group = 0;
                effect.layer = 1;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((animationFrame == 0x11) && (frameTick == 0)) {
            effect.type = 0x196;
            pendingCharacterSoundSlot = 3;
            effect.x = (double)((int)positionX + (char)facing * 0x72);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            ++poseStateA;
        }
        if (1 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0x16) && (poseStateA < 0xc)) {
                animationFrame = 0x11;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 308: // Native state at 0x0044310E
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            poseStateB = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY + -0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((0x10 < animationFrame) && (animationFrame < 0x16)) {
            ++poseStateB;
            if (poseStateB == 0x1e) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x50 );
                effect.y = (double)((int)positionY + -1);
                effect.group = 0;
                effect.layer = 0;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateB == 0x37) {
                effect.type = 0x19b;
                effect.x = (double)((int)positionX + (char)facing * 100) ;
                effect.y = (double)((int)positionY + 6);
                effect.group = 0;
                effect.layer = 1;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateB == 0x46) {
                effect.type = 0x199;
                effect.x = (double)((int)positionX - (char)facing * 10) ;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateB == 0x55) {
                effect.type = 0x19c;
                effect.x = (double)((int)positionX - (char)facing * 0x28);
                effect.y = (double)((int)positionY + 10);
                effect.group = 0;
                effect.layer = 1;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateB == 100) {
                effect.type = 0x19a;
                effect.x = (double)((int)positionX + (char)facing * 0x37 );
                effect.y = (double)((int)positionY + 5);
                effect.group = 0;
                effect.layer = 1;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (poseStateB == 0x73) {
                effect.type = 0x19d;
                effect.x = (double)((int)positionX - (char)facing * 0x46);
                effect.y = (double)((int)positionY + 2);
                effect.group = 0;
                effect.layer = 0;
                effect.castShadow = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((animationFrame == 0x11) && (frameTick == 0)) {
            effect.type = 0x196;
            pendingCharacterSoundSlot = 3;
            effect.x = (double)((int)positionX + (char)facing * 0x72);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            ++poseStateA;
        }
        if (1 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 0x16) && (poseStateA < 0x19)) {
                animationFrame = 0x11;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 309: // Native state at 0x00443694
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0x18) ;
            effect.y = (double)((int)positionY + -0x35);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0x136;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->positionX = (double)((char)facing * 0x12) + positionX;
            (*opponentSlot)->positionY = -87.0;
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
            if ((9 < animationFrame) && (animationFrame < 0xc)) {
                ++poseStateB;
                if (poseStateB == 0xc) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX - (char)facing * 0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (poseStateB == 0x15) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX - (char)facing * 0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
            }
            if (1 < animationFrame) {
                SetHorizontalShake(0x32,3);
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if ((animationFrame == 5) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if ((animationFrame == 0xc) && (poseStateA < 8)) {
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

    case 310: // Native state at 0x00443B5A
        SetHorizontalShake(0x32,3);
        if ((((animationFrame == 4) || (animationFrame == 5)) && (poseStateB = poseStateB + 1, poseStateB == 0x1e)) && (poseStateA < 7)) {
            poseStateB = 0;
            effect.type = 0x1a0;
            effect.x = (double)(int)((int)(positionX) + -0x3c + (int)((unsigned short)RandomRange(0,0x78)));
            effect.y = (double)(int)(-0xe6 - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = '\x02';
            effect.layer = effect.y > -240.0;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.palette = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->hitstopFrames = 0x1e;
            SetVerticalShake(3,0);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -95.0;
                (*opponentSlot)->actionState = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -97.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if ((animationFrame == 6) && (poseStateA < 0xc)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 6) {
                (*opponentSlot)->positionX = positionX;
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->actionState = 0x3b;
                ApplyDamage(0x546,750.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->knockbackVelocityX = -1.5;
                (*opponentSlot)->knockbackVelocityY = -1.0;
                effect.type = 0x1a0;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX - (char)facing * 0x32);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)(int)positionX;
                effect.y = -225.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x46 );
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX - (char)facing * 0x46);
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 9) && (poseStateC < 0xf)) {
                animationFrame -= 2;
                ++poseStateC;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 311: // Native state at 0x00444123
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 0x18) ;
            effect.y = (double)((int)positionY + -0x35);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0x138;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->positionX = (double)((char)facing * 0x12) + positionX;
            (*opponentSlot)->positionY = -87.0;
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
            if ((9 < animationFrame) && (animationFrame < 0xc)) {
                ++poseStateB;
                if (poseStateB == 0xc) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX - (char)facing * 0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (poseStateB == 0x15) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX - (char)facing * 0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
            }
            if (1 < animationFrame) {
                SetHorizontalShake(0x32,3);
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if ((animationFrame == 5) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if ((animationFrame == 0xc) && (poseStateA < 8)) {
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

    case 312: // Native state at 0x004445E9
        SetHorizontalShake(0x32,3);
        if ((((animationFrame == 4) || (animationFrame == 5)) && (poseStateB = poseStateB + 1, poseStateB == 0x1a)) && (poseStateA < 0xf)) {
            poseStateB = 0;
            effect.type = 0x1a0;
            effect.x = (double)(int)((int)(positionX) + -0x50 + (int)((unsigned short)RandomRange(0,0xa0)));
            effect.y = (double)(int)(-0xe6 - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = '\x02';
            effect.layer = effect.y > -240.0;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.palette = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->hitstopFrames = 0x1e;
            SetVerticalShake(3,0);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -95.0;
                (*opponentSlot)->actionState = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -97.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if ((animationFrame == 6) && (poseStateA < 0x12)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 6) {
                (*opponentSlot)->positionX = positionX;
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->actionState = 0x3b;
                ApplyDamage(0x992,750.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->knockbackVelocityX = -1.5;
                (*opponentSlot)->knockbackVelocityY = -1.0;
                effect.type = 0x1a0;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX - (char)facing * 0x32);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)(int)positionX;
                effect.y = -225.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x46 );
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX - (char)facing * 0x46);
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x5a );
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX - (char)facing * 0x5a);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 9) && (poseStateC < 0xf)) {
                animationFrame -= 2;
                ++poseStateC;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 313: // Native state at 0x00444C53
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0x18) ;
            effect.y = (double)((int)positionY + -0x35);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0x13a;
            (*opponentSlot)->actionState = 0x65;
            (*opponentSlot)->positionX = (double)((char)facing * 0x12) + positionX;
            (*opponentSlot)->positionY = -87.0;
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
            if ((9 < animationFrame) && (animationFrame < 0xc)) {
                ++poseStateB;
                if (poseStateB == 0xc) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX - (char)facing * 0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (poseStateB == 0x15) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX - (char)facing * 0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
            }
            if (1 < animationFrame) {
                SetHorizontalShake(0x32,3);
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if ((animationFrame == 5) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if ((animationFrame == 0xc) && (poseStateA < 8)) {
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

    case 314: // Native state at 0x0044513A
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        SetHorizontalShake(0x32,3);
        if ((((animationFrame == 4) || (animationFrame == 5)) && (poseStateB = poseStateB + 1, poseStateB == 0xf)) && (poseStateA < 0x18)) {
            poseStateB = 0;
            effect.type = 0x1a0;
            effect.x = (double)(int)((int)(positionX) + -100 + (int)((unsigned short)RandomRange(0,200)));
            effect.y = (double)(int)(-0xe6 - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = '\x02';
            effect.layer = effect.y > -240.0;
            effect.direction = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.palette = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->hitstopFrames = 0x1e;
            SetVerticalShake(3,0);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -95.0;
                (*opponentSlot)->actionState = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (animationFrame == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if (animationFrame == 3) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -97.0;
                (*opponentSlot)->actionState = 0x65;
            }
            if ((animationFrame == 6) && (poseStateA < 0x1b)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 6) {
                (*opponentSlot)->positionX = positionX;
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->actionState = 0x3b;
                ApplyDamage(0xd7a,750.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->knockbackVelocityX = -1.5;
                (*opponentSlot)->knockbackVelocityY = -1.0;
                effect.type = 0x1a0;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX - (char)facing * 0x32);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)(int)positionX;
                effect.y = -225.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x46 );
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX - (char)facing * 0x46);
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x5a );
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX - (char)facing * 0x5a);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 100) ;
                effect.y = -230.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX - (char)facing * 100 );
                effect.y = -230.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 9) && (poseStateC < 0xf)) {
                animationFrame -= 2;
                ++poseStateC;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 315: // Native state at 0x0044585A
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 1) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0x18) ;
            effect.y = (double)((int)positionY + -0x2b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if (3 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (((animationFrame == 0xb) || (animationFrame == 0xc)) && (attackCollisionResult == 3)) {
            ResetFrame();
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0x13c;
            (*opponentSlot)->hitstopFrames = 0x1e;
            (*opponentSlot)->actionState = 0x6b;
            positionX = (*opponentSlot)->positionX + (double)(((*opponentSlot)->grabAnchorOffsetX[0] + 0xf) * (int)(char)facing);
            positionY = (*opponentSlot)->positionY + 46.0 + (double)(int)(*opponentSlot)->grabAnchorOffsetY[0];
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x35);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
        }
        else {
            if (((animationFrame == 0xb) || (animationFrame == 0xc)) && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
                positionY = 0.0;
                ResetFrame();
                frameTick = 0;
                animationFrame = 0xd;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 10) {
                    positionX = (*opponentSlot)->positionX;
                    positionY = (*opponentSlot)->positionY - 100.0;
                    effect.type = 0x19e;
                    effect.x = (double)(int)positionX;
                    effect.y = positionY - 60.0;
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (animationFrame == 0xb) {
                    gravity = 0.035;
                    velocityY = 1.0;
                }
                if ((animationFrame == 0xc) || (animationFrame == 0xd)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if (animationFrame == 0xd) {
                    animationFrame -= 2;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 3;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 316: // Native state at 0x00445CAB
        if (animationFrame > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((*opponentSlot)->actionState == 99) {
            (*opponentSlot)->frameTick = 0;
        }
        (*opponentSlot)->SetHorizontalShake(0x32,3);
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                positionX = (*opponentSlot)->positionX;
                positionY = 0.0;
                SetVerticalShake(6,0);
                (*opponentSlot)->actionState = 0x62;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->ResetPose();
                effect.type = 0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.palette = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if ((((animationFrame == 10) || (animationFrame == 0x10)) || (animationFrame == 0x16)) || ((animationFrame == 0x19 || (animationFrame == 0x1c)))) {
                effect.type = 0x19f;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (((animationFrame == 10) || (animationFrame == 0xd)) || ((animationFrame == 0x10 || (((animationFrame == 0x13 || (animationFrame == 0x16)) || (animationFrame == 0x19)))))) {
                ApplyDamage(100,998.0);
                SetVerticalShake(2,0);
                (*opponentSlot)->koDelayFrames = 18000;
                effect.type = 0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.palette = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->hitstopFrames = 0x1e;
            }
            if ((animationFrame == 0xf) && (poseStateA < 0x16)) {
                animationFrame -= 6;
                ++poseStateA;
            }
            if (animationFrame == 0x1c) {
                ApplyDamage(0x32,999.0);
                (*opponentSlot)->koDelayFrames = 0;
                SetVerticalShake(6,0);
                effect.type = 0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.palette = 0x24;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->hitstopFrames = 0x1e;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;
    }
}
