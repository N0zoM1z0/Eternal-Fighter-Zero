// Mio complete state update at 0x005736D0; owns both native switch tables.
#include "CharacterViews.h"

void Character11::Slot06()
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

    default:
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) field000a = 0;
        }
        return;

    case 1:
        dashMomentumFlag = 0;
        velocityX = 0.5;
        if (field3150 == 0) {
            velocityX = 0.7;
        }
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
        velocityX = -0.5;
        if (field3150 == 0) {
            velocityX = -0.7;
        }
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
        if ((field000a == 3) && (field000c == 0)) {
            gravity = 0.045;
            velocityY = -3.0;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 0.4;
                dashMomentumFlag = 0;
            }
            if (field3150 == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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

    case 5:
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            gravity = 0.045;
            velocityY = -3.0;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
                dashMomentumFlag = 0;
            }
            if (field3150 == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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

    case 6:
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            gravity = 0.045;
            velocityY = -3.0;
            velocityX = -0.7;
            if (field3150 == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -3.0;
            velocityX = 0.0;
            gravity = 0.045;
            if (field3150 == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -3.0;
            velocityX = 0.7;
            gravity = 0.045;
            if (field3150 == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -3.0;
            velocityX = -0.7;
            gravity = 0.045;
            if (field3150 == 1) {
                velocityY = -2.0;
                gravity = 0.02;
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

    case 17:
        if (((field000a == 0) && (field000c == 0)) && (field3138 == 0)) {
            velocityX = velocityX * 0.25;
            velocityY = velocityY * 0.25;
        }
        field0118 = field0118 - 1.0;
        if ((field000a == 0) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if ((inputY == 1) && (2 < (int)field3138)) {
            field0008 = 9;
            ResetPose();
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if ((field000a == 2) && (field3138 = field3138 + 1, (int)field3138 < 2)) {
                    field000a = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 2;
                    ++field3138;
                    if (0xf < (int)field3138) {
                        ResetPose();
                        field0008 = 9;
                        return;
                    }
                }
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                pendingContextSoundSlot = 9;
                FaceOpponent();
                field0008 = 0xd;
                ResetPose();
            }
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
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 0xb) {
                field000a = 3;
            }
            if ((field000a == 4) && (velocityY > -0.5)) {
                field000a = 0xb;
            }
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
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 0xb) {
                field000a = 3;
            }
            if ((field000a == 4) && (velocityY > -0.5)) {
                field000a = 0xb;
            }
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
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 0xb) {
                field000a = 3;
            }
            if ((field000a == 4) && (velocityY > -0.5)) {
                field000a = 0xb;
            }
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
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 0xb) {
                field000a = 3;
            }
            if ((field000a == 4) && (velocityY > -0.5)) {
                field000a = 0xb;
            }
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
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 0xb) {
                field000a = 3;
            }
            if ((field000a == 4) && (velocityY > -0.5)) {
                field000a = 0xb;
            }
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
        else {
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
            velocityY = velocityY + gravity;
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 0xb) {
                    field000a = 3;
                }
                if ((field000a == 4) && (velocityY > -0.5)) {
                    field000a = 0xb;
                }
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
        else {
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
            velocityY = velocityY + gravity;
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 0xb) {
                    field000a = 3;
                }
                if ((field000a == 4) && (velocityY > -0.5)) {
                    field000a = 0xb;
                }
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
        }
        return;

    case 66:
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
            return;
        }
        else {
            if ((field000a == 0) && (field000c == 0)) {
                meter += 30;
                velocityX = knockbackVelocityX;
                velocityY = velocityY * 0.75 + knockbackVelocityY;
                gravity = 0.032;
            }
            velocityY = velocityY + gravity;
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 0xb) {
                    field000a = 3;
                }
                if ((field000a == 4) && (velocityY > -0.5)) {
                    field000a = 0xb;
                }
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
        }
        return;

    case 67:
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
            return;
        }
        else {
            if ((field000a == 0) && (field000c == 0)) {
                meter += 30;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                gravity = 0.032;
            }
            velocityY = velocityY + gravity;
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 0xb) {
                    field000a = 3;
                }
                if ((field000a == 4) && (velocityY > -0.5)) {
                    field000a = 0xb;
                }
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
        }
        return;

    case 68:
        if (field0120 != 0) {
            field0118 = field0118 - 1.5;
        }
        meter += 3;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        ++field000c;
        if (CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
            return;
        }
        else {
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
        }
        return;

    case 69:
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
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 30;
            velocityX = knockbackVelocityX;
            velocityY = knockbackVelocityY;
            gravity = 0.072;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 0xb) {
                field000a = 3;
            }
            if ((field000a == 4) && (velocityY > -0.5)) {
                field000a = 0xb;
            }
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

    case 76:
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

    case 77:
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
            if (field000a == 0xf) {
                field000a = 7;
            }
            if ((field000a == 8) && (velocityY > -0.5)) {
                field000a = 0xf;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((positionY + velocityY >= 0.0) && (5 < field000a)) {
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
            if (field3154 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3154 = 1;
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
        else {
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
        return;

    case 84:
        if ((field000a == 0) && (field000c == 0)) {
            if (field3154 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3154 = 1;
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
        else {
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
        return;

    case 85:
        if ((field000a == 0) && (field000c == 0)) {
            if (field3154 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3154 = 1;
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
            if (field3154 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3154 = 1;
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
        if (positionY < 0.0) {
            velocityY = velocityY + 0.04;
        }
        if ((positionY + velocityY > 0.0) && (1 < field000a)) {
            positionY = 0.0;
            velocityY = 0.0;
            field000c = 0;
            field000a = 7;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                velocityY = -1.0;
            }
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
            dashMomentumFlag = 0;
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
            dashMomentumFlag = 0;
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
            dashMomentumFlag = 0;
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
        if ((field000a == 3) && (field000c == 0)) {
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
        else {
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
            velocityX = 1.7;
            dashMomentumFlag = 1;
            ++field000c;
            ++field3138;
            field3140 = field3140 + 1.0;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a = 0;
                    return;
                }
            }
            if ((inputX == facing) && (field3140 >= 100.0)) {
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
        StartTrail(2);
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if (((field000a == 5) || (field000a == 6)) && (velocityY + positionY > 0.0)) {
            field000c = 0;
            ResetFrame();
            field000a = 7;
            positionY = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
                velocityX = -2.0;
                velocityY = -1.3;
                pendingCharacterSoundSlot = 1;
                gravity = 0.04;
            }
            if (field000a == 7) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                FaceOpponent();
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 165:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.2;
            velocityY = -0.4;
            StartTrail(3);
            gravity = 0.0;
            pendingContextSoundSlot = 0x14;
        }
        if ((field000a == 3) && (field000c == 0)) {
            velocityX = 1.8;
            velocityY = 0.0;
            StartTrail(3);
            gravity = 0.0;
            pendingContextSoundSlot = 0x14;
        }
        ++field000c;
        ++field3138;
        field3140 = field3140 + 1.0;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
                field000a = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((inputX == facing) && (field3140 >= 120.0)) {
            field0008 = 9;
            ResetPose();
            velocityX = 0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (field3138 >= 48)) {
            field0008 = 9;
            ResetPose();
            velocityX = 0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = -1.2;
            velocityY = -0.4;
            gravity = 0.0;
            StartTrail(3);
            pendingContextSoundSlot = 0x14;
        }
        if ((field000a == 3) && (field000c == 0)) {
            velocityX = -1.8;
            velocityY = 0.0;
            StartTrail(3);
            gravity = 0.0;
            pendingContextSoundSlot = 0x14;
        }
        ++field000c;
        ++field3138;
        field3140 = field3140 + 1.0;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
                field000a = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (((int)inputX == -(int)facing) && (field3140 >= 120.0)) {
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
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            contextOwner->SetSceneTimer(0);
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
            field3138 = (int)(velocityX * 100.0);
            field3140 = (double)(int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            hitstunFrames = 0x3c;
        }
        if ((hitstunFrames == 0) && (field3148 == 0.0)) {
            field3148 = field3148 + 1.0;
            velocityX = (double)(int)field3138 * 0.01;
            velocityY = field3140 * 0.01;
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
        else {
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
        return;

    case 171:
        if ((field000a == 0) && (field000c == 0)) {
            field3138 = (int)(velocityX * 100.0);
            field3140 = (double)(int)(velocityY * 100.0);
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
                velocityY = field3140 * 0.01;
                if (gravity == 0.0) {
                    gravity = 0.035;
                }
                ResetPose();
            }
        }
        return;

    case 178:
        velocityX = velocityX - 0.06;
        velocityX = velocityX;
        if (velocityX < 0.0) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if (velocityX == 0.0) {
            field0008 = 0;
            ResetPose();
            return;
        }
        else if ((inputY == -1) && (field000a > 0)) {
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
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a = 0;
                    return;
                }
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
            if (field000a == 3) {
                pendingCharacterSoundSlot = 1;
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (field000a == 7) {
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
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && (attackCollisionResult >= 2)) {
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
            if ((field000a == 2) && (field000c == 0)) {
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
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && (attackCollisionResult >= 2)) {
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
            if ((field000a == 1) && (field000c == 0)) {
                meter += 15;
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
            velocityX = velocityX - 0.03;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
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
            if ((field000a == 2) && (field000c == 0)) {
                meter += 15;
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
            if ((field000a == 3) && (field000c == 0)) {
                meter += 35;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 6) {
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
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && (attackCollisionResult >= 2)) {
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
            if ((field000a == 2) && (field000c == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 99;
            }
            if ((field000a == 3) && (field000c == 0)) {
                pendingContextSoundSlot = 0x14;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (0 < remainingHitCount) {
                    attackCollisionResult = 0;
                }
                if ((field000a == 5) && ((int)field3138 < 3)) {
                    ++field3138;
                    field000a = 3;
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
        dashMomentumFlag = 0;
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = velocityX + 1.7;
            meter += 25;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        else {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 207:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (field000a > 0)) && ((attackCollisionResult >= 2 && ((airActionCount == 0 && ((int)field015c < 3)))))) {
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
            return;
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                return;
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
                        field0008 = 9;
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 208:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a > 0)) && (attackCollisionResult >= 2)) && ((airActionCount == 0 && ((int)field015c < 3)))) {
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
            return;
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                return;
            }
            else {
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
        }
        return;

    case 209:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (field000a > 0)) && ((attackCollisionResult >= 2 && ((airActionCount == 0 && ((int)field015c < 3)))))) {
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
            return;
        }
        else {
            if ((field000a == 2) && (field000c == 0)) {
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 3;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                return;
            }
            else {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    if (0 < remainingHitCount) {
                        attackCollisionResult = 0;
                    }
                    if ((field000a == 6) && ((int)field3138 < 1)) {
                        ++field3138;
                        field000a -= 2;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 9;
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 210:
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
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && (attackCollisionResult >= 2)) {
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
            if ((field000a == 2) && (field000c == 0)) {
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

    case 211:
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
            if ((field000a == 1) && (field000c == 0)) {
                meter += 15;
                pendingContextSoundSlot = 0x14;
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

    case 212:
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
        if ((field000a == 2) && (field000c == 0)) {
            meter += 15;
            pendingContextSoundSlot = 0x14;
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
        return;

    case 213:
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
        if ((field000a == 3) && (field000c == 0)) {
            meter += 35;
            pendingContextSoundSlot = 0x14;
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
        return;

    case 214:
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
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && (attackCollisionResult >= 2)) {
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

    case 215:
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
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && (attackCollisionResult >= 2)) {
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
            if ((field000a == 2) && (field000c == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((field000a == 3) && (field000c == 0)) {
                pendingContextSoundSlot = 0x14;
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

    case 216:
        if ((unsigned char)dashMomentumFlag == 0) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.04;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 7;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if ((field000a == 9) && (field3138 == 0)) {
                ++field3138;
                field000a -= 2;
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

    case 217:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0)))) {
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
            return;
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter += 5;
                pendingContextSoundSlot = 0x15;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                return;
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
                        field0008 = 9;
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 218:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (field000a > 0)) && (((int)field015c < 3 && ((attackCollisionResult >= 2 && (airActionCount == 0)))))) {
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
            return;
        }
        else {
            if ((field000a == 1) && (field000c == 0)) {
                meter += 13;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                return;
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
                        field0008 = 9;
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 219:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0)))) {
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
            return;
        }
        else {
            if ((field000a == 2) && (field000c == 0)) {
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY >= 0.0) {
                positionY = 0.0;
                field0008 = 0xd;
                ResetPose();
                return;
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
                        field0008 = 9;
                        ResetPose();
                    }
                }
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
            (*opponentSlot)->ResetFrame();
            if ((*opponentSlot)->positionX > 600.0) {
                (*opponentSlot)->positionX = 600.0;
            }
            if ((*opponentSlot)->positionX < 40.0) {
                (*opponentSlot)->positionX = 40.0;
            }
            ResetPose();
            (*opponentSlot)->ResetPose();
            field0008 = 0xdd;
            (*opponentSlot)->field0008 = 0x6b;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY - 0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            positionX = (*opponentSlot)->positionX - (double)((int)(*opponentSlot)->field2ad0[0] * (int)(char)facing);
            positionY = (double)((*opponentSlot)->field2af8[0] + 0x39) + positionY;
            return;
        }
        else {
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
        }
        return;

    case 221:
        if ((field000a == 0) && (field000c == 0)) {
            (*opponentSlot)->field0008 = 0x6b;
            positionX = (*opponentSlot)->positionX - (double)((int)(*opponentSlot)->field2ad0[0] * (int)(char)facing);
            positionY = (double)((*opponentSlot)->field2af8[0] + 0x39) + positionY;
            attackCollisionResult = 0;
        }
        if (((field3138 > 600 && field000a == 3) || (*opponentSlot)->health <= 0) && field000a < 5) {
            facing = -(char)facing;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->field0008 = 0x62;
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->ResetPose();
            field000c = 0;
            field000a = 5;
            gravity = 0.035;
            ApplyDamage(400,1000.0);
            return;
        }
        else {
            if ((2 < field000a) && (field000a < 5)) {
                field3140 = field3140 + 1.0;
                ++field3138;
            }
            if (((field3140 > 70.0) && (field000a < 5)) && (0 < (*opponentSlot)->health)) {
                field3140 = 0.0;
                field000a = 4;
                field000c = 0;
            }
            if ((field000a == 4) && (field000c == 0)) {
                (*opponentSlot)->hitstopFrames = 0x1e;
                field3140 = 0.0;
                effect.type = 0;
                effect.x = (double)(int)positionX;
                effect.y = (double)((int)positionY - 0x36);
                effect.group = '\x02';
                effect.palette = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                ApplyDamage(100,1000.0);
            }
            if ((4 < field000a) && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
                ResetFrame();
                positionY = 0.0;
                field000c = 0;
                field000a = 7;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 3) {
                    effect.type = 0x1c6;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)(int)positionY;
                    effect.group = 0;
                    effect.owner = 1;
                    effect.flag0018 = (char)facing;
                    effect.layer = 0;
                    effect.field0028 = 1;
                    EmitLocalEffect(&effect);
                }
                if (field000a == 5) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    field0008 = 0;
                }
            }
        }
        return;

    case 223:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 2) {
                velocityX = 1.0;
                velocityY = 1.0;
                gravity = 0.0;
                pendingCharacterSoundSlot = 3;
                meter = (short)meter + 0x14;
                remainingHitCount = 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((positionY < 0.0) && (velocityX > 0.0)) {
            velocityX = velocityX + 0.035;
            velocityY = velocityY + 0.035;
        }
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            velocityY = 0.0;
            field0008 = 0xe0;
            ResetPose();
        }
        return;

    case 224:
        velocityY = 0.0;
        attackCollisionResult = 3;
        velocityX = velocityX - 0.08;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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

    case 225:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            remainingHitCount = 1;
        }
        if ((field000a == 3) && (field000c == 0)) {
            velocityX = 2.0;
            meter = (short)meter + 0xf;
            pendingContextSoundSlot = 0x14;
        }
        velocityX = velocityX - 0.05;
        if (velocityX < 0.0) {
            velocityX = 0.0;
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

    case 227:
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (field000a > 0)) && ((field015c < 3 && ((attackCollisionResult == 3 && (airActionCount == 0)))) )) {
            FaceOpponent();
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
            else {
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
        }
        return;

    case 228:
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
            if ((field000a == 4) && (field000c == 0)) {
                meter = (short)meter + 0xf;
                pendingContextSoundSlot = 0x14;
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

    case 229:
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a > 0)) && (field015c < 3)) && ((attackCollisionResult >= 2 && (airActionCount == 0))) ) {
            FaceOpponent();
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
            else {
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
        }
        return;

    case 230:
        StartTrail(3);
        velocityX = velocityX - 0.032;
        dashMomentumFlag = 0;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
        velocityX = velocityX - 0.032;
        dashMomentumFlag = 0;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter += 10;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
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

    case 232:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter += 10;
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
                ResetPose();
            }
        }
        return;

    case 233:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 234:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            meter += 13;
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
                if (inputY == 1) {
                    field0008 = 3;
                }
                FaceOpponent();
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
        if ((field000a == 2) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
            velocityX = 2.3;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.03;
        }
        else {
            velocityX = 0.0;
            dashMomentumFlag = 0;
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

    case 236:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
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

    case 237:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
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
            if ((field000a == 0) && (field000c == 0)) {
                velocityY = 0.0;
            }
            if ((field000a == 1) && (field000c == 0)) {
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

    case 238:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter += 10;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 6) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 239:
        StartTrail(3);
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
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
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 240:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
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
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 241:
        StartTrail(3);
        dashMomentumFlag = 0;
        velocityX = velocityX - 0.032;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 7;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (0 < remainingHitCount) {
                attackCollisionResult = 0;
            }
            if ((field000a == 9) && ((int)field3138 < 3)) {
                ++field3138;
                field000a -= 2;
            }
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

    case 242:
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
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && (attackCollisionResult >= 2)) {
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
            if ((field000a == 2) && (field000c == 0)) {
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

    case 243:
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
        if ((((inputY == -1) && (field000a > 0)) && ((int)field015c < 3)) && (attackCollisionResult >= 2)) {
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
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if ((field000a == 2) && (field000c == 0)) {
                    meter += 5;
                    pendingContextSoundSlot = 0x15;
                    remainingHitCount = 1;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 247:
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            gravity = 0.035;
            field0008 = 0xf9;
            (*opponentSlot)->field0008 = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x23);
            effect.y = (double)((int)positionY - 0x3a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((int)positionX + facing * 0x23);
            (*opponentSlot)->positionY = (double)((int)positionY - 0x3a);
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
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
                    field0008 = 0xdb;
                    field000a = 2;
                }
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
            gravity = 0.035;
            field0008 = 0xf9;
            (*opponentSlot)->field0008 = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x23);
            effect.y = (double)((int)positionY - 0x3a);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((int)positionX + facing * 0x23);
            (*opponentSlot)->positionY = (double)((int)positionY - 0x3a);
            SetHorizontalOffset(0x32,3);
            SetHorizontalShake(0x32,3);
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
                    field0008 = 0xd1;
                    field000a = 1;
                }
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
        if (5 < field000a) {
            velocityY = velocityY + gravity;
        }
        if (velocityY + positionY > 0.0) {
            ResetFrame();
            positionY = 0.0;
            ResetPose();
            field0008 = 0xd;
            return;
        }
        else {
            if (field000a == 0) {
                (*opponentSlot)->positionY = positionY - 35.0;
                (*opponentSlot)->positionX = positionX;
                (*opponentSlot)->field0008 = 100;
            }
            if (field000a == 1) {
                (*opponentSlot)->positionY = positionY - 59.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x24) + positionX;
                (*opponentSlot)->field0008 = 100;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionY = positionY - 60.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
                (*opponentSlot)->field0008 = 100;
            }
            if ((field000a == 3) && (field000c == 0)) {
                effect.type = 0;
                effect.palette = 2;
                effect.x = (double)((int)positionX + (char)facing * 0x23 );
                effect.y = (double)((int)positionY - 0x38);
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
                (*opponentSlot)->positionY = positionY - 56.0;
                (*opponentSlot)->field0008 = 0x3f;
                (*opponentSlot)->knockbackVelocityX = -2.5;
                (*opponentSlot)->knockbackVelocityY = -0.5;
                (*opponentSlot)->gravity = 0.035;
                (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
                ApplyDamage(1000,500.0);
                (*opponentSlot)->airActionLockFrames = (short)(200.0 * comboDamageScale * 0.0001);
                (*opponentSlot)->ResetPose();
                effect.type = 0x1c2;
                effect.x = (double)((int)positionX + (char)facing * 0x23 );
                effect.y = (double)((int)positionY - 0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.type = 0x1c3;
                EmitLocalEffect(&effect);
                effect.type = 0x1c4;
                EmitLocalEffect(&effect);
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
        return;

    case 250:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 8;
        }
        if ((1 < field000a) && (field000a < 9)) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (field000a < 9)) {
            ResetPose();
            field000a = 9;
        }
        if ((field000a == 9) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 2) {
                velocityY = -1.8;
                gravity = 0.025;
                positionX = (double)((char)facing * 10) + positionX;
            }
            if (velocityY > 0.0 && field000a == 5) {
                field000a = 6;
                return;
            }
            else {
                if (field000a == 6) {
                    field000a -= 4;
                }
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    ResetFrame();
                    field0008 = 0;
                }
                attackCollisionResult = 0;
            }
        }
        return;

    case 251:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 0xc;
        }
        if ((1 < field000a) && (field000a < 9)) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (field000a < 9)) {
            ResetPose();
            field000a = 9;
        }
        if ((field000a == 9) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 2) {
                velocityY = -2.8;
                gravity = 0.025;
                positionX = (double)((char)facing * 10) + positionX;
            }
            if (velocityY > 0.0 && field000a == 5) {
                field000a = 6;
                return;
            }
            else {
                if (field000a == 6) {
                    field000a -= 4;
                }
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    ResetFrame();
                    field0008 = 0;
                }
                attackCollisionResult = 0;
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
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
            remainingHitCount = 0x14;
        }
        if ((field000a == 1) && (field000c == 0)) {
            effect.type = 0x1bd;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = -(char)facing;
            EmitLocalEffect(&effect);
        }
        if ((1 < field000a) && (field000a < 9)) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (field000a < 9)) {
            ResetPose();
            field000a = 9;
        }
        if ((field000a == 9) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 2) {
                velocityY = -2.8;
                gravity = 0.015;
                positionX = (double)((char)facing * 10) + positionX;
            }
            if (velocityY > 0.0 && field000a == 5) {
                gravity = 0.025;
                field000a = 6;
                return;
            }
            else {
                if (field000a == 6) {
                    field000a -= 4;
                }
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    ResetFrame();
                    field0008 = 0;
                }
                attackCollisionResult = 0;
            }
        }
        return;

    case 253:
        if ((positionY + velocityY > 0.0) && (field000a < 3)) {
            ResetPose();
            field000a = 3;
        }
        if ((field000a == 3) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
        }
        if (positionY < 0.0) {
            velocityY = velocityY + 0.025;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 3) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 254:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        if (attackCollisionResult > 1 && recognizedCommand == 10 && field000a == 6) {
            field0008 = 0x100;
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((recognizedCommand == 0xb) && (field000a == 6)) {
                field0008 = 0x111;
                attackCollisionResult = 0;
                ResetPose();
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
                        ResetPose();
                        return;
                    }
                }
            }
        }
        return;

    case 255:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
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
        if ((field000a == 3) && (field000c == 0)) {
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x5f);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x50);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x41);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x23);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c1;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x14);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            effect.type = 0x1c0;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 5);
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
                ResetPose();
                return;
            }
        }
        return;

    case 256:
        if ((field000a == 0) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 10;
            remainingHitCount = 3;
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x8a);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((field000a == 1) && (field000c == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 100);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((field000a == 2) && (field000c == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x3e);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((field000a == 3) && (field000c == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x18);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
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

    case 257:
        if ((field000a == 0) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 0x23;
            remainingHitCount = 1;
        }
        if ((field000a == 1) && (field000c == 0)) {
            effect.type = 0x198;
            effect.x = (double)((int)positionX - (char)facing * 9);
            effect.y = (double)((int)positionY - 0x3a);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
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

    case 258:
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            dashMomentumFlag = 0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 4;
        }
        if (((field000a == 2) && (positionY + velocityY >= 0.0)) && (velocityY > 0.0)) {
            velocityY = 0.0;
            positionY = 0.0;
            velocityX = 1.7;
            field000a = 3;
            field000c = 0;
        }
        if ((2 < field000a) && (velocityX = velocityX - 0.015, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        velocityY = velocityY + 0.042;
        if ((velocityY > 0.0) && (positionY >= 0.0)) {
            velocityY = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (0 < (short)remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (field000a == 1) {
                velocityX = 0.3;
                velocityY = -0.9;
                pendingCharacterSoundSlot = 1;
            }
            if ((field000a == 5) && (velocityX > 0.8)) {
                field000a = 3;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 259:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 10;
        }
        if (((field000a == 2) && (positionY + velocityY >= 0.0)) && (velocityY > 0.0)) {
            velocityY = 0.0;
            positionY = 0.0;
            velocityX = 2.4;
            field000a = 3;
            field000c = 0;
        }
        if ((2 < field000a) && (velocityX = velocityX - 0.015, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        velocityY = velocityY + 0.042;
        if ((velocityY > 0.0) && (positionY >= 0.0)) {
            velocityY = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (0 < (short)remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (field000a == 1) {
                velocityX = 0.3;
                velocityY = -1.2;
                pendingCharacterSoundSlot = 1;
            }
            if ((field000a == 5) && (velocityX > 0.8)) {
                field000a = 3;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 260:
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
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 10;
        }
        if (((field000a == 2) && (positionY + velocityY >= 0.0)) && (velocityY > 0.0)) {
            velocityY = 0.0;
            positionY = 0.0;
            velocityX = 2.4;
            field000a = 3;
            field000c = 0;
        }
        if ((2 < field000a) && (velocityX = velocityX - 0.015, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        velocityY = velocityY + 0.042;
        if ((velocityY > 0.0) && (positionY >= 0.0)) {
            velocityY = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (0 < (short)remainingHitCount) {
                attackCollisionResult = 0;
            }
            if (field000a == 1) {
                velocityX = 0.3;
                velocityY = -1.2;
                pendingCharacterSoundSlot = 1;
            }
            if ((field000a == 5) && (velocityX > 0.8)) {
                field000a -= 2;
            }
            if ((field000a == 7) && (field3138 < 5)) {
                field000a -= 2;
                ++field3138;
                remainingHitCount = (short)remainingHitCount + 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 261:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (field3148 > 2.5) {
            field3140 = -0.06;
        }
        if (field3148 < 0.0) {
            field3140 = 0.06;
        }
        field3148 = field3148 + field3140;
        if ((field000a == 3) && (field000c == 0)) {
            meter = (short)meter + 0x19;
            field3138 = 0;
            field3140 = 0.05;
            velocityY = -1.1;
            velocityX = 0.0;
        }
        if ((2 < field000a) && (field000a < 8)) {
            velocityY = velocityY + 0.022;
        }
        if (((field000a == 8) || (field000a == 9)) && (velocityY = velocityY + 0.012, velocityY > 0.8)) {
            velocityY = 0.8;
        }
        if (((field000a == 8) && (field000c == 0)) && (field3138 < 7) ) {
            effect.type = 0x194;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((field000a == 8) || (field000a == 9)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            field000c = 0;
            field000a = 10;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a == 8) {
                pendingCharacterSoundSlot = 3;
                velocityY = velocityY - 0.4;
            }
            if ((field000a == 10) && (field3138 < 0x10)) {
                ++field3138;
                field000a -= 2;
            }
            if ((field000a == 0xb) && (positionY < 0.0)) {
                field0008 = 9;
                ResetPose();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 262:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if (field3148 > 2.5) {
            field3140 = -0.06;
        }
        if (field3148 < 0.0) {
            field3140 = 0.06;
        }
        field3148 = field3148 + field3140;
        if ((field000a == 3) && (field000c == 0)) {
            meter = (short)meter + 0x19;
            field3140 = 0.05;
            field3138 = 0;
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((2 < field000a) && (field000a < 8)) {
            velocityY = velocityY + 0.022;
        }
        if (((field000a == 8) || (field000a == 9)) && (velocityY = velocityY + 0.012, velocityY > 0.8)) {
            velocityY = 0.8;
        }
        if (((field000a == 8) && (field000c == 0)) && (field3138 < 0xc)) {
            effect.type = 0x194;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((field000a == 8) || (field000a == 9)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            field000c = 0;
            field000a = 10;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a == 8) {
                pendingCharacterSoundSlot = 3;
                velocityX = velocityX - 0.5;
                velocityY = velocityY - 0.9;
            }
            if ((field000a == 10) && (field3138 < 0x18)) {
                ++field3138;
                field000a -= 2;
            }
            if ((field000a == 0xb) && (positionY < 0.0)) {
                field0008 = 9;
                ResetPose();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 263:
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
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
        }
        if (((field000a == 3) && (field000c == 0)) && (field3138 == 100)) {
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
            field3138 = 0;
        }
        if (field3148 > 2.5) {
            field3140 = -0.08;
        }
        if (field3148 < 0.0) {
            field3140 = 0.08;
        }
        field3148 = field3148 + field3140;
        if ((field000a == 3) && (field000c == 0)) {
            meter = (short)meter + 0x19;
            field3138 = 0;
            field3140 = 0.05;
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((2 < field000a) && (field000a < 8)) {
            velocityY = velocityY + 0.022;
        }
        if (((field000a == 8) || (field000a == 9)) && (velocityY = velocityY + 0.008, velocityY > 0.6)) {
            velocityY = 0.6;
        }
        if (((field000a == 8) && (field000c == 0)) && (field3138 < 0x10)) {
            effect.type = 0x1bc;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((field000a == 8) || (field000a == 9)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            field000c = 0;
            field000a = 10;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a == 8) {
                pendingCharacterSoundSlot = 3;
                velocityX = velocityX - 0.5;
                velocityY = velocityY - 0.4;
            }
            if ((field000a == 10) && (field3138 < 0xd)) {
                ++field3138;
                field000a -= 2;
            }
            if ((field000a == 0xb) && (positionY < 0.0)) {
                field0008 = 9;
                ResetPose();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 264:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 6) && (field000c == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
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

    case 265:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 6) && (field000c == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0xf;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0xd) && (field000c == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0xf;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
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

    case 266:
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
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            ResetFrame();
            facing = -(char)facing;
        }
        if ((field000a == 6) && (field000c == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x196;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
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

    case 267:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x1c5;
            effect.x = (double)((int)positionX + (char)facing * 0x58);
            effect.y = -3.0;
            effect.flag0018 = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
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
        }
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x1c5;
            effect.x = (double)((int)positionX + (char)facing * 0x80);
            effect.y = -3.0;
            effect.flag0018 = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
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
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x19;
            effect.type = 0x1c5;
            effect.x = (double)((int)positionX + (char)facing * 0xbc);
            effect.y = -3.0;
            effect.flag0018 = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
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
            ResetFrame();
        }
        dashMomentumFlag = 0;
        if ((field000a == 4) && (field000c == 0)) {
            if (field3150 == 0) {
                field3150 = 1;
                ++field000c;
                return;
            }
            field3150 = 0;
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

    case 271:
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        if (attackCollisionResult > 1 && recognizedCommand == 10 && field000a == 6) {
            field0008 = 0x110;
            attackCollisionResult = 0;
            ResetPose();
            return;
        }
        else {
            if ((recognizedCommand == 0xb) && (field000a == 6)) {
                field0008 = 0x111;
                attackCollisionResult = 0;
                ResetPose();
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
                        ResetPose();
                        return;
                    }
                }
            }
        }
        return;

    case 272:
        if ((field000a == 0) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
            meter = (short)meter + 10;
            remainingHitCount = 5;
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x8a);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((field000a == 1) && (field000c == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 100);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((field000a == 2) && (field000c == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x3e);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((field000a == 3) && (field000c == 0)) {
            effect.type = 0x197;
            effect.x = (double)((int)positionX + (char)facing * 0x18);
            effect.y = (double)((int)positionY - 0x32);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 7) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX - (char)facing * 9);
                effect.y = (double)((int)positionY - 0x3a);
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
            }
            if (field000a == 8) {
                remainingHitCount = 1;
                pendingContextSoundSlot = 0x15;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 273:
        if ((field000a == 0) && (field000c == 0)) {
            meter = (short)meter + 10;
            effect.type = 0x1c8;
            effect.owner = 1;
            effect.x = (double)((int)positionX + (char)facing * 0x1e);
            effect.y = (double)((int)positionY - 0x30);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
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

    case 300:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            field3150 = 1;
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

    case 301:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 9;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            field3150 = 0;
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

    case 303:
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 4) && (field000c == 0)) {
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
        if (((attackCollisionResult == 3) && (field3138 == 0)) && (field000a == 3)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x78 ;
            ++field3138;
        }
        if ((field000a == 5) && (field000c < 100)) {
            attackCollisionResult = 3;
            if (((unsigned short)RandomRange(0,100)) < 1) {
                effect.type = 0x19b;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 3) {
                effect.type = 0x19d;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 7) {
                effect.type = 0x19c;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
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
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 4) && (field000c == 0)) {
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
        if (((attackCollisionResult == 3) && (field3138 == 0)) && (field000a == 3)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x78 ;
            ++field3138;
        }
        if ((field000a == 5) && (field000c < 0x91)) {
            attackCollisionResult = 3;
            if (((unsigned short)RandomRange(0,100)) < 2) {
                effect.type = 0x19b;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 3) {
                effect.type = 0x19d;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 6) {
                effect.type = 0x19c;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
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
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        dashMomentumFlag = 0;
        if ((field000a == 2) && (field000c == 0)) {
            hitstunFrames = 0x78;
            remainingHitCount = 1;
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
        if (1 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (((attackCollisionResult == 3) && (field3138 == 0)) && (field000a == 3)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x78 ;
            ++field3138;
        }
        if ((field000a == 4) && (field000c < 200)) {
            attackCollisionResult = 3;
            if (((unsigned short)RandomRange(0,100)) < 3) {
                effect.type = 0x19b;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 4) {
                effect.type = 0x19d;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
            if (((unsigned short)RandomRange(0,100)) < 6) {
                effect.type = 0x19c;
                effect.x = (double)(int) ((double)(int)((((unsigned short)RandomRange(0,0x96)) - 0x3c) * (int)(char)facing) + positionX);
                effect.y = -480.0;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.group = 0;
                EmitLocalEffect(&effect);
                return;
            }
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
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((field000a == 3) && (field000c == 0)) {
            ResetFrame();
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
        if ((2 < field000a) && (field000a < 7)) {
            velocityY = velocityY + 0.012;
        }
        if ((field000a == 8) || (field000a == 9)) {
            velocityY = velocityY + 0.03;
        }
        if (field000a == 5) {
            velocityY = 0.0;
        }
        if (((field000a == 9) && (field000c == 0)) && (field3138 == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((field000a == 9) || (field000a == 10)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            field000c = 0;
            field000a = 0xb;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 9) {
                pendingContextSoundSlot = 0x16;
                velocityX = velocityX - 0.7;
                velocityY = velocityY - 1.5;
            }
            if ((field000a == 0xb) && (field3138 < 0x10)) {
                ++field3138;
                field000a -= 2;
            }
            if ((field000a == 0xc) && (positionY < 0.0)) {
                field0008 = 9;
                ResetPose();
            }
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
        if ((field000a == 3) && (field000c == 0)) {
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((field000a == 3) && (field000c == 0)) {
            ResetFrame();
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
        if ((2 < field000a) && (field000a < 7)) {
            velocityY = velocityY + 0.012;
        }
        if ((field000a == 8) || (field000a == 9)) {
            velocityY = velocityY + 0.03;
        }
        if (field000a == 5) {
            velocityY = 0.0;
        }
        if (((field000a == 9) && (field000c == 0)) && (field3138 == 0)) {
            effect.type = 0x1a8;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((field000a == 9) || (field000a == 10)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            field000c = 0;
            field000a = 0xb;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 9) {
                pendingContextSoundSlot = 0x16;
                velocityX = velocityX - 0.7;
                velocityY = velocityY - 1.5;
            }
            if ((field000a == 0xb) && (field3138 < 0x10)) {
                ++field3138;
                field000a -= 2;
            }
            if ((field000a == 0xc) && (positionY < 0.0)) {
                field0008 = 9;
                ResetPose();
            }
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
            velocityY = -1.1;
            velocityX = velocityX * 0.5;
        }
        if ((field000a == 3) && (field000c == 0)) {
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
            pendingContextSoundSlot = 0x25;
        }
        if (4 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((2 < field000a) && (field000a < 7)) {
            velocityY = velocityY + 0.012;
        }
        if ((field000a == 8) || (field000a == 9)) {
            velocityY = velocityY + 0.03;
        }
        if (field000a == 5) {
            velocityY = 0.0;
        }
        if (((field000a == 9) && (field000c == 0)) && (field3138 == 0)) {
            effect.type = 0x1a9;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)((int)positionY - 0x2f);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if (((field000a == 9) || (field000a == 10)) && (velocityY + positionY > 0.0)) {
            positionY = 0.0;
            field000c = 0;
            field000a = 0xb;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 9) {
                pendingContextSoundSlot = 0x16;
                velocityX = velocityX - 0.7;
                velocityY = velocityY - 1.5;
            }
            if ((field000a == 0xb) && (field3138 < 0x10)) {
                ++field3138;
                field000a -= 2;
            }
            if ((field000a == 0xc) && (positionY < 0.0)) {
                field0008 = 9;
                ResetPose();
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 309:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 8;
        }
        if (((2 < field000a) && (field000a < 6)) && (field3140 <= 0.0)) {
            effect.type = 0x1be;
            effect.x = (double)((int)positionX + (char)facing * 0x32);
            effect.y = (double)((int)positionY - 0x2b);
            effect.group = '\x02';
            effect.owner = 0;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            field3140 = 21.0;
            pendingCharacterSoundSlot = 6;
        }
        field3140 = field3140 - 1.0;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 6) {
                ++field3138;
                if (5 < field3138) {
                    remainingHitCount = 0;
                }
                if (field3138 < 8) {
                    field000a -= 2;
                }
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 310:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 0xf;
        }
        if (((2 < field000a) && (field000a < 6)) && (field3140 <= 0.0)) {
            effect.type = 0x1be;
            effect.x = (double)((int)positionX + (char)facing * 0x32);
            effect.y = (double)((int)positionY - 0x2b);
            effect.group = '\x02';
            effect.owner = 0;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            field3140 = 15.0;
            pendingCharacterSoundSlot = 6;
        }
        field3140 = field3140 - 1.0;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (field3138 = field3138 + 1, field3138 < 7)) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 311:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x25;
        }
        contextOwner->SetSceneTimer(3);
        if ((field000a == 3) && (field000c == 0)) {
            pendingContextSoundSlot = 0x12;
            effect.type = 0x1be;
            effect.x = (double)((int)positionX + (char)facing * 0x32);
            effect.y = (double)((int)positionY - 0x2b);
            effect.group = '\x02';
            effect.owner = 0;
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            pendingCharacterSoundSlot = 6;
        }
        if ((attackCollisionResult == 3) && (field3138 == 0)) {
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0xb4 ;
            ++field3138;
            effect.type = 0x1bf;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (double)((int)(*opponentSlot)->positionY - 0x32);
            effect.group = '\x02';
            effect.owner = 1;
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

    case 312:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX - (char)facing * 10);
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 0xc) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x14) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x18) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 0x13) && (field3138 = field3138 + 1, field3138 < 1)) {
                field000a -= 8;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 313:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX - (char)facing * 10);
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 0xc) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x14) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x18) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 0x13) && (field3138 = field3138 + 1, field3138 < 2)) {
                field000a -= 8;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 314:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 10);
            effect.y = (double)((int)positionY - 0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 0xc) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x10) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x14) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            effect.layer = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            effect.layer = 0;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x18) && (field000c == 0)) {
            pendingContextSoundSlot = 0x20;
            effect.type = 0x1aa;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x41);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x14) ;
            effect.y = (double)((int)positionY - 0x2d);
            EmitLocalEffect(&effect);
            effect.x = (double)((int)positionX - (char)facing * 0x19) ;
            effect.y = (double)((int)positionY - 0x19);
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 0x13) && (field3138 = field3138 + 1, field3138 < 4)) {
                field000a -= 8;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 315:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(0xf);
        if (((attackCollisionResult == 2) && (1 < field000a)) && (field000a < 0xd)) {
            field000a = 0xd;
            field000c = 0;
            return;
        }
        else {
            if ((field000a == 0xd) && (field000c == 0)) {
                SetVerticalShake(3,0);
                effect.type = 3;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 0;
                contextOwner->EmitEffect(&effect);
                pendingContextSoundSlot = 7;
            }
            if ((0xc < field000a) && (velocityX = velocityX - 0.035, velocityX < 0.0)) {
                velocityX = 0.0;
            }
            if ((((short)remainingHitCount == 0) && (field000a < 0xd)) && (buttonPulse[0] == 1)) {
                ResetPose();
                field0008 = 0x13c;
                ResetFrame();
                return;
            }
            else {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    attackCollisionResult = 0;
                    if (field000a == 7) {
                        velocityX = 2.0;
                    }
                    if ((field000a == 0xd) && (field3138 = field3138 + 1, field3138 < 3)) {
                        field000a -= 3;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 0x60;
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
        }
        return;

    case 316:
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        if ((field000a == 1) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (1 < field000a)) && (field000a < 4)) && (buttonPulse[1] == 1)) {
            ResetPose();
            field0008 = 0x13d;
            ResetFrame();
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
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

    case 317:
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 2) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (2 < field000a)) && (field000a < 5)) && (buttonPulse[2] == 1)) {
            ResetPose();
            field0008 = 0x13e;
            ResetFrame();
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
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

    case 318:
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 3) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
        }
        if ((((attackCollisionResult == 3) && (5 < field000a)) && (field000a < 7)) && (buttonPulse[0] == 1)) {
            ResetPose();
            field0008 = 0x13f;
            ResetFrame();
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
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

    case 319:
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 0) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (field000a > 0)) && (field000a < 4)) && (buttonPulse[1] == 1)) {
            ResetPose();
            field0008 = 0x140;
            ResetFrame();
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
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

    case 320:
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 1) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (1 < field000a)) && (field000a < 4)) && (buttonPulse[2] == 1)) {
            ResetPose();
            field0008 = 0x141;
            ResetFrame();
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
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

    case 321:
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 4;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 1) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((remainingHitCount == 0) && (2 < field000a)) && (field000a < 5)) && (buttonPulse[3] == 1)) {
            ResetPose();
            field0008 = 0x142;
            ResetFrame();
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 5) && ((int)field3138 < 4)) {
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
        return;

    case 322:
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        contextOwner->SetSceneTimer(0x78);
        if (3 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((((attackCollisionResult == 3) && (2 < field000a)) && (field000a < 5)) && (recognizedCommand == 0x16)) {
            ResetPose();
            field0008 = 0x143;
            ResetFrame();
            return;
        }
        else if (((attackCollisionResult == 3) && (2 < field000a)) && ((field000a < 5 && (recognizedCommand == 0xc)))) {
            ResetPose();
            field0008 = 0x144;
            ResetFrame();
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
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

    case 323:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0xf);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        contextOwner->SetSceneTimer(0xf);
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.035;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY > 0.0 && field000a < 12) {
            field000a = 0xc;
            field000c = 0;
            positionY = 0.0;
            ResetFrame();
            return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 7) {
                    velocityY = -1.0;
                    gravity = 0.035;
                    velocityX = 4.0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 324:
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX - (char)facing * 0xf);
            effect.y = (double)((int)positionY - 0x14);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(0xf);
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 4) {
                effect.type = 0x1ba;
                effect.x = (double)((int)positionX + (char)facing * 0xb) ;
                effect.y = (double)((int)positionY - 0x35);
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
            }
            if ((field000a == 6) && (field3138 = field3138 + 1, field3138 < 0xf)) {
                field000a -= 2;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 330:
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY - 0x26);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 1;
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(0xf);
        if ((attackCollisionResult == 3) && (field000a == 3)) {
            ResetPose();
            ResetFrame();
            field0008 = 0x14b;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->field0008 = 0x79;
            (*opponentSlot)->positionY = 0.0;
            if ((*opponentSlot)->positionX > 480.0) {
                (*opponentSlot)->positionX = 480.0;
            }
            if ((*opponentSlot)->positionX < 160.0) {
                (*opponentSlot)->positionX = 160.0;
            }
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
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 331:
        airActionDisabled = 1;
        SetHorizontalShake(0x32,3);
        (*opponentSlot)->SetHorizontalOffset(0x32,3);
        if (((*opponentSlot)->field0008 == 99) || ((*opponentSlot)->field0008 == 0x79)) {
            (*opponentSlot)->field000c = 0;
        }
        if (field000a < 6) {
            SetTint(0xb0,3);
        }
        else {
            field3148 = 1.0;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((field3140 == 1.0) && ((*opponentSlot)->field0008 != 0x47)) {
            ApplyDamage(5000,800.0);
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->field0008 = 0x47;
            (*opponentSlot)->knockbackVelocityY = -15.0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->positionY = -10.0;
            (*opponentSlot)->velocityX = 0.0;
        }
        ++field000c;
        if ((field000a < 6) && (field000c >= timing.frameDuration - 30)) {
            field3148 = 1.0;
        }
        if (field000c >= timing.frameDuration) {
            field3148 = 0.0;
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                effect.type = 0x1ab;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x1e);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b2;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x1e);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (field000a == 2) {
                effect.type = 0x1ac;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x28);
                effect.y = -40.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.y = 0.0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b3;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x1e);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (field000a == 3) {
                effect.type = 0x1ad;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x3c);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b4;
                effect.x = (double)(int)(*opponentSlot)->positionX;
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x3c);
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (field000a == 4) {
                effect.type = 0x1ae;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x1e);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b5;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x1e);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (field000a == 5) {
                effect.type = 0x1af;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x3c);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b6;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0xf);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.group = '\x02';
                EmitLocalEffect(&effect);
                effect.type = 0x1b9;
                effect.layer = 0;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x41);
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 99;
                pendingCharacterSoundSlot = 9;
            }
            if (field000a == 6) {
                effect.type = 0x1b0;
                effect.x = (double)((int)(*opponentSlot)->positionX + (char)facing * 0x3c);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1b7;
                effect.x = (double)((int)(*opponentSlot)->positionX - (char)facing * 0x3c);
                effect.y = 0.0;
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                effect.group = 0;
                effect.field0028 = 1;
                EmitLocalEffect(&effect);
                (*opponentSlot)->field0008 = 99;
                pendingCharacterSoundSlot = 9;
            }
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0x47;
                FaceOpponent();
                ResetPose();
                ResetFrame();
                knockbackVelocityY = -3.0;
                knockbackVelocityX = 0.0;
                positionY = -640.0;
            }
        }
        return;
    }
}
