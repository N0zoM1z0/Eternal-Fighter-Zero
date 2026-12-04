// Original Nagamori complete state update at 0x0049D610.
#include "../workbench/nagamori-helper/CharacterViews.h"
void Character06::Slot06() {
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

    default: dashMomentumFlag = 0;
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

    case 1:
        dashMomentumFlag = 0;
        velocityX = 1.0;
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

    case 2:
        dashMomentumFlag = 0;
        velocityX = -1.0;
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

    case 3:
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

    case 4:
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.045;
            velocityY = -2.9;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
        }
        if (2 < field000a) {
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

    case 5:
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.045;
            velocityY = -2.9;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
        }
        if (2 < field000a) {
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

    case 6:
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.045;
            velocityY = -2.9;
            velocityX = -0.7;
        }
        if (2 < field000a) {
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

    case 7:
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

    case 8:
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

    case 9:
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

    case 13:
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

    case 14:
        gravity = 0.045;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.9;
            velocityX = 0.0;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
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

    case 15:
        gravity = 0.045;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.9;
            velocityX = 0.9;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.4;
                dashMomentumFlag = 0;
            }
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

    case 16:
        gravity = 0.045;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.9;
            velocityX = -0.9;
            if ((unsigned char)dashMomentumFlag == 1) {
                dashMomentumFlag = 0;
            }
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

    case 47:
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

    case 50:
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

    case 51:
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

    case 52:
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

    case 53:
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

    case 54:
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

    case 55:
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

    case 56:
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

    case 57:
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

    case 58:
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

    case 59:
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 60:
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 61:
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 62:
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
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 63:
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
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 64:
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
            return;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 65:
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
            return;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
            field000a = 1;
            field000c = 0;
        }
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 66:
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
            return;
        }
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
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 67:
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
            return;
        }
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
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 68:
        if ((char)field0120 != 0) {
            field0118 = field0118 - 1.5;
        }
        meter = (short)meter + 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++field000c;
        if (CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
            return;
        }
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 69:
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 70:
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 71:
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
        if ((velocityY >= 0.0) && (field000a <= 1)) {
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 72:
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

    case 73:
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

    case 74:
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

    case 75:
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

    case 76:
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

    case 77:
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

    case 81:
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 82:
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 83:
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
        if (field000a == 0 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            field000c = 0;
            field000a = 1;
            return;
        }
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
        return;

    case 84:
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
        if (field000a == 0 && velocityY + positionY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            field000c = 0;
            field000a = 1;
            return;
        }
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
        return;

    case 85:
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 86:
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
            if (knockdownOnLanding != 0) {
                field0008 = 0x61;
                ResetPose();
            }
            else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 87:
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

    case 96:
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

    case 97:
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

    case 98:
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

    case 99:
        ++field000c;
        dashMomentumFlag = 0;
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

    case 150:
        if (inputY == 1) {
            field0008 = 0x99;
        }
        if (inputY != 1) {
            field0008 = 0x96;
        }
        dashMomentumFlag = 0;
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

    case 151:
        if (inputY == 1) {
            field0008 = 0x9a;
        }
        if (inputY != 1) {
            field0008 = 0x97;
        }
        dashMomentumFlag = 0;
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

    case 152:
        if (inputY == 1) {
            field0008 = 0x9b;
        }
        if (inputY != 1) {
            field0008 = 0x98;
        }
        dashMomentumFlag = 0;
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

    case 153:
        if (inputY == 1) {
            field0008 = 0x99;
        }
        if (inputY != 1) {
            field0008 = 0x96;
        }
        dashMomentumFlag = 0;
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

    case 154:
        if (inputY == 1) {
            field0008 = 0x9a;
        }
        if (inputY != 1) {
            field0008 = 0x97;
        }
        dashMomentumFlag = 0;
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

    case 155:
        if (inputY == 1) {
            field0008 = 0x9b;
        }
        if (inputY != 1) {
            field0008 = 0x98;
        }
        dashMomentumFlag = 0;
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

    case 156:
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

    case 157:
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

    case 158:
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

    case 161:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x3c);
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

    case 162:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((field000a == 6) && (field000c == 0)) {
            ResetFrame();
            effect.type = 9;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x3c);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x3e;
            meter -= 1000;
            ++field3138;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY > 0.0) {
            field0008 = 0xd;
            ResetPose();
            ResetPose();
            positionY = 0.0;
            return;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 0x11) {
                gravity = 0.035;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;

    case 163:
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(3);
        }
        if ((inputY == -1) && (field000a > 0)) {
            field0008 = 4;
            if (inputX == facing) {
                field0008 = 5;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((field000a == 0) && (field000c == 0)) {
                velocityY = 0.0;
                gravity = 0.0;
            }
            velocityX = 1.5;
            dashMomentumFlag = 1;
            ++field000c;
            ++field3138;
            ++field313c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a = 0;
                }
            }
            if ((inputX == facing) && (field313c >= 120) ) {
                field0008 = 0xb2;
                ResetPose();
            }
            if ((inputX != facing) && (field3138 >= 60) ) {
                field0008 = 0xb2;
                ResetPose();
            }
        }
        return;

    case 164:
        dashMomentumFlag = 0;
        StartTrail(2);
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = -1.8;
            velocityY = -0.9;
        }
        if (1 < field000a) {
            velocityY = velocityY + 0.038;
        }
        if (((2 < field000a) && (velocityY + positionY >= 0.0)) && (field3138 == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            ++field3138;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            field000c = 0;
            field000a = 0xb;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                FaceOpponent();
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 165:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.8;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
            if (field3138 == 0) {
                pendingContextSoundSlot = 0x11;
            }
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
        if ((inputX == facing) && (field313c >= 120)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (field3138 >= 48)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = -1.8;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
            if (field3138 == 0) {
                pendingContextSoundSlot = 0x11;
            }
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
        if (((int)inputX == -(int)facing) && (field313c >= 120)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)inputX != -(int)facing) && (field3138 >= 42)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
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

    case 168:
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

    case 169:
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

    case 170:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            field3138 = (int)(velocityX * 100.0);
            field313c = (int)(velocityY * 100.0);
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            velocityX = 0.0;
            velocityY = 0.0;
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
        if (velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            field0008 = 0xa9;
            return;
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
        return;

    case 171:
        if (((field000a == 0) && (field000c == 0)) && (field3140 == 0)) {
            field3138 = (int)(velocityX * 100.0);
            field313c = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if ((char)field0120 == 1) {
                comboDamageScale = field0118 * 5.0 + comboDamageScale;
            }
            field0118 = 0.0;
            hitstunFrames = 0x5a;
            SetTint(0xb0,3);
            pendingContextSoundSlot = 0x12;
            effect.type = 1;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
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
                ++field3140;
                if (field3140 < 5) {
                    field000a = 0;
                    return;
                }
                else {
                    field0008 = 9;
                    velocityX = (double)field3138 * 0.01;
                    velocityY = (double)field313c * 0.01;
                    gravity = 0.035;
                    ResetPose();
                }
            }
        }
        return;

    case 178:
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((inputY == -1) && (field000a > 0)) {
            field0008 = 4;
            if ((char)inputX == (char)facing) {
                field0008 = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                return;
            }
        }
        return;

    case 180:
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (field000a < 0xb)) {
            ResetFrame();
            positionY = 0.0;
            field000c = 0;
            field000a = 0xb;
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
            if (field000a == 0xb) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                field0008 = 0;
            }
        }
        return;

    case 200:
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
        if ((((inputY == -1) && (field000a > 0)) && (field015c < 3)) && (attackCollisionResult >= 2)) {
            field0008 = 4;
            if ((char)inputX == (char)facing) {
                field0008 = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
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
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (field000a > 0)) && (field015c < 3)) && (attackCollisionResult >= 2)) {
            field0008 = 4;
            if ((char)inputX == (char)facing) {
                field0008 = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter = (short)meter + 0xf;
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
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter = (short)meter + 0xf;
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
                FaceOpponent();
                ResetPose();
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
        if ((((inputY == -1) && (field000a > 0)) && (field015c < 3)) && (attackCollisionResult == 3)) {
            field0008 = 4;
            if ((char)inputX == (char)facing) {
                field0008 = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 0x23;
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

    case 204:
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
        if ((((inputY == -1) && (field000a > 0)) && (field015c < 3)) && (attackCollisionResult >= 2)) {
            field0008 = 4;
            if ((char)inputX == (char)facing) {
                field0008 = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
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
                    if (inputY == 1) {
                        field0008 = 3;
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
            velocityX = velocityX - 0.06;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((((inputY == -1) && (field000a > 0)) && (field015c < 3)) && (attackCollisionResult == 3)) {
            field0008 = 4;
            if ((char)inputX == (char)facing) {
                field0008 = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((field000a == 3) && (field000c == 0)) {
                meter = (short)meter + 0xd;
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

    case 206:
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
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 0x19;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 6;
        }
        if ((field000a == 1) && (field000c == 0)) {
            effect.type = 0x194;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x1e);
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            MarkEffectCollision((int)positionX,-10,0x5a,0x32);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (0 < (short)remainingHitCount) {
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
        return;

    case 207:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a > 0)) && (field015c < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0))) ) {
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
            return;
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter = (short)meter + 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                return;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 3) {
                    attackCollisionResult = 0;
                }
                if ((field000a == 4) && (field3138 < 3)) {
                    field000a = 2;
                    ++field3138;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 208:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (field000a > 0)) && ((field015c < 3 && ((attackCollisionResult >= 2 && (airActionCount == 0))))) ) {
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
            return;
        }
        else {
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 0xd;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                return;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 4) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 209:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a > 0)) && (field015c < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0))) ) {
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
            return;
        }
        else {
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                return;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 4) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                }
            }
        }
        return;

    case 210:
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
        if (field000a > 0) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 5) {
                if (positionY + velocityY < 0.0) {
                    --field000a;
                }
                else {
                    positionY = 0.0;
                }
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 216:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            dashMomentumFlag = 0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            meter += 20;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = 1.5;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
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
        return;

    case 212:
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            velocityX = velocityX / 2.0;
            gravity = 0.07;
        }
        if (attackCollisionResult > 1) {
            field0008 = 0xd5;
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
            field0008 = 0xd6;
            ResetPose();
            return;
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
        return;

    case 213:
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

    case 215:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 3) || (field000a == 4)) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.035;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if (velocityY + positionY > 0.0) {
                field000a = 5;
                field000c = 0;
                SetVerticalShake(3,0);
                effect.type = 3;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 0;
                contextOwner->EmitEffect(&effect);
                pendingContextSoundSlot = 7;
                return;
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 3) {
                velocityX = 2.0;
                velocityY = -0.8;
                gravity = 0.035;
            }
            if (field000a == 5) {
                field000a = 3;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 220:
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
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            field0008 = 0xdd;
            (*opponentSlot)->field0008 = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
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
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 221:
        if ((field000a == 0) && (field000c == 1)) {
            (*opponentSlot)->koDelayFrames = 10000;
            remainingHitCount = 1;
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->positionX = (double)(facing * 0x23) + positionX;
            (*opponentSlot)->positionY = -35.0;
            attackCollisionResult = 0;
        }
        if ((field000a == 5) && (field000c == 0x2d)) {
            field000a = 6;
            field000c = 0;
            return;
        }
        else {
            if ((field000a == 6) && (field000c == 0)) {
                (*opponentSlot)->hitstopFrames = 0x1e;
                field313c = 0;
                effect.type = 0;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0x18);
                effect.group = '\x02';
                effect.palette = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                ApplyDamage(0x4b,1000.0);
            }
            if ((field000a == 10) && (field000c == 0)) {
                (*opponentSlot)->hitstopFrames = 0x1e;
                effect.type = 0;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0x18);
                effect.group = '\x02';
                effect.palette = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->koDelayFrames = 0;
                ApplyDamage(800,750.0);
                (*opponentSlot)->field0008 = 0x61;
                (*opponentSlot)->ResetPose();
            }
            if (field000a > 14 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                ResetFrame();
                return;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 1) {
                    (*opponentSlot)->field0008 = 0x71;
                    if ((facing == 1) && (positionX + 20.0 < 40.0)) {
                        positionX = 40.0;
                    }
                    if ((facing == -1) && (positionX > 620.0)) {
                        positionX = 620.0;
                    }
                    (*opponentSlot)->positionY = 0.0;
                    (*opponentSlot)->positionX = positionX;
                }
                if (field000a == 2) {
                    positionX = (*opponentSlot)->positionX + (double)((-0x11 - (*opponentSlot)->field2ad0[1]) * (int)facing);
                }
                if ((field000a == 7) && ((int)field3138 < 3)) {
                    field000a -= 2;
                    ++field3138;
                }
                if (field000a == 0xe) {
                    velocityX = -0.7;
                    velocityY = -1.7;
                    gravity = 0.037;
                }
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                }
            }
        }
        return;

    case 230:
        StartTrail(3);
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.9;
            velocityY = 0.0;
        }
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
                ResetPose();
            }
        }
        return;

    case 231:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.9;
            velocityY = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter += 10;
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
                ResetPose();
            }
        }
        return;

    case 232:
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && (attackCollisionResult == 3)) {
            field0008 = 4;
            if (inputX == facing) {
                field0008 = 5;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            dashMomentumFlag = 0;
            StartTrail(3);
            velocityX = velocityX - 0.03;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 1.9;
                velocityY = 0.0;
            }
            if ((field000a == 2) && (field000c == 0)) {
                meter += 10;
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
                    ResetPose();
                }
            }
        }
        return;

    case 233:
        StartTrail(3);
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.9;
            velocityY = 0.0;
        }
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
                ResetPose();
            }
        }
        return;

    case 234:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = 1.1;
            velocityY = -1.2;
            gravity = 0.034;
        }
        if ((field000a == 6) && (field000c == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY > 0.0) {
            field0008 = 0xd;
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            return;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 9) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
            }
        }
        return;

    case 235:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 3) || (field000a == 4)) {
            velocityY = velocityY + gravity;
            velocityX = velocityX - 0.025;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if (velocityY + positionY > 0.0) {
                remainingHitCount = 1;
                field000a = 5;
                field000c = 0;
                SetVerticalShake(3,0);
                velocityX = velocityX * 0.3;
                effect.type = 3;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 0;
                contextOwner->EmitEffect(&effect);
                pendingContextSoundSlot = 7;
                return;
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 3) {
                velocityX = 2.5;
                velocityY = -0.8;
                gravity = 0.035;
            }
            if (field000a == 5) {
                field000a = 3;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 248:
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            field0008 = 0xf9;
            (*opponentSlot)->field0008 = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x31);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x1d) + positionX;
            (*opponentSlot)->positionY = positionY - 49.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1 && (*opponentSlot)->positionY < 0.0 && ((*opponentSlot)->field0008 < 50 || (*opponentSlot)->field0008 > 149)) {
                remainingHitCount = 1;
            }
            else {
                remainingHitCount = 0;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0xd1;
                field000a = 2;
            }
        }
        return;

    case 249:
        if (field000a < 6) {
            SetHorizontalOffset(0x32,3);
        }
        if (field000a < 6) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 0) && (field000c == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        velocityY = velocityY + gravity;
        if (velocityY + positionY > 0.0 && field000a > 5) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            field0008 = 0xd;
            return;
        }
        if (field000a == 2) {
            (*opponentSlot)->positionY = positionY - 69.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x21) + positionX;
            (*opponentSlot)->field0008 = 0x65;
        }
        if (field000a == 3) {
            (*opponentSlot)->positionY = positionY - 71.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0xb) + positionX;
            (*opponentSlot)->field0008 = 0x65;
            (*opponentSlot)->facing = -(char)facing;
        }
        if (field000a == 4) {
            (*opponentSlot)->positionY = positionY - 49.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x1a) + positionX;
            (*opponentSlot)->field0008 = 0x65;
            (*opponentSlot)->facing = -(char)facing;
        }
        if (field000a == 5) {
            (*opponentSlot)->positionY = positionY - 46.0;
            (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
            (*opponentSlot)->field0008 = 0x76;
            (*opponentSlot)->facing = (char)facing;
        }
        if (field000a == 6) {
            (*opponentSlot)->positionY = positionY - 72.0;
            (*opponentSlot)->positionX = positionX + 0.0;
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->facing = (char)facing;
        }
        if ((field000a == 7) && (field000c == 0)) {
            (*opponentSlot)->positionY = positionY - 40.0;
            (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x14);
            (*opponentSlot)->field0008 = 0x3f;
            ApplyDamage(0x4b0,500.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->knockbackVelocityX = -2.0;
            (*opponentSlot)->knockbackVelocityY = 0.0;
        }
        if ((field000a == 8) && (field000c == 0)) {
            gravity = 0.035;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 9) {
                facing = -(char)facing;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;

    case 250:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
            if (positionY < 0.0) {
                field000a = 1;
            }
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter = (short)meter + 0x1e;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if (field000a == 6 && velocityY + positionY > 0.0) {
            field000c = 0;
            positionY = 0.0;
            field000a = 7;
            ResetFrame();
            return;
        }
        if (1 < field000a) {
            velocityY = velocityY + gravity;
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

    case 251:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 2;
            if (positionY < 0.0) {
                field000a = 1;
            }
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if ((field000a == 5) && (field000c == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if (field000a == 10 && velocityY + positionY > 0.0) {
            field000c = 0;
            positionY = 0.0;
            field000a = 0xb;
            ResetFrame();
            return;
        }
        if (1 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 8) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 252:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int)positionX + (char)facing * 0x14);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 3;
            ResetFrame();
            if (positionY < 0.0) {
                field000a = 1;
            }
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if ((field000a == 5) && (field000c == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.2;
            gravity = 0.05;
            MarkEffectCollision((int)positionX + (char)facing * 0x33,(int)positionY - 0x3f,0x24,0x50);
        }
        if ((field000a == 0xb) && (field000c == 0)) {
            meter = (short)meter + 0xf;
            velocityX = 1.1;
            velocityY = -2.8;
            gravity = 0.05;
        }
        if ((field000a == 0x15 || field000a == 0x14) && velocityY + positionY > 0.0) {
            field000c = 0;
            positionY = 0.0;
            field000a = 0x16;
            ResetFrame();
            return;
        }
        if (1 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 0xe) {
                attackCollisionResult = 0;
            }
            if ((field000a == 0x16) && (positionY < 0.0) ) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 253:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = -0.9;
            velocityY = -2.1;
            gravity = 0.07;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 254:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = -0.9;
            velocityY = -2.1;
            gravity = 0.05;
            pendingCharacterSoundSlot = 1;
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 255:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            meter = (short)meter + -0x32;
            ++field3160;
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 1;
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

    case 256:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            meter = (short)meter + -0x32;
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 1;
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

    case 257:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            meter = (short)meter + -0x32;
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 1;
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

    case 260:
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + -0x32;
            pendingCharacterSoundSlot = 1;
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (positionY + velocityY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            velocityX = 0.0;
            ResetPose();
            field0008 = 0x107;
            return;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 261:
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + -0x32;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (positionY + velocityY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            velocityX = 0.0;
            ResetPose();
            field0008 = 0x107;
            return;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 262:
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + -0x32;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x198;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (positionY + velocityY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            velocityX = 0.0;
            ResetPose();
            field0008 = 0x107;
            return;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 263:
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

    case 265:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            field3138 = 2;
        }
        if ((field000a == 3) && (field000c == 0)) {
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 8) {
                if (field3138 > 1) {
                    --field3138;
                    field000a = 1;
                }
                else {
                    field0008 = 0;
                    ResetPose();
                    FaceOpponent();
                }
            }
        }
        return;

    case 266:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = -0.9;
            velocityY = -2.1;
            gravity = 0.04;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 267:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            field3154 = 0;
        }
        if (((field000a == 5) && (field000c == 0)) && (field3138 == 0)) {
            pendingContextSoundSlot = 0x20;
            field3148 = 1;
            effect.owner = 1;
            effect.type = 0x19b;
            effect.x = (double)((int)positionX + (char)facing * 0x21);
            effect.y = (double)((int)positionY - 0x38);
            effect.flag0018 = (char)facing;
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
        return;

    case 268:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            field3154 = 0;
        }
        if (((field000a == 4) && (field000c == 0)) && (field3138 == 0)) {
            pendingContextSoundSlot = 0x20;
            field3148 = 1;
            effect.owner = 1;
            effect.type = 0x19c;
            effect.x = (double)((int)positionX + (char)facing * 0x21);
            effect.y = (double)((int)positionY - 0x38);
            effect.flag0018 = (char)facing;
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
        return;

    case 269:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            field3154 = 0;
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
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((field000a == 5) && (field000c == 0)) && (field3138 == 0)) {
            pendingContextSoundSlot = 0x20;
            field3148 = 1;
            effect.owner = 1;
            effect.type = 0x19d;
            effect.x = (double)((int)positionX + (char)facing * 0x21);
            effect.y = (double)((int)positionY - 0x38);
            effect.flag0018 = (char)facing;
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
        return;

    case 270:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing != 1);
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        if ((3 < field000a) && (field000a < 6)) {
            velocityY = velocityY + gravity;
            if (positionY < 0.0) {
                MarkEffectCollision((int)positionX - (char)facing * 0x22,(int)positionY - 0x42,0x27,0x2a);
            }
            if (velocityY + positionY > 0.0) {
                positionY = 0.0;
                field000a = 6;
                field000c = 0;
                ResetFrame();
                pendingContextSoundSlot = 0x23;
                MarkEffectCollision((int)positionX + (char)facing * 0x27,(int)positionY - 0x23,0x46,0x4b);
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a == 7) {
                attackCollisionResult = 0;
            }
            if (field000a == 3) {
                velocityX = 1.5;
                velocityY = -1.4;
                gravity = 0.09;
            }
            if (field000a == 6) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 271:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing != 1);
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        if ((3 < field000a) && (field000a < 6)) {
            velocityY = velocityY + gravity;
            if (positionY < 0.0) {
                MarkEffectCollision((int)positionX - (char)facing * 0x22,(int)positionY - 0x42,0x27,0x2a);
            }
            if (velocityY + positionY > 0.0) {
                positionY = 0.0;
                field000a = 6;
                field000c = 0;
                ResetFrame();
                pendingContextSoundSlot = 0x23;
                ++field3160;
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = (double)((int)positionY - 0x1e);
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x19e;
                EmitLocalEffect(&effect);
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a == 7) {
                attackCollisionResult = 0;
            }
            if (field000a == 3) {
                velocityX = 0.8;
                velocityY = -3.3;
                gravity = 0.09;
            }
            if ((field000a == 3) || (field000a == 7)) {
                attackCollisionResult = 0;
            }
            if (field000a == 6) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 272:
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
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 2) && (field000c == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing != 1);
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
        }
        if ((3 < field000a) && (field000a < 6)) {
            velocityY = velocityY + gravity;
            if (positionY < 0.0) {
                MarkEffectCollision((int)positionX - (char)facing * 0x22,(int)positionY - 0x42,0x27,0x2a);
            }
            if (velocityY + positionY > 0.0) {
                positionY = 0.0;
                field000a = 6;
                field000c = 0;
                ResetFrame();
                pendingContextSoundSlot = 0x23;
                remainingHitCount = 1;
                ++field3160;
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x32 );
                effect.y = (double)((int)positionY - 0x1e);
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x19e;
                EmitLocalEffect(&effect);
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (0 < (short)remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (field000a == 3) {
                velocityX = 1.8;
                velocityY = -1.0;
                gravity = 0.03;
            }
            if (field000a == 6) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 275:
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + -0x32;
            velocityX = -0.9;
            velocityY = -1.5;
            gravity = 0.05;
            pendingCharacterSoundSlot = 1;
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 276:
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + -0x32;
            velocityX = -0.9;
            velocityY = -1.5;
            gravity = 0.05;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 277:
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + -0x32;
            velocityX = -0.9;
            velocityY = -1.5;
            gravity = 0.05;
            pendingCharacterSoundSlot = 1;
            effect.type = 0x198;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 278:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            field3154 = 1;
            pendingCharacterSoundSlot = 4;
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

    case 279:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            field3154 = -1;
            pendingCharacterSoundSlot = 3;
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

    case 280:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 4) && (field000c == 0)) {
            field3154 = 2;
            pendingCharacterSoundSlot = 3;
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

    case 300:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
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
        if (field000a > 2 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            field0008 = 0x12f;
            (*opponentSlot)->field0008 = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
            return;
        }
        if ((2 < field000a) && (attackCollisionResult == 2)) {
            field000c = 0;
            field000a = 0xb;
            attackCollisionResult = 0;
        }
        if ((field000a == 0xc) && (field000c == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        if ((10 < field000a) && (velocityX = velocityX - 0.06, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
                velocityX = 2.0;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 301:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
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
        if (field000a > 2 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            field0008 = 0x130;
            (*opponentSlot)->field0008 = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
            return;
        }
        if ((2 < field000a) && (attackCollisionResult == 2)) {
            field000c = 0;
            field000a = 0x13;
            attackCollisionResult = 0;
        }
        if ((field000a == 0x14) && (field000c == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        if ((0x12 < field000a) && (velocityX = velocityX - 0.06, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
                velocityX = 2.0;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 302:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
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
        if (2 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (field000a > 2 && attackCollisionResult == 3) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            field0008 = 0x131;
            (*opponentSlot)->field0008 = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
            return;
        }
        if ((2 < field000a) && (attackCollisionResult == 2)) {
            field000c = 0;
            field000a = 0x13;
            attackCollisionResult = 0;
        }
        if ((field000a == 0x14) && (field000c == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        if ((0x12 < field000a) && (velocityX = velocityX - 0.06, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
                velocityX = 2.0;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 303:
        if (field000a == 0) {
            (*opponentSlot)->koDelayFrames = 30000;
            remainingHitCount = 1;
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
            (*opponentSlot)->positionY = -35.0;
            attackCollisionResult = 0;
            field3138 = 8;
        }
        if (field000a == 1) {
            (*opponentSlot)->field0008 = 0x71;
            if (((char)facing == 1) && (positionX < 40.0)) {
                positionX = 40.0;
            }
            if (((char)facing == -1) && (positionX > 620.0)) {
                positionX = 620.0;
            }
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
        }
        if (field000a < 2) {
            velocityX = velocityX - 0.02;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        else {
            velocityX = 0.0;
        }
        (*reinterpret_cast<short *>(unknown_00df + 19)) = 3;
        if ((field000a == 6) && (field000c == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,980.0);
        }
        if ((field000a == 9) && (field000c == 0)) {
            effect.type = 0;
            // Original setup writes palette 2 before its later overwrite.
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0x16;
            SetVerticalShake(10,10);
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->koDelayFrames = 0;
            ApplyDamage(2000,800.0);
            (*opponentSlot)->field0008 = 0x62;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->hitstopFrames = 0xb4;
        }
        if (0xb < field000a) {
            (*opponentSlot)->field0008 = 99;
            (*opponentSlot)->field000a = 0;
            (*opponentSlot)->field000c = 0;
        }
        if (field000a > 14 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            field0008 = 0xd;
            ResetPose();
            ResetFrame();
            return;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                (*opponentSlot)->field0008 = 0x71;
                if (((char)facing == 1) && (positionX < 40.0)) {
                    positionX = 40.0;
                }
                if (((char)facing == -1) && (positionX > 620.0)) {
                    positionX = 620.0;
                }
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (field000a == 2) {
                positionX = (*opponentSlot)->positionX + (double)((-0x11 - (*opponentSlot)->field2ad0[1]) * (int)(char)facing);
            }
            if ((field000a == 6) && (field3138 == 0)) {
                field000a = 7;
            }
            if (field000a == 7) {
                if (field3138 > 0) {
                    field000a -= 2;
                    --field3138;
                }
                else {
                    field3138 = 0x14;
                }
            }
            if (field000a == 0xe) {
                velocityX = -1.0;
                velocityY = -1.7;
                gravity = 0.037;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;

    case 304:
        if (field000a == 0) {
            (*opponentSlot)->koDelayFrames = 30000;
            remainingHitCount = 1;
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
            (*opponentSlot)->positionY = -35.0;
            attackCollisionResult = 0;
            field3138 = 8;
        }
        if (field000a == 1) {
            (*opponentSlot)->field0008 = 0x71;
            if (((char)facing == 1) && (positionX < 40.0)) {
                positionX = 40.0;
            }
            if (((char)facing == -1) && (positionX > 620.0)) {
                positionX = 620.0;
            }
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
        }
        if (field000a < 2) {
            velocityX = velocityX - 0.02;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        else {
            velocityX = 0.0;
        }
        (*reinterpret_cast<short *>(unknown_00df + 19)) = 3;
        if ((field000a == 6) && (field000c == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,990.0);
        }
        if ((field000a == 10) && (field000c == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,990.0);
        }
        if ((field000a == 0xf) && (field000c == 0)) {
            effect.type = 0;
            // Original setup writes palette 2 before its later overwrite.
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0x16;
            SetVerticalShake(10,10);
            contextOwner->EmitEffect(&effect);
            ApplyDamage(2000,800.0);
            (*opponentSlot)->koDelayFrames = 0;
            (*opponentSlot)->field0008 = 0x62;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->hitstopFrames = 0xb4;
        }
        if (0x13 < field000a) {
            (*opponentSlot)->field0008 = 99;
            (*opponentSlot)->field000a = 0;
            (*opponentSlot)->field000c = 0;
        }
        if (field000a > 19 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            field0008 = 0xd;
            ResetPose();
            ResetFrame();
            return;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                (*opponentSlot)->field0008 = 0x71;
                if (((char)facing == 1) && (positionX < 40.0)) {
                    positionX = 40.0;
                }
                if (((char)facing == -1) && (positionX > 620.0)) {
                    positionX = 620.0;
                }
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (field000a == 2) {
                positionX = (*opponentSlot)->positionX + (double)((-0x11 - (*opponentSlot)->field2ad0[1]) * (int)(char)facing);
            }
            if ((field000a == 6) && (field3138 == 0)) {
                field000a = 7;
            }
            if (field000a == 7) {
                if (field3138 > 0) {
                    field000a -= 2;
                    --field3138;
                }
                else {
                    field3138 = 0x14;
                }
            }
            if (field000a == 0xc) {
                if (field3138 > 0) {
                    field000a -= 5;
                    --field3138;
                }
                else {
                    field3138 = 3;
                }
            }
            if (field000a == 0x13) {
                velocityX = -1.0;
                velocityY = -1.7;
                gravity = 0.037;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;

    case 305:
        contextOwner->SetSceneTimer(0xf);
        if (field000a == 0) {
            (*opponentSlot)->koDelayFrames = 30000;
            remainingHitCount = 1;
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
            (*opponentSlot)->positionY = -35.0;
            attackCollisionResult = 0;
            field3138 = 8;
        }
        if (field000a == 1) {
            (*opponentSlot)->field0008 = 0x71;
            if (((char)facing == 1) && (positionX < 40.0)) {
                positionX = 40.0;
            }
            if (((char)facing == -1) && (positionX > 620.0)) {
                positionX = 620.0;
            }
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = positionX;
        }
        if (field000a < 2) {
            velocityX = velocityX - 0.02;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
        }
        else {
            velocityX = 0.0;
        }
        (*reinterpret_cast<short *>(unknown_00df + 19)) = 3;
        if ((field000a == 6) && (field000c == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,990.0);
        }
        if ((field000a == 10) && (field000c == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(100,990.0);
        }
        if ((field000a == 0xf) && (field000c == 0)) {
            (*opponentSlot)->hitstopFrames = 0x1e;
            effect.type = 0;
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ApplyDamage(0x96,990.0);
        }
        if ((field000a == 0x14) && (field000c == 0)) {
            effect.type = 0;
            // Original setup writes palette 2 before its later overwrite.
            effect.palette = 2;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0x16;
            SetVerticalShake(10,10);
            contextOwner->EmitEffect(&effect);
            ApplyDamage(0x9c4,800.0);
            (*opponentSlot)->koDelayFrames = 0;
            (*opponentSlot)->field0008 = 0x62;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->hitstopFrames = 0xb4;
        }
        if (0x18 < field000a) {
            (*opponentSlot)->field0008 = 99;
            (*opponentSlot)->field000a = 0;
            (*opponentSlot)->field000c = 0;
        }
        if (field000a > 24 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            field0008 = 0xd;
            ResetPose();
            ResetFrame();
            return;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                (*opponentSlot)->field0008 = 0x71;
                if (((char)facing == 1) && (positionX < 40.0)) {
                    positionX = 40.0;
                }
                if (((char)facing == -1) && (positionX > 620.0)) {
                    positionX = 620.0;
                }
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX;
            }
            if (field000a == 2) {
                positionX = (*opponentSlot)->positionX + (double)((-0x11 - (*opponentSlot)->field2ad0[1]) * (int)(char)facing);
            }
            if ((field000a == 6) && (field3138 == 0)) {
                field000a = 7;
            }
            if (field000a == 7) {
                if (field3138 > 0) {
                    field000a -= 2;
                    --field3138;
                }
                else {
                    field3138 = 0x14;
                }
            }
            if (field000a == 0xc) {
                if (field3138 > 0) {
                    field000a -= 5;
                    --field3138;
                }
                else {
                    field3138 = 3;
                }
            }
            if ((field000a == 0x11) && (0 < field3138)) {
                field000a -= 5;
                --field3138;
            }
            if (field000a == 0x18) {
                velocityX = -1.0;
                velocityY = -1.7;
                gravity = 0.037;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;

    case 306:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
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
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.owner = 0;
            effect.type = 0x193;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.field0030 = 1;
            EmitLocalEffect(&effect);
        } else if (field000a == 3) {
            // Later ticks of frame 3 keep the single effect.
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

    case 307:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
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
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.owner = 0;
            effect.type = 0x192;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x1e);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        } else if (field000a == 3) {
            // Later ticks of frame 3 keep the single effect.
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

    case 308:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0x20) ;
            effect.y = (double)((int)positionY - 0x4b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 5) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.owner = 1;
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x32);
            effect.y = (double)((int)positionY - 0x3c);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        } else if (field000a == 5) {
            // Later ticks of frame 5 keep the single effect.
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

    case 309:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY - 0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (positionY + velocityY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            velocityX = 0.0;
            ResetPose();
            field0008 = 0xd;
            return;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                velocityX = -0.9;
                velocityY = -2.1;
                gravity = 0.05;
                pendingCharacterSoundSlot = 1;
                effect.type = 0x193;
                effect.x = (double)((int)positionX + (char)facing * 0x1e);
                effect.y = (double)((int)positionY - 0x1e);
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
            }
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 310:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY - 0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (positionY + velocityY > 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            velocityX = 0.0;
            ResetPose();
            field0008 = 0xd;
            return;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                velocityX = -0.9;
                velocityY = -2.1;
                gravity = 0.05;
                pendingCharacterSoundSlot = 1;
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * 0x1e);
                effect.y = (double)((int)positionY - 0x1e);
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
            }
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 311:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY - 0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                velocityX = -0.9;
                velocityY = -2.1;
                gravity = 0.05;
                pendingCharacterSoundSlot = 1;
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = (double)((int)positionY - 0x1e);
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
            }
            if (positionY + velocityY > 0.0) {
                positionY = 0.0;
                velocityY = 0.0;
                gravity = 0.0;
                velocityX = 0.0;
                ResetPose();
                field0008 = 0xd;
                return;
            }
            else if (field000a >= timing.animationFrameCount) {
                field000a = 1;
            }
        }
        return;

    case 312:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (field313c == 0x2d) {
            effect.owner = 1;
            effect.type = 0x1bf;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.field0030 = 1;
            EmitLocalEffect(&effect);
        }
        ++field313c;
        if ((field000a == 6) && (field000c == 0)) {
            hitstunFrames = 0xa0;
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
        if ((field000a == 7) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0;
            contextOwner->StartFade(0x14,0xf,10);
            hitstunFrames = 300;
        }
        if ((field000a == 8) && (field000c == 0)) {
            if (field3140 == 0) {
                hitstunFrames = 0x4b0;
                SetTint(0xb1,3);
                effect.owner = 1;
                effect.type = 0x1a1;
                effect.x = (double)((int)positionX + (char)facing * 0x1e );
                effect.y = (double)((int)positionY - 0x1e);
                effect.flag0018 = (char)facing;
                effect.group = 0;
                effect.layer = 0;
                effect.field0030 = 1;
                pendingCharacterSoundSlot = 2;
                EmitLocalEffect(&effect);
            }
            if (field3140 == 5) {
                (*opponentSlot)->field0008 = 0x3b;
                (*opponentSlot)->airActionDisabled = 1;
                (*opponentSlot)->ResetPose();
            }
            ++field3140;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 2) && (field3138 == 0)) {
                field000a -= 2;
            }
            if ((field000a == 4) && (field3138 == 1)) {
                field000a -= 2;
            }
            if ((field000a == 6) && (field3138 < 0xc)) {
                field000a -= 2;
                ++field3138;
            }
            if ((field000a == 10) && (field3138 < 0x18)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a >= timing.animationFrameCount) {
                field3150 = 0x4b0;
                SetTint(0xb1,3);
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 313:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 5) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x73);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            SetVerticalShake(10,5);
            effect.type = 0x1c2;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c5;
            effect.owner = 0;
            EmitLocalEffect(&effect);
            field314c = 1;
            MarkEffectCollision((int)positionX,(int)positionY,1000,1000);
            pendingCharacterSoundSlot = 1;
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

    case 314:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 5) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x73);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            SetVerticalShake(10,5);
            effect.type = 0x1c3;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c5;
            effect.owner = 0;
            EmitLocalEffect(&effect);
            field314c = 1;
            MarkEffectCollision((int)positionX,(int)positionY,1000,1000);
            pendingCharacterSoundSlot = 1;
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

    case 315:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 5) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x73);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            SetVerticalShake(10,5);
            effect.type = 0x1c4;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c5;
            effect.owner = 0;
            EmitLocalEffect(&effect);
            field314c = 1;
            MarkEffectCollision((int)positionX,(int)positionY,1000,1000);
            pendingCharacterSoundSlot = 1;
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
