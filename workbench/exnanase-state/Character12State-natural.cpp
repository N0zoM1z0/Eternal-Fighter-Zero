// EX Nanase complete state-update candidate at 0x006BE9C0 (not Exact).
#include "../../src/CharacterViews.h"
void Character12::Slot06()
{
    if (hitstopFrames > 0 || (*opponentSlot)->hitstunFrames > 0) return;
    EffectSpawn effect;
    struct FrameTiming {
        __declspec(align(4)) unsigned short animationFrameCount;
        __declspec(align(4)) unsigned short frameDuration;
    } timing;
    timing.frameDuration = patterns[field0008].frames[field000a].duration;
    timing.animationFrameCount = patterns[field0008].count;
    ResetLocalEffectSpawn(&effect);
    switch (field0008) {

    default: // Native state at 0x006BEA6E
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 1: // Native state at 0x006BEAFC
        dashMomentumFlag = 0;
        velocityX = (double)(field3454 == 1) * 0.15 + 0.9;
        velocityY = 0.0;
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 2: // Native state at 0x006BEBA5
        dashMomentumFlag = 0;
        velocityX = -0.9 - (double)(field3454 == 1) * 0.15;
        velocityY = 0.0;
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 3: // Native state at 0x006BEC4E
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 4: // Native state at 0x006BECE4
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = (double)(field3454 == 1) * 0.015 + 0.045;
            velocityY = -2.7 - (double)(field3454 == 1) * 0.6;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
        }
        if (2 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 5: // Native state at 0x006BEE90
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = (double)(field3454 == 1) * 0.015 + 0.045;
            velocityY = -2.7 - (double)(field3454 == 1) * 0.6;
            velocityX = (double)(field3454 == 1) * 0.1 + 0.8;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.2;
                dashMomentumFlag = 0;
            }
        }
        if (2 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 6: // Native state at 0x006BF06B
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = (double)(field3454 == 1) * 0.015 + 0.045;
            velocityY = -2.7 - (double)(field3454 == 1) * 0.6;
            velocityX = -0.8 - (double)(field3454 == 1) * 0.1;
        }
        if (2 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 7: // Native state at 0x006BF21D
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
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

    case 8: // Native state at 0x006BF2AA
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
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

    case 9: // Native state at 0x006BF337
        velocityY = velocityY + gravity;
        dashMomentumFlag = 0;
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
            pendingContextSoundSlot = 9;
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 13: // Native state at 0x006BF3EE
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        FaceOpponent();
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

    case 14: // Native state at 0x006BF493
        gravity = (double)(field3454 == 1) * 0.015 + 0.045;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.7 - (double)(field3454 == 1) * 0.6;
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 15: // Native state at 0x006BF5F7
        gravity = (double)(field3454 == 1) * 0.015 + 0.045;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.7 - (double)(field3454 == 1) * 0.6;
            velocityX = (double)(field3454 == 1) * 0.1 + 0.8;
            dashMomentumFlag = 0;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 16: // Native state at 0x006BF77C
        gravity = (double)(field3454 == 1) * 0.015 + 0.045;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.7 - (double)(field3454 == 1) * 0.6;
            velocityX = -0.8 - (double)(field3454 == 1) * 0.1;
            dashMomentumFlag = 0;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 47: // Native state at 0x006BF901
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.6;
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

    case 50: // Native state at 0x006BFA31
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 51: // Native state at 0x006BFC2B
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 52: // Native state at 0x006BFE25
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 53: // Native state at 0x006C001F
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 54: // Native state at 0x006C0219
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 55: // Native state at 0x006C0413
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 56: // Native state at 0x006C060D
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 57: // Native state at 0x006C07EF
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 58: // Native state at 0x006C09D1
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 59: // Native state at 0x006C0BB3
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

    case 60: // Native state at 0x006C0DB2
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

    case 61: // Native state at 0x006C0FB1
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

    case 62: // Native state at 0x006C11B0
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

    case 63: // Native state at 0x006C1367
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

    case 64: // Native state at 0x006C1512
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

    case 65: // Native state at 0x006C1743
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

    case 66: // Native state at 0x006C1974
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) || (CollisionSide() == 0)) {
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
        }
        else {
            field0008 = 0x46;
            ResetPose();
        }
        return;

    case 67: // Native state at 0x006C1B5D
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) || (CollisionSide() == 0)) {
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
        }
        else {
            field0008 = 0x46;
            ResetPose();
        }
        return;

    case 68: // Native state at 0x006C1D3A
        if (field0120 != 0) {
            field0118 = field0118 - 1.5;
        }
        meter += 3;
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

    case 69: // Native state at 0x006C1E76
        if (field0120 != 0) {
            field0118 = field0118 - 1.5;
        }
        meter += 3;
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

    case 70: // Native state at 0x006C1F8B
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (((field000a == 0) && (field000c == 0)) && (field3138 == 0)) {
            meter += 30;
            ++field3138;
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

    case 71: // Native state at 0x006C2171
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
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

    case 72: // Native state at 0x006C231C
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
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

    case 73: // Native state at 0x006C2471
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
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

    case 74: // Native state at 0x006C25C6
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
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

    case 75: // Native state at 0x006C2703
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            if (field0120 != 0) {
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

    case 76: // Native state at 0x006C2900
        if (field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            if (field0120 != 0) {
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

    case 77: // Native state at 0x006C2AFD
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.6;
        }
        dashMomentumFlag = 0;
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

    case 81: // Native state at 0x006C2CE2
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

    case 82: // Native state at 0x006C2EC7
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

    case 83: // Native state at 0x006C30E9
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

    case 84: // Native state at 0x006C332E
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

    case 85: // Native state at 0x006C3573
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

    case 86: // Native state at 0x006C3746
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

    case 87: // Native state at 0x006C3928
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

    case 96: // Native state at 0x006C39DB
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((int)field000a == timing.animationFrameCount - 1) {
                FaceOpponent();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 97: // Native state at 0x006C3A70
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

    case 98: // Native state at 0x006C3B68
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

    case 99: // Native state at 0x006C3C60
        if (((health < 1) || (field000c < 100)) || (field000a != 0)) {
            ++field000c;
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
        }
        else {
            field0008 = 0x60;
            ResetPose();
            dashMomentumFlag = 0;
        }
        return;

    case 150: // Native state at 0x006C3D1F
        if (inputY == 1) {
            field0008 = 0x99;
        }
        if (inputY != 1) {
            field0008 = 0x96;
        }
        if ((field000a == 0) && (field000c == 0)) {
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

    case 151: // Native state at 0x006C3ECB
        if (inputY == 1) {
            field0008 = 0x9a;
        }
        if (inputY != 1) {
            field0008 = 0x97;
        }
        if ((field000a == 0) && (field000c == 0)) {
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

    case 152: // Native state at 0x006C4077
        if (inputY == 1) {
            field0008 = 0x9b;
        }
        if (inputY != 1) {
            field0008 = 0x98;
        }
        if ((field000a == 0) && (field000c == 0)) {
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

    case 153: // Native state at 0x006C4223
        if (inputY == 1) {
            field0008 = 0x99;
        }
        if (inputY != 1) {
            field0008 = 0x96;
        }
        if ((field000a == 0) && (field000c == 0)) {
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

    case 154: // Native state at 0x006C43B7
        if (inputY == 1) {
            field0008 = 0x9a;
        }
        if (inputY != 1) {
            field0008 = 0x97;
        }
        if ((field000a == 0) && (field000c == 0)) {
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

    case 155: // Native state at 0x006C454B
        if (inputY == 1) {
            field0008 = 0x9b;
        }
        if (inputY != 1) {
            field0008 = 0x98;
        }
        if ((field000a == 0) && (field000c == 0)) {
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

    case 156: // Native state at 0x006C46DF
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

    case 157: // Native state at 0x006C47EF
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

    case 158: // Native state at 0x006C493B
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

    case 163: // Native state at 0x006C4A87
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(3);
        }
        if ((inputY == -1) && (field000a != 0)) {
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
                velocityY = 0.0;
                gravity = 0.0;
            }
            velocityX = (double)(field3454 == 1) * 0.2 + 1.7;
            dashMomentumFlag = 1;
            ++field000c;
            ++field3138;
            ++field313c;
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a = 0;
                    return;
                }
            }
            if ((inputX == facing) && (0x77 < (int)field313c) ) {
                field0008 = 0xb2;
                ResetPose();
            }
            if ((inputX != facing) && (0x3b < (int)field3138) ) {
                field0008 = 0xb2;
                ResetPose();
            }
        }
        return;

    case 164: // Native state at 0x006C4C8C
        StartTrail(2);
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = -1.6 - (double)(field3454 == 1) * 0.2;
            velocityY = -1.0;
            gravity = 0.04;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY <= 0.0) || (8 < field000a)) {
            ++field000c;
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                field000c = 0;
                ++field000a;
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        else {
            pendingContextSoundSlot = 9;
            ResetFrame();
            positionY = 0.0;
            field000a = 9;
            field000c = 0;
        }
        return;

    case 165: // Native state at 0x006C4E3C
        if (((field000a == 0) && (field000c == 0)) && (pendingContextSoundSlot = 0x15, field3138 == 0)) {
            velocityX = (double)(field3454 == 1) * 0.2 + 1.5;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
        }
        ++field000c;
        ++field3138;
        ++field313c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((inputX == facing) && (99 < (int)field313c)) {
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

    case 166: // Native state at 0x006C5021
        if (((field000a == 0) && (field000c == 0)) && (pendingContextSoundSlot = 0x15, field3138 == 0)) {
            velocityX = -1.5 - (double)(field3454 == 1) * 0.2;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
        }
        ++field000c;
        ++field3138;
        ++field313c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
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
        if (((int)inputX != -(int)facing) && (0x27 < (int)field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x006C520A
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            dashMomentumFlag = 0;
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

    case 168: // Native state at 0x006C53F2
        if ((field000a == 0) && (field000c == 0)) {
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

    case 169: // Native state at 0x006C553C
        if ((field000a == 0) && (field000c == 0)) {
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

    case 170: // Native state at 0x006C5686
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

    case 171: // Native state at 0x006C584F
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

    case 178: // Native state at 0x006C5A2E
        velocityX = velocityX - 0.03;
        velocityX = velocityX;
        if (velocityX < 0.0) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((inputY == -1) && (field000a != 0)) {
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
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 180: // Native state at 0x006C5B5A
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (field000a < 9)) {
            ResetFrame();
            positionY = 0.0;
            field000c = 0;
            field000a = 9;
            pendingContextSoundSlot = 9;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 2) {
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (field000a == 9) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                field0008 = 0;
            }
        }
        return;

    case 200: // Native state at 0x006C5CCC
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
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
                remainingHitCount = 1;
            }
            if ((field000a == 1) && (field000c == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
            }
            ++field000c;
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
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

    case 201: // Native state at 0x006C5EC9
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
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
                meter += 15;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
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

    case 202: // Native state at 0x006C60AF
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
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
                meter += 15;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a == 3) {
                    positionX = (double)(facing * 10) + positionX;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 203: // Native state at 0x006C62C7
        if (((unsigned char)dashMomentumFlag == 0) && (field000a < 2)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) || (1 < field000a)) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.06;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter += 35;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = 2.0;
        }
        if (((2 < field000a) && (velocityX > 0.0)) && (velocityX = velocityX - 0.08, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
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

    case 204: // Native state at 0x006C6470
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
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
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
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

    case 205: // Native state at 0x006C666E
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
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
            if ((field000a == 2) && (field000c == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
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

    case 206: // Native state at 0x006C686C
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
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
                meter += 25;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 2;
            }
            ++field000c;
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                field000c = 0;
                ++field000a;
                if (field000a < 6) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 207: // Native state at 0x006C6A52
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && ((1 < (int)attackCollisionResult && (airActionCount == 0)))) {
            FaceOpponent();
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
            if ((field000a == 2) && (field000c == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                    field000c = 0;
                    ++field000a;
                    if (field000a < 2) {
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

    case 208: // Native state at 0x006C6C43
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (field000a != 0)) && (((int)field015c < 3 && ((1 < (int)attackCollisionResult && (airActionCount == 0)))))) {
            FaceOpponent();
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
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                    field000c = 0;
                    ++field000a;
                    if (field000a < 2) {
                        attackCollisionResult = 0;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 4;
                        ResetPose();
                        field000a = 7;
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

    case 209: // Native state at 0x006C6E3D
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && ((1 < (int)attackCollisionResult && (airActionCount == 0)))) {
            FaceOpponent();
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
            if ((field000a == 4) && (field000c == 0)) {
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                    field000c = 0;
                    ++field000a;
                    if (field000a < 2) {
                        attackCollisionResult = 0;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 4;
                        ResetPose();
                        field000a = 7;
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

    case 210: // Native state at 0x006C703C
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            velocityX = 3.0;
        }
        velocityX = velocityX - 0.055;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 4) && (field000c == 0)) {
            meter += 20;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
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

    case 211: // Native state at 0x006C718D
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
            if ((field000a == 3) && (field000c == 0)) {
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 212: // Native state at 0x006C7323
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = velocityX / 2.0;
            gravity = 0.07;
        }
        if ((int)attackCollisionResult < 2) {
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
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

    case 213: // Native state at 0x006C74FB
        gravity = 0.042;
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = -1.0;
            velocityY = -2.4;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        return;

    case 214: // Native state at 0x006C75CA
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
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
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

    case 220: // Native state at 0x006C76FC
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if (((field000a == 1) && (field000c == 0)) && ((*opponentSlot)->positionY == 0.0)) {
            remainingHitCount = 1;
        }
        else {
            remainingHitCount = 0;
        }
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            if (positionX > 580.0) {
                positionX = 580.0;
            }
            if (positionX < 60.0) {
                positionX = 60.0;
            }
            ResetFrame();
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            field0008 = 0xdd;
            (*opponentSlot)->field0008 = 0x6b;
            (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x25);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        else {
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
        }
        return;

    case 221: // Native state at 0x006C7915
        SetHorizontalShake(0x32,3);
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            velocityX = 1.0;
            velocityY = -2.0;
            gravity = 0.04;
        }
        velocityY = velocityY + gravity;
        if ((velocityY + positionY <= 0.0) || (field000a != 4)) {
            if ((positionX > 600.0) || (positionX < 40.0) ) {
                velocityX = 0.0;
            }
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)(facing * 0x23) + positionX;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = positionY - 68.0;
                (*opponentSlot)->field0008 = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = (double)(facing * 0x19) + positionX;
                (*opponentSlot)->positionY = positionY - 80.0;
                (*opponentSlot)->field0008 = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 4) {
                (*opponentSlot)->positionX = (double)(facing * 10) + positionX;
                (*opponentSlot)->positionY = positionY - 90.0;
                (*opponentSlot)->field0008 = 0x76;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 5) {
                (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = positionY - 60.0;
                (*opponentSlot)->field0008 = 0x69;
                (*opponentSlot)->ResetPose();
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 6) {
                    (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                    (*opponentSlot)->positionY = 0.0;
                    (*opponentSlot)->field0008 = 0x62;
                    (*opponentSlot)->ResetPose();
                    ApplyDamage(0x4b0,750.0);
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                    FaceOpponent();
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000a = 5;
            field000c = 0;
        }
        return;

    case 230: // Native state at 0x006C7CEC
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX <= 0.0) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
        if ((field000a == 1) && (field000c == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a < 2) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 231: // Native state at 0x006C7E23
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX <= 0.0) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
        if ((field000a == 3) && (field000c == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a < 2) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 232: // Native state at 0x006C7F5A
        dashMomentumFlag = 0;
        StartTrail(3);
        if ((velocityX <= 0.0) || (field000a < 4)) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter += 35;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a < 2) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 233: // Native state at 0x006C809D
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX <= 0.0) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
        if ((field000a == 1) && (field000c == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a < 2) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 234: // Native state at 0x006C81D4
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX <= 0.0) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
        if ((field000a == 1) && (field000c == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter += 20;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a < 2) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 235: // Native state at 0x006C830B
        StartTrail(3);
        dashMomentumFlag = 0;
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
            if (velocityX <= 0.0) {
                dashMomentumFlag = 0;
            }
            else {
                velocityX = velocityX - 0.03;
            }
            if ((field000a == 1) && (field000c == 0)) {
                remainingHitCount = 1;
                pendingContextSoundSlot = 0x14;
                meter += 20;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 248: // Native state at 0x006C84DB
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x25);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            field000a = 0;
            field000c = 0;
            field0008 = 0xf9;
            (*opponentSlot)->positionX = (double)(facing * 0x19) + positionX;
            (*opponentSlot)->positionY = positionY - 80.0;
            (*opponentSlot)->field0008 = 0x65;
            (*opponentSlot)->ResetPose();
        }
        else {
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
                    field000a = 2;
                }
            }
        }
        return;

    case 249: // Native state at 0x006C8700
        field013e = 0x1e;
        (*opponentSlot)->field013e = 0x1e;
        SetHorizontalShake(0x32,3);
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.0;
            velocityY = -2.0;
            gravity = 0.04;
        }
        velocityY = velocityY + gravity;
        if ((velocityY + positionY <= 0.0) || (field000a != 1)) {
            if ((positionX > 600.0) || (positionX < 40.0) ) {
                velocityX = 0.0;
            }
            if (field000a == 0) {
                (*opponentSlot)->positionX = (double)(facing * 0x19) + positionX;
                (*opponentSlot)->positionY = positionY - 80.0;
                (*opponentSlot)->field0008 = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)(facing * 10) + positionX;
                (*opponentSlot)->positionY = positionY - 90.0;
                (*opponentSlot)->field0008 = 0x76;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = positionY - 60.0;
                (*opponentSlot)->field0008 = 0x69;
                (*opponentSlot)->ResetPose();
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 3) {
                    (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                    (*opponentSlot)->positionY = 0.0;
                    (*opponentSlot)->field0008 = 0x62;
                    (*opponentSlot)->ResetPose();
                    ApplyDamage(0x578,500.0);
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                    FaceOpponent();
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000a = 2;
            field000c = 0;
        }
        return;

    case 250: // Native state at 0x006C8A57
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((field000a == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->field0008 = 0x6b;
            (*opponentSlot)->hitstopFrames = 0x5a;
            (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->ResetFrame();
            field000c = 0;
            field000a = 3;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x37);
            effect.y = (double)((int)positionY + -0x29);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (((field000a == 2) && ((*opponentSlot)->positionY == 0.0)) && (((*opponentSlot)->field0008 < 0x32 || (0x96 < (*opponentSlot)->field0008)))) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if (field000a == 4) {
                    field000a = 0;
                    field0008 = 0xfe;
                    field000a = 1;
                    (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                    (*opponentSlot)->positionY = -81.0;
                    (*opponentSlot)->field0008 = 0x67;
                }
                else {
                    if (field000a == 3) {
                        field000a = 4;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 0;
                        if (inputY == 1) {
                            field0008 = 8;
                        }
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 251: // Native state at 0x006C8D3A
        ResetFrame();
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)(facing * 0xb) + positionX;
                (*opponentSlot)->positionY = -62.0;
                (*opponentSlot)->field0008 = 100;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = positionX - (double)(facing * 0xb);
                (*opponentSlot)->positionY = -57.0;
                (*opponentSlot)->field0008 = 100;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = positionX - (double)(facing * 0xb);
                (*opponentSlot)->positionY = -52.0;
                (*opponentSlot)->field0008 = 0x68;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 4) {
                (*opponentSlot)->positionX = positionX - (double)(facing * 0x19);
                (*opponentSlot)->positionY = -55.0;
                (*opponentSlot)->field0008 = 0x68;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 5) {
                (*opponentSlot)->positionX = positionX - (double)(facing * 0x25);
                (*opponentSlot)->positionY = -54.0;
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->knockbackVelocityX = 0.5;
                (*opponentSlot)->knockbackVelocityY = -2.6;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 252: // Native state at 0x006C8FE4
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if (attackCollisionResult == 3) {
            SetHorizontalShake(0x32,3);
            attackCollisionResult = 0;
            (*opponentSlot)->positionX = (double)(facing * 0x32) + positionX;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->field0008 = 0x6b;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            ResetPose();
            field0008 = 0xfe;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                attackCollisionResult = 0;
                ++field000a;
                if ((field000a == 5) && (field000c == 0)) {
                    positionX = (double)(facing * 0xf) + positionX;
                }
                if ((field000a == 6) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 253: // Native state at 0x006C91B1
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if (attackCollisionResult == 3) {
            SetHorizontalShake(0x32,3);
            attackCollisionResult = 0;
            (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
            (*opponentSlot)->positionY = -80.0;
            (*opponentSlot)->field0008 = 0x67;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            ResetPose();
            field0008 = 0xfe;
            field000a = 2;
            (*opponentSlot)->airActionDisabled = 1;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                attackCollisionResult = 0;
                ++field000a;
                if ((field000a != 6) || ((*opponentSlot)->positionY >= 0.0)) {
                    remainingHitCount = 0;
                }
                else {
                    remainingHitCount = 1;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 254: // Native state at 0x006C934C
        SetHorizontalShake(0x32,3);
        if ((field3138 == 0) && (field000a == 2)) {
            if ((*opponentSlot)->buttonPulse[0] == 1) {
                field3138 = 1;
            }
            if ((*opponentSlot)->buttonPulse[1] == 1) {
                field3138 = 2;
            }
            if ((*opponentSlot)->buttonPulse[2] == 1) {
                field3138 = 3;
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -81.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->airActionDisabled = 1;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -80.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->airActionDisabled = 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0x101;
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->airActionDisabled = 1;
                if ((recognizedCommand == 10) || (recognizedCommand == 0x1e) ) {
                    field0008 = 0xff;
                    field000a = 0;
                    field000c = 0;
                    (*opponentSlot)->field0008 = 0x67;
                    if (field3138 == 3) {
                        ResetPose();
                        field0008 = 0x102;
                        pendingContextSoundSlot = 0x1a;
                        (*opponentSlot)->field0008 = 0x9e;
                        (*opponentSlot)->ResetPose();
                        (*opponentSlot)->ResetFrame();
                    }
                }
                else if ((recognizedCommand == 0xb) || (recognizedCommand == 0x1f)) {
                    if (field3138 == 2) {
                        ResetPose();
                        field0008 = 0x102;
                        pendingContextSoundSlot = 0x1a;
                        (*opponentSlot)->field0008 = 0x9e;
                        (*opponentSlot)->ResetPose();
                        (*opponentSlot)->ResetFrame();
                    }
                    else {
                        field0008 = 0xfb;
                        (*opponentSlot)->field0008 = 0x67;
                        field000a = 1;
                        field000c = 0;
                        (*opponentSlot)->positionX = (double)(facing * 0xb) + positionX;
                        (*opponentSlot)->positionY = -62.0;
                        (*opponentSlot)->field0008 = 100;
                    }
                }
                else {
                    (*opponentSlot)->positionY = -40.0;
                    field000a = 0;
                    field000c = 0;
                }
            }
        }
        return;

    case 255: // Native state at 0x006C9753
        SetHorizontalShake(0x32,3);
        if ((field000a == 1) && (field000c == 0)) {
            field3138 = 0;
        }
        ResetFrame();
        if ((field000a == 6) && (field000c == 0)) {
            ApplyDamage(0x5dc,1000.0);
            pendingContextSoundSlot = 2;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * -7);
            effect.y = (double)((int)positionY + 7);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a < 10) && (field3138 == 0)) {
            if ((*opponentSlot)->buttonPulse[0] == 1) {
                field3138 = 1;
            }
            if ((*opponentSlot)->buttonPulse[1] == 1) {
                field3138 = 2;
            }
            if ((*opponentSlot)->buttonPulse[2] == 1) {
                field3138 = 3;
            }
        }
        if ((field000a == 10) && (field000c == 0)) {
            if (((recognizedCommand == 10) || (recognizedCommand == 0x1e)) && (999 < (short)meter)) {
                if (field3138 == 3) {
                    ResetPose();
                    field0008 = 0x102;
                    pendingContextSoundSlot = 0x1a;
                    (*opponentSlot)->field0008 = 0x9e;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->ResetFrame();
                    return;
                }
                field000a = 0;
                field000c = 0;
                field0008 = 300;
                return;
            }
            if (((recognizedCommand == 0xb) || (recognizedCommand == 0x1f) ) && (999 < (short)meter)) {
                if (field3138 == 2) {
                    ResetPose();
                    field0008 = 0x102;
                    pendingContextSoundSlot = 0x1a;
                    (*opponentSlot)->field0008 = 0x9e;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->ResetFrame();
                    return;
                }
                field000a = 0;
                field000c = 0;
                field0008 = 0x132;
                facing = -(char)facing;
                return;
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x24) + positionX;
                (*opponentSlot)->positionY = -78.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x2b) + positionX;
                (*opponentSlot)->positionY = -75.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x2d) + positionX;
                (*opponentSlot)->positionY = -69.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 4) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x17) + positionX;
                (*opponentSlot)->positionY = -66.0;
                (*opponentSlot)->field0008 = 0x68;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->facing = (char)facing;
            }
            if (field000a == 5) {
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 10);
                (*opponentSlot)->positionY = -62.0;
                (*opponentSlot)->field0008 = 0x69;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 6) {
                (*opponentSlot)->positionX = positionX - 0.0;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->field0008 = 0x62;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 256: // Native state at 0x006C9D25
        if (((field000a == 0) && (field000c == 0)) && (field3138 == 1)) {
            ResetPose();
            field0008 = 0x102;
            pendingContextSoundSlot = 0x1a;
            (*opponentSlot)->field0008 = 0x9e;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->field000a = 0;
                (*opponentSlot)->field000c = 0;
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -3.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(10,10);
                ApplyDamage(0x708,700.0);
                attackCollisionResult = 3;
                pendingCharacterSoundSlot = 2;
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + -0x50);
                effect.group = '\x02';
                effect.flag0018 = (char)facing;
                effect.owner = 1;
                effect.layer = 1;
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
        }
        return;

    case 257: // Native state at 0x006C9F6A
        SetHorizontalShake(0x32,3);
        if ((field000a == 2) && (field000c == 0)) {
            meter = (short)meter + 0x1e;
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
        return;

    case 258: // Native state at 0x006CA03E
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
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

    case 259: // Native state at 0x006CA0D8
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int)positionX + (char)facing * -10);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
        }
        if (5 < field000a) {
            velocityX = velocityX - 0.015;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((attackCollisionResult == 3) && (field000a == 6)) {
            ResetFrame();
            SetHorizontalShake(0x32,3);
            attackCollisionResult = 0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x32) + positionX;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->field0008 = 0x6b;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            ResetPose();
            field0008 = 0xfe;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x45);
            effect.y = (double)((int)positionY + -0x23);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                attackCollisionResult = 0;
                ++field000a;
                if (field000a == 3) {
                    velocityX = 1.3;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 271: // Native state at 0x006CA3E5
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            dashMomentumFlag = 0;
            attackCollisionResult = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a == 8) {
                pendingCharacterSoundSlot = 1;
                effect.type = 0x191;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY + -0x3a);
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.layer = 1;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x1e;
            }
            if ((field000a == 10) && (field3138 < 3)) {
                ++field3138;
                field000a -= 2;
                if (field3138 == 2) {
                    attackCollisionResult = 3;
                }
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 272: // Native state at 0x006CA5A5
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((field000a == 8) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x192;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x3a);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a == 8) {
                meter = (short)meter + 0x1e;
            }
            if ((field000a == 10) && (field3138 < 2)) {
                ++field3138;
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 273: // Native state at 0x006CA74D
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int)positionX + (char)facing * -10);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
        }
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((field000a == 8) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x3a);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a == 8) {
                meter = (short)meter + 0x1e;
            }
            if ((field000a == 10) && (field3138 < 3)) {
                ++field3138;
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 274: // Native state at 0x006CA9D9
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((3 < field000a) && (velocityX = velocityX - 0.03, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (3 < field000a) {
            if ((0 < attackCollisionResult) && (field313c == 0)) {
                field3140 = 0x2d;
                field313c = 1;
            }
            if ((0 < attackCollisionResult) && (0 < field3140)) {
                --field3140;
            }
            if (((0 < attackCollisionResult) && (field3140 < 1)) && (0 < field313c)) {
                attackCollisionResult = 0;
                field313c = 0;
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a == 4) {
                effect.type = 0x194;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.layer = 0;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x1e;
            }
            if (field000a == 4) {
                velocityX = 2.5;
                remainingHitCount = 3;
                attackCollisionResult = 0;
            }
            if ((field000a == 8) && (field3138 < 4)) {
                ++field3138;
                field000a -= 4;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 275: // Native state at 0x006CAC71
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((3 < field000a) && (velocityX = velocityX - 0.018, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (3 < field000a) {
            if ((0 < attackCollisionResult) && (field313c == 0)) {
                field3140 = 0x2d;
                field313c = 1;
            }
            if ((0 < attackCollisionResult) && (0 < field3140)) {
                --field3140;
            }
            if (((0 < attackCollisionResult) && (field3140 < 1)) && (0 < field313c)) {
                attackCollisionResult = 0;
                field313c = 0;
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            if (field000a == 4) {
                effect.type = 0x195;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.layer = 0;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x1e;
            }
            if (field000a == 4) {
                velocityX = 2.8;
                remainingHitCount = 3;
                attackCollisionResult = 0;
            }
            if ((field000a == 8) && (field3138 < 7)) {
                ++field3138;
                field000a -= 4;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 276: // Native state at 0x006CAF09
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int)positionX + (char)facing * -10);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
        }
        if ((7 < field000a) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration - (field3454 == 1) * 2) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 4) {
                hitInvulnerabilityFrames = 0x3c;
                effect.type = 0x196;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.layer = 0;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x1e;
            }
            if (field000a == 4) {
                remainingHitCount = 0xf;
            }
            if ((field000a == 8) && (field3138 < 5)) {
                ++field3138;
                field000a -= 4;
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                if (inputY == 1) {
                    field0008 = 8;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 300: // Native state at 0x006CB1E5
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
            field3138 = 0;
        }
        if ((*opponentSlot)->field0008 == 99) {
            (*opponentSlot)->field000c = 0;
        }
        if ((field000a < 10) && (field3138 == 0)) {
            if ((*opponentSlot)->buttonPulse[0] == 1) {
                field3138 = 1;
            }
            if ((*opponentSlot)->buttonPulse[1] == 1) {
                field3138 = 2;
            }
            if ((*opponentSlot)->buttonPulse[2] == 1) {
                field3138 = 3;
            }
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (field000a < 0xe) {
            koDelayFrames = 3;
        }
        if (((((field000a == 2) || (field000a == 5)) || (field000a == 8)) || ((field000a == 0xb || (field000a == 0xe)))) && (field000c == 0)) {
            pendingContextSoundSlot = 2;
            effect.type = 0;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 7);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            if (((field000a == 2) || (field000a == 5)) || ((field000a == 8 || (field000a == 0xb)))) {
                ApplyDamage(0x32,1000.0);
                SetVerticalShake(2,2);
            }
            if (field000a == 0xe) {
                ApplyDamage(500,1000.0);
                SetVerticalShake(10,10);
                koDelayFrames = 0;
            }
        }
        if ((((field000a < 2) || (7 < field000a)) || ((recognizedCommand != 100 && (recognizedCommand != 0x6e)))) || ((short)meter < 1000)) {
            if ((((field000a < 2) || (7 < field000a)) || ((recognizedCommand != 0x65 && (recognizedCommand != 0x6f) ))) || ((short)meter < 1000)) {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    attackCollisionResult = 0;
                    if ((field000a == 8) && (field313c < 10)) {
                        ++field313c;
                        field000a = 2;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 0;
                        ResetPose();
                    }
                }
            }
            else if (field3138 == 2) {
                ResetPose();
                field0008 = 0x102;
                pendingContextSoundSlot = 0x1a;
                (*opponentSlot)->field0008 = 0x9e;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
            }
            else {
                ResetPose();
                field0008 = 0x133;
                facing = -(char)facing;
            }
        }
        else if (field3138 == 3) {
            ResetPose();
            field0008 = 0x102;
            pendingContextSoundSlot = 0x1a;
            (*opponentSlot)->field0008 = 0x9e;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
        }
        else {
            ResetPose();
            field0008 = 0x12e;
        }
        return;

    case 301: // Native state at 0x006CB744
        if ((field000a == 0) && (field000c == 0)) {
            if (field3138 == 1) {
                ResetPose();
                field0008 = 0x102;
                pendingContextSoundSlot = 0x1a;
                (*opponentSlot)->field0008 = 0x9e;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                return;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        if ((*opponentSlot)->field0008 == 99) {
            (*opponentSlot)->field000c = 0;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 2) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * -6);
            effect.y = (double)((int)positionY + -0x24);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 5) && (field000c == 0)) {
            ApplyDamage(0x960,600.0);
            SetVerticalShake(5,5);
            (*opponentSlot)->field0008 = 0x3f;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->knockbackVelocityX = -3.0;
            (*opponentSlot)->knockbackVelocityY = -8.0;
            pendingCharacterSoundSlot = 2;
        }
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
        return;

    case 302: // Native state at 0x006CB9F0
        if (field000a < 7) {
            koDelayFrames = 3;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 6) && (field000c == 0x3c)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,0x708);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0xb4)) {
            effect.type = 0x19a;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 4;
        }
        if ((field000a == 6) && ((((field000c == 0x10e || (field000c == 0x13b)) || (field000c == 0x168)) || (((field000c == 0x186 || (field000c == 0x1a4)) || ((field000c == 0x1c2 || ((field000c == 0x1d1 || (field000c == 0x1e0)))))))))) {
            effect.type = 0x199;
            effect.x = (double)(int)((int)(positionX) + (((unsigned short)RandomRange(0,0x50)) + 7) * (int)(char)facing);
            effect.y = (double)(int)(((int)(positionY) + -0x39) - (int)((unsigned short)RandomRange(0,0x50)));
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 3) {
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->positionX = (double)((char)facing * 0x2e) + positionX;
                (*opponentSlot)->positionY = -38.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 4) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x31) + positionX;
                (*opponentSlot)->positionY = -56.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 5) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -93.0;
                (*opponentSlot)->field0008 = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 6) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x25) + positionX;
                (*opponentSlot)->positionY = -87.0;
                (*opponentSlot)->field0008 = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 7) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x25 );
                effect.y = (double)((int)positionY + -0x57);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -6.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(0x14,10);
                ApplyDamage(0x1068,850.0);
                pendingCharacterSoundSlot = 2;
                koDelayFrames = 0;
                SetTint(0xb0,0);
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 303: // Native state at 0x006CC046
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 4) && (field000c == 0)) {
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x13);
            effect.y = (double)((int)positionY + -0x22);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (field000a != 0) {
            (*reinterpret_cast<short *>(unknown_00df + 19)) = 10;
        }
        if ((field000a == 5) && (field000c == 0)) {
            velocityX = 6.0;
        }
        if ((8 < field000a) && (velocityX = velocityX - 0.2, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (attackCollisionResult == 3) {
            SetVerticalShake(10,0);
        }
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
        return;

    case 304: // Native state at 0x006CC245
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 4) && (field000c == 0)) {
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x13);
            effect.y = (double)((int)positionY + -0x22);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (field000a != 0) {
            (*reinterpret_cast<short *>(unknown_00df + 19)) = 10;
        }
        if ((field000a == 5) && (field000c == 0)) {
            velocityX = 6.0;
        }
        if ((8 < field000a) && (velocityX = velocityX - 0.2, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (attackCollisionResult == 3) {
            SetVerticalShake(10,0);
        }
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
        return;

    case 305: // Native state at 0x006CC443
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 4) && (field000c == 0)) {
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x13);
            effect.y = (double)((int)positionY + -0x22);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (3 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 5) && (field000c == 0)) {
            velocityX = 6.0;
        }
        if ((8 < field000a) && (velocityX = velocityX - 0.2, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (attackCollisionResult == 3) {
            SetVerticalShake(10,0);
        }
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
        return;

    case 306: // Native state at 0x006CC64C
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
            field3138 = 0;
        }
        if ((field000a < 10) && (field3138 == 0)) {
            if ((*opponentSlot)->buttonPulse[0] == 1) {
                field3138 = 1;
            }
            if ((*opponentSlot)->buttonPulse[1] == 1) {
                field3138 = 2;
            }
            if ((*opponentSlot)->buttonPulse[2] == 1) {
                field3138 = 3;
            }
        }
        if (((*opponentSlot)->field0008 == 99) && (field000a < 9)) {
            (*opponentSlot)->field000c = 0;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x38);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 4) && (field000c == 0)) {
            ApplyDamage(0x708,1000.0);
            SetVerticalShake(10,10);
            (*opponentSlot)->hitstopFrames = 0xb4;
            pendingContextSoundSlot = 0x16;
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + 8);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 8) && (((recognizedCommand == 100 || (recognizedCommand == 0x6e)) && (999 < (short)meter)))) {
            if (field3138 == 3) {
                ResetPose();
                field0008 = 0x102;
                pendingContextSoundSlot = 0x1a;
                (*opponentSlot)->field0008 = 0x9e;
                (*opponentSlot)->hitstopFrames = 0;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
            }
            else {
                ResetPose();
                field0008 = 0x13e;
            }
        }
        else if ((field000a == 8) && (((recognizedCommand == 0x65 || (recognizedCommand == 0x6f)) && (999 < (short)meter)))) {
            if (field3138 == 2) {
                ResetPose();
                field0008 = 0x102;
                pendingContextSoundSlot = 0x1a;
                (*opponentSlot)->field0008 = 0x9e;
                (*opponentSlot)->hitstopFrames = 0;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
            }
            else {
                ResetPose();
                field0008 = 0x13f;
                FaceOpponent();
            }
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

    case 307: // Native state at 0x006CCAF6
        if (((*opponentSlot)->field0008 == 99) && (field000a < 9)) {
            (*opponentSlot)->field000c = 0;
        }
        if ((field000a < 4) && (velocityY > 0.0)) {
            field000c = 0;
            field000a = 4;
        }
        if ((positionY < 0.0) && ((short)hitstunFrames == 0)) {
            velocityY = velocityY + gravity;
        }
        if (((field000a == 4) && ((short)hitstunFrames == 0)) && (field3138 == 1)) {
            velocityY = 10.0;
            ++field3138;
        }
        if (((field000a == 4) && (velocityY > 0.0)) && ((positionY > -90.0 && (field3138 == 0)))) {
            ++field3138;
            velocityY = 0.0;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,0x708);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -0x19) ;
            effect.y = (double)((int)positionY + -0x3c);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 4) && (positionY + velocityY > 0.0)) {
            ResetFrame();
            field000c = 0;
            field000a = 5;
            positionY = 0.0;
            ApplyDamage(0x1194,1000.0);
            SetVerticalShake(10,10);
            (*opponentSlot)->hitstopFrames = 300;
            pendingContextSoundSlot = 0x16;
            effect.type = 0x19b;
            effect.x = (double)((int)positionX + (char)facing * 0x11);
            effect.y = (double)((int)positionY + 0xb);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        SetHorizontalShake(-0x32,3);
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 2) {
                velocityY = -10.0;
                gravity = 0.045;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                SetTint(0xb0,0);
            }
        }
        return;

    case 309: // Native state at 0x006CCE90
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
            dashMomentumFlag = 0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x55);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (10 < field000a) {
            velocityX = velocityX - 0.015;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((9 < field000a) || (field000a < 6)) || ((((*opponentSlot)->positionX - positionX >= 80.0 || ((char)facing != 1)) && ((positionX - (*opponentSlot)->positionX >= 80.0 || ((char)facing != -1)))))) {
            if ((attackCollisionResult == 3) && (field000a == 0xc)) {
                (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x708;
                ResetFrame();
                SetHorizontalShake(0x32,3);
                attackCollisionResult = 0;
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->positionX = (double)((char)facing * 0x18) + positionX;
                (*opponentSlot)->positionY = -40.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->airActionDisabled = 1;
                ResetPose();
                field0008 = 0x136;
                effect.type = 0;
                effect.x = (double)((int)positionX + (char)facing * 0x45 );
                effect.y = (double)((int)positionY + -0x23);
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            else {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    attackCollisionResult = 0;
                    ++field000a;
                    if (field000a == 6) {
                        velocityX = 1.3;
                    }
                    if ((field000a == 10) && (field3138 < 2)) {
                        field000a -= 2;
                        ++field3138;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 0;
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
        }
        else {
            field000c = 0;
            field000a = 10;
        }
        return;

    case 310: // Native state at 0x006CD270
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1c) + positionX;
                (*opponentSlot)->positionY = -56.0;
                (*opponentSlot)->field0008 = 0x67;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -93.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -92.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 4) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0xc) ;
                effect.y = (double)((int)positionY + -0x57);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -4.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(10,5);
                ApplyDamage(0x8fc,850.0);
                pendingCharacterSoundSlot = 2;
                koDelayFrames = 0;
                (*opponentSlot)->hitstopFrames = 0;
                SetTint(0xb0,0);
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 311: // Native state at 0x006CD58A
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
            dashMomentumFlag = 0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x55);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (10 < field000a) {
            velocityX = velocityX - 0.015;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((9 < field000a) || (field000a < 6)) || ((((*opponentSlot)->positionX - positionX >= 80.0 || ((char)facing != 1)) && ((positionX - (*opponentSlot)->positionX >= 80.0 || ((char)facing != -1)))))) {
            if ((attackCollisionResult == 3) && (field000a == 0xc)) {
                (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x708;
                ResetFrame();
                SetHorizontalShake(0x32,3);
                attackCollisionResult = 0;
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->positionX = (double)((char)facing * 0x18) + positionX;
                (*opponentSlot)->positionY = -40.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->airActionDisabled = 1;
                ResetPose();
                field0008 = 0x138;
                effect.type = 0;
                effect.x = (double)((int)positionX + (char)facing * 0x45 );
                effect.y = (double)((int)positionY + -0x23);
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            else {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    attackCollisionResult = 0;
                    ++field000a;
                    if (field000a == 6) {
                        velocityX = 1.7;
                    }
                    if ((field000a == 10) && (field3138 < 4)) {
                        field000a -= 2;
                        ++field3138;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 0;
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
        }
        else {
            field000c = 0;
            field000a = 10;
        }
        return;

    case 312: // Native state at 0x006CD96C
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1c) + positionX;
                (*opponentSlot)->positionY = -56.0;
                (*opponentSlot)->field0008 = 0x67;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -93.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -92.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 4) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0xc) ;
                effect.y = (double)((int)positionY + -0x57);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -4.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(0xf,10);
                ApplyDamage(0xce4,850.0);
                pendingCharacterSoundSlot = 2;
                koDelayFrames = 0;
                (*opponentSlot)->hitstopFrames = 0;
                SetTint(0xb0,0);
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 313: // Native state at 0x006CDC86
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
            dashMomentumFlag = 0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x55);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (10 < field000a) {
            velocityX = velocityX - 0.015;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((9 < field000a) || (field000a < 6)) || ((((*opponentSlot)->positionX - positionX >= 80.0 || ((char)facing != 1)) && ((positionX - (*opponentSlot)->positionX >= 80.0 || ((char)facing != -1)))))) {
            if ((attackCollisionResult == 3) && (field000a == 0xc)) {
                (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x708;
                ResetFrame();
                SetHorizontalShake(0x32,3);
                attackCollisionResult = 0;
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->positionX = (double)((char)facing * 0x18) + positionX;
                (*opponentSlot)->positionY = -40.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->airActionDisabled = 1;
                ResetPose();
                field0008 = 0x13a;
                effect.type = 0;
                effect.x = (double)((int)positionX + (char)facing * 0x45 );
                effect.y = (double)((int)positionY + -0x23);
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            else {
                contextOwner->SetSceneTimer(0xf);
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    attackCollisionResult = 0;
                    ++field000a;
                    if (field000a == 6) {
                        velocityX = 2.1;
                    }
                    if ((field000a == 10) && (field3138 < 6)) {
                        field000a -= 2;
                        ++field3138;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 0;
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
        }
        else {
            field000c = 0;
            field000a = 10;
        }
        return;

    case 314: // Native state at 0x006CE081
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (field000a < 4) {
            SetTint(0xb0,3);
        }
        if ((field000a == 3) && (field000c == 0xb4)) {
            effect.type = 0x19a;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 4;
        }
        if ((field000a == 3) && (((((field000c == 0x10e || (field000c == 0x13b)) || (field000c == 0x168)) || ((field000c == 0x186 || (field000c == 0x1a4)))) || ((field000c == 0x1c2 || ((field000c == 0x1d1 || (field000c == 0x1e0)))))))) {
            effect.type = 0x199;
            effect.x = (double)(int)((int)(positionX) + (((unsigned short)RandomRange(0,0x50)) + 7) * (int)(char)facing);
            effect.y = (double)(int)(((int)(positionY) + -0x39) - (int)((unsigned short)RandomRange(0,0x50)));
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
        }
        SetHorizontalShake(0x32,3);
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x1c) + positionX;
                (*opponentSlot)->positionY = -56.0;
                (*opponentSlot)->field0008 = 0x67;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
                (*opponentSlot)->positionY = -93.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -92.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 4) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0xc) ;
                effect.y = (double)((int)positionY + -0x57);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -4.0;
                (*opponentSlot)->knockbackVelocityY = -2.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1e) + positionX;
                (*opponentSlot)->positionY = -40.0;
                SetVerticalShake(0x14,10);
                ApplyDamage(0x1324,850.0);
                pendingCharacterSoundSlot = 2;
                koDelayFrames = 0;
                (*opponentSlot)->hitstopFrames = 0;
                SetTint(0xb0,0);
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 315: // Native state at 0x006CE56E
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * -6);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 5) && (field000c == 0)) {
            SetVerticalShake(5,0);
            pendingContextSoundSlot = 0x16;
            effect.type = 0x19c;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            if (620.0 < (double)((char)facing * 0x3c) + positionX) {
                effect.x = 620.0;
            }
            if ((double)((char)facing * 0x3c) + positionX < 20.0) {
                effect.x = 20.0;
            }
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x19f;
            effect.owner = 1;
            effect.layer = 0;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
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
        return;

    case 316: // Native state at 0x006CE812
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * -6);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 5) && ((field000c == 0 || (field000c == 0x3c)))) {
            SetVerticalShake(5,0);
            pendingContextSoundSlot = 0x16;
            effect.type = 0x19d;
            effect.x = (double)(int)((int)positionX + (field000c + 0x3c) * (int)(char)facing);
            if (620.0 < (double)(int)((field000c + 0x3c) * (int)(char)facing) + positionX) {
                effect.x = 620.0;
            }
            if ((double)(int)((field000c + 0x3c) * (int)(char)facing) + positionX < 20.0) {
                effect.x = 20.0;
            }
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x19f;
            effect.owner = 1;
            effect.layer = 0;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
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
        return;

    case 317: // Native state at 0x006CEAE0
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -6);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (field000a != 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 5) && (((field000c == 0 || (field000c == 0x3c)) || (field000c == 0x78)))) {
            SetVerticalShake(5,0);
            pendingContextSoundSlot = 0x16;
            effect.type = 0x19e;
            effect.x = (double)(int)((int)positionX + (field000c + 0x3c) * (int)(char)facing);
            if (620.0 < (double)(int)((field000c + 0x3c) * (int)(char)facing) + positionX) {
                effect.x = 620.0;
            }
            if ((double)(int)((field000c + 0x3c) * (int)(char)facing) + positionX < 20.0) {
                effect.x = 20.0;
            }
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x19f;
            effect.owner = 1;
            effect.layer = 0;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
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
        return;

    case 318: // Native state at 0x006CEDD2
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 3) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -0x17) ;
            effect.y = (double)((int)positionY + -0x39);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (2 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((4 < field000a) && (field000a < 0xb)) {
            (*opponentSlot)->field0008 = 99;
            (*opponentSlot)->field000a = 0;
            (*opponentSlot)->field000c = 0;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
            if ((positionX > 610.0) || (positionX < 30.0) ) {
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->knockbackVelocityX = -6.0;
                (*opponentSlot)->knockbackVelocityY = -3.5;
                (*opponentSlot)->positionY = -5.0;
                SetVerticalShake(0x14,10);
                ApplyDamage(3000,1000.0);
                pendingCharacterSoundSlot = 2;
                field000a = 0xb;
                field000c = 0;
                velocityX = -6.0;
                velocityY = -3.5;
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + -0xb);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((((field000a == 6) || (field000a == 8)) || (field000a == 10)) && (field000c == 0)) {
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 2;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(0x50,1000.0);
        }
        if ((positionY >= 0.0) || (velocityY = velocityY + 0.035, positionY + velocityY <= 0.0)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 5) {
                    velocityX = 3.5;
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x50);
                    effect.y = (double)(int)positionY;
                    effect.group = '\x02';
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (field000a == 0xb) {
                    field000a -= 6;
                    effect.type = 0x1a1;
                    effect.x = (double)((int)positionX + (char)facing * 0x28);
                    effect.y = (double)(int)positionY;
                    effect.group = '\x02';
                    effect.owner = 1;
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
            positionY = 0.0;
            ResetFrame();
            ResetPose();
            field0008 = 0x62;
        }
        return;

    case 319: // Native state at 0x006CF362
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -6);
            effect.y = (double)((int)positionY + -0x2d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (field000a != 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 5) && (((field000c == 0 || (field000c == 0x3c)) || (field000c == 0x78)))) {
            SetVerticalShake(5,0);
            pendingContextSoundSlot = 0x16;
            effect.type = 0x1a2;
            effect.x = (double)(int)((int)positionX + (field000c + 0x3c) * (int)(char)facing);
            if (620.0 < (double)(int)((field000c + 0x3c) * (int)(char)facing) + positionX) {
                effect.x = 620.0;
            }
            if ((double)(int)((field000c + 0x3c) * (int)(char)facing) + positionX < 20.0) {
                effect.x = 20.0;
            }
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x19f;
            effect.owner = 1;
            effect.layer = 0;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 5) && (field000c == 0xf)) {
            (*opponentSlot)->field0008 = 0x3f;
            (*opponentSlot)->field000a = 0;
            (*opponentSlot)->field000c = 0;
            (*opponentSlot)->positionY = -2.0;
            (*opponentSlot)->knockbackVelocityY = -1.0;
        }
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
        return;

    case 320: // Native state at 0x006CF6BB
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if (field000a < 4) {
            --field3138;
        }
        if ((field000a == 0) && (field000c == 0)) {
            field3454 = 1;
            field3138 = 0x42;
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0xb4;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 7);
            effect.y = (double)((int)positionY + -0x35);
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
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;
    }
}
