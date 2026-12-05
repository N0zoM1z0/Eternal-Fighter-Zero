// Akiko state and animation update at 0x00712500.
#include "CharacterViews.h"
void Character16::Slot06()
{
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

    default: // Native state at 0x007125AC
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

    case 1: // Native state at 0x0071261D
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

    case 2: // Native state at 0x0071268E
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

    case 3: // Native state at 0x007126FF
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

    case 4: // Native state at 0x00712778
        if ((animationFrame == 0) && (frameTick == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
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

    case 5: // Native state at 0x007128A8
        if ((animationFrame == 0) && (frameTick == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = 0.9;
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

    case 6: // Native state at 0x007129E4
        if ((animationFrame == 0) && (frameTick == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = -0.9;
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

    case 7: // Native state at 0x00712B20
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

    case 8: // Native state at 0x00712BA3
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

    case 9: // Native state at 0x00712C26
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
            ResetFrame();
            pendingContextSoundSlot = 9;
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 13: // Native state at 0x00712CDB
        ResetFrame();
        positionY = 0.0;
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

    case 14: // Native state at 0x00712D72
        if ((animationFrame == 0) && (frameTick == 0)) {
            gravity = 0.048;
            velocityX = 0.0;
            velocityY = -3.2;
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
        if ((positionY + velocityY >= 0.0) && (2 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 15: // Native state at 0x00712E77
        if ((animationFrame == 0) && (frameTick == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = 0.9;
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
        if ((positionY + velocityY >= 0.0) && (2 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 16: // Native state at 0x00712F7C
        if ((animationFrame == 0) && (frameTick == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = -0.9;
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
        if ((positionY + velocityY >= 0.0) && (2 < animationFrame)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            actionState = 0xd;
            ResetPose();
        }
        return;

    case 40: // Native state at 0x00713081
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateA == 0)) {
            ++poseStateA;
            icGauge = icGauge - 100.0;
            if (velocityY > 0.0) {
                velocityY = velocityY * 0.5;
            }
        }
        icGauge = icGauge - 1.0;
        if ((animationFrame == 2) && (frameTick == 0)) {
            pendingContextSoundSlot = 0x11;
        }
        velocityY = velocityY + 0.03;
        velocityX = (double)(int)inputX * 0.045 * (double)(int)facing + velocityX;
        velocityY = (double)(int)inputY * 0.015 + velocityY ;
        if (velocityY < -3.0) {
            velocityY = -3.0;
        } else {
            if (velocityY > 1.0) {
                velocityY = 1.0;
            }
        }
        if (velocityX < -1.0) {
            velocityX = -1.0;
        } else {
            if (velocityX > 1.0) {
                velocityX = 1.0;
            }
        }
        if (inputY == 1) {
            actionState = 9;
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
                }
            }
            if ((positionY + velocityY >= 0.0) && (2 < animationFrame)) {
                positionY = 0.0;
                pendingContextSoundSlot = 9;
                FaceOpponent();
                actionState = 0xd;
                ResetPose();
            }
        }
        return;

    case 47: // Native state at 0x007132E9
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.3;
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

    case 50: // Native state at 0x00713419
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

    case 51: // Native state at 0x00713600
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

    case 52: // Native state at 0x007137E7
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

    case 53: // Native state at 0x007139CE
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

    case 54: // Native state at 0x00713BB5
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

    case 55: // Native state at 0x00713D9C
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

    case 56: // Native state at 0x00713F83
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

    case 57: // Native state at 0x00714152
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

    case 58: // Native state at 0x0071432A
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

    case 59: // Native state at 0x00714502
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

    case 60: // Native state at 0x00714701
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

    case 61: // Native state at 0x00714900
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

    case 62: // Native state at 0x00714AFF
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

    case 63: // Native state at 0x00714CB6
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

    case 64: // Native state at 0x00714E61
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

    case 65: // Native state at 0x00715092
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

    case 66: // Native state at 0x007152C3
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
            } else {
                actionState = 0x62;
                ResetPose();
            }
        }
        return;

    case 67: // Native state at 0x007154AC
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

    case 68: // Native state at 0x00715689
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

    case 69: // Native state at 0x007157C5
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

    case 70: // Native state at 0x007158DA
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

    case 71: // Native state at 0x00715AC0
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

    case 72: // Native state at 0x00715C6B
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

    case 73: // Native state at 0x00715DB6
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

    case 74: // Native state at 0x00715F01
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

    case 75: // Native state at 0x00716034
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

    case 76: // Native state at 0x00716227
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

    case 77: // Native state at 0x0071641A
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

    case 81: // Native state at 0x007165F5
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

    case 82: // Native state at 0x007167DA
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

    case 83: // Native state at 0x007169FC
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

    case 84: // Native state at 0x00716C41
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

    case 85: // Native state at 0x00716E86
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

    case 86: // Native state at 0x00717059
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

    case 87: // Native state at 0x0071723B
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

    case 96: // Native state at 0x007172EE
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

    case 97: // Native state at 0x00717383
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

    case 98: // Native state at 0x0071747B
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

    case 99: // Native state at 0x00717573
        ++frameTick;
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

    case 103: // Native state at 0x00717623
        return;

    case 107: // Native state at 0x00717628
        return;

    case 113: // Native state at 0x0071762D
        return;

    case 150: // Native state at 0x00717632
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

    case 151: // Native state at 0x007177D4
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

    case 152: // Native state at 0x00717976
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

    case 153: // Native state at 0x00717B18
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

    case 154: // Native state at 0x00717CA2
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

    case 155: // Native state at 0x00717E2C
        if (inputY == 1) {
            actionState = 0x9b;
        }
        if (inputY != 1) {
            actionState = 0x98;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 156: // Native state at 0x00717FB6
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

    case 157: // Native state at 0x007180C6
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

    case 158: // Native state at 0x00718212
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

    case 161: // Native state at 0x0071835E
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x3c);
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

    case 162: // Native state at 0x00718472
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
            effect.y = (double)((int)positionY + -0x3c);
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
            if (animationFrame == 0xc) {
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 163: // Native state at 0x0071865D
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            poseStateA = 0;
        }
        if (animationFrame > 7 && (velocityY = velocityY + gravity, positionY + velocityY >= 0.0)) {
            actionState = 0xd;
            ResetPose();
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)(facing == -1);
                contextOwner->EmitEffect(&effect);
                pendingContextSoundSlot = 0x11;
            }
            if (animationFrame == 4) {
                velocityX = 2.0;
                velocityY = -1.0;
                gravity = 0.01;
            }
            if (((animationFrame == 5) && (inputX == facing)) && ((int)poseStateA < 2) ) {
                ++poseStateA;
                animationFrame = 4;
            }
            if (animationFrame == 8) {
                velocityY = -0.2;
                velocityX = 1.0;
                gravity = 0.03;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 9;
                ResetPose();
            }
        }
        return;

    case 164: // Native state at 0x0071887E
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 3) {
                pendingContextSoundSlot = 0x11;
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)(facing == 1);
                contextOwner->EmitEffect(&effect);
                velocityX = -3.0;
            }
            if (animationFrame == 6) {
                ResetFrame();
            }
            if (animationFrame >= timing.animationFrameCount) {
                ResetPose();
                ResetFrame();
                actionState = 0;
            }
        }
        return;

    case 165: // Native state at 0x007189C0
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateC == 0)) {
            velocityX = 1.8;
            velocityY = 0.0;
            pendingContextSoundSlot = 0x11;
            ++poseStateC;
            StartTrail(3);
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
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166: // Native state at 0x00718B7A
        if (((animationFrame == 0) && (frameTick == 0)) && (poseStateC == 0)) {
            velocityX = -1.8;
            velocityY = 0.0;
            pendingContextSoundSlot = 0x11;
            ++poseStateC;
            StartTrail(3);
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
        if (((int)inputX != -(int)facing) && (poseStateA >= 42)) {
            actionState = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x00718D38
        if ((animationFrame == 0) && (frameTick == 0)) {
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

    case 168: // Native state at 0x00718F12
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

    case 169: // Native state at 0x00719052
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

    case 170: // Native state at 0x00719192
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

    case 171: // Native state at 0x0071935B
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

    case 180: // Native state at 0x0071953A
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
            if (animationFrame == 1) {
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

    case 200: // Native state at 0x0071968B
        velocityX = 0.0;
        velocityY = 0.0;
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

    case 201: // Native state at 0x00719804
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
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

    case 202: // Native state at 0x00719993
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
                velocityX = 0.0;
                velocityY = 0.0;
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

    case 203: // Native state at 0x00719B22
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
            if ((animationFrame == 0) && (frameTick == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((animationFrame == 4) && (frameTick == 0)) {
                meter += 35;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 5) {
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

    case 204: // Native state at 0x00719CB1
        velocityX = 0.0;
        velocityY = 0.0;
        if (((inputY == -1) && (animationFrame > 0)) && (((int)movementRestrictionLevel < 3 && (attackCollisionResult >= 2)))) {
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

    case 205: // Native state at 0x00719E42
        velocityX = 0.0;
        velocityY = 0.0;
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
                remainingHitCount = 3;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 3) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 3) {
                    attackCollisionResult = 0;
                    pendingContextSoundSlot = 0x14;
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

    case 206: // Native state at 0x00719FF0
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
            meter += 25;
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
            if (animationFrame == 5) {
                ResetFrame();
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

    case 207: // Native state at 0x0071A106
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (animationFrame > 0)) && (((int)movementRestrictionLevel < 3 && ((attackCollisionResult >= 2 && (airActionCount == 0)))))) {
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

    case 208: // Native state at 0x0071A2DD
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
            if ((animationFrame == 1) && (frameTick == 0)) {
                meter += 13;
                remainingHitCount = 5;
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
                if (animationFrame == 2) {
                    pendingContextSoundSlot = 0x15;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 3) {
                    pendingContextSoundSlot = 0x15;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 4) {
                    pendingContextSoundSlot = 0x15;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 5) {
                    pendingContextSoundSlot = 0x15;
                    attackCollisionResult = 0;
                }
                if (animationFrame == 7) {
                    pendingContextSoundSlot = 0x14;
                    attackCollisionResult = 0;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 209: // Native state at 0x0071A55C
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
            if ((animationFrame == 3) && (frameTick == 0)) {
                poseStateA = 0;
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
                if (animationFrame < 5) {
                    attackCollisionResult = 0;
                }
                if ((animationFrame == 8) && ((int)poseStateA < 2)) {
                    animationFrame = 5;
                    attackCollisionResult = 0;
                    ++poseStateA;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 210: // Native state at 0x0071A786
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
            if (animationFrame < 6) {
                attackCollisionResult = 0;
            }
            if (animationFrame == 5) {
                if (positionY + velocityY < 0.0) {
                    --animationFrame;
                } else {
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

    case 211: // Native state at 0x0071A958
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (((inputY == -1) && (animationFrame > 0)) && (attackCollisionResult == 3)) {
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
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame < 9) {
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

    case 212: // Native state at 0x0071AAD7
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
            ResetFrame();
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

    case 213: // Native state at 0x0071ACA4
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

    case 214: // Native state at 0x0071AD60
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

    case 220: // Native state at 0x0071AE7F
        velocityX = 0.0;
        velocityY = 0.0;
        if (((animationFrame == 1) && (frameTick == 0)) && ((*opponentSlot)->positionY == 0.0)) {
            remainingHitCount = 1;
        }
        else {
            remainingHitCount = 0;
        }
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            actionState = 0xdd;
            (*opponentSlot)->actionState = 0x6e;
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x41);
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

    case 221: // Native state at 0x0071B055
        if ((animationFrame == 0) && (frameTick == 0)) {
            (*opponentSlot)->actionState = 100;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x2a) + positionX;
            (*opponentSlot)->ResetPose();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                (*opponentSlot)->actionState = 0x79;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (animationFrame == 2) {
                (*opponentSlot)->actionState = 0x7a;
                (*opponentSlot)->animationFrame = 2;
                (*opponentSlot)->frameTick = 0;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x28);
                effect.castShadow = 1;
                effect.type = 0x1a7;
                effect.x = positionX - (double)((char)facing * 0x28);
                effect.y = 0.0;
                effect.direction = (char)facing;
                effect.group = 0;
                effect.owner = 1;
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

    case 230: // Native state at 0x0071B258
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

    case 231: // Native state at 0x0071B389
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

    case 232: // Native state at 0x0071B4BA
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

    case 240: // Native state at 0x0071B5EB
        velocityY = velocityY + gravity;
        if ((animationFrame == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            actionState = 0xf1;
            (*opponentSlot)->actionState = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x16);
            effect.y = (double)((int)positionY + -0x44);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 68.0;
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
                animationFrame = 1;
            }
        }
        return;

    case 241: // Native state at 0x0071B7DD
        if (animationFrame < 2) {
            SetHorizontalOffset(0x32,3);
        }
        if (animationFrame < 2) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 0) && (frameTick == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            actionState = 0xd;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 2) {
                effect.castShadow = 1;
                effect.type = 0x1a8;
                effect.x = (double)((char)facing * 0x25) + positionX;
                effect.y = -56.0;
                effect.direction = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (animationFrame == 3) {
                gravity = 0.035;
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 249: // Native state at 0x0071B989
        if ((animationFrame == 0) && (frameTick == 0)) {
            unconsumedState00DC = 4;
            unconsumedState00DE = 0xec;
            velocityX = 0.0;
            remainingHitCount = 1;
            guardInputFrames = 0;
            hitstunFrames = 0x3c;
            effect.type = 0x28;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)((int)positionY + -0x28);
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

    case 250: // Native state at 0x0071BAC9
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 4) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 0;
                meter = (short)meter + 0x14;
                effect.owner = 1;
                effect.group = 0;
                poseStateA = (int)((unsigned short)RandomRange(0,9));
                if (projectileCycleIndex == 0) {
                    effect.type = 0x193;
                    projectileCycleIndex = 1;
                    poseStateB = 5;
                }
                else if (projectileCycleIndex == 1) {
                    effect.type = 0x194;
                    projectileCycleIndex = 2;
                    poseStateB = 3;
                }
                else if (projectileCycleIndex == 2) {
                    effect.type = 0x192;
                    projectileCycleIndex = 0;
                    poseStateB = 3;
                }
                for (poseStateC = 0; poseStateC < poseStateB; ++poseStateC) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.y = (positionY + -57.0) - (double)((unsigned short)RandomRange(0,0x14));
                    effect.direction = (char)facing;
                    effect.layer = 1;
                    effect.castShadow = 1;
                    EmitLocalEffect(&effect);
                }
                effect.type = 400;
                effect.x = (double)((char)facing * 0x1e) + positionX;
                effect.y = positionY + -65.0;
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                effect.castShadow = 0;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 251: // Native state at 0x0071BD56
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 4) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 0;
                meter = (short)meter + 0x14;
                effect.owner = 1;
                effect.group = 0;
                poseStateA = (int)((unsigned short)RandomRange(0,9));
                if (projectileCycleIndex == 0) {
                    effect.x = (double)((char)facing * 0x46) + positionX;
                    effect.type = 0x196;
                    projectileCycleIndex = 1;
                    poseStateB = 1;
                }
                else if (projectileCycleIndex == 1) {
                    effect.type = 0x197;
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    projectileCycleIndex = 2;
                    poseStateB = 3;
                }
                else if (projectileCycleIndex == 2) {
                    effect.type = 0x198;
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    projectileCycleIndex = 0;
                    poseStateB = 1;
                }
                for (poseStateC = 0; poseStateC < poseStateB; ++poseStateC) {
                    effect.y = positionY + -67.0;
                    if (projectileCycleIndex == 0) {
                        effect.y = (positionY + -57.0) - (double)((unsigned short)RandomRange(0,0x14));
                    }
                    effect.castShadow = 1;
                    effect.direction = (char)facing;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                }
                effect.type = 400;
                effect.x = (double)((char)facing * 0x1e) + positionX;
                effect.y = positionY + -65.0;
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                effect.castShadow = 0;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 252: // Native state at 0x0071C03F
        if ((animationFrame == 0) && (frameTick == 0)) {
            if (positionY == 0.0) {
                ResetFrame();
            }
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
        if ((animationFrame == 0) && (frameTick == 0)) {
            ResetFrame();
            poseStateC = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 3;
            if ((animationFrame == 4) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 0;
                meter = (short)meter + 10;
                effect.owner = 1;
                effect.group = 0;
                poseStateA = (int)((unsigned short)RandomRange(0,9));
                if (poseStateA < 4) {
                    effect.x = (double)((char)facing * 0x46) + positionX;
                    effect.type = 0x196;
                    poseStateB = 1;
                }
                if ((poseStateA < 8) && (3 < poseStateA)) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.type = 0x197;
                    poseStateB = 3;
                }
                if (7 < poseStateA) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.type = 0x198;
                    poseStateB = 1;
                }
                for (poseStateC = 0; poseStateC < poseStateB; ++poseStateC) {
                    effect.y = positionY + -67.0;
                    if ((poseStateA < 8) && (3 < poseStateA)) {
                        effect.y = (positionY + -57.0) - (double)((unsigned short)RandomRange(0,0x14));
                    }
                    effect.direction = (char)facing;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                }
                effect.type = 400;
                effect.x = (double)((char)facing * 0x1e) + positionX;
                effect.y = positionY + -65.0;
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                effect.castShadow = 0;
                EmitLocalEffect(&effect);
            }
            if ((animationFrame == 8) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 0;
                meter = (short)meter + 10;
                effect.owner = 1;
                poseStateA = (int)((unsigned short)RandomRange(0,9));
                if (poseStateA < 4) {
                    effect.x = (double)((char)facing * 0x46) + positionX;
                    effect.type = 0x196;
                    poseStateB = 1;
                }
                if ((poseStateA < 8) && (3 < poseStateA)) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.type = 0x197;
                    poseStateB = 3;
                }
                if (7 < poseStateA) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.type = 0x198;
                    poseStateB = 1;
                }
                for (poseStateC = 0; poseStateC < poseStateB; ++poseStateC) {
                    effect.y = positionY + -67.0;
                    if ((poseStateA < 8) && (3 < poseStateA)) {
                        effect.y = (positionY + -57.0) - (double)((unsigned short)RandomRange(0,0x14));
                    }
                    effect.direction = (char)facing;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                }
                effect.type = 400;
                effect.x = (double)((char)facing * 0x1e) + positionX;
                effect.y = positionY + -65.0;
                effect.direction = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                effect.castShadow = 0;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 253: // Native state at 0x0071C621
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = 0;
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((((animationFrame == 9) || (animationFrame == 10)) && (attackCollisionResult == 3)) && ((recognizedCommand == 0x14 || (recognizedCommand == 0x15)))) {
            ResetPose();
            actionState = 0xff;
            facing = -(char)facing;
            return;
        }
        else {
            if ((animationFrame < 0x13) && (positionY < 0.0)) {
                if (10 < animationFrame) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    animationFrame = 0x13;
                    frameTick = 0;
                    return;
                }
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 2.0;
                    velocityY = -0.85;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (animationFrame == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((animationFrame == 0xb) && (poseStateA < 3)) {
                    animationFrame = 9;
                    ++poseStateA;
                }
                if (animationFrame == 0x13) {
                    animationFrame = 0x11;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 254: // Native state at 0x0071C89E
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = 0;
            remainingHitCount = 1;
            velocityX = -velocityX;
            gravity = 0.035;
        }
        if (animationFrame > 3 && positionY < 0.0 && (velocityY = velocityY + gravity, positionY + velocityY >= 0.0)) {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            actionState = 0xd;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 3) && (frameTick == 0)) {
                velocityY = -1.0;
                pendingCharacterSoundSlot = 4;
                if ((positionY - (*opponentSlot)->positionY) - 50.0 < 3.0 && (positionY - (*opponentSlot)->positionY) - 50.0 > -3.0) return;
                if ((positionY - (*opponentSlot)->positionY) - 50.0 < 10.0 && (positionY - (*opponentSlot)->positionY) - 50.0 > -10.0) { animationFrame = 4; } else { animationFrame = 5; }
                return;
            }
            else {
                if ((animationFrame == 4) && (frameTick == 0)) {
                    animationFrame = 6;
                }
                if ((animationFrame == 5) && (frameTick == 0)) {
                    animationFrame = 6;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame -= 2;
                }
            }
        }
        return;

    case 255: // Native state at 0x0071CAFE
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = 0;
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((((animationFrame == 9) || (animationFrame == 10)) && (attackCollisionResult == 3)) && ((recognizedCommand == 0x14 || (recognizedCommand == 0x15)))) {
            ResetPose();
            actionState = 0x103;
            facing = -(char)facing;
            return;
        }
        else {
            if ((animationFrame < 0x13) && (positionY < 0.0)) {
                if (10 < animationFrame) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    animationFrame = 0x13;
                    frameTick = 0;
                    return;
                }
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 3.5;
                    velocityY = -1.4;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (animationFrame == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((animationFrame == 0xb) && (poseStateA < 3)) {
                    animationFrame = 9;
                    ++poseStateA;
                }
                if (animationFrame == 0x13) {
                    animationFrame = 0x11;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 256: // Native state at 0x0071CD7B
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = 0;
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((((animationFrame == 9) || (animationFrame == 10)) && (attackCollisionResult == 3)) && ((recognizedCommand == 0x14 || (recognizedCommand == 0x15)))) {
            ResetPose();
            actionState = 0xff;
            facing = -(char)facing;
            return;
        }
        else {
            if ((animationFrame < 0x13) && (positionY < 0.0)) {
                if (10 < animationFrame) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    animationFrame = 0x13;
                    frameTick = 0;
                    return;
                }
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 3.0;
                    velocityY = -1.25;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (animationFrame == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((animationFrame == 0xb) && (poseStateA < 3)) {
                    animationFrame = 9;
                    ++poseStateA;
                }
                if (animationFrame == 0x13) {
                    animationFrame = 0x11;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 257: // Native state at 0x0071CFF8
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = 0;
            poseStateB = 0;
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
        }
        if ((((animationFrame == 9) || (animationFrame == 10)) && (attackCollisionResult == 3)) && (recognizedCommand == 0x16)) {
            ResetPose();
            actionState = 0x102;
            facing = -(char)facing;
            return;
        }
        else {
            if ((animationFrame < 0x13) && (positionY < 0.0)) {
                if (10 < animationFrame) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    animationFrame = 0x13;
                    frameTick = 0;
                    return;
                }
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 9.0;
                    velocityY = -3.6;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (animationFrame == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((animationFrame == 0xb) && (poseStateA < 3)) {
                    animationFrame = 9;
                    ++poseStateA;
                }
                if (animationFrame == 0x13) {
                    animationFrame = 0x11;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 258: // Native state at 0x0071D31D
        if ((animationFrame == 0) && (frameTick == 0)) {
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((((animationFrame == 9) || (animationFrame == 10)) && (attackCollisionResult == 3)) && (recognizedCommand == 0x16)) {
            if (poseStateB < 3) {
                facing = -(char)facing;
                ++poseStateB;
                poseStateA = 0;
                animationFrame = 0;
                frameTick = 0;
                return;
            }
            else {
                ResetPose();
                actionState = 0xfe;
                facing = -(char)facing;
            }
            return;
        }
        else {
            if ((animationFrame < 0x13) && (positionY < 0.0)) {
                if (10 < animationFrame) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    animationFrame = 0x13;
                    frameTick = 0;
                    return;
                }
            }
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                if (animationFrame == 1) {
                    attackCollisionResult = 0;
                }
                if (animationFrame == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 9.0;
                    velocityY = -3.6;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (animationFrame == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((animationFrame == 0xb) && (poseStateA < 3)) {
                    animationFrame = 9;
                    ++poseStateA;
                }
                if (animationFrame == 0x13) {
                    animationFrame = 0x11;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    actionState = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 259: // Native state at 0x0071D5DA
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = 0;
            remainingHitCount = 1;
            velocityX = -velocityX;
            gravity = 0.035;
        }
        if (animationFrame > 3 && positionY < 0.0 && (velocityY = velocityY + gravity, positionY + velocityY >= 0.0)) {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            actionState = 0xd;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame == 1) {
                attackCollisionResult = 0;
            }
            if ((animationFrame == 3) && (frameTick == 0)) {
                velocityY = -1.0;
                pendingCharacterSoundSlot = 4;
                if ((positionY - (*opponentSlot)->positionY) - 40.0 < 8.0 && (positionY - (*opponentSlot)->positionY) - 40.0 > -8.0) {
                    animationFrame = 4;
                } else {
                    animationFrame = 5;
                }
                return;
            }
            else {
                if ((animationFrame == 4) && (frameTick == 0)) {
                    animationFrame = 6;
                }
                if ((animationFrame == 5) && (frameTick == 0)) {
                    animationFrame = 6;
                }
                if (animationFrame >= timing.animationFrameCount) {
                    animationFrame -= 2;
                }
            }
        }
        return;

    case 260: // Native state at 0x0071D7E9
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 8;
            effect.type = 0x19f;
            effect.owner = 1;
            effect.x = (double)((int)positionX + (char)facing * 0x29);
            effect.y = (double)((int)positionY + -0x37);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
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

    case 261: // Native state at 0x0071D928
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 8;
            effect.type = 0x1a2;
            effect.owner = 1;
            effect.x = (double)((int)positionX + (char)facing * 0x29);
            effect.y = (double)((int)positionY + -0x37);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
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

    case 262: // Native state at 0x0071DA67
        if ((animationFrame == 0) && (frameTick == 0)) {
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            velocityX = 0.0;
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 8;
            effect.type = 0x1a4;
            effect.owner = 1;
            effect.x = (double)((int)positionX + (char)facing * 0x29);
            effect.y = (double)((int)positionY + -0x37);
            effect.group = '\x02';
            effect.layer = 1;
            effect.direction = (char)facing;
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

    case 263: // Native state at 0x0071DC96
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 5;
        }
        if ((4 < animationFrame) && (animationFrame < 7)) {
            poseStateA += 3;
            if (0x5b < poseStateA) {
                poseStateA = 0x5a;
            }
            outgoingPushbackActive = 1;
            if (((*opponentSlot)->positionX > (double)((char)facing * 0x39) + positionX) && ((char)facing == 1)) {
                outgoingPushbackVelocityX = (double)poseStateA * 0.01 * (double)-(int)(*opponentSlot)->facing;
            }
            if (((*opponentSlot)->positionX < (double)((char)facing * 0x39) + positionX) && ((char)facing == -1)) {
                outgoingPushbackVelocityX = (double)poseStateA * 0.01 * (double)(int)(*opponentSlot)->facing;
            }
        }
        if (animationFrame > 4 && attackCollisionResult == 3) {
            if (((char)facing == 1) && (positionX < 100.0)) {
                positionX = 100.0;
            }
            if (((char)facing == -1) && (positionX > 540.0)) {
                positionX = 540.0;
            }
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x39);
            effect.y = (double)((int)positionY + -0x2f);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            actionState = 0x108;
            (*opponentSlot)->actionState = 0x79;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x39) + positionX;
            (*opponentSlot)->facing = (char)facing;
            return;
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

    case 264: // Native state at 0x0071E021
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((animationFrame == 11 || animationFrame == 12) && (velocityY = velocityY + 0.03, positionY + velocityY >= 0.0)) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            actionState = 0xd;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 6;
            }
            if ((animationFrame == 0xb) && (frameTick == 0)) {
                SetVerticalShake(4,10);
                velocityX = 1.2;
                velocityY = -1.25;
                (*opponentSlot)->positionY = -50.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x46);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = 0.0;
                (*opponentSlot)->knockbackVelocityY = -2.5;
                ApplyDamage(0x5dc,500.0);
                pendingCharacterSoundSlot = 7;
                (*opponentSlot)->airActionDisabled = 1;
                effect.type = 0x48;
                effect.x = (double)((int)positionX - (char)facing * 0x46);
                effect.y = (double)((int)positionY + -0x3c);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                effect.type = 0x19d;
                effect.owner = 1;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19e;
                effect.owner = 1;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 265: // Native state at 0x0071E38F
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 5;
        }
        if ((4 < animationFrame) && (animationFrame < 7)) {
            poseStateA += 4;
            if (0x79 < poseStateA) {
                poseStateA = 0x78;
            }
            outgoingPushbackActive = 1;
            if (((*opponentSlot)->positionX > (double)((char)facing * 0x39) + positionX) && ((char)facing == 1)) {
                outgoingPushbackVelocityX = (double)poseStateA * 0.01 * (double)-(int)(*opponentSlot)->facing;
            }
            if (((*opponentSlot)->positionX < (double)((char)facing * 0x39) + positionX) && ((char)facing == -1)) {
                outgoingPushbackVelocityX = (double)poseStateA * 0.01 * (double)(int)(*opponentSlot)->facing;
            }
        }
        if (animationFrame > 4 && attackCollisionResult == 3) {
            if (((char)facing == 1) && (positionX < 100.0)) {
                positionX = 100.0;
            }
            if (((char)facing == -1) && (positionX > 540.0)) {
                positionX = 540.0;
            }
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x39);
            effect.y = (double)((int)positionY + -0x2f);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            actionState = 0x10a;
            (*opponentSlot)->actionState = 0x79;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x39) + positionX;
            (*opponentSlot)->facing = (char)facing;
            return;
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

    case 266: // Native state at 0x0071E71A
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((animationFrame == 11 || animationFrame == 12) && (velocityY = velocityY + 0.03, positionY + velocityY >= 0.0)) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            actionState = 0xd;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 6;
            }
            if ((animationFrame == 0xb) && (frameTick == 0)) {
                SetVerticalShake(4,10);
                velocityX = 1.2;
                velocityY = -1.25;
                (*opponentSlot)->positionY = -50.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x46);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = 0.0;
                (*opponentSlot)->knockbackVelocityY = -2.5;
                ApplyDamage(0x5dc,500.0);
                pendingCharacterSoundSlot = 7;
                (*opponentSlot)->airActionDisabled = 1;
                effect.type = 0x48;
                effect.x = (double)((int)positionX - (char)facing * 0x46);
                effect.y = (double)((int)positionY + -0x3c);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                effect.type = 0x19d;
                effect.owner = 1;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19e;
                effect.owner = 1;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 267: // Native state at 0x0071EA88
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            remainingHitCount = 4;
            poseStateA = 0;
            poseStateB = 0;
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            if ((char)icActive == 0) {
                icGauge = icGauge - 500.0;
            }
            else {
                icGauge = icGauge - 250.0;
            }
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
            pendingCharacterSoundSlot = 5;
        }
        if ((4 < animationFrame) && (animationFrame < 7)) {
            poseStateA += 6;
            if (0x96 < poseStateA) {
                poseStateA = 0x96;
            }
            outgoingPushbackActive = 1;
            if (((*opponentSlot)->positionX > (double)((char)facing * 0x39) + positionX) && ((char)facing == 1)) {
                outgoingPushbackVelocityX = (double)poseStateA * 0.01 * (double)-(int)(*opponentSlot)->facing;
            }
            if (((*opponentSlot)->positionX < (double)((char)facing * 0x39) + positionX) && ((char)facing == -1)) {
                outgoingPushbackVelocityX = (double)poseStateA * 0.01 * (double)(int)(*opponentSlot)->facing;
            }
        }
        if (animationFrame > 4 && attackCollisionResult == 3) {
            if (((char)facing == 1) && (positionX < 100.0)) {
                positionX = 100.0;
            }
            if (((char)facing == -1) && (positionX > 540.0)) {
                positionX = 540.0;
            }
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x39);
            effect.y = (double)((int)positionY + -0x2f);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            actionState = 0x10c;
            (*opponentSlot)->actionState = 0x79;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x39) + positionX;
            (*opponentSlot)->facing = (char)facing;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (poseStateB < 3)) {
                ++poseStateB;
                --animationFrame;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 268: // Native state at 0x0071EF1D
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((animationFrame == 11 || animationFrame == 12) && (velocityY = velocityY + 0.03, positionY + velocityY >= 0.0)) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            actionState = 0xd;
            return;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 6;
            }
            if ((animationFrame == 0xb) && (frameTick == 0)) {
                SetVerticalShake(4,10);
                velocityX = 1.2;
                velocityY = -1.25;
                (*opponentSlot)->positionY = -50.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x46);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = 0.0;
                (*opponentSlot)->knockbackVelocityY = -3.5;
                ApplyDamage(0x6d6,500.0);
                pendingCharacterSoundSlot = 7;
                (*opponentSlot)->airActionDisabled = 1;
                effect.type = 0x48;
                effect.x = (double)((int)positionX - (char)facing * 0x46);
                effect.y = (double)((int)positionY + -0x3c);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                effect.type = 0x19d;
                effect.owner = 1;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x19e;
                effect.owner = 1;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 1;
                effect.direction = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (animationFrame >= timing.animationFrameCount) {
                animationFrame -= 2;
            }
        }
        return;

    case 300: // Native state at 0x0071F28B
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
            effect.type = 0x1a6;
            effect.castShadow = 1;
            effect.x = positionX - (double)((char)facing * 0x168);
            effect.y = 0.0;
            effect.direction = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 9;
        }
        if (animationFrame < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x42);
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
            if ((animationFrame == 7) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 0xc;
                SetVerticalShake(7,10);
                effect.type = 0x1ad;
                effect.x = (double)((int)positionX + (char)facing * 0x6e );
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                effect.type = 0x1af;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                effect.type = 0x1ae;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
            }
            if (((animationFrame == 10) && (frameTick == 0)) && (poseStateA < 6)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 301: // Native state at 0x0071F60F
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
            effect.type = 0x1ab;
            effect.castShadow = 1;
            effect.x = positionX - (double)((char)facing * 0x168);
            effect.y = 0.0;
            effect.direction = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 9;
        }
        if (animationFrame < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x42);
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
            if ((animationFrame == 7) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 0xc;
                SetVerticalShake(7,10);
                effect.type = 0x1ad;
                effect.x = (double)((int)positionX + (char)facing * 0x82 );
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                effect.type = 0x1af;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                effect.type = 0x1b0;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
            }
            if (((animationFrame == 10) && (frameTick == 0)) && (poseStateA < 6)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 302: // Native state at 0x0071F9D2
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
            effect.type = 0x1ac;
            effect.castShadow = 1;
            effect.x = positionX - (double)((char)facing * 0x168);
            effect.y = 0.0;
            effect.direction = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 9;
        }
        if (animationFrame < 3) {
            SetHorizontalShake(0x19,10);
        }
        if (4 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 4) && (frameTick == 0)) {
            poseStateA = 0;
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x42);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 7) && (frameTick == 0)) {
                pendingCharacterSoundSlot = 0xc;
                SetVerticalShake(7,10);
                effect.type = 0x1ad;
                effect.x = (double)((int)positionX + (char)facing * 200) ;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.owner = 1;
                effect.direction = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                effect.type = 0x1af;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                effect.type = 0x1b0;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                effect.type = 0x1b1;
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
                EmitLocalEffect(&effect);
            }
            if (((animationFrame == 10) && (frameTick == 0)) && (poseStateA < 6)) {
                ++poseStateA;
                animationFrame -= 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 303: // Native state at 0x0071FDEB
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (animationFrame < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x42);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            ResetPose();
            ResetFrame();
            actionState = 0x130;
            (*opponentSlot)->hitstopFrames = 0x1c2;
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
                }
            }
        }
        return;

    case 304: // Native state at 0x0071FFA7
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 0x13;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 1) && (frameTick == 0)) {
                SetVerticalShake(5,5);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = -3.5;
                (*opponentSlot)->knockbackVelocityY = -1.5;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(1000,500.0);
                (*opponentSlot)->airActionDisabled = 1;
                effect.type = 0x34;
                pendingContextSoundSlot = 0x16;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + -0x46);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->movementRestrictionLevel = 1;
                restrictionTimer = 1000;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 305: // Native state at 0x00720194
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (animationFrame < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x42);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            ResetPose();
            ResetFrame();
            actionState = 0x132;
            (*opponentSlot)->hitstopFrames = 0x1c2;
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
                }
            }
        }
        return;

    case 306: // Native state at 0x00720351
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 0x13;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 1) && (frameTick == 0)) {
                SetVerticalShake(5,5);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = -3.5;
                (*opponentSlot)->knockbackVelocityY = -1.5;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(1000,500.0);
                (*opponentSlot)->airActionDisabled = 1;
                effect.type = 0x34;
                pendingContextSoundSlot = 0x16;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + -0x46);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->movementRestrictionLevel = 2;
                restrictionTimer = 1000;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 307: // Native state at 0x0072053E
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (animationFrame < 3) {
            SetHorizontalShake(0x19,10);
        }
        if (1 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x42);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if ((animationFrame == 5) && (attackCollisionResult == 3)) {
            ResetPose();
            ResetFrame();
            actionState = 0x134;
            (*opponentSlot)->hitstopFrames = 0x1c2;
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
                }
            }
        }
        return;

    case 308: // Native state at 0x0072071E
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 0x13;
        }
        if (animationFrame < 2) {
            contextOwner->SetSceneTimer(0xf);
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 1) && (frameTick == 0)) {
                SetVerticalShake(5,5);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x3f;
                (*opponentSlot)->knockbackVelocityX = -3.5;
                (*opponentSlot)->knockbackVelocityY = -1.5;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(1000,500.0);
                (*opponentSlot)->airActionDisabled = 1;
                effect.type = 0x34;
                pendingContextSoundSlot = 0x16;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + -0x46);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->movementRestrictionLevel = 3;
                restrictionTimer = 1000;
            }
            attackCollisionResult = 0;
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 309: // Native state at 0x00720924
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (poseStateA < 2)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 6) {
                hitstunFrames = 0x78;
                meter = (short)meter + -1000;
                SetTint(0xb0,3);
                effect.type = 0x44;
                effect.palette = 0x13;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY + -0x32);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                contextOwner->FadeMusic(-10000,100);
                poseStateA = 0;
            }
            if ((animationFrame == 8) && (poseStateA < 3)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 8) {
                statusEffectLevel = 1;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 310: // Native state at 0x00720B3F
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (poseStateA < 0)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 6) {
                hitstunFrames = 0x78;
                meter = (short)meter + -2000;
                SetTint(0xb0,3);
                effect.type = 0x45;
                effect.palette = 5;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY + -0x32);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                contextOwner->FadeMusic(-10000,100);
                poseStateA = 0;
            }
            if ((animationFrame == 8) && (poseStateA < 3)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 8) {
                statusEffectLevel = 2;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 311: // Native state at 0x00720D59
        if ((animationFrame == 0) && (frameTick == 0)) {
            poseStateA = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            ResetFrame();
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if ((animationFrame == 6) && (poseStateA < 0)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 2) {
                hitstunFrames = 0x78;
                meter = (short)meter + -3000;
                SetTint(0xb0,3);
                effect.type = 0x46;
                effect.palette = 0x40;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY + -0x32);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                poseStateA = 0;
                pendingContextSoundSlot = 0x25;
                contextOwner->FadeMusic(-10000,100);
            }
            if ((animationFrame == 8) && (poseStateA < 1)) {
                animationFrame -= 2;
                ++poseStateA;
            }
            if (animationFrame == 8) {
                statusEffectLevel = 3;
            }
            if (animationFrame >= timing.animationFrameCount) {
                actionState = 0;
                ResetPose();
            }
        }
        return;

    case 318: // Native state at 0x00720F7E
        if ((animationFrame == 0) && (frameTick == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (6 < animationFrame) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (5 < animationFrame) {
            SetHorizontalShake(0x32,3);
        }
        if ((animationFrame == 10) && (attackCollisionResult == 3)) {
            ResetPose();
            actionState = 0x13f;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->actionState = 0x79;
            SetTint(0xb0,6000);
            contextOwner->FadeMusic(-10000,1000);
            contextOwner->superFreezeFrames = 30000;
            (*opponentSlot)->contextOwner->superFreezeFrames = 30000;
            return;
        }
        else {
            ++frameTick;
            if (frameTick >= timing.frameDuration) {
                frameTick = 0;
                ++animationFrame;
                attackCollisionResult = 0;
                if (animationFrame == 6) {
                    positionX = (*opponentSlot)->positionX + (double)((char)facing * 0x28);
                    facing = -(char)facing;
                    hitstunFrames = 0x96;
                    meter = (short)meter + -3000;
                    SetTint(0xb0,10);
                    effect.type = 0x46;
                    effect.palette = 0x40;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)((int)positionY + -0x3f);
                    effect.group = '\x02';
                    effect.owner = 1;
                    effect.layer = 1;
                    contextOwner->EmitEffect(&effect);
                    pendingContextSoundSlot = 0x25;
                    effect.type = 0x47;
                    contextOwner->EmitEffect(&effect);
                }
                if (animationFrame == 10) {
                    if ((*opponentSlot)->positionY == 0.0) {
                        remainingHitCount = 1;
                    }
                    else {
                        remainingHitCount = 0;
                    }
                }
                if (animationFrame >= timing.animationFrameCount) {
                    FaceOpponent();
                    ResetPose();
                    actionState = 0;
                }
            }
        }
        return;

    case 319: // Native state at 0x00721242
        if ((animationFrame == 0) && (frameTick == 0)) {
            contextOwner->SetSceneTimer(0);
            if ((positionX > 450.0) && ((char)facing == 1)) {
                positionX = 450.0;
            }
            if ((positionX < 190.0) && ((char)facing == -1)) {
                positionX = 190.0;
            }
            (*opponentSlot)->positionX = (double)((char)facing * 0x3c) + positionX;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            poseStateA = 0;
        }
        if (2 < animationFrame) {
            (*opponentSlot)->frameTick = 0;
        }
        ++frameTick;
        if (frameTick >= timing.frameDuration) {
            frameTick = 0;
            ++animationFrame;
            attackCollisionResult = 0;
            if (animationFrame == 1) {
                SetTint(0xb0,0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x7b;
                (*opponentSlot)->facing = (char)facing;
                effect.type = 0x1a9;
                effect.x = (double)((int)positionX + (char)facing * 0x3c );
                effect.y = (double)(int)positionY;
                effect.direction = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 0x11;
            }
            if (animationFrame == 2) {
                contextOwner->superFreezeFrames = 30000;
                (*opponentSlot)->contextOwner->superFreezeFrames = 30000;
                contextOwner->hudHideFrames = 30000;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 0x79;
                effect.type = 0x1aa;
                effect.x = 0.0;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.castShadow = 0;
                effect.direction = 1;
                effect.payload = 1;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 0x10;
            }
            if (animationFrame == 3) {
                contextOwner->superFreezeFrames = 0;
                (*opponentSlot)->contextOwner->superFreezeFrames = 0;
                contextOwner->hudHideFrames = 0;
                pendingCharacterSoundSlot = 0xe;
                ApplyDamage(0x157c,1000.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->actionState = 99;
            }
            if ((animationFrame == 5) && (poseStateA < 0x14)) {
                ++poseStateA;
                animationFrame = 3;
            }
            if (animationFrame == 5) {
                if ((*opponentSlot)->health <= 0 && (char)roundsWon == (char)contextOwner->roundsToWin) goto finishAkikoAnimation;
                contextOwner->FadeMusic(0,1000);
            }
            finishAkikoAnimation:
            if (animationFrame >= timing.animationFrameCount) {
                FaceOpponent();
                ResetPose();
                actionState = 0;
            }
        }
        return;
    }
}
