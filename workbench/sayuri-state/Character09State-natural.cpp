// Sayuri complete state-update candidate at 0x00434060 (not Exact).
#include "../../src/CharacterViews.h"
void Character09::Slot06()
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

    default: // Native state at 0x0043410D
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

    case 1: // Native state at 0x0043417E
        dashMomentumFlag = 0;
        velocityX = 0.7;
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

    case 2: // Native state at 0x004341F9
        dashMomentumFlag = 0;
        velocityX = -0.7;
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

    case 3: // Native state at 0x00434274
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

    case 4: // Native state at 0x004342ED
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            gravity = 0.043;
            velocityY = -2.8;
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

    case 5: // Native state at 0x00434442
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            gravity = 0.043;
            velocityY = -2.8;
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

    case 6: // Native state at 0x004345A3
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            gravity = 0.043;
            velocityY = -2.8;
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

    case 7: // Native state at 0x004346DF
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

    case 8: // Native state at 0x00434762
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

    case 9: // Native state at 0x004347E5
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
            pendingContextSoundSlot = 9;
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 13: // Native state at 0x00434892
        velocityX = 0.0;
        velocityY = 0.0;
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

    case 14: // Native state at 0x0043492D
        gravity = 0.043;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.8;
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

    case 15: // Native state at 0x00434A57
        gravity = 0.043;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.8;
            velocityX = 0.7;
            if ((unsigned char)dashMomentumFlag == 1) {
                velocityX = 1.1;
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

    case 16: // Native state at 0x00434B81
        gravity = 0.043;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.8;
            velocityX = -0.7;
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

    case 47: // Native state at 0x00434C9F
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

    case 50: // Native state at 0x00434DCF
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
                ResetPose();
            }
        }
        return;

    case 51: // Native state at 0x00434F9E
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
                ResetPose();
            }
        }
        return;

    case 52: // Native state at 0x0043516D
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
                ResetPose();
            }
        }
        return;

    case 53: // Native state at 0x0043533C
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

    case 54: // Native state at 0x00435523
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
                ResetPose();
            }
        }
        return;

    case 55: // Native state at 0x004356F2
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
                ResetPose();
            }
        }
        return;

    case 56: // Native state at 0x004358C1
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
                ResetPose();
            }
        }
        return;

    case 57: // Native state at 0x00435A90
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

    case 58: // Native state at 0x00435C5F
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

    case 59: // Native state at 0x00435E2E
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 60: // Native state at 0x0043602D
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 61: // Native state at 0x0043622C
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 62: // Native state at 0x0043642B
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 63: // Native state at 0x004365E2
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 64: // Native state at 0x0043678D
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
         return; } 
            if ((field000a == 0) && (field000c == 0)) {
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
                } else {
                    field0008 = 0x62;
                    ResetPose();
                }
            }
        
        return;

    case 65: // Native state at 0x004369BE
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
         return; } 
            if ((field000a == 0) && (field000c == 0)) {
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
                } else {
                    field0008 = 0x62;
                    ResetPose();
                }
            }
        
        return;

    case 66: // Native state at 0x00436BEF
        if (field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
         return; } 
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
                } else {
                    field0008 = 0x62;
                    ResetPose();
                }
            }
        
        return;

    case 67: // Native state at 0x00436DD8
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (field000a > 0 && CollisionSide() != 0) {
            field0008 = 0x46;
            ResetPose();
         return; } 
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
                } else {
                    field0008 = 0x62;
                    ResetPose();
                }
            }
        
        return;

    case 68: // Native state at 0x00436FB5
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
                if (knockdownOnLanding != 0) {
                    field0008 = 0x61;
                    ResetPose();
                } else {
                    field0008 = 0x62;
                    ResetPose();
                }
            }
        }
        else {
            field0008 = 0x46;
            ResetPose();
        }
        return;

    case 69: // Native state at 0x004370F1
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 70: // Native state at 0x00437206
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 71: // Native state at 0x004373E6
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 72: // Native state at 0x00437591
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

    case 73: // Native state at 0x004376DC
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

    case 74: // Native state at 0x00437827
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

    case 75: // Native state at 0x0043795A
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

    case 76: // Native state at 0x00437B4D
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

    case 77: // Native state at 0x00437D40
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

    case 81: // Native state at 0x00437F1B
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 82: // Native state at 0x00438100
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 83: // Native state at 0x00438322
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

    case 84: // Native state at 0x00438567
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

    case 85: // Native state at 0x004387AC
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 86: // Native state at 0x0043897F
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
            } else {
                field0008 = 0x62;
                ResetPose();
            }
        }
        return;

    case 87: // Native state at 0x00438B61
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

    case 96: // Native state at 0x00438C14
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

    case 97: // Native state at 0x00438CA9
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

    case 98: // Native state at 0x00438DA1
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

    case 99: // Native state at 0x00438E99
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

    case 150: // Native state at 0x00438F3E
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
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
            }
        }
        if ((field3138 == 1) && ((((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)) && (field015c < 2)))) {
            ResetPose();
            ResetFrame();
            field0008 = 0x102;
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
        }
        return;

    case 151: // Native state at 0x004391D6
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
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
            }
        }
        if (((field3138 == 1) && (((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)))) && (field015c < 2)) {
            ResetPose();
            ResetFrame();
            field0008 = 0x102;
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
        }
        return;

    case 152: // Native state at 0x0043946E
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
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
            }
        }
        if (((field3138 == 1) && (((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)))) && (field015c < 2)) {
            ResetPose();
            ResetFrame();
            field0008 = 0x102;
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
        }
        return;

    case 153: // Native state at 0x00439706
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
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x25);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
            }
        }
        if ((field3138 == 1) && ((((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)) && (field015c < 2)))) {
            ResetPose();
            ResetFrame();
            field0008 = 0x102;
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
        }
        return;

    case 154: // Native state at 0x00439986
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
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x25);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
            }
        }
        if (((field3138 == 1) && (((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)))) && (field015c < 2)) {
            ResetPose();
            ResetFrame();
            field0008 = 0x102;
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
        }
        return;

    case 155: // Native state at 0x00439C06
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
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x25);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
            }
        }
        if ((field3138 == 1) && ((((buttonPulse[0] == 1 || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)) && (field015c < 2)))) {
            ResetPose();
            ResetFrame();
            field0008 = 0x102;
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
        }
        return;

    case 156: // Native state at 0x00439E86
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.6;
            meter = (short)meter + 0xf;
            gravity = 0.06;
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x43);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
            }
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

    case 157: // Native state at 0x0043A027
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

    case 158: // Native state at 0x0043A173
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

    case 161: // Native state at 0x0043A2BF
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

    case 162: // Native state at 0x0043A3D3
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
            meter = (short)meter + -1000;
            ++field3138;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY > 0.0) {
            field0008 = 0xd;
            ResetPose();
            ResetPose();
            positionY = 0.0;
         return; } 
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
        
        return;

    case 163: // Native state at 0x0043A5BE
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
        }
        ++field000c;
        ++field3138;
        ++field313c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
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
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (((char)inputX == (char)facing) && (0x77 < field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = 0.5;
            velocityY = -0.7;
            gravity = 0.03;
        }
        if (((char)inputX != (char)facing) && (0x26 < field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = 0.5;
            velocityY = -0.7;
            gravity = 0.03;
        }
        return;

    case 164: // Native state at 0x0043A7D6
        StartTrail(2);
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if (2 < field000a) {
            velocityY = velocityY + gravity;
        }
        if (((2 < field000a) && (velocityY + positionY >= 0.0)) && (field3138 == 0)) {
            ResetFrame();
            positionY = 0.0;
            ++field3138;
            pendingContextSoundSlot = 9;
            field000a = 5;
            field000c = 0;
            ++field3138;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
                velocityX = -1.8;
                velocityY = -0.8;
                gravity = 0.035;
            }
            if (field000a == 5) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                FaceOpponent();
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 165: // Native state at 0x0043A973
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
        if (((char)inputX == (char)facing) && (0x77 < field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((char)inputX != (char)facing) && (0x2f < field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166: // Native state at 0x0043AB0F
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
        if (((int)(char)inputX == -(int)(char)facing) && (0x77 < field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)(char)inputX != -(int)(char)facing) && (0x2f < field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x0043ACC4
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            if ((char)field0120 == 1) {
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

    case 168: // Native state at 0x0043AE9E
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
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x38);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
            }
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

    case 169: // Native state at 0x0043B067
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
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x25);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
            }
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

    case 170: // Native state at 0x0043B230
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
        if (velocityY + positionY <= 0.0) {
            if (field3148 == 0) {
                effect.type = 400;
                effect.x = (double)((int)positionX + (char)facing * 0x1c );
                effect.y = (double)((int)positionY + -0x43);
                effect.group = 0;
                effect.layer = 1;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                field3148 = 1;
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
        }
        else {
            ResetFrame();
            positionY = 0.0;
            field0008 = 0xa9;
        }
        return;

    case 171: // Native state at 0x0043B482
        if ((field000a == 0) && (field000c == 0)) {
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
                FaceOpponent();
                velocityX = (double)field3138 * 0.01;
                velocityY = (double)field313c * 0.01;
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
        if ((inputY == -1) && (field000a > 0)) {
            field0008 = 4;
            if ((char)inputX == (char)facing) {
                field0008 = 5;
            }
            if ((int)(char)inputX == -(int)(char)facing) {
                field0008 = 6;
            }
            attackCollisionResult = 0;
            ResetPose(); return;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose(); return;
                }
            }
        }
        return;

    case 180: // Native state at 0x0043B7F4
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY > 0.0) && (field000a < 5)) {
            ResetFrame();
            positionY = 0.0;
            field000c = 0;
            field000a = 5;
            pendingContextSoundSlot = 9;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 3) {
                velocityX = -0.5;
                velocityY = -1.0;
                gravity = 0.028;
            }
            if (field000a == 5) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                field0008 = 0;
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
            if ((field000a == 1) && (field000c == 0)) {
                meter = (short)meter + 5;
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
            if ((field000a == 1) && (field000c == 0)) {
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
        if ((field000a == 2) && (field000c == 0)) {
            meter = (short)meter + 0x23;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 2;
            field3138 = 2;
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
            if ((field000a == 1) && (field000c == 0)) {
                meter = (short)meter + 5;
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
                    if (inputY == 1) {
                        field0008 = 3;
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
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 0xd;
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
        if ((((inputY == -1) && (field000a != 0)) && (field015c < 3)) && (attackCollisionResult == 3)) {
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
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 0x19;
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
        }
        return;

    case 207: // Native state at 0x0043C54E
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

    case 208: // Native state at 0x0043C724
        velocityY = velocityY + gravity;
        if (((inputY == -1) && (field000a != 0)) && ((field015c < 3 && ((1 < attackCollisionResult && (airActionCount == 0))))) ) {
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
                meter = (short)meter + 0xd;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if (positionY + velocityY < 0.0) {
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

    case 209: // Native state at 0x0043C8FA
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

    case 210: // Native state at 0x0043CAD0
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

    case 213: // Native state at 0x0043CC11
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

    case 214: // Native state at 0x0043CCCD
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

    case 220: // Native state at 0x0043CDEC
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            field0008 = 0xdd;
            (*opponentSlot)->field0008 = 0x6b;
            (*opponentSlot)->hitstopFrames = 0x3c;
            (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x26);
            effect.y = (double)((int)positionY + -0x3a);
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
                if ((field000a == 2) && ((*opponentSlot)->positionY == 0.0)) {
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

    case 221: // Native state at 0x0043CFFA
        SetHorizontalShake(0x32,3);
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
                (*opponentSlot)->positionY = -57.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x15) + positionX;
                (*opponentSlot)->positionY = -68.0;
                (*opponentSlot)->field0008 = 0x67;
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x1b);
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->field0008 = 0x3b;
                ApplyDamage(0x47e,750.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->facing = (char)facing;
                (*opponentSlot)->knockbackVelocityX = -1.5;
                (*opponentSlot)->knockbackVelocityY = -1.0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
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
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 231: // Native state at 0x0043D302
        StartTrail(3);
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

    case 232: // Native state at 0x0043D410
        StartTrail(3);
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.1;
            velocityY = -2.5;
        }
        velocityY = velocityY + 0.055;
        if ((positionY == 0.0) && (field000a != 0)) {
            velocityY = 0.0;
        }
        if ((field000a == 0xb) && (field000c == 0)) {
            pendingContextSoundSlot = 0x15;
            meter = (short)meter + 0x23;
            remainingHitCount = 1;
        }
        if (velocityY + positionY < 0.0) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0xd;
                    ResetPose();
                }
            }
        }
        else {
            velocityY = 0.0;
            positionY = 0.0;
            field0008 = 0x10d;
            ResetPose();
        }
        return;

    case 248: // Native state at 0x0043D583
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            field0008 = 0xf9;
            (*opponentSlot)->field0008 = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x29);
            effect.y = (double)((int)positionY + -0x54);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x29) + positionX;
            (*opponentSlot)->positionY = positionY - 84.0;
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

    case 249: // Native state at 0x0043D775
        if (field000a < 3) {
            SetHorizontalOffset(0x32,3);
        }
        if (field000a < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 0) && (field000c == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        if ((field000a == 0) && (field000c == 0)) {
            if (field3138 == 2) {
                effect.type = 0x1a6;
                effect.x = (double)((int)positionX + (char)facing * 0x29 );
                effect.y = (double)((int)positionY + -0x54);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (2 < field3138) {
                pendingCharacterSoundSlot = 10;
            }
        }
        velocityY = velocityY + gravity;
        if ((velocityY + positionY <= 0.0) || (field000a < 6)) {
            if (field000a == 2) {
                (*opponentSlot)->positionY = positionY - 68.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
            }
            if ((field000a == 3) && (field000c == 0)) {
                (*opponentSlot)->hitstopFrames = 0;
                (*opponentSlot)->positionY = positionY - 31.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1f) + positionX;
                (*opponentSlot)->field0008 = 0x45;
                ApplyDamage(0x4b0,500.0);
                (*opponentSlot)->ResetPose();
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
                if ((field000a == 2) && (field3138 < 10)) {
                    ++field3138;
                    field000a -= 2;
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

    case 250: // Native state at 0x0043DACA
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 4) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((char)facing * 0x23) + positionX;
            effect.y = -20.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++field314c;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 8);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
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

    case 251: // Native state at 0x0043DC59
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 4) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((char)facing * 0x23) + positionX;
            effect.y = -80.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++field314c;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == 1);
            contextOwner->EmitEffect(&effect);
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

    case 252: // Native state at 0x0043DDE5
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
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 4) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((char)facing * 0x23) + positionX;
            effect.y = -20.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++field314c;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 8);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 8) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            effect.type = 0x191;
            effect.x = (double)((char)facing * 0x23) + positionX;
            effect.y = -80.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
            ++field314c;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == 1);
            contextOwner->EmitEffect(&effect);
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

    case 253: // Native state at 0x0043E102
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((field000a == 5) || (field000a == 6)) && (attackCollisionResult == 3)) {
            field000a = 7;
            field000c = 0;
            attackCollisionResult = 0;
        }
        if ((field000a == 7) || (field000a == 8)) {
            if (field3140 < 1) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                field3140 = 2;
            }
            --field3140;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)(int)(char)facing * (27.0 + velocityX) + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                field000c = 0;
                field000a = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3b;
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
        if (((field000a < 0xc) || (0x12 < field000a)) || (velocityY = velocityY + gravity, velocityY + positionY <= 0.0)) {
            if ((0x12 < field000a) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 4) {
                    velocityX = 1.8;
                    effect.type = 0x1f;
                    effect.x = (double)((int)positionX + (char)facing * 10 );
                    effect.y = (double)((int)positionY + 4);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.facing = (int)((char)facing == -1);
                    contextOwner->EmitEffect(&effect);
                }
                if ((field000a == 7) && (field3138 < 1)) {
                    field000a -= 2;
                    ++field3138;
                }
                if (field000a == 7) {
                    field000a = 0x13;
                }
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a == 0xc) {
                    velocityX = -2.0;
                    velocityY = -1.5;
                    gravity = 0.035;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            field000a = 0x13;
            field000c = 0;
        }
        return;

    case 254: // Native state at 0x0043E720
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((field000a == 5) || (field000a == 6)) && (attackCollisionResult == 3)) {
            field000a = 7;
            field000c = 0;
            attackCollisionResult = 0;
        }
        if ((field000a == 7) || (field000a == 8)) {
            if (field3140 < 1) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                field3140 = 2;
            }
            --field3140;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)(int)(char)facing * (27.0 + velocityX) + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                field000c = 0;
                field000a = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3b;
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
        if (((field000a < 0xc) || (0x12 < field000a)) || (velocityY = velocityY + gravity, velocityY + positionY <= 0.0)) {
            if ((0x12 < field000a) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 4) {
                    velocityX = 1.8;
                    effect.type = 0x1f;
                    effect.x = (double)((int)positionX + (char)facing * 10 );
                    effect.y = (double)((int)positionY + 4);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.facing = (int)((char)facing == -1);
                    contextOwner->EmitEffect(&effect);
                }
                if ((field000a == 7) && (field3138 < 2)) {
                    field000a -= 2;
                    ++field3138;
                }
                if (field000a == 7) {
                    field000a = 0x13;
                }
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a == 0xc) {
                    velocityX = -2.0;
                    velocityY = -1.5;
                    gravity = 0.035;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            field000a = 0x13;
            field000c = 0;
        }
        return;

    case 255: // Native state at 0x0043ED3E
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
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((field000a == 5) || (field000a == 6)) && (attackCollisionResult == 3)) {
            field000a = 7;
            field000c = 0;
            attackCollisionResult = 0;
        }
        if (((field000a == 5) || (field000a == 7)) && (field313c < 1)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + 4);
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            field313c = 0xf;
        }
        --field313c;
        if ((field000a == 7) || (field000a == 8)) {
            if (field3140 < 1) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                field3140 = 2;
            }
            --field3140;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->facing = -(char)facing;
            (*opponentSlot)->positionX = (double)(int)(char)facing * (27.0 + velocityX) + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                field000c = 0;
                field000a = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x40;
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
        if (((field000a < 0xc) || (0x12 < field000a)) || (velocityY = velocityY + gravity, velocityY + positionY <= 0.0)) {
            if ((0x12 < field000a) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 4) {
                    velocityX = 2.9;
                }
                if ((field000a == 7) && (field3138 < 4)) {
                    field000a -= 2;
                    ++field3138;
                }
                if (field000a == 7) {
                    field000a = 0x13;
                }
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a == 0xc) {
                    velocityX = -2.0;
                    velocityY = -1.5;
                    gravity = 0.035;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            field000a = 0x13;
            field000c = 0;
        }
        return;

    case 256: // Native state at 0x0043F434
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            meter = (short)meter + 0x23;
        }
        if ((attackCollisionResult == 6) && (field000a < 6)) {
            field3150 = (int)(*opponentSlot)->field0008;
            ResetPose();
            field0008 = 299;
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
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    field0008 = 0;
                }
            }
        }
        return;

    case 257: // Native state at 0x0043F625
        if ((field000a == 1) && (field000c == 0)) {
            remainingHitCount = 3;
            meter = (short)meter + 0x28;
        }
        if ((field000a == 4) && (field000c == 0)) {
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
                field000c = 0;
                field000a = 9;
            }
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

    case 299: // Native state at 0x0043F7AB
        SetHorizontalShake(0x32,3);
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionX = (double)((char)facing * 0x23) + positionX;
                (*opponentSlot)->positionY = -57.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0x15) + positionX;
                (*opponentSlot)->positionY = -68.0;
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x1b);
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->field0008 = 0x3b;
                ApplyDamage(600,750.0);
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
                (*opponentSlot)->facing = (char)facing;
                (*opponentSlot)->knockbackVelocityX = -0.8;
                (*opponentSlot)->knockbackVelocityY = -2.0;
            }
            if (field000a == 10) {
                facing = -(char)facing;
            }
            if ((((field000a == 0xb) || (field000a == 0xd)) || (field000a == 0xf)) || (field000a == 0x11)) {
                pendingContextSoundSlot = 0x14;
            }
            if (field000a == 0x13) {
                pendingContextSoundSlot = 0x1a;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 258: // Native state at 0x0043FA35
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 3;
            meter = (short)meter + 0x28;
        }
        if ((field000a == 3) && (field000c == 0)) {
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
                field000c = 0;
                field000a = 0xb;
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 2) {
                effect.type = 0x1a5;
                effect.x = positionX;
                effect.y = positionY + 25.0;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            attackCollisionResult = 0;
            if (field000a == 0xb) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 3;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 259: // Native state at 0x0043FC2C
        if ((field000a == 0) && (field000c == 0)) {
            pendingCharacterSoundSlot = 8;
            ResetFrame();
            remainingHitCount = 1;
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 3) && (field000c == 0)) {
            velocityX = 1.3;
            velocityY = 1.3;
            effect.type = 0x194;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if (((positionY + velocityY <= 0.0) || (field000a < 4)) || (6 < field000a)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 3) && (field3138 < 1)) {
                    field000a -= 2;
                    ++field3138;
                }
                if (field000a == 7) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    field0008 = 0;
                }
            }
        }
        else {
            ResetFrame();
            field000c = 0;
            positionY = 0.0;
            field000a = 7;
            pendingContextSoundSlot = 9;
        }
        return;

    case 260: // Native state at 0x0043FE7C
        if ((field000a == 0) && (field000c == 0)) {
            pendingCharacterSoundSlot = 8;
            ResetFrame();
            remainingHitCount = 2;
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a < 3) || (attackCollisionResult != 2)) {
            if ((field000a == 3) && (field000c == 0)) {
                velocityX = 1.5;
                velocityY = 1.5;
                effect.type = 0x194;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (((positionY + velocityY <= 0.0) || (field000a < 4)) || (6 < field000a)) {
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    attackCollisionResult = 0;
                    if ((field000a == 3) && (field3138 < 3)) {
                        field000a -= 2;
                        ++field3138;
                    }
                    if (field000a == 7) {
                        field000a -= 2;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        ResetPose();
                        field0008 = 0;
                    }
                }
            }
            else {
                ResetFrame();
                field000c = 0;
                positionY = 0.0;
                field000a = 7;
                pendingContextSoundSlot = 9;
            }
        }
        else {
            ResetPose();
            ResetFrame();
            field0008 = 0x10c;
        }
        return;

    case 261: // Native state at 0x00440104
        if (((field000a == 0) && (field000c == 0)) && (field313c == 0)) {
            pendingCharacterSoundSlot = 9;
            ResetFrame();
            remainingHitCount = 1;
            effect.type = 0x193;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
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
            ++field313c;
        }
        if ((field000a == 3) && (field000c == 0)) {
            effect.type = 0x194;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            velocityX = 1.7;
            velocityY = 1.7;
            remainingHitCount = 2;
        }
        if (((positionY + velocityY <= 0.0) || (field000a < 4)) || (6 < field000a)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 3) && (field3138 < 5)) {
                    field000a = 1;
                    ++field3138;
                }
                if (field000a == 7) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    field0008 = 3;
                }
            }
        }
        else {
            ResetFrame();
            field000c = 0;
            positionY = 0.0;
            field000a = 7;
            pendingContextSoundSlot = 9;
        }
        return;

    case 262: // Native state at 0x0044041D
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 3) && (field000c == 0)) {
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

    case 263: // Native state at 0x004405B9
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingCharacterSoundSlot = 6;
        }
        if ((field000c == 0) && ((field000a == 4 || (field000a == 8)))) {
            meter = (short)meter + 0x14;
            if (field000a == 4) {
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
        if (((field000a < 3) || (7 < field000a)) || (velocityY = velocityY + gravity, velocityY + positionY <= 0.0)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a == 7) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000c = 0;
            field000a = 8;
        }
        return;

    case 264: // Native state at 0x004407EB
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 3;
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
        if ((field000a == 2) && (field000c == 0)) {
            pendingCharacterSoundSlot = 6;
        }
        if ((field000c == 0) && ((field000a == 4 || (field000a == 8)))) {
            meter = (short)meter + 0x14;
            if (field000a == 4) {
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
        if (((field000a < 3) || (7 < field000a)) || (velocityY = velocityY + gravity, velocityY + positionY <= 0.0)) {
            if ((field000a == 0xd) && (field000c == 0)) {
                ResetFrame();
                remainingHitCount = 1;
            }
            if ((field000a == 0xf) && (field000c == 0)) {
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
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a == 7) {
                    attackCollisionResult = 0;
                }
                if (field000a == 0xe) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000c = 0;
            field000a = 8;
        }
        return;

    case 265: // Native state at 0x00440C10
        velocityY = velocityY + gravity;
        if (((velocityY + positionY <= 0.0) || (velocityY <= 0.0)) || (field000a < 7)) {
            if ((field000a == 5) && (field000c == 0)) {
                pendingCharacterSoundSlot = 1;
                effect.type = 0x192;
                effect.x = (double)((char)facing * 0x28) + positionX;
                effect.y = positionY - 60.0;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                ++field314c;
                velocityY = -1.4;
                gravity = 0.025;
                velocityX = -0.5;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 3;
                if ((field000a == 9) && (field313c < 3)) {
                    field000a -= 2;
                    ++field313c;
                }
                if (8 < field000a) {
                    ResetPose();
                    field0008 = 9;
                }
            }
        }
        else {
            ResetPose();
            ResetFrame();
            field000a = 9;
            positionY = 0.0;
        }
        return;

    case 266: // Native state at 0x00440DF2
        velocityY = velocityY + gravity;
        if (((velocityY + positionY <= 0.0) || (velocityY <= 0.0)) || (field000a < 7)) {
            if ((field000a == 5) && (field000c == 0)) {
                pendingCharacterSoundSlot = 1;
                effect.type = 0x1a3;
                effect.x = (double)((char)facing * 0x28) + positionX;
                effect.y = positionY - 40.0;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                ++field314c;
                velocityY = -1.4;
                gravity = 0.025;
                velocityX = -0.5;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 3;
                if ((field000a == 9) && (field313c < 3)) {
                    field000a -= 2;
                    ++field313c;
                }
                if (8 < field000a) {
                    ResetPose();
                    field0008 = 9;
                }
            }
        }
        else {
            ResetPose();
            ResetFrame();
            field000a = 9;
            positionY = 0.0;
        }
        return;

    case 267: // Native state at 0x00440FD4
        velocityY = velocityY + gravity;
        if (((velocityY + positionY <= 0.0) || (velocityY <= 0.0)) || (field000a < 7)) {
            if ((field000a == 5) && (field000c == 0)) {
                pendingCharacterSoundSlot = 1;
                effect.type = 0x1a4;
                effect.x = (double)((char)facing * 0x28) + positionX;
                effect.y = positionY - 40.0;
                effect.flag0018 = (char)facing;
                effect.group = '\x02';
                effect.owner = 1;
                effect.layer = 1;
                EmitLocalEffect(&effect);
                ++field314c;
                velocityY = -1.4;
                gravity = 0.025;
                velocityX = -0.5;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 3;
                if ((field000a == 9) && (field313c < 3)) {
                    field000a -= 2;
                    ++field313c;
                }
                if (8 < field000a) {
                    ResetPose();
                    field0008 = 9;
                }
            }
        }
        else {
            ResetPose();
            ResetFrame();
            field000a = 9;
            positionY = 0.0;
        }
        return;

    case 268: // Native state at 0x004411B6
        gravity = 0.035;
        if ((field000a == 0) && (field000c == 0)) {
            airActionCount = 1;
            airDashCount = 1;
            velocityY = -1.4;
            velocityX = -0.6;
            if ((unsigned char)dashMomentumFlag == 1) {
                dashMomentumFlag = 0;
            }
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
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

    case 300: // Native state at 0x004412F5
        if ((field000a == 2) && (field000c == 0)) {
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
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((field000a == 5) || (field000a == 6)) && (attackCollisionResult == 3)) {
            field000a = 7;
            field000c = 0;
            attackCollisionResult = 0;
        }
        if ((field000a == 7) || (field000a == 8)) {
            if (field3140 < 1) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                field3140 = 2;
            }
            --field3140;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)(int)(char)facing * (27.0 + velocityX) + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                field000c = 0;
                field000a = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3b;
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
        if (((field000a < 0xc) || (0x12 < field000a)) || (velocityY = velocityY + gravity, velocityY + positionY <= 0.0)) {
            if ((0x12 < field000a) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 4) {
                    velocityX = 2.5;
                    effect.type = 0x1f;
                    effect.x = (double)((int)positionX + (char)facing * 10 );
                    effect.y = (double)((int)positionY + 4);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.facing = (int)((char)facing == -1);
                    contextOwner->EmitEffect(&effect);
                }
                if ((field000a == 7) && (field3138 < 1)) {
                    field000a -= 2;
                    ++field3138;
                }
                if (field000a == 7) {
                    field000a = 0x13;
                }
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a == 0xc) {
                    velocityX = -2.0;
                    velocityY = -1.5;
                    gravity = 0.035;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            field000a = 0x13;
            field000c = 0;
        }
        return;

    case 301: // Native state at 0x004419CA
        if ((field000a == 2) && (field000c == 0)) {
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
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((field000a == 5) || (field000a == 6)) && (attackCollisionResult == 3)) {
            field000a = 7;
            field000c = 0;
            attackCollisionResult = 0;
        }
        if ((field000a == 7) || (field000a == 8)) {
            if (field3140 < 1) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                field3140 = 2;
            }
            --field3140;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)(int)(char)facing * (27.0 + velocityX) + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                field000c = 0;
                field000a = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3b;
                (*opponentSlot)->positionX = (double)((int)((char)facing == 1) * 0x280);
                (*opponentSlot)->positionY = -1.0;
                (*opponentSlot)->knockbackVelocityX = -2.0;
                (*opponentSlot)->knockbackVelocityY = -2.9;
                ApplyDamage(0x6d6,900.0);
                if (field313c == 0) {
                    (*opponentSlot)->koDelayFrames = 18000;
                }
                if (0 < field313c) {
                    (*opponentSlot)->koDelayFrames = 0;
                }
                (*opponentSlot)->hitstopFrames = 0x5a;
                if (field313c == 0) {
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
        if (((field000a == 0xb) && (field000c == 0x5a)) && (field313c == 0)) {
            field000a = 7;
            field000c = 0;
            facing = -(char)facing;
            velocityX = 2.7;
            field313c = 1;
        }
        if (((field000a < 0xc) || (0x12 < field000a)) || (velocityY = velocityY + gravity, velocityY + positionY <= 0.0)) {
            if ((0x12 < field000a) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 4) {
                    velocityX = 3.0;
                    effect.type = 0x1f;
                    effect.x = (double)((int)positionX + (char)facing * 10 );
                    effect.y = (double)((int)positionY + 4);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.facing = (int)((char)facing == -1);
                    contextOwner->EmitEffect(&effect);
                }
                if (field000a == 5) {
                    hitInvulnerabilityFrames = 9;
                }
                if ((field000a == 7) && (field3138 < 2)) {
                    field000a -= 2;
                    ++field3138;
                }
                if (field000a == 7) {
                    field000a = 0x13;
                }
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a == 0xc) {
                    velocityX = -2.0;
                    velocityY = -1.5;
                    gravity = 0.035;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            field000a = 0x13;
            field000c = 0;
        }
        return;

    case 302: // Native state at 0x0044216B
        if ((field000a == 2) && (field000c == 0)) {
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
        if (1 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (((field000a == 5) || (field000a == 6)) && (attackCollisionResult == 3)) {
            field000a = 7;
            field000c = 0;
            attackCollisionResult = 0;
        }
        if ((field000a == 7) || (field000a == 8)) {
            if (field3140 < 1) {
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(positionX) + (char)(facing) * 10) - (int)((unsigned short)RandomRange(0,8)));
                effect.y = (double)(int)(((int)(positionY) + 3) - (int)((unsigned short)RandomRange(0,6)));
                effect.group = '\x02';
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                field3140 = 2;
            }
            --field3140;
            SetHorizontalShake(0x32,0x1e);
            (*opponentSlot)->field0008 = 0x68;
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)(int)(char)facing * (27.0 + velocityX) + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
            (*opponentSlot)->facing = -(char)facing;
            if (((positionX > 580.0) && ((char)facing == 1)) || ((positionX < 60.0 && ((char)facing == -1)))) {
                if ((positionX > 580.0) && ((char)facing == 1)) {
                    positionX = 600.0;
                }
                if ((positionX < 60.0) && ((char)facing == -1)) {
                    positionX = 40.0;
                }
                field000c = 0;
                field000a = 9;
                ResetFrame();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->field0008 = 0x3b;
                (*opponentSlot)->positionX = (double)((int)((char)facing == 1) * 0x280);
                (*opponentSlot)->positionY = -1.0;
                (*opponentSlot)->knockbackVelocityX = -2.0;
                (*opponentSlot)->knockbackVelocityY = -3.9;
                ApplyDamage(0x708,900.0);
                if (field313c < 2) {
                    (*opponentSlot)->koDelayFrames = 18000;
                }
                else {
                    (*opponentSlot)->koDelayFrames = 0;
                }
                (*opponentSlot)->hitstopFrames = 0x5a;
                if (field313c < 2) {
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
        if (((field000a == 0xb) && (field000c == 0x5a)) && (field313c < 2)) {
            field000a = 7;
            field000c = 0;
            facing = -(char)facing;
            velocityX = 2.7;
            ++field313c;
        }
        if (((field000a < 0xc) || (0x12 < field000a)) || (velocityY = velocityY + gravity, velocityY + positionY <= 0.0)) {
            if ((0x12 < field000a) && (velocityX = velocityX - 0.025, velocityX < 0.0)) {
                velocityX = 0.0;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 4) {
                    velocityX = 3.5;
                    effect.type = 0x1f;
                    effect.x = (double)((int)positionX + (char)facing * 10 );
                    effect.y = (double)((int)positionY + 4);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.facing = (int)((char)facing == -1);
                    contextOwner->EmitEffect(&effect);
                }
                if (field000a == 5) {
                    hitInvulnerabilityFrames = 0x2d;
                }
                if ((field000a == 7) && (field3138 < 4)) {
                    field000a -= 2;
                    ++field3138;
                }
                if (field000a == 7) {
                    field000a = 0x13;
                }
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a == 0xc) {
                    velocityX = -2.0;
                    velocityY = -1.5;
                    gravity = 0.035;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            velocityX = velocityX * 0.5;
            velocityY = 0.0;
            field000a = 0x13;
            field000c = 0;
        }
        return;

    case 306: // Native state at 0x0044292B
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            field313c = 0;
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
        if ((0x10 < field000a) && (field000a < 0x16)) {
            ++field313c;
            if (field313c == 0x30) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + -3);
                effect.group = 0;
                effect.layer = 0;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field313c == 0x4e) {
                effect.type = 0x19b;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + 6);
                effect.group = 0;
                effect.layer = 1;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((field000a == 0x11) && (field000c == 0)) {
            effect.type = 0x196;
            pendingCharacterSoundSlot = 3;
            effect.x = (double)((int)positionX + (char)facing * 0x72);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            ++field3138;
        }
        if (1 < field000a) {
            SetHorizontalShake(0x32,3);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 0x16) && (field3138 < 8)) {
                field000a = 0x11;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 307: // Native state at 0x00442CA2
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            field313c = 0;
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
        if ((0x10 < field000a) && (field000a < 0x16)) {
            ++field313c;
            if (field313c == 0x1e) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x3c );
                effect.y = (double)((int)positionY + -1);
                effect.group = 0;
                effect.layer = 0;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field313c == 0x37) {
                effect.type = 0x19b;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)((int)positionY + 6);
                effect.group = 0;
                effect.layer = 1;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field313c == 0x46) {
                effect.type = 0x199;
                effect.x = (double)((int)positionX + (char)facing * -10) ;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field313c == 0x55) {
                effect.type = 0x19c;
                effect.x = (double)((int)positionX + (char)facing * -0x28);
                effect.y = (double)((int)positionY + 8);
                effect.group = 0;
                effect.layer = 1;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((field000a == 0x11) && (field000c == 0)) {
            effect.type = 0x196;
            pendingCharacterSoundSlot = 3;
            effect.x = (double)((int)positionX + (char)facing * 0x72);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            ++field3138;
        }
        if (1 < field000a) {
            SetHorizontalShake(0x32,3);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 0x16) && (field3138 < 0xc)) {
                field000a = 0x11;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 308: // Native state at 0x0044310E
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            field313c = 0;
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
        if (field000a != 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((0x10 < field000a) && (field000a < 0x16)) {
            ++field313c;
            if (field313c == 0x1e) {
                effect.type = 0x198;
                effect.x = (double)((int)positionX + (char)facing * 0x50 );
                effect.y = (double)((int)positionY + -1);
                effect.group = 0;
                effect.layer = 0;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field313c == 0x37) {
                effect.type = 0x19b;
                effect.x = (double)((int)positionX + (char)facing * 100) ;
                effect.y = (double)((int)positionY + 6);
                effect.group = 0;
                effect.layer = 1;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field313c == 0x46) {
                effect.type = 0x199;
                effect.x = (double)((int)positionX + (char)facing * -10) ;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field313c == 0x55) {
                effect.type = 0x19c;
                effect.x = (double)((int)positionX + (char)facing * -0x28);
                effect.y = (double)((int)positionY + 10);
                effect.group = 0;
                effect.layer = 1;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field313c == 100) {
                effect.type = 0x19a;
                effect.x = (double)((int)positionX + (char)facing * 0x37 );
                effect.y = (double)((int)positionY + 5);
                effect.group = 0;
                effect.layer = 1;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (field313c == 0x73) {
                effect.type = 0x19d;
                effect.x = (double)((int)positionX + (char)facing * -0x46);
                effect.y = (double)((int)positionY + 2);
                effect.group = 0;
                effect.layer = 0;
                effect.field0028 = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
        }
        if ((field000a == 0x11) && (field000c == 0)) {
            effect.type = 0x196;
            pendingCharacterSoundSlot = 3;
            effect.x = (double)((int)positionX + (char)facing * 0x72);
            effect.y = (double)((int)positionY + -0x2a);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            ++field3138;
        }
        if (1 < field000a) {
            SetHorizontalShake(0x32,3);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 0x16) && (field3138 < 0x19)) {
                field000a = 0x11;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 309: // Native state at 0x00443694
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * -0x18) ;
            effect.y = (double)((int)positionY + -0x35);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 5) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            field0008 = 0x136;
            (*opponentSlot)->field0008 = 0x65;
            (*opponentSlot)->positionX = (double)((char)facing * 0x12) + positionX;
            (*opponentSlot)->positionY = -87.0;
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        else {
            if ((9 < field000a) && (field000a < 0xc)) {
                ++field313c;
                if (field313c == 0xc) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX + (char)facing * -0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (field313c == 0x15) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX + (char)facing * -0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
            }
            if (1 < field000a) {
                SetHorizontalShake(0x32,3);
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 5) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if ((field000a == 0xc) && (field3138 < 8)) {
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

    case 310: // Native state at 0x00443B5A
        SetHorizontalShake(0x32,3);
        if ((((field000a == 4) || (field000a == 5)) && (field313c = field313c + 1, field313c == 0x1e)) && (field3138 < 7)) {
            field313c = 0;
            effect.type = 0x1a0;
            effect.x = (double)(int)((int)(positionX) + -0x3c + (int)((unsigned short)RandomRange(0,0x78)));
            effect.y = (double)(int)(-0xe6 - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = '\x02';
            effect.layer = -240.0 < effect.y;
            effect.flag0018 = (char)facing;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -95.0;
                (*opponentSlot)->field0008 = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -97.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if ((field000a == 6) && (field3138 < 0xc)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a == 6) {
                (*opponentSlot)->positionX = positionX;
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->field0008 = 0x3b;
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
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * -0x32);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)(int)positionX;
                effect.y = -225.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x46 );
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * -0x46);
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((field000a == 9) && (field3140 < 0xf)) {
                field000a -= 2;
                ++field3140;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 311: // Native state at 0x00444123
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * -0x18) ;
            effect.y = (double)((int)positionY + -0x35);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 5) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            field0008 = 0x138;
            (*opponentSlot)->field0008 = 0x65;
            (*opponentSlot)->positionX = (double)((char)facing * 0x12) + positionX;
            (*opponentSlot)->positionY = -87.0;
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        else {
            if ((9 < field000a) && (field000a < 0xc)) {
                ++field313c;
                if (field313c == 0xc) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX + (char)facing * -0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (field313c == 0x15) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX + (char)facing * -0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
            }
            if (1 < field000a) {
                SetHorizontalShake(0x32,3);
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 5) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if ((field000a == 0xc) && (field3138 < 8)) {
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

    case 312: // Native state at 0x004445E9
        SetHorizontalShake(0x32,3);
        if ((((field000a == 4) || (field000a == 5)) && (field313c = field313c + 1, field313c == 0x1a)) && (field3138 < 0xf)) {
            field313c = 0;
            effect.type = 0x1a0;
            effect.x = (double)(int)((int)(positionX) + -0x50 + (int)((unsigned short)RandomRange(0,0xa0)));
            effect.y = (double)(int)(-0xe6 - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = '\x02';
            effect.layer = -240.0 < effect.y;
            effect.flag0018 = (char)facing;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -95.0;
                (*opponentSlot)->field0008 = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -97.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if ((field000a == 6) && (field3138 < 0x12)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a == 6) {
                (*opponentSlot)->positionX = positionX;
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->field0008 = 0x3b;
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
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * -0x32);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)(int)positionX;
                effect.y = -225.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x46 );
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * -0x46);
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x5a );
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * -0x5a);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((field000a == 9) && (field3140 < 0xf)) {
                field000a -= 2;
                ++field3140;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 313: // Native state at 0x00444C53
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 0) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -0x18) ;
            effect.y = (double)((int)positionY + -0x35);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (field000a != 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 5) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            field0008 = 0x13a;
            (*opponentSlot)->field0008 = 0x65;
            (*opponentSlot)->positionX = (double)((char)facing * 0x12) + positionX;
            (*opponentSlot)->positionY = -87.0;
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x12);
            effect.y = (double)((int)positionY + -0x57);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        else {
            if ((9 < field000a) && (field000a < 0xc)) {
                ++field313c;
                if (field313c == 0xc) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX + (char)facing * -0x32);
                    effect.y = -240.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (field313c == 0x15) {
                    effect.type = 0x1a0;
                    effect.x = (double)((int)positionX + (char)facing * 0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)positionX + (char)facing * -0x46);
                    effect.y = -210.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
            }
            if (1 < field000a) {
                SetHorizontalShake(0x32,3);
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if ((field000a == 5) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if ((field000a == 0xc) && (field3138 < 8)) {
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

    case 314: // Native state at 0x0044513A
        if (field000a != 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        SetHorizontalShake(0x32,3);
        if ((((field000a == 4) || (field000a == 5)) && (field313c = field313c + 1, field313c == 0xf)) && (field3138 < 0x18)) {
            field313c = 0;
            effect.type = 0x1a0;
            effect.x = (double)(int)((int)(positionX) + -100 + (int)((unsigned short)RandomRange(0,200)));
            effect.y = (double)(int)(-0xe6 - (int)((unsigned short)RandomRange(0,0x14)));
            effect.group = '\x02';
            effect.layer = -240.0 < effect.y;
            effect.flag0018 = (char)facing;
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
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->positionX = (double)((int)(char)facing << 4) + positionX;
                (*opponentSlot)->positionY = -95.0;
                (*opponentSlot)->field0008 = 0x65;
                (*opponentSlot)->ResetPose();
            }
            if (field000a == 2) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -98.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if (field000a == 3) {
                (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                (*opponentSlot)->positionY = -97.0;
                (*opponentSlot)->field0008 = 0x65;
            }
            if ((field000a == 6) && (field3138 < 0x1b)) {
                field000a -= 2;
                ++field3138;
            }
            if (field000a == 6) {
                (*opponentSlot)->positionX = positionX;
                (*opponentSlot)->positionY = -88.0;
                (*opponentSlot)->field0008 = 0x3b;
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
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * -0x32);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)(int)positionX;
                effect.y = -225.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x46 );
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * -0x46);
                effect.y = -210.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 0x5a );
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * -0x5a);
                effect.y = -240.0;
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * 100) ;
                effect.y = -230.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                effect.x = (double)((int)positionX + (char)facing * -100 );
                effect.y = -230.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((field000a == 9) && (field3140 < 0xf)) {
                field000a -= 2;
                ++field3140;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 315: // Native state at 0x0044585A
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -0x18) ;
            effect.y = (double)((int)positionY + -0x2b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if (3 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (((field000a == 0xb) || (field000a == 0xc)) && (attackCollisionResult == 3)) {
            ResetFrame();
            ResetPose();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            field0008 = 0x13c;
            (*opponentSlot)->hitstopFrames = 0x1e;
            (*opponentSlot)->field0008 = 0x6b;
            positionX = (double)(((*opponentSlot)->field2ad0[0] + 0xf) * (int)(char)facing) + (*opponentSlot)->positionX;
            positionY = (double)(int)(*opponentSlot)->field2af8[0] + (*opponentSlot)->positionY + 46.0;
            (*opponentSlot)->facing = -(char)facing;
            effect.type = 0;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x35);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        else {
            if (((field000a == 0xb) || (field000a == 0xc)) && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
                positionY = 0.0;
                ResetFrame();
                field000c = 0;
                field000a = 0xd;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 10) {
                    positionX = (*opponentSlot)->positionX;
                    positionY = (*opponentSlot)->positionY - 100.0;
                    effect.type = 0x19e;
                    effect.x = (double)(int)positionX;
                    effect.y = positionY - 60.0;
                    effect.group = 0;
                    effect.layer = 1;
                    effect.flag0018 = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (field000a == 0xb) {
                    gravity = 0.035;
                    velocityY = 1.0;
                }
                if ((field000a == 0xc) || (field000a == 0xd)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
                if (field000a == 0xd) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 316: // Native state at 0x00445CAB
        if (field000a != 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((*opponentSlot)->field0008 == 99) {
            (*opponentSlot)->field000c = 0;
        }
        (*opponentSlot)->SetHorizontalShake(0x32,3);
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 2) {
                positionX = (*opponentSlot)->positionX;
                positionY = 0.0;
                SetVerticalShake(6,0);
                (*opponentSlot)->field0008 = 0x62;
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
            if ((((field000a == 10) || (field000a == 0x10)) || (field000a == 0x16)) || ((field000a == 0x19 || (field000a == 0x1c)))) {
                effect.type = 0x19f;
                effect.x = (double)(int)positionX;
                effect.y = 0.0;
                effect.group = '\x02';
                effect.layer = 0;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if (((field000a == 10) || (field000a == 0xd)) || ((field000a == 0x10 || (((field000a == 0x13 || (field000a == 0x16)) || (field000a == 0x19)))))) {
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
            if ((field000a == 0xf) && (field3138 < 0x16)) {
                field000a -= 6;
                ++field3138;
            }
            if (field000a == 0x1c) {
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
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;
    }
}
