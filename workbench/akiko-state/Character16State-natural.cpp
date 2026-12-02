// Akiko complete state-update candidate at 0x00712500 (not Exact).
#include "../../src/CharacterViews.h"
void Character16::Slot06()
{
    if (hitstopFrames > 0 || (*opponentSlot)->hitstunFrames > 0) return;
    EffectSpawn effect;
    struct FrameTiming {
        __declspec(align(4)) unsigned short animationFrameCount;
        __declspec(align(4)) unsigned short frameDuration;
    }
    timing;
    timing.frameDuration = patterns[field0008].frames[field000a].duration;
    timing.animationFrameCount = patterns[field0008].count;
    ResetLocalEffectSpawn(&effect);
    switch (field0008) {

    default: // Native state at 0x007125AC
        velocityX = 0.0;
        velocityY = 0.0;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 1: // Native state at 0x0071261D
        velocityX = 0.8;
        velocityY = 0.0;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 2: // Native state at 0x0071268E
        velocityX = -0.8;
        velocityY = 0.0;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 3: // Native state at 0x007126FF
        velocityX = 0.0;
        velocityY = 0.0;
        FaceOpponent();
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 4: // Native state at 0x00712778
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
        }
        if (1 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (2 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 5: // Native state at 0x007128A8
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = 0.9;
        }
        if (1 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (2 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 6: // Native state at 0x007129E4
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = -0.9;
        }
        if (1 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (2 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 7: // Native state at 0x00712B20
        velocityX = 0.0;
        velocityY = 0.0;
        FaceOpponent();
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 8: // Native state at 0x00712BA3
        velocityX = 0.0;
        velocityY = 0.0;
        FaceOpponent();
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 9: // Native state at 0x00712C26
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            ResetFrame();
            pendingContextSoundSlot = 9;
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 13: // Native state at 0x00712CDB
        ResetFrame();
        positionY = 0.0;
        FaceOpponent();
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 14: // Native state at 0x00712D72
        if ((field000a == 0) && (field000c == 0)) {
            gravity = 0.048;
            velocityX = 0.0;
            velocityY = -3.2;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (2 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 15: // Native state at 0x00712E77
        if ((field000a == 0) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = 0.9;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (2 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 16: // Native state at 0x00712F7C
        if ((field000a == 0) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = -0.9;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (2 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 40: // Native state at 0x00713081
        if (((field000a == 0) && (field000c == 0)) && (field3138 == 0)) {
            ++field3138;
            field0118 = field0118 - 100.0;
            if (velocityY > 0.0) {
                velocityY = velocityY * 0.5;
            }
        }
        field0118 = field0118 - 1.0;
        if ((field000a == 2) && (field000c == 0)) {
            pendingContextSoundSlot = 0x11;
        }
        velocityY = velocityY + 0.03;
        velocityX = (double)(int)facing * (double)(int)inputX * 0.045 + velocityX;
        velocityY = (double)(int)inputY * 0.015 + velocityY ;
        if (velocityY >= -3.0) {
            if (velocityY > 1.0) {
                velocityY = 1.0;
            }
        }
        else {
            velocityY = -3.0;
        }
        if (velocityX >= -1.0) {
            if (velocityX > 1.0) {
                velocityX = 1.0;
            }
        }
        else {
            velocityX = -1.0;
        }
        if (inputY == 1) {
            field0008 = 9;
            ResetPose();
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a = 0;
                }
            }
            if ((positionY + velocityY >= 0.0) && (2 < field000a)) {
                positionY = 0.0;
                pendingContextSoundSlot = 9;
                FaceOpponent();
                field0008 = 0xd;
                ResetPose();
            }
        }
        return;

    case 47: // Native state at 0x007132E9
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.3;
            gravity = 0.035;
        }
        velocityY = velocityY + gravity;
        if ((positionY + velocityY > 0.0) && (field000a < 2)) {
            field000c = 0;
            field000a = 2;
            pendingContextSoundSlot = 7;
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 2) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                --field000a;
            }
        }
        return;

    case 50: // Native state at 0x00713419
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 10;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
            if (field0120 != 0) {
                field0118 = field0118 - 10.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 51: // Native state at 0x00713600
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 15;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
            if (field0120 != 0) {
                field0118 = field0118 - 20.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 52: // Native state at 0x007137E7
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 20;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
            if (field0120 != 0) {
                field0118 = field0118 - 30.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 53: // Native state at 0x007139CE
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 10;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
            if (field0120 != 0) {
                field0118 = field0118 - 10.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 54: // Native state at 0x00713BB5
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 15;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
            if (field0120 != 0) {
                field0118 = field0118 - 20.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 55: // Native state at 0x00713D9C
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 20;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
            if (field0120 != 0) {
                field0118 = field0118 - 30.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 56: // Native state at 0x00713F83
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 10;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.1;
            if (field0120 != 0) {
                field0118 = field0118 - 10.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 57: // Native state at 0x00714152
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 15;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.5;
            if (field0120 != 0) {
                field0118 = field0118 - 20.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 58: // Native state at 0x0071432A
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 20;
            velocityX = (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) * -1.8;
            if (field0120 != 0) {
                field0118 = field0118 - 30.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 59: // Native state at 0x00714502
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY >= -2.0) {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
            }
            else {
                velocityY = -2.0;
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a < 2)) {
            field000a = 2;
            field000c = 0;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 60: // Native state at 0x00714701
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY >= -4.0) {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
            }
            else {
                velocityY = -4.0;
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a < 2)) {
            field000a = 2;
            field000c = 0;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 61: // Native state at 0x00714900
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            if (velocityY >= -6.0) {
                if (velocityY > -0.5) {
                    velocityY = -0.5;
                }
            }
            else {
                velocityY = -6.0;
            }
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a < 2)) {
            field000a = 2;
            field000c = 0;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 62: // Native state at 0x00714AFF
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = velocityY * 0.75 + knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a < 2)) {
            field000a = 2;
            field000c = 0;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 63: // Native state at 0x00714CB6
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        if (velocityY <= 0.0) {
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a < 2)) {
            field000a = 2;
            field000c = 0;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 64: // Native state at 0x00714E61
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) || (CollisionSide() == 0)) {
            if ((field000a == 0) && (field000c == 0)) {
                meter += 30;
                velocityX = knockbackVelocityX;
                velocityY = velocityY * 0.75 + knockbackVelocityY;
                if (velocityY >= -2.0) {
                    if (velocityY > -0.5) {
                        velocityY = -0.5;
                    }
                }
                else {
                    velocityY = -2.0;
                }
                gravity = 0.032;
            }
            if (velocityY <= 0.0) {
                field000a = 1;
                field000c = 0;
            }
            if ((velocityY >= 0.0) && (field000a < 2)) {
                field000a = 2;
                field000c = 0;
            }
            velocityY = velocityY + gravity;
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
            if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
                positionY = 0.0;
                if (knockdownOnLanding == 0) {
                    field0008 = 0x62;
                    ResetPose();
                }
                else {
                    field0008 = 0x61;
                    ResetPose();
                }
            }
        }
        else {
            field0008 = 0x46;
            ResetPose();
        }
        return;

    case 65: // Native state at 0x00715092
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) || (CollisionSide() == 0)) {
            if ((field000a == 0) && (field000c == 0)) {
                meter += 30;
                velocityX = knockbackVelocityX;
                velocityY = velocityY * 0.75 + knockbackVelocityY;
                if (velocityY >= -4.0) {
                    if (velocityY > -0.5) {
                        velocityY = -0.5;
                    }
                }
                else {
                    velocityY = -4.0;
                }
                gravity = 0.032;
            }
            if (velocityY <= 0.0) {
                field000a = 1;
                field000c = 0;
            }
            if ((velocityY >= 0.0) && (field000a < 2)) {
                field000a = 2;
                field000c = 0;
            }
            velocityY = velocityY + gravity;
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
            if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
                positionY = 0.0;
                if (knockdownOnLanding == 0) {
                    field0008 = 0x62;
                    ResetPose();
                }
                else {
                    field0008 = 0x61;
                    ResetPose();
                }
            }
        }
        else {
            field0008 = 0x46;
            ResetPose();
        }
        return;

    case 66: // Native state at 0x007152C3
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) || (CollisionSide() == 0)) {
            if ((field000a == 0) && (field000c == 0)) {
                meter = (short)meter + 0x1e;
                velocityX = knockbackVelocityX;
                velocityY = velocityY * 0.75 + knockbackVelocityY;
                gravity = 0.032;
            }
            if (velocityY <= 0.0) {
                field000a = 1;
                field000c = 0;
            }
            if ((velocityY >= 0.0) && (field000a < 2)) {
                field000a = 2;
                field000c = 0;
            }
            velocityY = velocityY + gravity;
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
            if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
                positionY = 0.0;
                if (knockdownOnLanding == 0) {
                    field0008 = 0x62;
                    ResetPose();
                }
                else {
                    field0008 = 0x61;
                    ResetPose();
                }
            }
        }
        else {
            field0008 = 0x46;
            ResetPose();
        }
        return;

    case 67: // Native state at 0x007154AC
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) || (CollisionSide() == 0)) {
            if ((field000a == 0) && (field000c == 0)) {
                meter = (short)meter + 0x1e;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                gravity = 0.032;
            }
            if (velocityY <= 0.0) {
                field000a = 1;
                field000c = 0;
            }
            if ((velocityY >= 0.0) && (field000a < 2)) {
                field000a = 2;
                field000c = 0;
            }
            velocityY = velocityY + gravity;
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
            if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
                positionY = 0.0;
                if (knockdownOnLanding == 0) {
                    field0008 = 0x62;
                    ResetPose();
                }
                else {
                    field0008 = 0x61;
                    ResetPose();
                }
            }
        }
        else {
            field0008 = 0x46;
            ResetPose();
        }
        return;

    case 68: // Native state at 0x00715689
        if ((char)field0120 != 0) {
            field0118 = field0118 - 1.5;
        }
        meter = (short)meter + 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++field000c;
        if ((CollisionSide()) == 0) {
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                if (knockdownOnLanding == 0) {
                    field0008 = 0x62;
                    ResetPose();
                }
                else {
                    field0008 = 0x61;
                    ResetPose();
                }
            }
        }
        else {
            field0008 = 0x46;
            ResetPose();
        }
        return;

    case 69: // Native state at 0x007157C5
        if ((char)field0120 != 0) {
            field0118 = field0118 - 1.5;
        }
        meter = (short)meter + 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 70: // Native state at 0x007158DA
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (((field000a == 0) && (field000c == 0)) && (field3138 == 0)) {
            meter = (short)meter + 0x1e;
            ++field3138;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 71: // Native state at 0x00715AC0
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + 0x1e;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.072;
        }
        if (velocityY <= 0.0) {
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a < 2)) {
            field000a = 2;
            field000c = 0;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (1 < field000a)) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 72: // Native state at 0x00715C6B
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 73: // Native state at 0x00715DB6
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 74: // Native state at 0x00715F01
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        velocityX = 0.0;
        velocityY = 0.0;
        if ((positionX - 20.0 <= 0.0) || (positionX + 20.0 >= 639.0)) {
            outgoingPushbackVelocityX = (1.0 - (double)((int)((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
        }
        else {
            outgoingPushbackVelocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 75: // Native state at 0x00716034
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + 0x1e;
            if ((char)field0120 != 0) {
                field0118 = field0118 - 30.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 76: // Native state at 0x00716227
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + 0x1e;
            if ((char)field0120 != 0) {
                field0118 = field0118 - 30.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 77: // Native state at 0x0071641A
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + 0x1e;
            if ((char)field0120 != 0) {
                field0118 = field0118 - 30.0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 81: // Native state at 0x007165F5
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
            effect.type = 499;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.flag0018 = (char)facing;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                --field000a;
            }
        }
        if ((positionY + velocityY >= 0.0) && (field000a == 1)) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 82: // Native state at 0x007167DA
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (((field000a == 0) && (field000c == 0)) && (field3138 == 0)) {
            pendingContextSoundSlot = 0x1e;
            velocityY = -0.45;
            velocityX = -0.1;
            ++field3138;
            meter = (short)meter + 0x1e;
        }
        if ((field000a == 4) && (field000c == 0)) {
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.032;
        }
        if ((velocityY > 0.0) && (field000a == 4)) {
            field000a = 5;
            field000c = 0;
        }
        if (3 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 4) && (field3138 < 8)) {
                field000a = 0;
                ++field3138;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (4 < field000a)) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 83: // Native state at 0x007169FC
        if ((field000a == 0) && (field000c == 0)) {
            if (field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3144 = 1;
            }
            if ((char)field0120 != 0) {
                field0118 = field0118 - 30.0;
            }
            pendingContextSoundSlot = 0x21;
            velocityY = -1.5;
            velocityX = -0.8;
            meter = (short)meter + 0x1e;
        }
        velocityY = velocityY + 0.04;
        if ((field000a != 0) || (velocityY + positionY <= 0.0)) {
            if (field000a == 1) {
                velocityX = velocityX + 0.01;
            }
            if ((field000a == 2) && (field000c == 0)) {
                velocityX = -2.0;
            }
            if (1 < field000a) {
                velocityX = velocityX + 0.06;
            }
            if (velocityX > 0.0) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                    FaceOpponent();
                }
            }
        }
        else {
            positionY = 0.0;
            velocityY = 0.0;
            field000c = 0;
            field000a = 1;
        }
        return;

    case 84: // Native state at 0x00716C41
        if ((field000a == 0) && (field000c == 0)) {
            if (field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3144 = 1;
            }
            if ((char)field0120 != 0) {
                field0118 = field0118 - 30.0;
            }
            pendingContextSoundSlot = 0x21;
            velocityY = -1.5;
            velocityX = -0.8;
            meter = (short)meter + 0x1e;
        }
        velocityY = velocityY + 0.04;
        if ((field000a != 0) || (velocityY + positionY <= 0.0)) {
            if (field000a == 1) {
                velocityX = velocityX + 0.01;
            }
            if ((field000a == 2) && (field000c == 0)) {
                velocityX = -2.0;
            }
            if (1 < field000a) {
                velocityX = velocityX + 0.06;
            }
            if (velocityX > 0.0) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                    FaceOpponent();
                }
            }
        }
        else {
            positionY = 0.0;
            velocityY = 0.0;
            field000c = 0;
            field000a = 1;
        }
        return;

    case 85: // Native state at 0x00716E86
        if ((field000a == 0) && (field000c == 0)) {
            if (field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3144 = 1;
            }
            if ((char)field0120 != 0) {
                field0118 = field0118 - 30.0;
            }
            pendingContextSoundSlot = 0x21;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            meter = (short)meter + 0x1e;
        }
        velocityY = velocityY + 0.04;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 86: // Native state at 0x00717059
        if ((field000a == 0) && (field000c == 0)) {
            if (field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3144 = 1;
            }
            if (field3138 == 0) {
                if ((char)field0120 != 0) {
                    field0118 = field0118 - 30.0;
                }
                pendingContextSoundSlot = 0x21;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                meter = (short)meter + 0x1e;
                ++field3138;
            }
        }
        velocityY = velocityY + 0.06;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            if (knockdownOnLanding == 0) {
                field0008 = 0x62;
                ResetPose();
            }
            else {
                field0008 = 0x61;
                ResetPose();
            }
        }
        return;

    case 87: // Native state at 0x0071723B
        if ((field000a == 0) && (field000c == 0)) {
            effect.type = 0x1ef;
            effect.x = 60.0;
            effect.y = 40.0;
            effect.payload = 1;
            effect.flag0018 = 1;
            effect.group = 0;
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 96: // Native state at 0x007172EE
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((int)field000a == timing.animationFrameCount - 1) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 97: // Native state at 0x00717383
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 0) && (field000c == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 99;
                ResetPose();
            }
        }
        return;

    case 98: // Native state at 0x0071747B
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 0) && (field000c == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 99;
                ResetPose();
            }
        }
        return;

    case 99: // Native state at 0x00717573
        ++field000c;
        if (((0 < health) && (99 < field000c)) && (field000a == 0)) {
            field0008 = 0x60;
            ResetPose();
        }
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0x60;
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
            field0008 = 0x99;
        }
        if (inputY != 1) {
            field0008 = 0x96;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 151: // Native state at 0x007177D4
        if (inputY == 1) {
            field0008 = 0x9a;
        }
        if (inputY != 1) {
            field0008 = 0x97;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 152: // Native state at 0x00717976
        if (inputY == 1) {
            field0008 = 0x9b;
        }
        if (inputY != 1) {
            field0008 = 0x98;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 153: // Native state at 0x00717B18
        if (inputY == 1) {
            field0008 = 0x99;
        }
        if (inputY != 1) {
            field0008 = 0x96;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 154: // Native state at 0x00717CA2
        if (inputY == 1) {
            field0008 = 0x9a;
        }
        if (inputY != 1) {
            field0008 = 0x97;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 155: // Native state at 0x00717E2C
        if (inputY == 1) {
            field0008 = 0x9b;
        }
        if (inputY != 1) {
            field0008 = 0x98;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 156: // Native state at 0x00717FB6
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.6;
            meter += 15;
            gravity = 0.06;
        }
        velocityX = -1.2;
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 157: // Native state at 0x007180C6
        velocityX = 1.0;
        gravity = 0.045;
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 158: // Native state at 0x00718212
        velocityX = -1.0;
        gravity = 0.045;
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 161: // Native state at 0x0071835E
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x3c);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x3e;
            ++field3138;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
                gravity = 0.035;
            }
        }
        return;

    case 162: // Native state at 0x00718472
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((field000a == 3) && (field000c == 0)) {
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
            ++field3138;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY <= 0.0) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 0xc) {
                    gravity = 0.035;
                }
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
        }
        else {
            field0008 = 0xd;
            ResetPose();
            ResetPose();
            positionY = 0.0;
        }
        return;

    case 163: // Native state at 0x0071865D
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            field3138 = 0;
        }
        if ((field000a < 8) || (velocityY = velocityY + gravity, positionY + velocityY < 0.0)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    effect.type = 0x1f;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)(int)positionY;
                    effect.group = 0;
                    effect.layer = 0;
                    effect.facing = (int)(facing == -1);
                    contextOwner->EmitEffect(&effect);
                    pendingContextSoundSlot = 0x11;
                }
                if (field000a == 4) {
                    velocityX = 2.0;
                    velocityY = -1.0;
                    gravity = 0.01;
                }
                if (((field000a == 5) && (inputX == facing)) && ((int)field3138 < 2) ) {
                    ++field3138;
                    field000a = 4;
                }
                if (field000a == 8) {
                    velocityY = -0.2;
                    velocityX = 1.0;
                    gravity = 0.03;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                }
            }
        }
        else {
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 164: // Native state at 0x0071887E
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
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
            if (field000a == 6) {
                ResetFrame();
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                ResetFrame();
                field0008 = 0;
            }
        }
        return;

    case 165: // Native state at 0x007189C0
        if (((field000a == 0) && (field000c == 0)) && (field3140 == 0)) {
            velocityX = 1.8;
            velocityY = 0.0;
            pendingContextSoundSlot = 0x11;
            ++field3140;
            StartTrail(3);
        }
        ++field000c;
        ++field3138;
        ++field313c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((inputX == facing) && (0x77 < (int)field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (0x2f < (int)field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166: // Native state at 0x00718B7A
        if (((field000a == 0) && (field000c == 0)) && (field3140 == 0)) {
            velocityX = -1.8;
            velocityY = 0.0;
            pendingContextSoundSlot = 0x11;
            ++field3140;
            StartTrail(3);
        }
        ++field000c;
        ++field3138;
        ++field313c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (((int)inputX == -(int)facing) && (0x77 < (int)field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)inputX != -(int)facing) && (0x29 < (int)field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x00718D38
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            if (field0120 == 1) {
                comboDamageScale = field0118 * 5.0 + comboDamageScale;
            }
            field0118 = 0.0;
            hitstunFrames = 0x5a;
            SetTint(0xb0,3);
        }
        if ((field000a == 1) && (field000c == 0)) {
            pendingContextSoundSlot = 0x12;
            effect.type = 1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 2) && (field000c == 0)) {
            effect.type = 4;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 168: // Native state at 0x00718F12
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 169: // Native state at 0x00719052
        if ((field000a == 0) && (field000c == 0)) {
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == timing.animationFrameCount) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 170: // Native state at 0x00719192
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = (int)(velocityX * 100.0);
            field313c = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            hitstunFrames = 0x3c;
        }
        if ((hitstunFrames == 0) && (field3140 == 0)) {
            ++field3140;
            velocityX = (double)(int)field3138 * 0.01;
            velocityY = (double)(int)field313c * 0.01;
        }
        if (hitstunFrames == 0) {
            velocityY = velocityY + gravity;
        }
        if (velocityY + positionY <= 0.0) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                }
            }
        }
        else {
            ResetFrame();
            positionY = 0.0;
            field0008 = 0xa9;
        }
        return;

    case 171: // Native state at 0x0071935B
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = (int)(velocityX * 100.0);
            field313c = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (field0120 == 1) {
                comboDamageScale = field0118 * 5.0 + comboDamageScale;
            }
            field0118 = 0.0;
            hitstunFrames = 0x5a;
            SetTint(0xb0,3);
        }
        if ((field000a == 0) && (field000c == 0)) {
            pendingContextSoundSlot = 0x12;
            effect.type = 1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                velocityX = (double)(int)field3138 * 0.01;
                velocityY = (double)(int)field313c * 0.01;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 180: // Native state at 0x0071953A
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (field000a < 7)) {
            ResetFrame();
            positionY = 0.0;
            field000c = 0;
            field000a = 7;
            pendingContextSoundSlot = 9;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                field0008 = 0;
            }
        }
        return;

    case 200: // Native state at 0x0071968B
        velocityX = 0.0;
        velocityY = 0.0;
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && (1 < (int)attackCollisionResult)) {
            field0008 = 4;
            if (inputX == facing) {
                field0008 = 5;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 3) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 201: // Native state at 0x00719804
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && (1 < (int)attackCollisionResult)) {
            field0008 = 4;
            if (inputX == facing) {
                field0008 = 5;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((field000a == 1) && (field000c == 0)) {
                meter += 15;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 202: // Native state at 0x00719993
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && (attackCollisionResult == 3)) {
            field0008 = 4;
            if (inputX == facing) {
                field0008 = 5;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((field000a == 2) && (field000c == 0)) {
                meter += 15;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 203: // Native state at 0x00719B22
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && (1 < (int)attackCollisionResult)) {
            field0008 = 4;
            if (inputX == facing) {
                field0008 = 5;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((field000a == 4) && (field000c == 0)) {
                meter += 35;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 5) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 204: // Native state at 0x00719CB1
        velocityX = 0.0;
        velocityY = 0.0;
        if (((inputY == -1) && (field000a != 0)) && (((int)field015c < 3 && (1 < (int)attackCollisionResult)))) {
            field0008 = 4;
            if (inputX == facing) {
                field0008 = 5;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 3) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    if (inputY == 1) {
                        field0008 = 3;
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
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && (attackCollisionResult == 3)) {
            field0008 = 4;
            if (inputX == facing) {
                field0008 = 5;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 2) && (field000c == 0)) {
                meter += 13;
                remainingHitCount = 3;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 3) {
                    attackCollisionResult = 0;
                }
                if (field000a == 3) {
                    attackCollisionResult = 0;
                    pendingContextSoundSlot = 0x14;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    if (inputY == 1) {
                        field0008 = 3;
                    }
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 206: // Native state at 0x00719FF0
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 2) {
                attackCollisionResult = 0;
            }
            if (field000a == 5) {
                ResetFrame();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 207: // Native state at 0x0071A106
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (field000a != 0)) && (((int)field015c < 3 && ((1 < (int)attackCollisionResult && (airActionCount == 0)))))) {
            field0008 = 0xe;
            ++airActionCount;
            if (inputX == facing) {
                field0008 = 0xf;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    if (field000a < 3) {
                        attackCollisionResult = 0;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 9;
                        ResetPose();
                    }
                }
            }
            else {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
            }
        }
        return;

    case 208: // Native state at 0x0071A2DD
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && ((1 < (int)attackCollisionResult && (airActionCount == 0)))) {
            ++airActionCount;
            field0008 = 0xe;
            if (inputX == facing) {
                field0008 = 0xf;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter += 13;
                remainingHitCount = 5;
            }
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    if (field000a < 2) {
                        attackCollisionResult = 0;
                    }
                    if (field000a == 2) {
                        pendingContextSoundSlot = 0x15;
                        attackCollisionResult = 0;
                    }
                    if (field000a == 3) {
                        pendingContextSoundSlot = 0x15;
                        attackCollisionResult = 0;
                    }
                    if (field000a == 4) {
                        pendingContextSoundSlot = 0x15;
                        attackCollisionResult = 0;
                    }
                    if (field000a == 5) {
                        pendingContextSoundSlot = 0x15;
                        attackCollisionResult = 0;
                    }
                    if (field000a == 7) {
                        pendingContextSoundSlot = 0x14;
                        attackCollisionResult = 0;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 9;
                        ResetPose();
                    }
                }
            }
            else {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
            }
        }
        return;

    case 209: // Native state at 0x0071A55C
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && ((1 < (int)attackCollisionResult && (airActionCount == 0)))) {
            ++airActionCount;
            field0008 = 0xe;
            if (inputX == facing) {
                field0008 = 0xf;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 3) && (field000c == 0)) {
                field3138 = 0;
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 3;
            }
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    if (field000a < 5) {
                        attackCollisionResult = 0;
                    }
                    if ((field000a == 8) && ((int)field3138 < 2)) {
                        field000a = 5;
                        attackCollisionResult = 0;
                        ++field3138;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 9;
                        ResetPose();
                    }
                }
            }
            else {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
            }
        }
        return;

    case 210: // Native state at 0x0071A786
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            velocityX = 1.4;
            velocityY = -1.5;
            gravity = 0.08;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter += 15;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((field000a == 5) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (field000a != 0) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 6) {
                attackCollisionResult = 0;
            }
            if (field000a == 5) {
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                }
                else {
                    --field000a;
                }
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 211: // Native state at 0x0071A958
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (((inputY == -1) && (field000a != 0)) && (attackCollisionResult == 3)) {
            field0008 = 4;
            if (inputX == facing) {
                field0008 = 5;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 3) && (field000c == 0)) {
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 9) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 212: // Native state at 0x0071AAD7
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + 0x1e;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = velocityX / 2.0;
            gravity = 0.07;
        }
        if (attackCollisionResult < 2) {
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    attackCollisionResult = 0;
                    if (field000a >= timing.animationFrameCount) {
                        field000a -= 2;
                    }
                }
            }
            else {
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
                field0008 = 0xd6;
                ResetPose();
            }
        }
        else {
            field0008 = 0xd5;
            ResetPose();
            ResetFrame();
        }
        return;

    case 213: // Native state at 0x0071ACA4
        gravity = 0.042;
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = -1.0;
            velocityY = -2.4;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        return;

    case 214: // Native state at 0x0071AD60
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 0) && (field000c == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            effect.palette = 7;
            contextOwner->EmitEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 220: // Native state at 0x0071AE7F
        velocityX = 0.0;
        velocityY = 0.0;
        if (((field000a == 1) && (field000c == 0)) && ((*opponentSlot)->positionY == 0.0)) {
            remainingHitCount = 1;
        }
        else {
            remainingHitCount = 0;
        }
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            field0008 = 0xdd;
            (*opponentSlot)->field0008 = 0x6e;
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x41);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 221: // Native state at 0x0071B055
        if ((field000a == 0) && (field000c == 0)) {
            (*opponentSlot)->field0008 = 100;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x2a) + positionX;
            (*opponentSlot)->ResetPose();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->field0008 = 0x79;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (field000a == 2) {
                (*opponentSlot)->field0008 = 0x7a;
                (*opponentSlot)->field000a = 2;
                (*opponentSlot)->field000c = 0;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x28);
                effect.field0028 = 1;
                effect.type = 0x1a7;
                effect.x = positionX - (double)((char)facing * 0x28);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 230: // Native state at 0x0071B258
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.5;
            gravity = 0.03;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if (positionY + velocityY < 0.0) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 231: // Native state at 0x0071B389
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.5;
            gravity = 0.03;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter = (short)meter + 10;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if (positionY + velocityY < 0.0) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 232: // Native state at 0x0071B4BA
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.5;
            gravity = 0.03;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 10;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (positionY + velocityY < 0.0) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 240: // Native state at 0x0071B5EB
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            field0008 = 0xf1;
            (*opponentSlot)->field0008 = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x16);
            effect.y = (double)((int)positionY + -0x44);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x16) + positionX;
            (*opponentSlot)->positionY = positionY - 68.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (((field000a != 1) || ((*opponentSlot)->positionY >= 0.0)) || ((0x31 < (*opponentSlot)->field0008 && ((*opponentSlot)->field0008 < 0x96)))) {
                remainingHitCount = 0;
            }
            else {
                remainingHitCount = 1;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0xd1;
                field000a = 1;
            }
        }
        return;

    case 241: // Native state at 0x0071B7DD
        if (field000a < 2) {
            SetHorizontalOffset(0x32,3);
        }
        if (field000a < 2) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 0) && (field000c == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY <= 0.0) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 2) {
                    effect.field0028 = 1;
                    effect.type = 0x1a8;
                    effect.x = (double)((char)facing * 0x25) + positionX;
                    effect.y = -56.0;
                    effect.flag0018 = (char)facing;
                    effect.group = 0;
                    effect.owner = 1;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                }
                if (field000a == 3) {
                    gravity = 0.035;
                }
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
        }
        else {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            field0008 = 0xd;
        }
        return;

    case 249: // Native state at 0x0071B989
        if ((field000a == 0) && (field000c == 0)) {
            field00dc = 4;
            field00de = 0xec;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 250: // Native state at 0x0071BAC9
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if ((field000a == 4) && (field000c == 0)) {
                pendingCharacterSoundSlot = 0;
                meter = (short)meter + 0x14;
                effect.owner = 1;
                effect.group = 0;
                field3138 = (int)((unsigned short)RandomRange(0,9));
                if (field3150 == 0) {
                    effect.type = 0x193;
                    field3150 = 1;
                    field313c = 5;
                }
                else if (field3150 == 1) {
                    effect.type = 0x194;
                    field3150 = 2;
                    field313c = 3;
                }
                else if (field3150 == 2) {
                    effect.type = 0x192;
                    field3150 = 0;
                    field313c = 3;
                }
                field3140 = 0;
                while (field3140 < field313c) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.y = (positionY + -57.0) - (double)((unsigned short)RandomRange(0,0x14));
                    effect.flag0018 = (char)facing;
                    effect.layer = 1;
                    effect.field0028 = 1;
                    EmitLocalEffect(&effect);
                    ++field3140;
                }
                effect.type = 400;
                effect.x = (double)((char)facing * 0x1e) + positionX;
                effect.y = positionY + -65.0;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                effect.field0028 = 0;
                EmitLocalEffect(&effect);
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 251: // Native state at 0x0071BD56
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if ((field000a == 4) && (field000c == 0)) {
                pendingCharacterSoundSlot = 0;
                meter = (short)meter + 0x14;
                effect.owner = 1;
                effect.group = 0;
                field3138 = (int)((unsigned short)RandomRange(0,9));
                if (field3150 == 0) {
                    effect.x = (double)((char)facing * 0x46) + positionX;
                    effect.type = 0x196;
                    field3150 = 1;
                    field313c = 1;
                }
                else if (field3150 == 1) {
                    effect.type = 0x197;
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    field3150 = 2;
                    field313c = 3;
                }
                else if (field3150 == 2) {
                    effect.type = 0x198;
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    field3150 = 0;
                    field313c = 1;
                }
                field3140 = 0;
                while (field3140 < field313c) {
                    effect.y = positionY + -67.0;
                    if (field3150 == 0) {
                        effect.y = (positionY + -57.0) - (double)((unsigned short)RandomRange(0,0x14));
                    }
                    effect.field0028 = 1;
                    effect.flag0018 = (char)facing;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    ++field3140;
                }
                effect.type = 400;
                effect.x = (double)((char)facing * 0x1e) + positionX;
                effect.y = positionY + -65.0;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                effect.field0028 = 0;
                EmitLocalEffect(&effect);
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 252: // Native state at 0x0071C03F
        if ((field000a == 0) && (field000c == 0)) {
            if (positionY == 0.0) {
                ResetFrame();
            }
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            field3140 = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if ((field000a == 4) && (field000c == 0)) {
                pendingCharacterSoundSlot = 0;
                meter = (short)meter + 10;
                effect.owner = 1;
                effect.group = 0;
                field3138 = (int)((unsigned short)RandomRange(0,9));
                if (field3138 < 4) {
                    effect.x = (double)((char)facing * 0x46) + positionX;
                    effect.type = 0x196;
                    field313c = 1;
                }
                if ((field3138 < 8) && (3 < field3138)) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.type = 0x197;
                    field313c = 3;
                }
                if (7 < field3138) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.type = 0x198;
                    field313c = 1;
                }
                field3140 = 0;
                while (field3140 < field313c) {
                    effect.y = positionY + -67.0;
                    if ((field3138 < 8) && (3 < field3138)) {
                        effect.y = (positionY + -57.0) - (double)((unsigned short)RandomRange(0,0x14));
                    }
                    effect.flag0018 = (char)facing;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    ++field3140;
                }
                effect.type = 400;
                effect.x = (double)((char)facing * 0x1e) + positionX;
                effect.y = positionY + -65.0;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                effect.field0028 = 0;
                EmitLocalEffect(&effect);
            }
            if ((field000a == 8) && (field000c == 0)) {
                pendingCharacterSoundSlot = 0;
                meter = (short)meter + 10;
                effect.owner = 1;
                field3138 = (int)((unsigned short)RandomRange(0,9));
                if (field3138 < 4) {
                    effect.x = (double)((char)facing * 0x46) + positionX;
                    effect.type = 0x196;
                    field313c = 1;
                }
                if ((field3138 < 8) && (3 < field3138)) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.type = 0x197;
                    field313c = 3;
                }
                if (7 < field3138) {
                    effect.x = (double)((char)facing * 0x28) + positionX;
                    effect.type = 0x198;
                    field313c = 1;
                }
                field3140 = 0;
                while (field3140 < field313c) {
                    effect.y = positionY + -67.0;
                    if ((field3138 < 8) && (3 < field3138)) {
                        effect.y = (positionY + -57.0) - (double)((unsigned short)RandomRange(0,0x14));
                    }
                    effect.flag0018 = (char)facing;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    ++field3140;
                }
                effect.type = 400;
                effect.x = (double)((char)facing * 0x1e) + positionX;
                effect.y = positionY + -65.0;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                effect.field0028 = 0;
                EmitLocalEffect(&effect);
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 253: // Native state at 0x0071C621
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = 0;
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((((field000a == 9) || (field000a == 10)) && (attackCollisionResult == 3)) && ((recognizedCommand == 0x14 || (recognizedCommand == 0x15)))) {
            ResetPose();
            field0008 = 0xff;
            facing = -(char)facing;
        }
        else {
            if ((field000a < 0x13) && (positionY < 0.0)) {
                if (10 < field000a) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    field000a = 0x13;
                    field000c = 0;
                    return;
                }
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if (field000a == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 2.0;
                    velocityY = -0.85;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (field000a == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((field000a == 0xb) && (field3138 < 3)) {
                    field000a = 9;
                    ++field3138;
                }
                if (field000a == 0x13) {
                    field000a = 0x11;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 254: // Native state at 0x0071C89E
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = 0;
            remainingHitCount = 1;
            velocityX = -velocityX;
            gravity = 0.035;
        }
        if (((field000a < 4) || (positionY >= 0.0)) || (velocityY = velocityY + gravity, positionY + velocityY < 0.0)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if ((field000a == 3) && (field000c == 0)) {
                    velocityY = -1.0;
                    pendingCharacterSoundSlot = 4;
                    if ((3.0 <= (positionY - (*opponentSlot)->positionY) - 50.0) || ((positionY - (*opponentSlot)->positionY) - 50.0 <= -3.0)) {
                        if ((10.0 <= (positionY - (*opponentSlot)->positionY) - 50.0) || ((positionY - (*opponentSlot)->positionY) - 50.0 <= -10.0)) {
                            field000a = 5;
                        }
                        else {
                            field000a = 4;
                        }
                    }
                }
                else {
                    if ((field000a == 4) && (field000c == 0)) {
                        field000a = 6;
                    }
                    if ((field000a == 5) && (field000c == 0)) {
                        field000a = 6;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field000a -= 2;
                    }
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            field0008 = 0xd;
        }
        return;

    case 255: // Native state at 0x0071CAFE
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = 0;
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((((field000a == 9) || (field000a == 10)) && (attackCollisionResult == 3)) && ((recognizedCommand == 0x14 || (recognizedCommand == 0x15)))) {
            ResetPose();
            field0008 = 0x103;
            facing = -(char)facing;
        }
        else {
            if ((field000a < 0x13) && (positionY < 0.0)) {
                if (10 < field000a) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    field000a = 0x13;
                    field000c = 0;
                    return;
                }
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if (field000a == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 3.5;
                    velocityY = -1.4;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (field000a == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((field000a == 0xb) && (field3138 < 3)) {
                    field000a = 9;
                    ++field3138;
                }
                if (field000a == 0x13) {
                    field000a = 0x11;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 256: // Native state at 0x0071CD7B
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = 0;
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((((field000a == 9) || (field000a == 10)) && (attackCollisionResult == 3)) && ((recognizedCommand == 0x14 || (recognizedCommand == 0x15)))) {
            ResetPose();
            field0008 = 0xff;
            facing = -(char)facing;
        }
        else {
            if ((field000a < 0x13) && (positionY < 0.0)) {
                if (10 < field000a) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    field000a = 0x13;
                    field000c = 0;
                    return;
                }
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if (field000a == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 3.0;
                    velocityY = -1.25;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (field000a == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((field000a == 0xb) && (field3138 < 3)) {
                    field000a = 9;
                    ++field3138;
                }
                if (field000a == 0x13) {
                    field000a = 0x11;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 257: // Native state at 0x0071CFF8
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = 0;
            field313c = 0;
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
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
        }
        if ((((field000a == 9) || (field000a == 10)) && (attackCollisionResult == 3)) && (recognizedCommand == 0x16)) {
            ResetPose();
            field0008 = 0x102;
            facing = -(char)facing;
        }
        else {
            if ((field000a < 0x13) && (positionY < 0.0)) {
                if (10 < field000a) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    field000a = 0x13;
                    field000c = 0;
                    return;
                }
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if (field000a == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 9.0;
                    velocityY = -3.6;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (field000a == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((field000a == 0xb) && (field3138 < 3)) {
                    field000a = 9;
                    ++field3138;
                }
                if (field000a == 0x13) {
                    field000a = 0x11;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 258: // Native state at 0x0071D31D
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((((field000a == 9) || (field000a == 10)) && (attackCollisionResult == 3)) && (recognizedCommand == 0x16)) {
            if (field313c < 3) {
                facing = -(char)facing;
                ++field313c;
                field3138 = 0;
                field000a = 0;
                field000c = 0;
            }
            else {
                ResetPose();
                field0008 = 0xfe;
                facing = -(char)facing;
            }
        }
        else {
            if ((field000a < 0x13) && (positionY < 0.0)) {
                if (10 < field000a) {
                    velocityY = velocityY + gravity;
                }
                if (positionY + velocityY >= 0.0) {
                    positionY = 0.0;
                    ResetFrame();
                    field000a = 0x13;
                    field000c = 0;
                    return;
                }
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if (field000a == 6) {
                    meter = (short)meter + 0x19;
                    velocityX = 9.0;
                    velocityY = -3.6;
                    gravity = 0.035;
                    pendingCharacterSoundSlot = 3;
                }
                if (field000a == 7) {
                    velocityX = 0.5;
                    velocityY = -0.2;
                }
                if ((field000a == 0xb) && (field3138 < 3)) {
                    field000a = 9;
                    ++field3138;
                }
                if (field000a == 0x13) {
                    field000a = 0x11;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 259: // Native state at 0x0071D5DA
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = 0;
            remainingHitCount = 1;
            velocityX = -velocityX;
            gravity = 0.035;
        }
        if (((field000a < 4) || (positionY >= 0.0)) || (velocityY = velocityY + gravity, positionY + velocityY < 0.0)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if ((field000a == 3) && (field000c == 0)) {
                    velocityY = -1.0;
                    pendingCharacterSoundSlot = 4;
                    if ((8.0 <= (positionY - (*opponentSlot)->positionY) - 40.0) || ((positionY - (*opponentSlot)->positionY) - 40.0 <= -8.0)) {
                        field000a = 5;
                    }
                    else {
                        field000a = 4;
                    }
                }
                else {
                    if ((field000a == 4) && (field000c == 0)) {
                        field000a = 6;
                    }
                    if ((field000a == 5) && (field000c == 0)) {
                        field000a = 6;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field000a -= 2;
                    }
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            field0008 = 0xd;
        }
        return;

    case 260: // Native state at 0x0071D7E9
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 8;
            effect.type = 0x19f;
            effect.owner = 1;
            effect.x = (double)((int)positionX + (char)facing * 0x29);
            effect.y = (double)((int)positionY + -0x37);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 261: // Native state at 0x0071D928
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 8;
            effect.type = 0x1a2;
            effect.owner = 1;
            effect.x = (double)((int)positionX + (char)facing * 0x29);
            effect.y = (double)((int)positionY + -0x37);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 262: // Native state at 0x0071DA67
        if ((field000a == 0) && (field000c == 0)) {
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            velocityX = 0.0;
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 8;
            effect.type = 0x1a4;
            effect.owner = 1;
            effect.x = (double)((int)positionX + (char)facing * 0x29);
            effect.y = (double)((int)positionY + -0x37);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 263: // Native state at 0x0071DC96
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 5;
        }
        if ((4 < field000a) && (field000a < 7)) {
            field3138 += 3;
            if (0x5b < field3138) {
                field3138 = 0x5a;
            }
            outgoingPushbackActive = 1;
            if (((double)((char)facing * 0x39) + positionX < (*opponentSlot)->positionX) && ((char)facing == 1)) {
                outgoingPushbackVelocityX = (double)-(int)(*opponentSlot)->facing * (double)field3138 * 0.01;
            }
            if (((*opponentSlot)->positionX < (double)((char)facing * 0x39) + positionX) && ((char)facing == -1)) {
                outgoingPushbackVelocityX = (double)(int)(*opponentSlot)->facing * (double)field3138 * 0.01;
            }
        }
        if ((field000a < 5) || (attackCollisionResult != 3)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        else {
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
            field0008 = 0x108;
            (*opponentSlot)->field0008 = 0x79;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x39) + positionX;
            (*opponentSlot)->facing = (char)facing;
        }
        return;

    case 264: // Native state at 0x0071E021
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (((field000a != 0xb) && (field000a != 0xc)) || (velocityY = velocityY + 0.03, positionY + velocityY < 0.0)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 7) && (field000c == 0)) {
                    pendingCharacterSoundSlot = 6;
                }
                if ((field000a == 0xb) && (field000c == 0)) {
                    SetVerticalShake(4,10);
                    velocityX = 1.2;
                    velocityY = -1.25;
                    (*opponentSlot)->positionY = -50.0;
                    (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x46);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->ResetFrame();
                    (*opponentSlot)->field0008 = 0x3f;
                    (*opponentSlot)->knockbackVelocityX = 0.0;
                    (*opponentSlot)->knockbackVelocityY = -2.5;
                    ApplyDamage(0x5dc,500.0);
                    pendingCharacterSoundSlot = 7;
                    (*opponentSlot)->airActionDisabled = 1;
                    effect.type = 0x48;
                    effect.x = (double)((int)positionX + (char)facing * -0x46);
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
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x19e;
                    effect.owner = 1;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)(int)positionY;
                    effect.group = 0;
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
        }
        else {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            field0008 = 0xd;
        }
        return;

    case 265: // Native state at 0x0071E38F
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 5;
        }
        if ((4 < field000a) && (field000a < 7)) {
            field3138 += 4;
            if (0x79 < field3138) {
                field3138 = 0x78;
            }
            outgoingPushbackActive = 1;
            if (((double)((char)facing * 0x39) + positionX < (*opponentSlot)->positionX) && ((char)facing == 1)) {
                outgoingPushbackVelocityX = (double)-(int)(*opponentSlot)->facing * (double)field3138 * 0.01;
            }
            if (((*opponentSlot)->positionX < (double)((char)facing * 0x39) + positionX) && ((char)facing == -1)) {
                outgoingPushbackVelocityX = (double)(int)(*opponentSlot)->facing * (double)field3138 * 0.01;
            }
        }
        if ((field000a < 5) || (attackCollisionResult != 3)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        else {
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
            field0008 = 0x10a;
            (*opponentSlot)->field0008 = 0x79;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x39) + positionX;
            (*opponentSlot)->facing = (char)facing;
        }
        return;

    case 266: // Native state at 0x0071E71A
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (((field000a != 0xb) && (field000a != 0xc)) || (velocityY = velocityY + 0.03, positionY + velocityY < 0.0)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 7) && (field000c == 0)) {
                    pendingCharacterSoundSlot = 6;
                }
                if ((field000a == 0xb) && (field000c == 0)) {
                    SetVerticalShake(4,10);
                    velocityX = 1.2;
                    velocityY = -1.25;
                    (*opponentSlot)->positionY = -50.0;
                    (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x46);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->ResetFrame();
                    (*opponentSlot)->field0008 = 0x3f;
                    (*opponentSlot)->knockbackVelocityX = 0.0;
                    (*opponentSlot)->knockbackVelocityY = -2.5;
                    ApplyDamage(0x5dc,500.0);
                    pendingCharacterSoundSlot = 7;
                    (*opponentSlot)->airActionDisabled = 1;
                    effect.type = 0x48;
                    effect.x = (double)((int)positionX + (char)facing * -0x46);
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
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x19e;
                    effect.owner = 1;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)(int)positionY;
                    effect.group = 0;
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
        }
        else {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            field0008 = 0xd;
        }
        return;

    case 267: // Native state at 0x0071EA88
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            remainingHitCount = 4;
            field3138 = 0;
            field313c = 0;
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
        }
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 5;
        }
        if ((4 < field000a) && (field000a < 7)) {
            field3138 += 6;
            if (0x96 < field3138) {
                field3138 = 0x96;
            }
            outgoingPushbackActive = 1;
            if (((double)((char)facing * 0x39) + positionX < (*opponentSlot)->positionX) && ((char)facing == 1)) {
                outgoingPushbackVelocityX = (double)-(int)(*opponentSlot)->facing * (double)field3138 * 0.01;
            }
            if (((*opponentSlot)->positionX < (double)((char)facing * 0x39) + positionX) && ((char)facing == -1)) {
                outgoingPushbackVelocityX = (double)(int)(*opponentSlot)->facing * (double)field3138 * 0.01;
            }
        }
        if ((field000a < 5) || (attackCollisionResult != 3)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 7) && (field313c < 3)) {
                    ++field313c;
                    --field000a;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        else {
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
            field0008 = 0x10c;
            (*opponentSlot)->field0008 = 0x79;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x39) + positionX;
            (*opponentSlot)->facing = (char)facing;
        }
        return;

    case 268: // Native state at 0x0071EF1D
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (((field000a != 0xb) && (field000a != 0xc)) || (velocityY = velocityY + 0.03, positionY + velocityY < 0.0)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 7) && (field000c == 0)) {
                    pendingCharacterSoundSlot = 6;
                }
                if ((field000a == 0xb) && (field000c == 0)) {
                    SetVerticalShake(4,10);
                    velocityX = 1.2;
                    velocityY = -1.25;
                    (*opponentSlot)->positionY = -50.0;
                    (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x46);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->ResetFrame();
                    (*opponentSlot)->field0008 = 0x3f;
                    (*opponentSlot)->knockbackVelocityX = 0.0;
                    (*opponentSlot)->knockbackVelocityY = -3.5;
                    ApplyDamage(0x6d6,500.0);
                    pendingCharacterSoundSlot = 7;
                    (*opponentSlot)->airActionDisabled = 1;
                    effect.type = 0x48;
                    effect.x = (double)((int)positionX + (char)facing * -0x46);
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
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x19e;
                    effect.owner = 1;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)(int)positionY;
                    effect.group = 0;
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
        }
        else {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            field0008 = 0xd;
        }
        return;

    case 300: // Native state at 0x0071F28B
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
            effect.type = 0x1a6;
            effect.field0028 = 1;
            effect.x = positionX - (double)((char)facing * 0x168);
            effect.y = 0.0;
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 9;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((field000a == 4) && (field000c == 0)) {
            field3138 = 0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 7) && (field000c == 0)) {
                pendingCharacterSoundSlot = 0xc;
                SetVerticalShake(7,10);
                effect.type = 0x1ad;
                effect.x = (double)((int)positionX + (char)facing * 0x6e );
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.owner = 1;
                effect.flag0018 = (char)facing;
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
            if (((field000a == 10) && (field000c == 0)) && (field3138 < 6)) {
                ++field3138;
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 301: // Native state at 0x0071F60F
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
            effect.type = 0x1ab;
            effect.field0028 = 1;
            effect.x = positionX - (double)((char)facing * 0x168);
            effect.y = 0.0;
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 9;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((field000a == 4) && (field000c == 0)) {
            field3138 = 0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 7) && (field000c == 0)) {
                pendingCharacterSoundSlot = 0xc;
                SetVerticalShake(7,10);
                effect.type = 0x1ad;
                effect.x = (double)((int)positionX + (char)facing * 0x82 );
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.owner = 1;
                effect.flag0018 = (char)facing;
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
            if (((field000a == 10) && (field000c == 0)) && (field3138 < 6)) {
                ++field3138;
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 302: // Native state at 0x0071F9D2
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
            effect.type = 0x1ac;
            effect.field0028 = 1;
            effect.x = positionX - (double)((char)facing * 0x168);
            effect.y = 0.0;
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            effect.owner = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 9;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x19,10);
        }
        if (4 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 4) && (field000c == 0)) {
            field3138 = 0;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 7) && (field000c == 0)) {
                pendingCharacterSoundSlot = 0xc;
                SetVerticalShake(7,10);
                effect.type = 0x1ad;
                effect.x = (double)((int)positionX + (char)facing * 200) ;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.owner = 1;
                effect.flag0018 = (char)facing;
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
            if (((field000a == 10) && (field000c == 0)) && (field3138 < 6)) {
                ++field3138;
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 303: // Native state at 0x0071FDEB
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        if ((field000a == 5) && (attackCollisionResult == 3)) {
            ResetPose();
            ResetFrame();
            field0008 = 0x130;
            (*opponentSlot)->hitstopFrames = 0x1c2;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 304: // Native state at 0x0071FFA7
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 0x13;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 1) && (field000c == 0)) {
                SetVerticalShake(5,5);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3f;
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
                (*opponentSlot)->field015c = 1;
                field3148 = 1000;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 305: // Native state at 0x00720194
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        if ((field000a == 5) && (attackCollisionResult == 3)) {
            ResetPose();
            ResetFrame();
            field0008 = 0x132;
            (*opponentSlot)->hitstopFrames = 0x1c2;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 306: // Native state at 0x00720351
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 0x13;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 1) && (field000c == 0)) {
                SetVerticalShake(5,5);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3f;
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
                (*opponentSlot)->field015c = 2;
                field3148 = 1000;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 307: // Native state at 0x0072053E
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x19,10);
        }
        if (1 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        if ((field000a == 5) && (attackCollisionResult == 3)) {
            ResetPose();
            ResetFrame();
            field0008 = 0x134;
            (*opponentSlot)->hitstopFrames = 0x1c2;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 308: // Native state at 0x0072071E
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 0x13;
        }
        if (field000a < 2) {
            contextOwner->SetSceneTimer(0xf);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 1) && (field000c == 0)) {
                SetVerticalShake(5,5);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3f;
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
                (*opponentSlot)->field015c = 3;
                field3148 = 1000;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 309: // Native state at 0x00720924
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (field3138 < 2)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a == 6) {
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
                field3138 = 0;
            }
            if ((field000a == 8) && (field3138 < 3)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a == 8) {
                field0160 = 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 310: // Native state at 0x00720B3F
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (field3138 < 0)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a == 6) {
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
                field3138 = 0;
            }
            if ((field000a == 8) && (field3138 < 3)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a == 8) {
                field0160 = 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 311: // Native state at 0x00720D59
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (field3138 < 0)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a == 2) {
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
                field3138 = 0;
                pendingContextSoundSlot = 0x25;
                contextOwner->FadeMusic(-10000,100);
            }
            if ((field000a == 8) && (field3138 < 1)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a == 8) {
                field0160 = 3;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 318: // Native state at 0x00720F7E
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (6 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (5 < field000a) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 10) && (attackCollisionResult == 3)) {
            ResetPose();
            field0008 = 0x13f;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->field0008 = 0x79;
            SetTint(0xb0,6000);
            contextOwner->FadeMusic(-10000,1000);
            contextOwner->state1420e = 30000;
            (*opponentSlot)->contextOwner->state1420e = 30000;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 6) {
                    positionX = (double)((char)facing * 0x28) + (*opponentSlot)->positionX;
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
                if (field000a == 10) {
                    if ((*opponentSlot)->positionY == 0.0) {
                        remainingHitCount = 1;
                    }
                    else {
                        remainingHitCount = 0;
                    }
                }
                if (field000a >= timing.animationFrameCount) {
                    FaceOpponent();
                    ResetPose();
                    field0008 = 0;
                }
            }
        }
        return;

    case 319: // Native state at 0x00721242
        if ((field000a == 0) && (field000c == 0)) {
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
            field3138 = 0;
        }
        if (2 < field000a) {
            (*opponentSlot)->field000c = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                SetTint(0xb0,0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x7b;
                (*opponentSlot)->facing = (char)facing;
                effect.type = 0x1a9;
                effect.x = (double)((int)positionX + (char)facing * 0x3c );
                effect.y = (double)(int)positionY;
                effect.flag0018 = (char)facing;
                effect.group = 0;
                effect.owner = 1;
                effect.layer = 0;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 0x11;
            }
            if (field000a == 2) {
                contextOwner->state1420e = 30000;
                (*opponentSlot)->contextOwner->state1420e = 30000;
                contextOwner->state1420c = 30000;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x79;
                effect.type = 0x1aa;
                effect.x = 0.0;
                effect.y = 0.0;
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.field0028 = 0;
                effect.flag0018 = 1;
                effect.payload = 1;
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 0x10;
            }
            if (field000a == 3) {
                contextOwner->state1420e = 0;
                (*opponentSlot)->contextOwner->state1420e = 0;
                contextOwner->state1420c = 0;
                pendingCharacterSoundSlot = 0xe;
                ApplyDamage(0x157c,1000.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 99;
            }
            if ((field000a == 5) && (field3138 < 0x14)) {
                ++field3138;
                field000a = 3;
            }
            if ((field000a == 5) && ((0 < (*opponentSlot)->health || ((char)field00ac != *(char *)(contextOwner + 0x134e))))) {
                contextOwner->FadeMusic(0,1000);
            }
            if (field000a >= timing.animationFrameCount) {
                FaceOpponent();
                ResetPose();
                field0008 = 0;
            }
        }
        return;
    }
}
