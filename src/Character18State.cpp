// MizukaB complete state update at 0x004C04B0.
#include "CharacterViews.h"

void Character18::Slot06() {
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

    default:
        velocityX = 0.0;
        velocityY = 0.0;
        field0058 = 0;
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

    case 1:
        dashMomentumFlag = 0;
        field0058 = 0;
        velocityX = 0.8;
        velocityY = 0.0;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 2;
            }
        }
        return;

    case 2:
        dashMomentumFlag = 0;
        field0058 = 0;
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

    case 3:
        velocityX = 0.0;
        velocityY = 0.0;
        field0058 = 0;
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
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.043;
            velocityY = -3.0;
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
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.043;
            velocityY = -3.0;
            velocityX = 1.0;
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
                field000a -= 2;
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
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.043;
            velocityY = -3.0;
            velocityX = -1.0;
        }
        if (2 < field000a) {
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
        velocityY = velocityY + gravity;
        dashMomentumFlag = 0;
        if (gravity == 0.0) {
            gravity = 0.035;
        }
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
        field0058 = 0;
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

    case 14:
        gravity = 0.043;
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -3.0;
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

    case 15:
        gravity = 0.043;
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -3.0;
            velocityX = 1.0;
            dashMomentumFlag = 0;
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
        if ((positionY + velocityY >= 0.0) && (3 < field000a)) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 16:
        gravity = 0.043;
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -3.0;
            velocityX = -1.0;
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

    case 20:
        field0058 = 0;
        velocityY = velocityY + gravity;
        dashMomentumFlag = 0;
        if (gravity == 0.0) {
            gravity = 0.035;
        }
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

    case 47:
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

    case 50:
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
        if (field0120 != 0) {
            field0118 = field0118 - 1.5;
        }
        meter += 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        if ((velocityX * velocityX < velocityY * velocityY) && (field000a == 0)) {
            field000a = 1;
        }
        ++field000c;
        if (CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
            return;
        }
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                field000a = 0;
            }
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
        field0058 = 0;
        if (field0120 != 0) {
            field0118 = field0118 - 1.5;
        }
        meter += 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        if ((velocityX * velocityX < velocityY * velocityY) && (field000a == 0)) {
            field000a = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                field000a = 0;
            }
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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

    case 73:
        field0058 = 0;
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

    case 74:
        field0058 = 0;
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

    case 75:
        field0058 = 0;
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

    case 76:
        field0058 = 0;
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

    case 77:
        field0058 = 0;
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
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 81:
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                if ((recognizedCommand == 0x35) && (meter >= 1000)) {
                    field0008 = 0xa2;
                }
                ResetPose();
            }
        }
        return;

    case 97:
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
        if (((0 < health) && (99 < field000c)) && (field000a == 0)) {
            field0008 = 0x60;
            ResetPose();
            dashMomentumFlag = 0;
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

    case 150:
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

    case 151:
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

    case 152:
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

    case 153:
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

    case 154:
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

    case 155:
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
            if (0 < (int)field3458) {
                field0008 = 0xb3;
            }
            ResetPose();
        }
        return;

    case 158:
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
            if (0 < (int)field3458) {
                field0008 = 0xb3;
            }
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
        if ((field000a == 3) && (field000c == 0)) {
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
            if (field000a == 0x12) {
                gravity = 0.035;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 4;
            }
        }
        return;

    case 163:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if (9 < field000a) {
            ++field313c;
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = 1.5;
        }
        if ((field000a == 5) && (field000c == 0)) {
            field0058 = 1;
        }
        if ((field000a == 6) && (field000c == 0)) {
            field0058 = 3;
        }
        dashMomentumFlag = 1;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 8;
                return;
            }
        }
        if ((inputX == facing) && (field313c >= 42)) {
            field0008 = 0xb2;
            field0058 = 1;
            ResetPose();
        }
        if ((inputX != facing) && (field313c >= 24)) {
            field0008 = 0xb2;
            field0058 = 1;
            ResetPose();
        }
        return;

    case 164:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        dashMomentumFlag = 0;
        if (((field000a == 3) && (field000c == 0)) && (field3138 == 0)) {
            velocityX = -2.5;
            velocityY = -1.3;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + 0.045;
        }
        if ((velocityY + positionY > 0.0) && (field000a < 0xc)) {
            ResetFrame();
            field000c = 0;
            field000a = 0xc;
            positionY = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 4) {
                field0058 = 1;
            }
            if (field000a == 5) {
                field0058 = 3;
            }
            if (field000a == 7) {
                field0058 = 1;
            }
            if (field000a == 8) {
                field0058 = 0;
            }
            if (field000a == 0xc) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                field0008 = 7;
            }
        }
        return;

    case 165:
        if (((field000a == 0) && (field000c == 0)) && (field3138 == 0)) {
            velocityX = 2.0;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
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
            if (0 < (int)field3458) {
                field0008 = 0xb3;
                field000a = 7;
            }
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166:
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
        if (((int)inputX == -(int)facing) && (field313c >= 120)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)inputX != -(int)facing) && (field3138 >= 48)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if (0 < (int)field3458) {
                field0008 = 0xb3;
                field000a = 7;
            }
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167:
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            if (field0120 == 1) {
                comboDamageScale = 5.0 * field0118 + comboDamageScale;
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
        field0058 = 0;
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
        field0058 = 0;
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
        field0058 = 0;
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
        if (((short)hitstunFrames == 0) && (field3140 == 0)) {
            ++field3140;
            velocityX = (double)field3138 * 0.01;
            velocityY = (double)field313c * 0.01;
        }
        if ((short)hitstunFrames == 0) {
            velocityY = velocityY + gravity;
        }
        if (velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            field3458 = 0;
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
                if (0 < field3458) {
                    field0008 = 0xb3;
                    field000a = 7;
                }
            }
        }
        return;

    case 171:
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = (int)(velocityX * 100.0);
            field313c = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if ((char)field0120 == 1) {
                comboDamageScale = 5.0 * field0118 + comboDamageScale;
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
                field0008 = 9;
                velocityX = (double)field3138 * 0.01;
                velocityY = (double)field313c * 0.01;
                gravity = 0.035;
                ResetPose();
                if (0 < field3458) {
                    field0008 = 0xb3;
                    field000a = 7;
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
            if (field000a == 1) {
                field0058 = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                return;
            }
        }
        return;

    case 179:
        airDashCount = 0;
        if ((*opponentSlot)->health <= 0) {
            field3458 = 0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            airActionCount = 1;
            field3458 = 1;
            velocityY = -2.0;
            velocityX = 0.0;
        }
        if (field000a < 7) {
            velocityY = velocityY + 0.035;
            if (velocityY > 0.0) {
                velocityY = 0.0;
            }
            if (positionY < -360.0) {
                velocityY = 0.0;
            }
        }
        FaceOpponent();
        if (6 < field000a) {
            if (field3458 <= 0) {
                gravity = 0.035;
                ResetPose();
                field0008 = 9;
                return;
            }
            velocityX = 0.0;
            velocityY = 0.0;
            if (inputY == -1) {
                velocityY = -1.0;
            }
            if (positionY < -360.0) {
                velocityY = 0.0;
            }
            if (inputY == 1) {
                velocityY = 1.0;
            }
            if ((char)inputX == (char)facing) {
                ResetPose();
                field0008 = 0xb4;
                return;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                ResetPose();
                field0008 = 0xb5;
                return;
            }
            if (buttonPulse[3] == 1) {
                field3458 = 0;
            }
        }
        field0058 = 0;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 4;
            }
        }
        return;

    case 180:
        airDashCount = 0;
        if ((*opponentSlot)->health <= 0) {
            field3458 = 0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.5;
        }
        field0058 = 0;
        if (field3458 <= 0) {
            gravity = 0.035;
            ResetPose();
            field0008 = 9;
            return;
        }
        else {
            if (inputY == 0) {
                velocityY = 0.0;
            }
            if (inputY == -1) {
                velocityY = -1.0;
            }
            if (positionY < -360.0) {
                velocityY = 0.0;
            }
            if (inputY == 1) {
                velocityY = 1.0;
            }
            if ((char)inputX == 0) {
                ResetPose();
                field000a = 7;
                field0008 = 0xb3;
                return;
            }
            else if ((int)(char)inputX == -(int)(char)facing) {
                ResetPose();
                field0008 = 0xb5;
                return;
            }
            else {
                if (buttonPulse[3] == 1) {
                    field3458 = 0;
                }
                if (field3458 <= 0) {
                    gravity = 0.035;
                    ResetPose();
                    field0008 = 9;
                    return;
                }
                else {
                    ++field000c;
                    if (field000c >= timing.frameDuration) {
                        field000c = 0;
                        ++field000a;
                        if (field000a >= timing.animationFrameCount) {
                            field000a -= 2;
                        }
                    }
                }
            }
        }
        return;

    case 181:
        airDashCount = 0;
        if ((*opponentSlot)->health <= 0) {
            field3458 = 0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = -1.5;
        }
        field0058 = 0;
        if (field3458 <= 0) {
            gravity = 0.035;
            ResetPose();
            field0008 = 9;
            return;
        }
        else {
            if (inputY == -1) {
                velocityY = -1.0;
            }
            if (positionY < -360.0) {
                velocityY = 0.0;
            }
            if (inputY == 1) {
                velocityY = 1.0;
            }
            if (inputY == 0) {
                velocityY = 0.0;
            }
            if ((char)inputX == 0) {
                ResetPose();
                field000a = 7;
                field0008 = 0xb3;
                return;
            }
            else if ((char)inputX == (char)facing) {
                ResetPose();
                field0008 = 0xb4;
                return;
            }
            else {
                if (buttonPulse[3] == 1) {
                    field3458 = 0;
                }
                if (field3458 <= 0) {
                    gravity = 0.035;
                    ResetPose();
                    field0008 = 9;
                    return;
                }
                else {
                    ++field000c;
                    if (field000c >= timing.frameDuration) {
                        field000c = 0;
                        ++field000a;
                        if (field000a >= timing.animationFrameCount) {
                            field000a -= 2;
                        }
                    }
                }
            }
        }
        return;

    case 182:
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (field000a < 10)) {
            ResetFrame();
            positionY = 0.0;
            field000c = 0;
            field000a = 10;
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
            if (field000a == 10) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                field0008 = 0;
            }
        }
        return;

    case 200:
        field0058 = 0;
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
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if (field000a == 1) {
                    effect.type = 0x1b9;
                    effect.x = (double)((int)positionX - (char)facing * 0x28);
                    effect.y = (double)((int)positionY - 0x21);
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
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
        field0058 = 0;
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
                effect.type = 400;
                effect.x = (double)((int)positionX - (char)facing * 0x15);
                effect.y = (double)((int)positionY - 0x1f);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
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

    case 202:
        field0058 = 0;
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
            effect.type = 0x191;
            effect.x = (double)((int)positionX - (char)facing * 0x24) ;
            effect.y = (double)((int)positionY - 0x35);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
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

    case 203:
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((((inputY == -1) && (field000a > 0)) && (field015c < 3)) && (attackCollisionResult >= 3)) {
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
            if ((field000a == 5) && (field000c == 0)) {
                effect.type = 3;
                effect.x = (double)((int)positionX + (char)facing * 0x37 );
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                pendingCharacterSoundSlot = 10;
            }
            if ((field000a == 4) && (field000c == 0)) {
                meter = (short)meter + 0x23;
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

    case 204:
        field0058 = 0;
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
                effect.type = 0x1ba;
                effect.x = (double)((int)positionX - (char)facing * 0x28);
                effect.y = (double)((int)positionY - 10);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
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
        field0058 = 0;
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
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 0xd;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
                effect.type = 0x192;
                effect.x = (double)((int)positionX - (char)facing * 0x1a);
                effect.y = (double)((int)positionY - 0x10);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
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
        field0058 = 0;
        if ((((unsigned char)dashMomentumFlag == 0) && (field000a == 0)) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0 && (unsigned char)dashMomentumFlag == 1 && field000a < 3) {
            velocityX = velocityX - 0.03;
        }
        else {
            dashMomentumFlag = 0;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((inputY == -1) && (field000a > 0)) && ((field015c < 3 && (attackCollisionResult >= 3)))) {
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
                remainingHitCount = 1;
            }
            if (((field000a == 3) && (field000c == 0)) && (field3138 == 0)) {
                meter = (short)meter + 0x19;
                pendingContextSoundSlot = 0x14;
                velocityX = 2.5;
                ++field3138;
            }
            if (velocityX > 0.0) {
                velocityX = velocityX - 0.036;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 4) && (velocityX > 0.6)) {
                    field000a = 2;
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

    case 207:
        field0058 = 0;
        if (field3458 == 0) {
            velocityY = velocityY + gravity;
        }
        if (0 < field3458) {
            if (velocityX > 0.1) {
                velocityX = velocityX - 0.025;
            }
            if (velocityX < -0.1) {
                velocityX = velocityX + 0.025;
            }
            if ((velocityX < 0.1) && (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) && (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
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
                meter = (short)meter + 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
                effect.type = 0x1bb;
                effect.x = (double)((int)positionX - (char)facing * 7);
                effect.y = (double)((int)positionY - 0x2f);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                field3458 = 0;
                ResetPose();
                return;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                    if (0 < field3458) {
                        field0008 = 0xb3;
                        field000a = 7;
                    }
                }
            }
        }
        return;

    case 208:
        field0058 = 0;
        if (field3458 == 0) {
            velocityY = velocityY + gravity;
        }
        if (0 < field3458) {
            if (velocityX > 0.1) {
                velocityX = velocityX - 0.025;
            }
            if (velocityX < -0.1) {
                velocityX = velocityX + 0.025;
            }
            if ((velocityX < 0.1) && (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) && (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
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
                meter = (short)meter + 0xd;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 2;
                effect.type = 0x194;
                effect.x = (double)((int)positionX + (char)facing * 0x25 );
                effect.y = (double)((int)positionY - 0x48);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                field3458 = 0;
                ResetPose();
                return;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                    if (0 < field3458) {
                        field0008 = 0xb3;
                        field000a = 7;
                    }
                }
            }
        }
        return;

    case 209:
        field0058 = 0;
        if (field3458 == 0) {
            velocityY = velocityY + gravity;
        }
        if (0 < field3458) {
            if (velocityX > 0.1) {
                velocityX = velocityX - 0.025;
            }
            if (velocityX < -0.1) {
                velocityX = velocityX + 0.025;
            }
            if ((velocityX < 0.1) && (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) && (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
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
            if ((field000a == 4) && (field000c == 0)) {
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 3;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                field3458 = 0;
                ResetPose();
                return;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 5) {
                    attackCollisionResult = 0;
                }
                if (field000a == 5) {
                    effect.type = 0x195;
                    effect.x = (double)((int)positionX + (char)facing * 4);
                    effect.y = (double)((int)positionY + 5);
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if ((field000a == 8) && (field3138 < 2)) {
                    field000a -= 3;
                    ++field3138;
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                    if (0 < field3458) {
                        field0008 = 0xb3;
                        field000a = 7;
                    }
                }
            }
        }
        return;

    case 210:
        field0058 = 0;
        if (field3458 == 0) {
            velocityY = velocityY + gravity;
        }
        if (0 < field3458) {
            if (velocityX > 0.1) {
                velocityX = velocityX - 0.025;
            }
            if (velocityX < -0.1) {
                velocityX = velocityX + 0.025;
            }
            if ((velocityX < 0.1) && (velocityX > -0.1)) {
                velocityX = 0.0;
            }
            if (velocityY > 0.1) {
                velocityY = velocityY - 0.025;
            }
            if (velocityY < -0.1) {
                velocityY = velocityY + 0.025;
            }
            if ((velocityY < 0.1) && (velocityY > -0.1)) {
                velocityY = 0.0;
            }
        }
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
            if ((field000a == 7) && (field000c == 0)) {
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                field3458 = 0;
                ResetPose();
                return;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 5) {
                    attackCollisionResult = 0;
                }
                if (field000a == 5) {
                    effect.type = 0x1cc;
                    effect.x = (double)((int)positionX + (char)facing * 0x37);
                    effect.y = (double)((int)positionY - 0x2c);
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 9;
                    ResetPose();
                    if (0 < field3458) {
                        field0008 = 0xb3;
                        field000a = 7;
                    }
                }
            }
        }
        return;

    case 211:
        if (((inputY == -1) && (field000a > 0)) && (attackCollisionResult >= 2)) {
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
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((field000a == 3) && (field000c == 0)) {
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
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
        }
        return;

    case 212:
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + 0x1e;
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

    case 214:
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

    case 220:
        velocityX = 0.0;
        velocityY = 0.0;
        field0058 = 0;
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
            ResetPose();
            ResetFrame();
            (*opponentSlot)->ResetFrame();
            field0008 = 0xdd;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            return;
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

    case 221:
        if ((field000a == 0) && (field000c == 0)) {
            (*opponentSlot)->field000a = 0;
            (*opponentSlot)->field000c = 0;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -2.5;
            (*opponentSlot)->field0008 = 0x3b;
        }
        if ((field000a == 1) && (field000c == 0)) {
            effect.type = 0x1c8;
            effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x50);
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.field0028 = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c9;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.field0028 = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1ca;
            effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x50);
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.field0028 = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if (field000a == 3) {
            FaceOpponent();
        }
        if (((*opponentSlot)->field0008 == 0x40) && (field000a == 3)) {
            field000c = 0;
            ++field000a;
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

    case 230:
        StartTrail(3);
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 2.0;
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 0xf;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
        }
        if (((char)field0058 == '\x03') || ((char)field0058 == 1)) {
            hitInvulnerabilityFrames = 2;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                attackCollisionResult = 0;
            }
            if (field000a == 1) {
                effect.type = 0x1b9;
                effect.x = (double)((int)positionX - (char)facing * 0x28);
                effect.y = (double)((int)positionY - 0x21);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((char)field0058 == 1) {
                field0058 = 0;
            }
            if ((char)field0058 == '\x03') {
                field0058 = 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0058 = 0;
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 231:
        StartTrail(3);
        dashMomentumFlag = 0;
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
            velocityX = velocityX - 0.03;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 2.0;
                velocityY = 0.0;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((field000a == 1) && (field000c == 0)) {
                effect.type = 400;
                effect.x = (double)((int)positionX - (char)facing * 0x15);
                effect.y = (double)((int)positionY - 0x1f);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((field000a == 3) && (field000c == 0)) {
                meter = (short)meter + 0xf;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (((char)field0058 == '\x03') || ((char)field0058 == 1)) {
                hitInvulnerabilityFrames = 2;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if ((char)field0058 == 1) {
                    field0058 = 0;
                }
                if ((char)field0058 == '\x03') {
                    field0058 = 1;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 232:
        StartTrail(3);
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 2.0;
            velocityY = 0.0;
        }
        if ((field000a == 5) && (field000c == 0)) {
            effect.type = 3;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingCharacterSoundSlot = 10;
        }
        if ((field000a == 4) && (field000c == 0)) {
            meter = (short)meter + 0x23;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (((char)field0058 == '\x03') || ((char)field0058 == 1)) {
            hitInvulnerabilityFrames = 2;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                attackCollisionResult = 0;
            }
            if ((char)field0058 == 1) {
                field0058 = 0;
            }
            if ((char)field0058 == '\x03') {
                field0058 = 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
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
            velocityX = 2.0;
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 5;
            pendingContextSoundSlot = 0x15;
            remainingHitCount = 1;
            effect.type = 0x1ba;
            effect.x = (double)((int)positionX - (char)facing * 0x28) ;
            effect.y = (double)((int)positionY - 10);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if (((char)field0058 == '\x03') || ((char)field0058 == 1)) {
            hitInvulnerabilityFrames = 2;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                attackCollisionResult = 0;
            }
            if ((char)field0058 == 1) {
                field0058 = 0;
            }
            if ((char)field0058 == '\x03') {
                field0058 = 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0058 = 0;
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 234:
        StartTrail(3);
        dashMomentumFlag = 0;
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
            velocityX = velocityX - 0.03;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 2.0;
                velocityY = 0.0;
            }
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 0xf;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
                effect.type = 0x192;
                effect.x = (double)((int)positionX - (char)facing * 0x1a);
                effect.y = (double)((int)positionY - 0x10);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (((char)field0058 == '\x03') || ((char)field0058 == 1)) {
                hitInvulnerabilityFrames = 2;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if ((char)field0058 == 1) {
                    field0058 = 0;
                }
                if ((char)field0058 == '\x03') {
                    field0058 = 1;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    ResetPose();
                }
            }
        }
        return;

    case 235:
        StartTrail(3);
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.5;
            velocityY = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if (positionY + velocityY > 0.0 && field000a > 3) {
            field000a = 0;
            field000c = 0;
            field0008 = 0xd;
            return;
        }
        if (((char)field0058 == '\x03') || ((char)field0058 == 1)) {
            hitInvulnerabilityFrames = 2;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                attackCollisionResult = 3;
            }
            if ((char)field0058 == 1) {
                field0058 = 0;
            }
            if (field000a == 2) {
                velocityY = -1.3;
                velocityX = 1.0;
                gravity = 0.02;
            }
            if ((char)field0058 == '\x03') {
                field0058 = 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;

    case 248:
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetFrame();
            (*opponentSlot)->airActionDisabled = 1;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x3c);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            field000a = 0;
            field000c = 0;
            field0008 = 0xf9;
            (*opponentSlot)->field0008 = 0x6e;
            (*opponentSlot)->positionY = positionY;
            (*opponentSlot)->positionX = (double)((char)facing * 0x14) + positionX;
            return;
        }
        else {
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
                    field0008 = 0xd2;
                    field000a = 2;
                }
            }
        }
        return;

    case 249:
        dashMomentumFlag = 0;
        if (field000a >= 7 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
            ResetPose();
            ResetFrame();
            positionY = 0.0;
            field0008 = 0xd;
            return;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 3) {
                (*opponentSlot)->positionY = positionY - 1.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1d) + positionX;
            }
            if (field000a == 4) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3c;
                (*opponentSlot)->knockbackVelocityX = 3.0;
                (*opponentSlot)->knockbackVelocityY = -1.0;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(1000,500.0);
                --comboHitCount;
                --comboDisplayHitCount;
                (*opponentSlot)->airActionDisabled = 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;

    case 250:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 9) && (field000c == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 9) && (field000c == 0)) {
            effect.type = 0x1a1;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
        }
        if (((field000a == 10) && (9 < recognizedCommand)) && (recognizedCommand < 0xd)) {
            field000c = 0;
            field000a = 0xb;
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 0x12) {
                    ResetPose();
                    field0008 = 0;
                }
                if (field000a == 0xb) {
                    field000a = 0x12;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 251:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 9) && (field000c == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 9) && (field000c == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (char)facing * 0x5f);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
        }
        if (((field000a == 10) && (9 < recognizedCommand)) && (recognizedCommand < 0xd)) {
            field000c = 0;
            field000a = 0xb;
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 0x12) {
                    ResetPose();
                    field0008 = 0;
                }
                if (field000a == 0xb) {
                    field000a = 0x12;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 252:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(3);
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
            field3454 = 0;
        }
        if ((field000a == 9) && (field000c == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 9) && (field000c == 0)) {
            effect.type = 0x1a3;
            effect.x = (double)((int)positionX + (char)facing * 0x19);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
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

    case 253:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 6) && (field000c == 0)) {
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = 0.0;
            effect.group = 0;
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x2d;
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

    case 254:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 6) && (field000c == 0)) {
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0xa0);
            effect.y = 0.0;
            effect.group = 0;
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x2d;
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

    case 255:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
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
        if ((field000a == 6) && (field000c == 0)) {
            effect.type = 0x198;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x2d;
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

    case 256:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 4) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((field000a == 0xe) && (field000c == 0)) {
            effect.type = 0x1bd;
            effect.x = (double)((int)positionX + (char)facing * 0xd);
            effect.y = (double)((int)positionY - 0x3a);
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1bf;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY - 0x26);
            EmitLocalEffect(&effect);
            effect.type = 0x1be;
            effect.x = (double)((int)positionX + (char)facing * 0x15);
            effect.y = (double)((int)positionY - 0x12);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = (short)meter + 0xf;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if ((field000a == 9) && (field000c == 0)) {
                effect.type = 0x1bc;
                effect.x = (double)((int)positionX + (char)facing * 0x1f );
                effect.y = (double)((int)positionY - 0x33);
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1bf;
                effect.x = (double)((int)positionX + (char)facing * 0x1a );
                effect.y = (double)((int)positionY - 0x1f);
                EmitLocalEffect(&effect);
                effect.type = 0x1be;
                effect.x = (double)((int)positionX + (char)facing * 0x15 );
                effect.y = (double)((int)positionY - 0xb);
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 3;
                meter = (short)meter + 0xf;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 257:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 4) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((field000a == 0xe) && (field000c == 0)) {
            effect.type = 0x1c3;
            effect.x = (double)((int)positionX + (char)facing * 6);
            effect.y = (double)((int)positionY - 0x47);
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = (double)((int)positionY - 0x3d);
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1a);
            effect.y = (double)((int)positionY - 0x33);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = (short)meter + 0xf;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if ((field000a == 9) && (field000c == 0)) {
                effect.type = 0x1bc;
                effect.x = (double)((int)positionX + (char)facing * 0x1f );
                effect.y = (double)((int)positionY - 0x33);
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1bf;
                effect.x = (double)((int)positionX + (char)facing * 0x1a );
                effect.y = (double)((int)positionY - 0x1f);
                EmitLocalEffect(&effect);
                effect.type = 0x1be;
                effect.x = (double)((int)positionX + (char)facing * 0x15 );
                effect.y = (double)((int)positionY - 0xb);
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 3;
                meter = (short)meter + 0xf;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 258:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 4) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((field000a == 0xe) && (field000c == 0)) {
            effect.type = 0x1c3;
            effect.x = (double)((int)positionX + (char)facing * 6);
            effect.y = (double)((int)positionY - 0x47);
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = (double)((int)positionY - 0x3d);
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1a);
            effect.y = (double)((int)positionY - 0x33);
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 3;
            meter = (short)meter + 0xf;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if ((field000a == 9) && (field000c == 0)) {
                effect.type = 0x1c3;
                effect.x = (double)((int)positionX + (char)facing * 6);
                effect.y = (double)((int)positionY - 0x47);
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1c2;
                effect.x = (double)((int)positionX + (char)facing * 0x10 );
                effect.y = (double)((int)positionY - 0x3d);
                EmitLocalEffect(&effect);
                effect.type = 0x1c0;
                effect.x = (double)((int)positionX + (char)facing * 0x1a );
                effect.y = (double)((int)positionY - 0x33);
                EmitLocalEffect(&effect);
                pendingCharacterSoundSlot = 3;
                meter = (short)meter + 0xf;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 259:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                attackCollisionResult = 0;
            }
            if ((field000a == 4) && (field000c == 0)) {
                effect.type = 0x1b5;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x2d;
            }
            if ((field000a == 7) && (field3138 < 6)) {
                field000a -= 3;
                ++field3138;
                if (1 < field3138) {
                    remainingHitCount = 0;
                }
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 260:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                attackCollisionResult = 0;
            }
            if ((field000a == 4) && (field000c == 0)) {
                effect.type = 0x1b5;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                meter = (short)meter + 0x2d;
            }
            if ((field000a == 7) && (field3138 < 6)) {
                field000a -= 3;
                ++field3138;
                if (1 < field3138) {
                    remainingHitCount = 0;
                }
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 261:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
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
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 3;
        }
        if (((field000a == 5) && (field000c == 0)) && (field3138 < 2) ) {
            effect.type = 0x1b5;
            effect.x = (double)(int)((int)(positionX) + -0x23 + (int)((unsigned short)RandomRange(0,0x46)));
            effect.y = 0.0;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x14;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 7) && (field3138 < 6)) {
                field000a -= 3;
                ++field3138;
            }
            if ((field000a == 4) && (field3138 < 2)) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 262:
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 7) && (field000c == 0)) {
            effect.type = 0x1a1;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
        }
        if (((field000a == 8) && (9 < recognizedCommand)) && (recognizedCommand < 0xd)) {
            field000c = 0;
            field000a = 0xb;
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 0xb) {
                    ResetPose();
                    field0008 = 0x14;
                    return;
                }
                else if (field000a >= timing.animationFrameCount) {
                    field0008 = 0x14;
                    ResetPose();
                    if (0 < field3458) {
                        field000a = 7;
                        field0008 = 0xb3;
                    }
                }
            }
        }
        return;

    case 263:
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 7) && (field000c == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (char)facing * 0x5f);
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x1e;
        }
        if (((field000a == 8) && (9 < recognizedCommand)) && (recognizedCommand < 0xd)) {
            field000c = 0;
            field000a = 0xb;
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 0xb) {
                    ResetPose();
                    field0008 = 0x14;
                    return;
                }
                else if (field000a >= timing.animationFrameCount) {
                    field0008 = 0x14;
                    ResetPose();
                    if (0 < field3458) {
                        field000a = 7;
                        field0008 = 0xb3;
                    }
                }
            }
        }
        return;

    case 264:
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(3);
            velocityX = 0.0;
            velocityY = 0.0;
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
        if ((field000a == 7) && (field000c == 0)) {
            effect.type = 0x1a3;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
            effect.y = (double)((int)positionY - 0x26);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0xb;
            meter = (short)meter + 0x1e;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0x14;
                gravity = 0.035;
                ResetPose();
                if (0 < field3458) {
                    field000a = 7;
                    field0008 = 0xb3;
                }
            }
        }
        return;

    case 265:
        field0058 = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 7) && (field000c == 0)) {
            effect.type = 0x1cb;
            effect.x = (double)((int)positionX + (char)facing * 0x26);
            effect.y = (double)((int)positionY - 0x37);
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
            pendingCharacterSoundSlot = 0xb;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            meter = (short)meter + 0x2d;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
                if (0 < field3458) {
                    field000a = 7;
                    field0008 = 0xb3;
                }
            }
        }
        return;

    case 266:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 8) && (field000c == 0)) {
            field0058 = 2;
        }
        if ((field000a == 9) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((field000a == 0xf) && (field000c == 0)) {
            velocityX = 13.0;
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            velocityX = 0.0;
        }
        if ((field000a == 0x17) && (field000c == 0)) {
            field0058 = 0;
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

    case 267:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 8) && (field000c == 0)) {
            field0058 = 2;
        }
        if ((field000a == 9) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((field000a == 0xf) && (field000c == 0)) {
            velocityX = -13.0;
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            velocityX = 0.0;
        }
        if ((field000a == 0x17) && (field000c == 0)) {
            field0058 = 0;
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
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 8) && (field000c == 0)) {
            field0058 = 2;
        }
        if ((field000a == 9) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            velocityX = 0.0;
        }
        if ((field000a == 0x17) && (field000c == 0)) {
            field0058 = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a == 0x10) {
                positionX = (*opponentSlot)->positionX - (double)((char)facing * 10);
                positionY = -130.0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 269:
        field0058 = 0;
        airDashCount = 1;
        airActionCount = 1;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 8) && (field000c == 0)) {
            field0058 = 2;
        }
        if ((field000a == 9) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((field000a == 0xf) && (field000c == 0)) {
            velocityX = 13.0;
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            velocityX = 0.0;
        }
        if ((field000a == 0x17) && (field000c == 0)) {
            field0058 = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
                if (0 < field3458) {
                    field000a = 7;
                    field0008 = 0xb3;
                }
            }
        }
        return;

    case 270:
        field0058 = 0;
        airDashCount = 1;
        airActionCount = 1;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 8) && (field000c == 0)) {
            field0058 = 2;
        }
        if ((field000a == 9) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((field000a == 0xf) && (field000c == 0)) {
            velocityX = -13.0;
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            velocityX = 0.0;
        }
        if ((field000a == 0x17) && (field000c == 0)) {
            field0058 = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 9;
                ResetPose();
                if (0 < field3458) {
                    field000a = 7;
                    field0008 = 0xb3;
                }
            }
        }
        return;

    case 271:
        field0058 = 0;
        airDashCount = 1;
        airActionCount = 1;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 8) && (field000c == 0)) {
            field0058 = 2;
        }
        if ((field000a == 9) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0xe;
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            velocityX = 0.0;
            field3458 = 0;
        }
        if ((field000a == 0x17) && (field000c == 0)) {
            field0058 = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a == 0x10) {
                positionX = (*opponentSlot)->positionX - (double)((char)facing * 0x3c);
                positionY = 0.0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 300:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xe);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (2 < field000a) {
            SetHorizontalShake(0x32,3);
        }
        if (((field000a == 5) && (field000c == 0)) && (field313c == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1cd;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0x10;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 7) && (field313c < 10)) {
                field000a -= 2;
                ++field313c;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 301:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xe);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (2 < field000a) {
            SetHorizontalShake(0x32,3);
        }
        if (((field000a == 5) && (field000c == 0)) && (field313c == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1ce;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0x10;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 7) && (field313c < 10)) {
                field000a -= 2;
                ++field313c;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 302:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xe);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (2 < field000a) {
            SetHorizontalShake(0x32,3);
        }
        if (((field000a == 5) && (field000c == 0)) && (field313c == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1cf;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 0x10;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 7) && (field313c < 10)) {
                field000a -= 2;
                ++field313c;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 303:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 7) && (field000c == 0)) {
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
            SetHorizontalShake(0x32,0x2d);
        }
        if ((field000a == 8) && (field000c == 0)) {
            effect.type = 0x1b8;
            effect.field0028 = 1;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = -480.0;
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (field000a > 7 && field3448 == 1) {
            contextOwner->StartFade(9,0x50,9);
            ResetPose();
            field0008 = 0x132;
            return;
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

    case 304:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 7) && (field000c == 0)) {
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
            SetHorizontalShake(0x32,0x2d);
        }
        if ((field000a == 8) && (field000c == 0)) {
            effect.type = 0x1b8;
            effect.field0028 = 1;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = -480.0;
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (field000a > 7 && field3448 == 1) {
            contextOwner->StartFade(9,0x50,9);
            ResetPose();
            field0008 = 0x133;
            return;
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

    case 305:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 7) && (field000c == 0)) {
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
            SetHorizontalShake(0x32,0x2d);
            pendingContextSoundSlot = 0x25;
        }
        if (6 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 8) && (field000c == 0)) {
            effect.type = 0x1b8;
            effect.field0028 = 1;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = -480.0;
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (field000a > 7 && field3448 == 1) {
            contextOwner->StartFade(9,0x50,9);
            ResetPose();
            field0008 = 0x134;
            return;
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

    case 306:
        SetHorizontalShake(0x32,0xf);
        if ((field000a == 1) && (field000c == 0)) {
            field3448 = 2;
            positionX = 230.0;
            facing = 1;
            (*opponentSlot)->field0008 = 0x7a;
            (*opponentSlot)->facing = 1;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionX = 420.0;
            (*opponentSlot)->positionY = -17.0;
        }
        if ((field000a == 6) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((field000a == 10) && (field000c == 0)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x1c6;
            effect.group = 0;
            effect.x = positionX + 20.0;
            effect.y = -50.0;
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
            if ((field000a == 0x11) && (((field3448 == 2 || (field3448 == 4)) || (0 < field313c)))) {
                field000a -= 3;
                --field313c;
            }
            if ((field000a == 0x11) && (field3448 == 5)) {
                field000a = 0x15;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                field3448 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 307:
        SetHorizontalShake(0x32,0xf);
        if ((field000a == 1) && (field000c == 0)) {
            field3448 = 2;
            positionX = 230.0;
            facing = 1;
            (*opponentSlot)->field0008 = 0x7a;
            (*opponentSlot)->facing = 1;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionX = 420.0;
            (*opponentSlot)->positionY = -17.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            effect.type = 0x1b7;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = 0.0;
            effect.group = 0;
            effect.owner = 1;
            effect.field0028 = 1;
            effect.layer = 0;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x1c6;
            if (field3138 == 1) {
                effect.type = 0x1c7;
            }
            if (field3138 == 2) {
                effect.type = 0x1c5;
            }
            effect.group = 0;
            effect.x = positionX + 20.0;
            effect.y = -50.0;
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
            if (field000a == 10) {
                field000a = 0x10;
            }
            if (field000a == 0xd) {
                field000a = 0x10;
            }
            if (field000a == 7) {
                if (field3138 == 1) {
                    field000a = 10;
                }
                if (field3138 == 2) {
                    field000a = 0xd;
                }
            }
            if ((field000a == 0x17) && (((field3448 == 2 || (field3448 == 4)) || (0 < field313c)))) {
                field000a -= 3;
                --field313c;
            }
            if (field000a == 0x1e) {
                field000a = 2;
                field3448 = 2;
                ++field3138;
            }
            if ((field000a == 0x1b) && (field3138 == 1)) {
                field000a = 0x1e;
            }
            if ((field000a == 0x17) && (field3448 == 5)) {
                field000a = 0x1e;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                field3448 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 308:
        SetHorizontalShake(0x32,0xf);
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 1) && (field000c == 0)) {
            field3448 = 2;
            positionX = 230.0;
            facing = 1;
            (*opponentSlot)->field0008 = 0x7a;
            (*opponentSlot)->facing = 1;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionX = 420.0;
            (*opponentSlot)->positionY = -17.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            effect.type = 0x1b7;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = 0.0;
            effect.group = 0;
            effect.owner = 1;
            effect.field0028 = 1;
            effect.layer = 0;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x1c6;
            if (field3138 == 1) {
                effect.type = 0x1c7;
            }
            if (field3138 == 2) {
                effect.type = 0x1c5;
            }
            effect.group = 0;
            effect.x = positionX + 20.0;
            effect.y = -50.0;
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
            if (field000a == 10) {
                field000a = 0x10;
            }
            if (field000a == 0xd) {
                field000a = 0x10;
            }
            if (field000a == 7) {
                if (field3138 == 1) {
                    field000a = 10;
                }
                if (field3138 == 2) {
                    field000a = 0xd;
                }
            }
            if ((field000a == 0x17) && (((field3448 == 2 || (field3448 == 4)) || (0 < field313c)))) {
                field000a -= 3;
                --field313c;
            }
            if (field000a == 0x1e) {
                field000a = 2;
                field3448 = 2;
                ++field3138;
            }
            if ((field000a == 0x1b) && (field3138 == 2)) {
                field000a = 0x1e;
            }
            if ((field000a == 0x17) && (field3448 == 5)) {
                field000a = 0x1e;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                field3448 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 309:
        StartTrail(2);
        if (field000a < 6) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a < 0xe) && ((*opponentSlot)->field0008 == 99)) {
            (*opponentSlot)->ResetPose();
        }
        if (8 < field000a) {
            if ((velocityY + positionY > 0.0) && (field000a < 0xe)) {
                positionY = 0.0;
                field000a = 0xe;
                field000c = 0;
                ResetFrame();
                SetVerticalShake(0xf,10);
                pendingContextSoundSlot = 0x16;
                ApplyDamage(800,900.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x62;
                effect.type = 400;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->hitstopFrames = 0xb4;
                return;
            }
            velocityY = velocityY + gravity;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x21) + positionX;
                if (0 < field3138) {
                    field000c = 0x96;
                }
            }
            if (field000a == 3) {
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x21) + positionX;
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x61;
                (*opponentSlot)->knockdownOnLanding = 1;
                ApplyDamage(300,980.0);
                if ((*opponentSlot)->health <= 0) {
                    (*opponentSlot)->health = 1;
                }
            }
            if ((field000a == 6) && (field3138 < 3)) {
                ++field3138;
                field000a = 0;
            }
            if (field000a == 9) {
                velocityY = -7.0;
                velocityX = 0.3;
                gravity = 0.15;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 310:
        if ((field000a == 0) && (field000c == 0)) {
            (*opponentSlot)->ResetPose();
        }
        if ((field000a == 1) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * 0x17);
            effect.y = (double)((int)positionY - 0x1e);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            SetHorizontalShake(0x32,0x2d);
        }
        if (field000a < 7) {
            SetHorizontalShake(0x32,0x2d);
            (*opponentSlot)->hitstopFrames = 3;
        }
        if (field000a == 7) {
            SetHorizontalShake(0,0);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 3) || (field000a == 6)) {
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)((int)positionX + (char)facing * 0x1d );
                effect.y = (double)((int)positionY - 0x53);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (field000a == 1) {
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = -101.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x15) + positionX;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
                pendingContextSoundSlot = 0x16;
                effect.type = 0x193;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0xfa);
                effect.group = '\x02';
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (field000a == 3) {
                (*opponentSlot)->field0008 = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (field000a == 4) {
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (field000a == 5) {
                (*opponentSlot)->field0008 = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (field000a == 6) {
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if ((field000a == 7) && (10 < field3138)) {
                (*opponentSlot)->field0008 = 0x3e;
                (*opponentSlot)->knockbackVelocityX = 0.0;
                (*opponentSlot)->knockbackVelocityY = -5.0;
                (*opponentSlot)->gravity = 0.035;
                ApplyDamage(0xdac,700.0);
                (*opponentSlot)->airActionLockFrames = 0xb4;
            }
            if ((field000a == 7) && (field3138 < 0xb)) {
                ++field3138;
                field000a = 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 311:
        if ((field000a == 0) && (field000c == 0)) {
            (*opponentSlot)->ResetPose();
        }
        if (field000a < 7) {
            SetHorizontalShake(0x32,0x2d);
            (*opponentSlot)->hitstopFrames = 3;
        }
        if (field000a == 7) {
            SetHorizontalShake(0,0);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 3) || (field000a == 6)) {
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)((int)positionX + (char)facing * 0x1d );
                effect.y = (double)((int)positionY - 0x53);
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
            }
            if (field000a == 1) {
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = -101.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x15) + positionX;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
                pendingContextSoundSlot = 0x16;
                effect.type = 0x193;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0xfa);
                effect.group = '\x02';
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (field000a == 3) {
                (*opponentSlot)->field0008 = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (field000a == 4) {
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (field000a == 5) {
                (*opponentSlot)->field0008 = 100;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if (field000a == 6) {
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->positionY = -99.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
            }
            if ((field000a == 7) && (8 < field3138)) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->knockbackVelocityX = 0.2;
                (*opponentSlot)->knockbackVelocityY = -1.9;
                ApplyDamage(1000,1000.0);
                remainingHitCount = 1;
            }
            if ((field000a == 7) && (field3138 < 9)) {
                ++field3138;
                field000a = 2;
            }
            if (field000a == 0x10) {
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY + 4);
                effect.group = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.flag0018 = (char)facing;
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                SetVerticalShake(10,0x3c);
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 312:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 2;
        }
        if ((field000a == 6) && (field000c == 0)) {
            SetHorizontalShake(0x32,0x2d);
            hitstunFrames = 0x78;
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
        if ((field000a == 2) && (field000c == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x192;
            effect.x = (double)((int)positionX + (char)facing * 0x2d);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.flag0018 = (char)facing;
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 8) && (field000c == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.flag0018 = (char)facing;
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 2) && (attackCollisionResult == 3)) {
            SetVerticalShake(6,0x3c);
            (*opponentSlot)->hitstopFrames = 500;
        }
        if ((field000a == 10) && (field000c == 0)) {
            SetVerticalShake(10,0x3c);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((attackCollisionResult != 3) && (field000a == 6)) {
                field000a = 0xc;
            }
            if ((field000a == 9) || (field000a == 1)) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 313:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 4) && (field000c == 0)) {
            remainingHitCount = 1;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 10);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (3 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (3 < field000a) {
            SetHorizontalShake(0x32,3);
        }
        if ((0x15 < field000a) && (field000a < 0x19)) {
            health += 10;
            if (9999 < health) {
                health = 9999;
            }
            remainingHitCount = 0;
            velocityY = -0.08;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                if (health < 9999) {
                    field000a -= 3;
                }
                else {
                    field0008 = 0x14;
                    gravity = 0.035;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 314:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 1) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x18);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            ++field3138;
            pendingContextSoundSlot = 0x25;
            remainingHitCount = 1;
        }
        if (field000a > 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (field000a > 0) {
            SetHorizontalShake(0x32,3);
        }
        if (field000a > 2 && field000a < 8) {
            velocityY = velocityY + gravity;
            if (field000a == 7 && velocityY + positionY > 0.0) {
                field000c = 0;
                field000a = 9;
                positionY = 0.0;
                ResetFrame();
                return;
            }
        }
        if (((field000a == 0xc) && (field000c == 0)) && (attackCollisionResult == 3)) {
            contextOwner->StartFade(9,0xf,9);
        }
        if (((field000a == 0xd) && (field000c == 0)) && (attackCollisionResult == 3)) {
            ResetPose();
            field0008 = 0x13b;
            return;
        }
        else {
            if ((0xb < field000a) && (attackCollisionResult == 3)) {
                (*opponentSlot)->airActionDisabled = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if (field000a == 3) {
                    velocityX = 2.0;
                    velocityY = -2.0;
                    gravity = 0.08;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 315:
        field013e = 3;
        if ((0xb < field000a) && (attackCollisionResult == 3)) {
            (*opponentSlot)->airActionDisabled = 1;
        }
        if ((*opponentSlot)->field0008 == 99) {
            (*opponentSlot)->field000c = 0;
        }
        if (field000a < 2) {
            SetTint(0xb0,3);
        }
        if (field000a < 2) {
            SetHorizontalShake(0x32,3);
        }
        if (field000a < 2) {
            SetHorizontalOffset(0x32,3);
        }
        if ((field000a == 0) && (field000c == 0)) {
            positionX = 320.0;
            ResetFrame();
            effect.type = 0x1b2;
            effect.payload = 1;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.group = 0;
            effect.layer = 0;
            effect.flag0018 = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1a5;
            effect.payload = 0;
            effect.x = 320.0;
            effect.y = 200.0;
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            (*opponentSlot)->positionX = 320.0;
            (*opponentSlot)->positionY = -160.0;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->field0008 = 0x3b;
        }
        if (field000a == 0) {
            ++field3138;
            if (field3138 == 0x50) {
                effect.type = 0x1a6;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field3138 == 0xa0) {
                effect.type = 0x1a7;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field3138 == 0xf0) {
                effect.type = 0x1a8;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field3138 == 0x140) {
                effect.type = 0x1a9;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field3138 == 400) {
                effect.type = 0x1aa;
                effect.x = 320.0;
                effect.y = 200.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((field000a == 0) && ((int)field000c == timing.frameDuration - 0x1e) ) {
            contextOwner->StartReverseFade(9,0x1e,9);
            field3138 = 0;
            (*opponentSlot)->positionX = 320.0;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->field0008 = 0x79;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
        }
        if (field000a == 1) {
            ++field3138;
            if (0 < field313c) {
                field000a = 2;
                field000c = 0;
                facing = -(*opponentSlot)->facing;
                positionX = (double)field313c;
                positionY = (double)field3140;
                velocityX = -0.9;
                velocityY = -1.5;
            }
            if (field3138 == 0x96) {
                effect.type = 0x1b6;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field3138 == 0xae) {
                effect.type = 0x1ac;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field3138 == 0xc6) {
                effect.type = 0x1ad;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field3138 == 0xde) {
                effect.type = 0x1ae;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field3138 == 0xf6) {
                effect.type = 0x1af;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field3138 == 0x10e) {
                effect.type = 0x1b0;
                effect.x = positionX - (double)((char)facing * 0xf0);
                effect.y = -20.0;
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if (field000a > 1 && (velocityY = velocityY + 0.035, velocityY + positionY > 0.0)) {
            ResetPose();
            ResetFrame();
            field0008 = 0xd;
            positionY = 0.0;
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

    case 316:
        field0058 = 0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if (((field000a == 4) && (field000c == 0)) && (field3138 == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 0xe);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            contextOwner->EmitEffect(&effect);
            ++field3138;
            pendingContextSoundSlot = 0x25;
        }
        if (3 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 9) && (field000c == 0)) {
            effect.owner = 1;
            effect.type = 0x1c4;
            effect.x = (double)((int)positionX + (char)facing * 0x50);
            effect.y = 15.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 7) && (field3138 < 6)) {
                field000a -= 3;
                ++field3138;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 317:
        field0058 = 0;
        dashMomentumFlag = 0;
        if (field000a > 19 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            field0008 = 0xd;
            return;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 5) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 0xe );
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((4 < field000a) && (field000a < 6)) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 6) && (field000c == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1d0;
            effect.field0030 = 1;
            effect.x = (double)((int)(char)facing << 1) + positionX;
            effect.y = positionY - 29.0;
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 0x18) {
                ResetPose();
                field0008 = 9;
                gravity = 0.035;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;

    case 318:
        field0058 = 0;
        dashMomentumFlag = 0;
        if (field000a > 19 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            field0008 = 0xd;
            return;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 5) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 0xe );
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((4 < field000a) && (field000a < 6)) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 6) && (field000c == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1d2;
            effect.field0030 = 1;
            effect.x = (double)((int)(char)facing << 1) + positionX;
            effect.y = positionY - 29.0;
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 0x18) {
                ResetPose();
                field0008 = 9;
                gravity = 0.035;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;

    case 319:
        if (4 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        field0058 = 0;
        dashMomentumFlag = 0;
        if (field000a > 19 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
            positionY = 0.0;
            ResetPose();
            ResetFrame();
            field0008 = 0xd;
            return;
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 5) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0xe );
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if ((4 < field000a) && (field000a < 6)) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 6) && (field000c == 0)) {
            // Preserve both original owner stores around this emission.
            effect.owner = 1;
            effect.type = 0x1d5;
            effect.field0030 = 1;
            effect.x = (double)((int)(char)facing << 1) + positionX;
            effect.y = positionY - 29.0;
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 0x18) {
                ResetPose();
                field0008 = 9;
                gravity = 0.035;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        return;
    }
}
