// Kaori complete state-update candidate at 0x0062A5E0 (not Exact).
#include "../../src/CharacterViews.h"
void Character13::Slot06()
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

    default: // Native state at 0x0062A68D
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 1: // Native state at 0x0062A708
        dashMomentumFlag = 0;
        velocityX = 1.1;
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

    case 2: // Native state at 0x0062A783
        dashMomentumFlag = 0;
        velocityX = -1.1;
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

    case 3: // Native state at 0x0062A7FE
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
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

    case 4: // Native state at 0x0062A881
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            gravity = 0.045;
            velocityY = -2.3;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
        }
        if (3 < field000a) {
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
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 5: // Native state at 0x0062A9E4
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            gravity = 0.045;
            velocityY = -2.3;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
        }
        if (3 < field000a) {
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
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 6: // Native state at 0x0062AB53
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.045;
            velocityY = -2.3;
            velocityX = -0.7;
        }
        if (3 < field000a) {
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
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 7: // Native state at 0x0062AC9D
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

    case 8: // Native state at 0x0062AD2A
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

    case 9: // Native state at 0x0062ADB7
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

    case 13: // Native state at 0x0062AE6E
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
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

    case 14: // Native state at 0x0062AF13
        gravity = 0.045;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.3;
            velocityX = 0.0;
            dashMomentumFlag = 0;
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
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 15: // Native state at 0x0062B022
        gravity = 0.045;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.3;
            velocityX = 0.7;
            dashMomentumFlag = 0;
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
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 16: // Native state at 0x0062B131
        gravity = 0.045;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.3;
            velocityX = -0.9;
            dashMomentumFlag = 0;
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
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 47: // Native state at 0x0062B240
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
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

    case 50: // Native state at 0x0062B370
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

    case 51: // Native state at 0x0062B561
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

    case 52: // Native state at 0x0062B752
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

    case 53: // Native state at 0x0062B943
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

    case 54: // Native state at 0x0062BB34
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

    case 55: // Native state at 0x0062BD25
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

    case 56: // Native state at 0x0062BF16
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

    case 57: // Native state at 0x0062C0EF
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

    case 58: // Native state at 0x0062C2C8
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

    case 59: // Native state at 0x0062C4A1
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

    case 60: // Native state at 0x0062C6A0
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

    case 61: // Native state at 0x0062C89F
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

    case 62: // Native state at 0x0062CA9E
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

    case 63: // Native state at 0x0062CC55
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

    case 64: // Native state at 0x0062CE00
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

    case 65: // Native state at 0x0062D031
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

    case 66: // Native state at 0x0062D262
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

    case 67: // Native state at 0x0062D44B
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

    case 68: // Native state at 0x0062D628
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

    case 69: // Native state at 0x0062D764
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

    case 70: // Native state at 0x0062D879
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

    case 71: // Native state at 0x0062DA59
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

    case 72: // Native state at 0x0062DC04
        if ((char)field0120 != 0) {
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

    case 73: // Native state at 0x0062DD59
        if ((char)field0120 != 0) {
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

    case 74: // Native state at 0x0062DEAE
        if ((char)field0120 != 0) {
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

    case 75: // Native state at 0x0062DFEB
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
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 76: // Native state at 0x0062E1E8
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
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 77: // Native state at 0x0062E3E5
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

    case 81: // Native state at 0x0062E5CA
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

    case 82: // Native state at 0x0062E7AF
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

    case 83: // Native state at 0x0062E9D1
        if ((field000a == 0) && (field000c == 0)) {
            if (field3148 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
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

    case 84: // Native state at 0x0062EC16
        if ((field000a == 0) && (field000c == 0)) {
            if (field3148 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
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

    case 85: // Native state at 0x0062EE5B
        if ((field000a == 0) && (field000c == 0)) {
            if (field3148 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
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

    case 86: // Native state at 0x0062F02E
        if ((field000a == 0) && (field000c == 0)) {
            if (field3148 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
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

    case 87: // Native state at 0x0062F210
        if ((field000a == 0) && (field000c == 0)) {
            effect.type = 0x1ef;
            effect.x = 60.0;
            effect.y = 40.0;
            effect.payload = 1;
            effect.flag0018 = 1;
            effect.group = 0;
            effect.layer = 1;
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

    case 96: // Native state at 0x0062F2C3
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

    case 97: // Native state at 0x0062F358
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

    case 98: // Native state at 0x0062F450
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

    case 99: // Native state at 0x0062F548
        dashMomentumFlag = 0;
        if ((0 < health) && (99 < field000c)) {
            field0008 = 0x60;
            ResetPose();
        }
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
        return;

    case 150: // Native state at 0x0062F5F7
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

    case 151: // Native state at 0x0062F7A3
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

    case 152: // Native state at 0x0062F94F
        if (inputY == 1) {
            field0008 = 0x9b;
        }
        if (inputY != 1) {
            field0008 = 0x98;
        }
        if ((field000a == 0) && (field000c == 0)) {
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

    case 153: // Native state at 0x0062FAFB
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
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 154: // Native state at 0x0062FC8F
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
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 155: // Native state at 0x0062FE23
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

    case 156: // Native state at 0x0062FFB7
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

    case 157: // Native state at 0x006300C7
        velocityX = 1.0;
        gravity = 0.045;
        dashMomentumFlag = 0;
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

    case 158: // Native state at 0x0063021D
        velocityX = -1.0;
        gravity = 0.045;
        dashMomentumFlag = 0;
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

    case 161: // Native state at 0x00630373
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x46);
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

    case 162: // Native state at 0x00630487
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((field000a == 8) && (field000c == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x46);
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
                if (field000a == 0x13) {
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

    case 163: // Native state at 0x00630672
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
                ResetFrame();
            }
            velocityX = 1.65;
            dashMomentumFlag = 1;
            ++field000c;
            ++field3138;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a = 0;
                    return;
                }
            }
            if ((inputX == facing) && (0x77 < (int)field3138) ) {
                field0008 = 0xb2;
                ResetPose();
            }
            if ((inputX != facing) && (0x3b < (int)field3138) ) {
                field0008 = 0xb2;
                ResetPose();
            }
        }
        return;

    case 164: // Native state at 0x006307FE
        StartTrail(2);
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (((field000a == 2) && (field000c == 0)) && (field313c == 0)) {
            velocityX = -2.5;
            velocityY = -1.0;
            gravity = 0.05;
            ++field313c;
        }
        if (1 < field000a) {
            velocityY = velocityY + gravity;
        }
        if (((1 < field000a) && (velocityY + positionY >= 0.0)) && (field3138 == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            positionY = 0.0;
            ++field3138;
            pendingContextSoundSlot = 9;
            field000a = 4;
            field000c = 0;
        }
        if (((field000a == 4) || (field000a == 5)) && (((facing == 1 && (recognizedCommand == 1)) || ((facing == -1 && (recognizedCommand == 0)))))) {
            ResetPose();
            ResetFrame();
            field0008 = 0xfb;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 4) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    FaceOpponent();
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 165: // Native state at 0x00630A45
        if (((field000a == 0) && (field000c == 0)) && (field3138 == 0)) {
            velocityX = 2.0;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
            pendingContextSoundSlot = 0x11;
        }
        ++field000c;
        ++field3138;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((inputX == facing) && (0x77 < (int)field3138)) {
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

    case 166: // Native state at 0x00630BE1
        if (((field000a == 0) && (field000c == 0)) && (field3138 == 0)) {
            velocityX = -2.0;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
            pendingContextSoundSlot = 0x11;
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
        if (((int)inputX != -(int)facing) && (0x2f < (int)field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x00630D96
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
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

    case 168: // Native state at 0x00630F7E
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

    case 169: // Native state at 0x006310C8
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

    case 170: // Native state at 0x00631212
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = (int)(velocityX * 100.0);
            field313c = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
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

    case 171: // Native state at 0x006313DB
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
        if (((field000a == 1) && (field000c == 0)) && (field3140 == 0)) {
            pendingContextSoundSlot = 0x12;
            effect.type = 1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((field000a == 2) && (field000c == 0)) && (field3140 == 0)) {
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
            if ((timing.animationFrameCount <= field000a) && ((int)field3140 < 3)) {
                ++field3140;
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                velocityX = (double)(int)field3138 * 0.01;
                velocityY = (double)(int)field313c * 0.01;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 178: // Native state at 0x0063167C
        velocityX = velocityX - 0.03;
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

    case 180: // Native state at 0x0063179C
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (field000a < 4)) {
            ResetFrame();
            positionY = 0.0;
            field000c = 0;
            field000a = 4;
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
            if (field000a == 4) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                field0008 = 0;
            }
        }
        return;

    case 200: // Native state at 0x0063190E
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.06;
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

    case 201: // Native state at 0x00631AE1
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.06;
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

    case 202: // Native state at 0x00631CB4
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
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
            if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
                velocityX = 0.0;
                dashMomentumFlag = 0;
            }
            else {
                velocityX = velocityX - 0.06;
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

    case 203: // Native state at 0x00631E87
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.06;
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

    case 204: // Native state at 0x00631FC1
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.06;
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

    case 205: // Native state at 0x006321AC
        if (((velocityX > 0.0) && ((unsigned char)dashMomentumFlag == 1)) && (field000a < 3)) {
            velocityX = velocityX - 0.06;
        }
        if (((inputY == -1) && (field000a != 0)) && (1 < (int)attackCollisionResult)) {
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
        else if (((inputY == -1) && (field000a != 0)) && (((int)field015c < 3 && (attackCollisionResult == 3)))) {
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
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
                velocityX = velocityX + 0.5;
            }
            if (2 < field000a) {
                velocityX = velocityX - 0.02;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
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

    case 206: // Native state at 0x00632431
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((velocityX <= 0.0) || ((unsigned char)dashMomentumFlag != 1)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.06;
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
            if ((field000a == 3) && (field000c == 0)) {
                meter += 25;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 4) {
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

    case 207: // Native state at 0x0063261C
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (field000a != 0)) && (((int)field015c < 3 && ((1 < (int)attackCollisionResult && (airActionCount == 0)))))) {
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

    case 208: // Native state at 0x006327F3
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
            if ((field000a == 2) && (field000c == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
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

    case 209: // Native state at 0x006329CA
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a != 0)) && (field015c < 3)) && ((1 < attackCollisionResult && (airActionCount == 0))) ) {
            ++airActionCount;
            field0008 = 0xe;
            if ((char)inputX == (char)facing) {
                field0008 = 0xf;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                field0008 = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    if (field000a < 5) {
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

    case 210: // Native state at 0x00632BA1
        if (6 < field000a) {
            velocityY = velocityY + gravity;
        }
        if ((field000a == 2) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 6) && (field000c == 0)) {
            meter = (short)meter + 0x1e;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 3;
            velocityX = 1.0;
            velocityY = 1.0;
        }
        if (positionY + velocityY < 0.0) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 10) {
                    field000a = 7;
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 211: // Native state at 0x00632CE2
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a != 0)) && (field015c < 3)) && ((1 < attackCollisionResult && (airActionCount == 0))) ) {
            ++airActionCount;
            field0008 = 0xe;
            if ((char)inputX == (char)facing) {
                field0008 = 0xf;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                field0008 = 0x10;
            }
            attackCollisionResult = 0;
            ResetPose();
        }
        else {
            if ((field000a == 3) && (field000c == 0)) {
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY < 0.0) {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    if (field000a < 5) {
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

    case 213: // Native state at 0x00632EB9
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

    case 214: // Native state at 0x00632F75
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

    case 220: // Native state at 0x00633094
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if (((field000a == 2) && (field000c == 0)) && ((*opponentSlot)->positionY == 0.0)) {
            remainingHitCount = 1;
        }
        else {
            remainingHitCount = 0;
        }
        if ((field000a == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            field0008 = 0xdd;
            (*opponentSlot)->field0008 = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x3c);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionY = 0.0;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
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

    case 221: // Native state at 0x00633290
        if ((field000a == 0) && (field000c == 1)) {
            attackCollisionResult = 0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            (*opponentSlot)->positionX = (double)((char)facing * 0x24) + positionX;
        }
        if ((field000a == 2) && (field000c == 0)) {
            (*opponentSlot)->positionX = (double)((char)facing * 0x22) + positionX;
        }
        if ((field000a == 3) && (field000c == 0)) {
            (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
        }
        if ((field000a == 4) && (field000c == 0)) {
            (*opponentSlot)->positionX = (double)(int)(char)facing + positionX;
        }
        if ((field000a == 4) && (field000c == 0)) {
            (*opponentSlot)->positionX = positionX + 0.0;
        }
        if ((field000a == 6) && (field000c == 0)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->field0008 = 0x51;
            ApplyDamage(0x4b0,750.0);
            (*opponentSlot)->knockbackVelocityX = -2.5;
            (*opponentSlot)->knockbackVelocityY = -1.5;
            pendingContextSoundSlot = 2;
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x14);
            effect.y = (double)((int)positionY + -0x3c);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.x = (double)(int)((int)(positionX) + -0x32 + (int)((unsigned short)RandomRange(0,100)));
            effect.y = (double)(int)((int)(positionY) + -0x3c + (int)((unsigned short)RandomRange(0,0x50)));
            EmitLocalEffect(&effect);
            effect.x = (double)(int)((int)(positionX) + -0x32 + (int)((unsigned short)RandomRange(0,100)));
            effect.y = (double)(int)((int)(positionY) + -0x3c + (int)((unsigned short)RandomRange(0,0x50)));
            EmitLocalEffect(&effect);
            effect.x = (double)(int)((int)(positionX) + -0x32 + (int)((unsigned short)RandomRange(0,100)));
            effect.y = (double)(int)((int)(positionY) + -0x3c + (int)((unsigned short)RandomRange(0,0x50)));
            EmitLocalEffect(&effect);
            effect.x = (double)(int)((int)(positionX) + -0x32 + (int)((unsigned short)RandomRange(0,100)));
            effect.y = (double)(int)((int)(positionY) + -0x3c + (int)((unsigned short)RandomRange(0,0x50)));
            EmitLocalEffect(&effect);
            effect.x = (double)(int)((int)(positionX) + -0x32 + (int)((unsigned short)RandomRange(0,100)));
            effect.y = (double)(int)((int)(positionY) + -0x3c + (int)((unsigned short)RandomRange(0,0x50)));
            EmitLocalEffect(&effect);
            effect.x = (double)(int)((int)(positionX) + -0x32 + (int)((unsigned short)RandomRange(0,100)));
            effect.y = (double)(int)((int)(positionY) + -0x3c + (int)((unsigned short)RandomRange(0,0x50)));
            EmitLocalEffect(&effect);
            effect.x = (double)(int)((int)(positionX) + -0x32 + (int)((unsigned short)RandomRange(0,100)));
            effect.y = (double)(int)((int)(positionY) + -0x3c + (int)((unsigned short)RandomRange(0,0x50)));
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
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

    case 230: // Native state at 0x00633857
        StartTrail(3);
        velocityX = velocityX - 0.06;
        dashMomentumFlag = 0;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 5;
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
                ResetPose();
            }
        }
        return;

    case 231: // Native state at 0x0063397E
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX <= 0.0) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
        if ((field000a == 1) && (field000c == 0)) {
            remainingHitCount = 3;
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x14;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((inputY == -1) && (field000a != 0)) && ((field015c < 3 && (1 < attackCollisionResult)))) {
            field0008 = 4;
            if ((char)inputX == (char)facing) {
                field0008 = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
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
                if (field000a < 5) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 232: // Native state at 0x00633B3B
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
            meter = (short)meter + 0x14;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((((inputY == -1) && (field000a != 0)) && (field015c < 3)) && (1 < attackCollisionResult)) {
            field0008 = 4;
            if ((char)inputX == (char)facing) {
                field0008 = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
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
                if (field000a < 3) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 233: // Native state at 0x00633CF8
        StartTrail(3);
        velocityX = velocityX - 0.06;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 5;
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
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 234: // Native state at 0x00633E1F
        StartTrail(3);
        dashMomentumFlag = 0;
        if (velocityX <= 0.0) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
        if ((field000a == 2) && (field000c == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x14;
            velocityX = velocityX + 1.2;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
                ResetPose();
            }
        }
        return;

    case 235: // Native state at 0x00633F55
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((velocityX <= 0.0) || (2 < field000a)) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.03;
        }
        if ((field000a == 0xd) && (field000c == 0)) {
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x14;
        }
        if (((field000a < 3) || (0x10 < field000a)) || (velocityY = velocityY + gravity, velocityY + positionY <= 0.0)) {
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 3) {
                    velocityX = 1.2;
                    velocityY = -1.5;
                    gravity = 0.035;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        else {
            field000c = 0;
            field000a = 0x12;
            positionY = 0.0;
            ResetFrame();
        }
        return;

    case 240: // Native state at 0x00634117
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            velocityX = 1.0;
            velocityY = -2.5;
            gravity = 0.035;
            field0008 = 0xf1;
            (*opponentSlot)->field0008 = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY + -0x27);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = positionX;
            (*opponentSlot)->positionY = 0.0;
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
                field0008 = 0xd3;
                field000a = 1;
            }
        }
        return;

    case 241: // Native state at 0x00634309
        if ((field000a == 0) && (field000c == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        velocityY = velocityY + gravity;
        if (((char)facing == 1) && (positionX > 630.0)) {
            positionX = 630.0;
            velocityX = 0.0;
        }
        if (((char)facing == -1) && (positionX < 30.0)) {
            positionX = 30.0;
            velocityX = 0.0;
        }
        if ((velocityY + positionY > 0.0) && (field000a == 4)) {
            ResetFrame();
            positionY = 0.0;
            field000a = 5;
            field000c = 0;
        }
        if (field000a == 0) {
            (*opponentSlot)->positionY = positionY - 35.0;
            (*opponentSlot)->positionX = positionX;
            (*opponentSlot)->field0008 = 100;
        }
        if (field000a == 1) {
            (*opponentSlot)->positionY = positionY - 55.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x15);
            (*opponentSlot)->field0008 = 0x73;
        }
        if (field000a == 2) {
            (*opponentSlot)->positionY = positionY - 71.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x14);
            (*opponentSlot)->field0008 = 0x68;
        }
        if (field000a == 3) {
            (*opponentSlot)->positionY = positionY - 76.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0xf);
            (*opponentSlot)->field0008 = 0x68;
        }
        if (field000a == 4) {
            (*opponentSlot)->positionY = positionY - 77.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0xc);
            (*opponentSlot)->field0008 = 0x68;
        }
        if (field000a == 5) {
            (*opponentSlot)->positionY = positionY - 55.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x13);
            (*opponentSlot)->field0008 = 0x75;
        }
        if ((field000a == 6) && (field000c == 0)) {
            SetVerticalShake(4,0);
            effect.type = 3;
            effect.palette = 7;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            (*opponentSlot)->field0008 = 0x3f;
            (*opponentSlot)->knockbackVelocityX = -2.0;
            (*opponentSlot)->knockbackVelocityY = -0.5;
            (*opponentSlot)->gravity = 0.035;
            (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            ApplyDamage(1000,790.0);
            (*opponentSlot)->airActionLockFrames = (short)(200.0 * comboDamageScale * 0.0001);
            (*opponentSlot)->ResetPose();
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

    case 248: // Native state at 0x006347E9
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            field0008 = 0xf9;
            (*opponentSlot)->field0008 = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x2e);
            effect.y = (double)((int)positionY + -0x46);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x2e) + positionX;
            (*opponentSlot)->positionY = positionY - 70.0;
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
                field000a = 2;
            }
        }
        return;

    case 249: // Native state at 0x006349DB
        if (field000a < 5) {
            SetHorizontalOffset(0x32,3);
        }
        if (field000a < 5) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 0) && (field000c == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        velocityY = velocityY + gravity;
        if ((velocityY + positionY <= 0.0) || (field000a < 8)) {
            if ((field000a == 3) && (field000c == 0)) {
                (*opponentSlot)->positionY = positionY - 27.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x36) + positionX;
                (*opponentSlot)->field0008 = 0x45;
                ApplyDamage(0x578,500.0);
                (*opponentSlot)->ResetPose();
                effect.type = 0;
                effect.x = (double)((int)positionX + (char)facing * 0x36 );
                effect.y = (double)((int)positionY + -0x1b);
                effect.palette = 2;
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->knockbackVelocityX = -3.0;
                (*opponentSlot)->knockbackVelocityY = 3.0;
            }
            if ((field000a == 5) && (field000c == 0)) {
                gravity = 0.035;
            }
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
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            field0008 = 0xd;
        }
        return;

    case 250: // Native state at 0x00634C4E
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = 2.5;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.05;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((4 < field000a) && (field000a < 7)) {
            if (buttonPulse[0] == 1) {
                ResetPose();
                field0008 = 0x103;
                return;
            }
            if (buttonPulse[1] == 1) {
                ResetPose();
                field0008 = 0x107;
                return;
            }
            if ((char)buttonPulse[2] == 1) {
                ResetPose();
                field0008 = 0x104;
                if (inputY < 1) {
                    return;
                }
                field0008 = 0x105;
                return;
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 251: // Native state at 0x00634E01
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = 4.0;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.05;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((4 < field000a) && (field000a < 7)) {
            if (buttonPulse[0] == 1) {
                ResetPose();
                field0008 = 0x103;
                return;
            }
            if (buttonPulse[1] == 1) {
                ResetPose();
                field0008 = 0x107;
                return;
            }
            if ((char)buttonPulse[2] == 1) {
                ResetPose();
                field0008 = 0x104;
                if (inputY < 1) {
                    return;
                }
                field0008 = 0x105;
                return;
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 253: // Native state at 0x00634FB4
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 6) && (field000c == 0)) {
            meter = (short)meter + 0x2d;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 6) {
                attackCollisionResult = 0;
            }
            if (field000a == 0xb) {
                if (attackCollisionResult == 3) {
                    remainingHitCount = 1;
                    attackCollisionResult = 0;
                }
                else {
                    field000a = 0xf;
                }
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 254: // Native state at 0x006350DA
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 4) && (field000c == 0)) {
            velocityX = 2.1;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 6) && (field000c == 0)) {
            meter = (short)meter + 0x2d;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 6) {
                attackCollisionResult = 0;
            }
            if (field000a == 0xb) {
                remainingHitCount = 1;
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 255: // Native state at 0x00635250
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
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
        if ((field000a == 4) && (field000c == 0)) {
            velocityX = 2.0;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.04;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 6) && (field000c == 0)) {
            meter = (short)meter + 0x2d;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 6) {
                attackCollisionResult = 0;
            }
            if (field000a == 0xb) {
                if (attackCollisionResult == 3) {
                    remainingHitCount = 1;
                    attackCollisionResult = 0;
                }
                else {
                    field000a = 0xf;
                }
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 256: // Native state at 0x0063547D
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            effect.type = 0x19a;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 4) && (field000c == 0)) {
            remainingHitCount = 0;
            meter = (short)meter + 0x23;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 8) && (field3138 < 6)) {
                --field000a;
                ++field3138;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 257: // Native state at 0x00635617
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 4) && (field000c == 0)) {
            remainingHitCount = 10;
            meter = (short)meter + 0x23;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 8) && (field3138 < 10)) {
                --field000a;
                ++field3138;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 258: // Native state at 0x006357B1
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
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
        if ((field000a == 3) && (field000c == 0)) {
            effect.type = 0x19b;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 4) && (field000c == 0)) {
            remainingHitCount = 1;
            meter = (short)meter + 0x23;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 8) && (field3138 < 7)) {
                --field000a;
                ++field3138;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 259: // Native state at 0x006359EB
        velocityX = velocityX - 0.1;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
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
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 260: // Native state at 0x00635ACD
        if (field000a < 5) {
            velocityX = velocityX - 0.1;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 5) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
            velocityX = 3.5;
        }
        if (4 < field000a) {
            velocityX = velocityX - 0.07;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 2) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 261: // Native state at 0x00635BE5
        velocityX = velocityX - 0.05;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 5) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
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
                ResetPose();
                FaceOpponent();
                field0008 = 3;
            }
        }
        return;

    case 262: // Native state at 0x00635CC7
        velocityX = velocityX - 0.05;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 5) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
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
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 263: // Native state at 0x00635DA9
        velocityX = velocityX - 0.1;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if ((field000a == 7) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 2) || (field000a == 7)) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                FaceOpponent();
                field0008 = 0;
            }
        }
        return;

    case 300: // Native state at 0x00635EC4
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 8);
            effect.y = (double)((int)positionY + -0x1b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if (field000a < 8) {
            SetHorizontalShake(0x32,10);
        }
        if ((field000a == 6) && (attackCollisionResult == 3)) {
            contextOwner->StartFade(9,0x24,9);
            ResetPose();
            field0008 = 0x12d;
            (*opponentSlot)->hitstopFrames = 0xb4;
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

    case 301: // Native state at 0x006360D1
        SetHorizontalShake(0x32,10);
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 2;
        }
        if ((field000a == 1) && (field000c == 0)) {
            facing = 1;
            (*opponentSlot)->facing = 0xff;
            if ((*opponentSlot)->positionX < 40.0) {
                (*opponentSlot)->positionX = (*opponentSlot)->positionX + 40.0;
            }
            positionX = (*opponentSlot)->positionX - 40.0;
            effect.type = 0x192;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 10) && (field000c == 0)) {
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x12) && (field000c == 0)) {
            effect.type = 0x194;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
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
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 302: // Native state at 0x00636330
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 8);
            effect.y = (double)((int)positionY + -0x1b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if (field000a < 8) {
            SetHorizontalShake(0x32,10);
        }
        if ((field000a == 6) && (attackCollisionResult == 3)) {
            contextOwner->StartFade(9,0x24,9);
            ResetPose();
            field0008 = 0x12f;
            (*opponentSlot)->hitstopFrames = 0xb4;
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

    case 303: // Native state at 0x0063653E
        SetHorizontalShake(0x32,10);
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 2;
        }
        if ((field000a == 1) && (field000c == 0)) {
            facing = 1;
            (*opponentSlot)->facing = 0xff;
            if ((*opponentSlot)->positionX < 40.0) {
                (*opponentSlot)->positionX = (*opponentSlot)->positionX + 40.0;
            }
            positionX = (*opponentSlot)->positionX - 40.0;
            effect.type = 0x192;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 10) && (field000c == 0)) {
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x12) && (field000c == 0)) {
            effect.type = 0x194;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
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
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 304: // Native state at 0x0063679D
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if (field000a != 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 8);
            effect.y = (double)((int)positionY + -0x1b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if (field000a < 8) {
            SetHorizontalShake(0x32,10);
        }
        if ((field000a == 6) && (attackCollisionResult == 3)) {
            contextOwner->StartFade(9,0x24,9);
            ResetPose();
            field0008 = 0x131;
            (*opponentSlot)->hitstopFrames = 0xb4;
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

    case 305: // Native state at 0x006369C3
        SetHorizontalShake(0x32,10);
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 3;
        }
        if ((field000a == 1) && (field000c == 0)) {
            facing = 1;
            (*opponentSlot)->facing = 0xff;
            if ((*opponentSlot)->positionX < 40.0) {
                (*opponentSlot)->positionX = (*opponentSlot)->positionX + 40.0;
            }
            positionX = (*opponentSlot)->positionX - 40.0;
            effect.type = 0x195;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 10) && (field000c == 0)) {
            effect.type = 0x196;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x12) && (field000c == 0)) {
            effect.type = 0x197;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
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
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 306: // Native state at 0x00636C2F
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter -= 1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if ((field000a == 10) && (field000c == 0)) {
            velocityX = 4.0;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.08;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (field000a < 0xd) {
            SetHorizontalShake(0x32,10);
        }
        if ((field000a == 0xc) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->field0008 = 0x48;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            ResetPose();
            field0008 = 0x133;
            (*opponentSlot)->hitstopFrames = 0xb4;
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

    case 307: // Native state at 0x00636EB1
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.08;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            (*opponentSlot)->positionY = 0.0;
            remainingHitCount = 6;
            FaceOpponent();
        }
        if (field000a < 0x24) {
            SetHorizontalShake(0x32,10);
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

    case 308: // Native state at 0x00636FB7
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter -= 2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if ((field000a == 10) && (field000c == 0)) {
            velocityX = 4.3;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.08;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (field000a < 0xd) {
            SetHorizontalShake(0x32,10);
        }
        if ((field000a == 0xc) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->field0008 = 0x48;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            ResetPose();
            field0008 = 0x135;
            (*opponentSlot)->hitstopFrames = 0xb4;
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

    case 309: // Native state at 0x00637239
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.08;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            (*opponentSlot)->positionY = 0.0;
            remainingHitCount = 0xf;
            FaceOpponent();
        }
        if (field000a < 0x24) {
            SetHorizontalShake(0x32,10);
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

    case 310: // Native state at 0x0063733F
        dashMomentumFlag = 0;
        contextOwner->SetSceneTimer(0x3c);
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter -= 3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if ((field000a == 10) && (field000c == 0)) {
            velocityX = 4.6;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.08;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (field000a < 0xd) {
            SetHorizontalShake(0x32,10);
        }
        if ((field000a == 0xc) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->field0008 = 0x48;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            ResetPose();
            field0008 = 0x137;
            (*opponentSlot)->hitstopFrames = 0xb4;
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

    case 311: // Native state at 0x006375CD
        dashMomentumFlag = 0;
        contextOwner->SetSceneTimer(0xf);
        velocityX = velocityX - 0.08;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            (*opponentSlot)->positionY = 0.0;
            remainingHitCount = 0xf;
            FaceOpponent();
        }
        if (field000a < 0x24) {
            SetHorizontalShake(0x32,10);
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

    case 312: // Native state at 0x006376E0
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 8) && (field000c == 0)) {
            field3138 = (int)(velocityX * 100.0);
            field313c = (int)(velocityY * 100.0);
            ResetFrame();
            hitstunFrames = 0x78;
            meter -= 1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + facing * -0x1f);
            effect.y = (double)((int)positionY + -0x48);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        if (((field000a == 0xc) && (0 < (int)attackCollisionResult)) && (field3140 == 0)) {
            (*opponentSlot)->hitstopFrames = 0xb4;
            ResetFrame();
            ++field3140;
        }
        if (((field000a == 0x10) && (0 < (int)attackCollisionResult)) && (field3140 == 1)) {
            (*opponentSlot)->hitstopFrames = 0xb4;
            ResetFrame();
            ++field3140;
        }
        if (field000a == 8) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a != 0xd) || (positionY + velocityY <= 0.0)) {
            if (((field000a != 0x1e) && (field000a != 0x1f)) || (positionY + velocityY <= 0.0)) {
                velocityY = velocityY + gravity;
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    if ((field000a == 1) || (field000a == 0xf)) {
                        attackCollisionResult = 0;
                    }
                    if (field000a == 3) {
                        velocityX = 0.7;
                        velocityY = -1.8;
                        gravity = 0.028;
                    }
                    if (field000a == 9) {
                        velocityX = (double)(int)field3138 * 0.01;
                        velocityY = (double)(int)field313c * 0.01;
                        gravity = 0.025;
                    }
                    if (field000a == 0xe) {
                        field000a = 0xd;
                    }
                    if ((field000a == 0xd) && (0 < (int)attackCollisionResult)) {
                        field000a = 0xe;
                    }
                    if (field000a == 0xf) {
                        (*opponentSlot)->hitstopFrames = 0;
                    }
                    if ((field000a == 0x11) && (attackCollisionResult == 0)) {
                        gravity = 0.035;
                        (*opponentSlot)->hitstopFrames = 0;
                    }
                    if ((field000a == 0x12) && (0 < (int)attackCollisionResult)) {
                        (*opponentSlot)->hitstopFrames = 0;
                        velocityX = -2.5;
                        velocityY = -2.5;
                        gravity = 0.035;
                    }
                    if (field000a == 0x20) {
                        field000a -= 2;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 3;
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
            else {
                positionY = 0.0;
                ResetFrame();
                field000c = 0;
                field000a = 0x20;
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000c = 0;
            field000a = 0x20;
        }
        return;

    case 313: // Native state at 0x00637B81
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 8) && (field000c == 0)) {
            field3138 = (int)(velocityX * 100.0);
            field313c = (int)(velocityY * 100.0);
            ResetFrame();
            hitstunFrames = 0x78;
            meter -= 2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + facing * -0x1f);
            effect.y = (double)((int)positionY + -0x48);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        if (((field000a == 0xc) && (0 < (int)attackCollisionResult)) && (field3140 == 0)) {
            (*opponentSlot)->hitstopFrames = 0xb4;
            ResetFrame();
            ++field3140;
        }
        if (((field000a == 0x10) && (0 < (int)attackCollisionResult)) && (field3140 == 1)) {
            (*opponentSlot)->hitstopFrames = 0xb4;
            ResetFrame();
            ++field3140;
        }
        if (field000a == 8) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a != 0xd) || (positionY + velocityY <= 0.0)) {
            if (((field000a != 0x1e) && (field000a != 0x1f)) || (positionY + velocityY <= 0.0)) {
                velocityY = velocityY + gravity;
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    if ((field000a == 1) || (field000a == 0xf)) {
                        attackCollisionResult = 0;
                    }
                    if (field000a == 3) {
                        velocityX = 0.7;
                        velocityY = -1.8;
                        gravity = 0.028;
                    }
                    if (field000a == 9) {
                        velocityX = (double)(int)field3138 * 0.01;
                        velocityY = (double)(int)field313c * 0.01;
                        gravity = 0.025;
                    }
                    if (field000a == 0xe) {
                        field000a = 0xd;
                    }
                    if ((field000a == 0xd) && (0 < (int)attackCollisionResult)) {
                        field000a = 0xe;
                    }
                    if (field000a == 0xf) {
                        (*opponentSlot)->hitstopFrames = 0;
                    }
                    if ((field000a == 0x11) && (attackCollisionResult == 0)) {
                        gravity = 0.035;
                        (*opponentSlot)->hitstopFrames = 0;
                    }
                    if ((field000a == 0x12) && (0 < (int)attackCollisionResult)) {
                        (*opponentSlot)->hitstopFrames = 0;
                        velocityX = -2.5;
                        velocityY = -2.5;
                        gravity = 0.035;
                    }
                    if (field000a == 0x20) {
                        field000a -= 2;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 3;
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
            else {
                positionY = 0.0;
                ResetFrame();
                field000c = 0;
                field000a = 0x20;
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000c = 0;
            field000a = 0x20;
        }
        return;

    case 314: // Native state at 0x00638022
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 8) && (field000c == 0)) {
            field3138 = (int)(velocityX * 100.0);
            field313c = (int)(velocityY * 100.0);
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -0x1f) ;
            effect.y = (double)((int)positionY + -0x48);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        if (7 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (((field000a == 0xc) && (0 < attackCollisionResult)) && (field3140 == 0)) {
            (*opponentSlot)->hitstopFrames = 0xb4;
            ResetFrame();
            ++field3140;
        }
        if (((field000a == 0x10) && (0 < attackCollisionResult)) && (field3140 == 1)) {
            (*opponentSlot)->hitstopFrames = 0xb4;
            ResetFrame();
            ++field3140;
        }
        if (field000a == 8) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a != 0xd) || (positionY + velocityY <= 0.0)) {
            if (((field000a != 0x1e) && (field000a != 0x1f)) || (positionY + velocityY <= 0.0)) {
                velocityY = velocityY + gravity;
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    if ((field000a == 1) || (field000a == 0xf)) {
                        attackCollisionResult = 0;
                    }
                    if (field000a == 3) {
                        velocityX = 0.7;
                        velocityY = -1.8;
                        gravity = 0.028;
                    }
                    if (field000a == 9) {
                        velocityX = (double)field3138 * 0.01;
                        velocityY = (double)field313c * 0.01;
                        gravity = 0.025;
                    }
                    if (field000a == 0xe) {
                        field000a = 0xd;
                    }
                    if ((field000a == 0xd) && (0 < attackCollisionResult)) {
                        field000a = 0xe;
                    }
                    if (field000a == 0xf) {
                        (*opponentSlot)->hitstopFrames = 0;
                    }
                    if ((field000a == 0x11) && (attackCollisionResult == 0)) {
                        gravity = 0.035;
                        (*opponentSlot)->hitstopFrames = 0;
                    }
                    if ((field000a == 0x12) && (0 < attackCollisionResult)) {
                        (*opponentSlot)->hitstopFrames = 0;
                        velocityX = -2.5;
                        velocityY = -2.5;
                        gravity = 0.035;
                    }
                    if (field000a == 0x20) {
                        field000a -= 2;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 3;
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
            else {
                positionY = 0.0;
                ResetFrame();
                field000c = 0;
                field000a = 0x20;
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000c = 0;
            field000a = 0x20;
        }
        return;

    case 315: // Native state at 0x006384DC
        contextOwner->SetSceneTimer(0xf);
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            SetHorizontalShake(0x32,0x2d);
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            meter = (short)meter + -3000;
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (int)(char)facing);
            effect.y = (double)((int)positionY + -0x34);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if ((attackCollisionResult == 6) && (field000a == 6)) {
            ResetPose();
            attackCollisionResult = 0;
            hitstunFrames = 0xa0;
            pendingContextSoundSlot = 3;
            field0008 = 0x13c;
            contextOwner->StartFade(0x14,0x3c,0x3c);
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)((int)positionY + -0x28);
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

    case 316: // Native state at 0x00638725
        if (field000a < 3) {
            contextOwner->SetSceneTimer(3);
        }
        dashMomentumFlag = 0;
        if (field000a < 3) {
            SetTint(0xb1,3);
        }
        if ((field000a == 1) && (field000c == 0)) {
            contextOwner->state1420e = 30000;
            (*opponentSlot)->contextOwner->state1420e = 30000;
            contextOwner->state1420c = 30000;
            ApplyDamage(5000,1000.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->field0008 = 0x57;
            (*opponentSlot)->airActionDisabled = 1;
            pendingContextSoundSlot = 0x24;
            effect.type = 0x198;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.group = 0;
            effect.payload = 1;
            effect.flag0018 = 1;
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.type = 0x199;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.group = 0;
            effect.payload = 1;
            effect.flag0018 = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 2) && (field000c == 0)) {
            contextOwner->StartFade(0x28,0x32,0x28);
        }
        if (field000a == 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 3) && (field000c == 0)) {
            contextOwner->state1420e = 0;
            (*opponentSlot)->contextOwner->state1420e = 0;
            contextOwner->state1420c = 0;
            (*opponentSlot)->field000a = 0;
            (*opponentSlot)->facing = 0;
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->field0008 = 0x3f;
            (*opponentSlot)->gravity = 0.035;
            (*opponentSlot)->facing = (char)facing;
            (*opponentSlot)->positionY = -640.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x3c);
            (*opponentSlot)->knockbackVelocityX = 1.5;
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
    }
}
