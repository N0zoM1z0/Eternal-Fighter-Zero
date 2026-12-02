// Mai complete state-update candidate at 0x00607930 (not Exact).
#include "../../src/CharacterViews.h"
struct Character04ConstructorFields {
    unsigned char base[0x3138];
    int field3138, field313c, field3140, field3144;
    int field3148, field314c, field3150, field3154;
    int field3158[64], field3258[64], field3358[64];
}
;
#define C04 (reinterpret_cast<Character04ConstructorFields *>(this))
void Character04::Slot06()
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

    default: // Native state at 0x006079DC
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

    case 1: // Native state at 0x00607A4D
        velocityX = 0.5;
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

    case 2: // Native state at 0x00607ABE
        velocityX = -0.5;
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

    case 3: // Native state at 0x00607B2F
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

    case 4: // Native state at 0x00607BA8
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.035;
            velocityY = -2.7;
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

    case 5: // Native state at 0x00607CD8
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.035;
            velocityY = -2.7;
            velocityX = 0.6;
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

    case 6: // Native state at 0x00607E14
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.035;
            velocityY = -2.7;
            velocityX = -0.6;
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

    case 7: // Native state at 0x00607F50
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

    case 8: // Native state at 0x00607FD3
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

    case 9: // Native state at 0x00608056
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

    case 13: // Native state at 0x00608103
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

    case 14: // Native state at 0x0060819E
        gravity = 0.035;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.7;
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
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 15: // Native state at 0x006082BC
        gravity = 0.035;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.7;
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
        if (positionY + velocityY >= 0.0) {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            FaceOpponent();
            field0008 = 0xd;
            ResetPose();
        }
        return;

    case 16: // Native state at 0x006083DA
        gravity = 0.035;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.7;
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

    case 47: // Native state at 0x006084F8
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

    case 50: // Native state at 0x00608628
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

    case 51: // Native state at 0x0060880F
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

    case 52: // Native state at 0x006089F6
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

    case 53: // Native state at 0x00608BDD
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

    case 54: // Native state at 0x00608DC4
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

    case 55: // Native state at 0x00608FAB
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

    case 56: // Native state at 0x00609192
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

    case 57: // Native state at 0x00609361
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

    case 58: // Native state at 0x00609530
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

    case 59: // Native state at 0x006096FF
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

    case 60: // Native state at 0x006098FE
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

    case 61: // Native state at 0x00609AFD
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

    case 62: // Native state at 0x00609CFC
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

    case 63: // Native state at 0x00609EB3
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

    case 64: // Native state at 0x0060A05E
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

    case 65: // Native state at 0x0060A28F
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

    case 66: // Native state at 0x0060A4C0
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

    case 67: // Native state at 0x0060A6A9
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

    case 68: // Native state at 0x0060A886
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

    case 69: // Native state at 0x0060A9C2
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

    case 70: // Native state at 0x0060AAD7
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (((field000a == 0) && (field000c == 0)) && (C04->field3138 == 0)) {
            meter = (short)meter + 0x1e;
            C04->field3138 = C04->field3138 + 1;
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

    case 71: // Native state at 0x0060ACB7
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

    case 72: // Native state at 0x0060AE62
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

    case 73: // Native state at 0x0060AFAD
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

    case 74: // Native state at 0x0060B0F8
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

    case 75: // Native state at 0x0060B22B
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

    case 76: // Native state at 0x0060B41E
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

    case 77: // Native state at 0x0060B611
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

    case 81: // Native state at 0x0060B7EC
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

    case 82: // Native state at 0x0060B9D1
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (((field000a == 0) && (field000c == 0)) && (C04->field3138 == 0)) {
            pendingContextSoundSlot = 0x1e;
            velocityY = -0.45;
            velocityX = -0.1;
            C04->field3138 = C04->field3138 + 1;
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
            if ((field000a == 4) && (C04->field3138 < 8)) {
                field000a = 0;
                C04->field3138 = C04->field3138 + 1;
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

    case 83: // Native state at 0x0060BBF3
        if ((field000a == 0) && (field000c == 0)) {
            if (C04->field3154 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C04->field3154 = 1;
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

    case 84: // Native state at 0x0060BE38
        if ((field000a == 0) && (field000c == 0)) {
            if (C04->field3154 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C04->field3154 = 1;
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

    case 85: // Native state at 0x0060C07D
        if ((field000a == 0) && (field000c == 0)) {
            if (C04->field3154 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C04->field3154 = 1;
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

    case 86: // Native state at 0x0060C250
        if ((field000a == 0) && (field000c == 0)) {
            if (C04->field3154 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C04->field3154 = 1;
            }
            if (C04->field3138 == 0) {
                if ((char)field0120 != 0) {
                    field0118 = field0118 - 30.0;
                }
                pendingContextSoundSlot = 0x21;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                meter = (short)meter + 0x1e;
                C04->field3138 = C04->field3138 + 1;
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

    case 87: // Native state at 0x0060C432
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

    case 96: // Native state at 0x0060C4E5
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

    case 97: // Native state at 0x0060C57A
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

    case 98: // Native state at 0x0060C672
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

    case 99: // Native state at 0x0060C76A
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
        }
        return;

    case 150: // Native state at 0x0060C81F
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

    case 151: // Native state at 0x0060C9C1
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

    case 152: // Native state at 0x0060CB63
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

    case 153: // Native state at 0x0060CD05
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

    case 154: // Native state at 0x0060CE8F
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

    case 155: // Native state at 0x0060D019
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
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 156: // Native state at 0x0060D1A3
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.6;
            meter = (short)meter + 0xf;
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

    case 157: // Native state at 0x0060D2B3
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

    case 158: // Native state at 0x0060D3FF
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

    case 161: // Native state at 0x0060D54B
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
            C04->field3138 = C04->field3138 + 1;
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

    case 162: // Native state at 0x0060D65F
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((field000a == 7) && (field000c == 0)) {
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
            C04->field3138 = C04->field3138 + 1;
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

    case 163: // Native state at 0x0060D84A
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            StartTrail(3);
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = 2.5;
            velocityY = -0.3;
            gravity = 0.02;
            if (C04->field3144 == 4) {
                velocityX = 3.2;
                velocityY = -0.25;
                gravity = 0.025;
            }
        }
        velocityY = (double)(2 < field000a) * gravity + velocityY;
        if (((positionY + velocityY >= 0.0) && (2 < field000a)) && (field000a < 5)) {
            positionY = 0.0;
            field000a = 5;
            field000c = 0;
            ResetFrame();
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 5) {
                field000a = 3;
            }
            if (field000a >= timing.animationFrameCount) {
                FaceOpponent();
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 164: // Native state at 0x0060D9F1
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(2);
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = -2.0;
            velocityY = -1.0;
        }
        if (1 < field000a) {
            velocityY = velocityY + 0.04;
        }
        if (((3 < field000a) && (field000a < 7)) && (velocityY + positionY >= 0.0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
            positionY = 0.0;
            field000a = 7;
            field000c = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                FaceOpponent();
                field0008 = 3;
                ResetPose();
            }
        }
        return;

    case 165: // Native state at 0x0060DB54
        if (((field000a == 0) && (field000c == 0)) && (C04->field3138 == 0)) {
            velocityX = 1.3;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
            pendingContextSoundSlot = 0x11;
        }
        ++field000c;
        C04->field3138 = C04->field3138 + 1;
        C04->field313c = C04->field313c + 1;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((inputX == facing) && (0x77 < (int)C04->field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.1;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (0x2f < (int)C04->field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.1;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166: // Native state at 0x0060DD05
        if (((field000a == 0) && (field000c == 0)) && (C04->field3138 == 0)) {
            velocityX = -1.3;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
            pendingContextSoundSlot = 0x11;
        }
        ++field000c;
        C04->field3138 = C04->field3138 + 1;
        C04->field313c = C04->field313c + 1;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (((int)inputX == -(int)facing) && (0x77 < (int)C04->field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)inputX != -(int)facing) && (0x2f < (int)C04->field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x0060DEBA
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            StartTrail(10);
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

    case 168: // Native state at 0x0060E0A2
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

    case 169: // Native state at 0x0060E1E2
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

    case 170: // Native state at 0x0060E322
        if ((field000a == 0) && (field000c == 0)) {
            C04->field3138 = (int)(velocityX * 100.0);
            C04->field313c = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            hitstunFrames = 0x3c;
        }
        if ((hitstunFrames == 0) && (C04->field3140 == 0)) {
            C04->field3140 = C04->field3140 + 1;
            velocityX = (double)(int)C04->field3138 * 0.01;
            velocityY = (double)(int)C04->field313c * 0.01;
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

    case 171: // Native state at 0x0060E4EB
        if ((field000a == 0) && (field000c == 0)) {
            C04->field3138 = (int)(velocityX * 100.0);
            C04->field313c = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            StartTrail(10);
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
                field0008 = 9;
                velocityX = (double)(int)C04->field3138 * 0.01;
                velocityY = (double)(int)C04->field313c * 0.01;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 180: // Native state at 0x0060E73D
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
            if (field000a == 2) {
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

    case 200: // Native state at 0x0060E88E
        velocityX = 0.0;
        velocityY = 0.0;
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

    case 201: // Native state at 0x0060EA07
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
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((field000a == 1) && (field000c == 0)) {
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

    case 202: // Native state at 0x0060EB96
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
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            if ((field000a == 2) && (field000c == 0)) {
                meter = (short)meter + 0xf;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((field000a == 9) && (field000c == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 203: // Native state at 0x0060ED46
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter = (short)meter + 0x23;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((field000a == 10) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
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

    case 204: // Native state at 0x0060EE5D
        velocityX = 0.0;
        velocityY = 0.0;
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

    case 205: // Native state at 0x0060EFEE
        velocityX = 0.0;
        velocityY = 0.0;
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
            if ((field000a == 1) && (field000c == 0)) {
                meter = (short)meter + 0xd;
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
                    if (inputY == 1) {
                        field0008 = 3;
                    }
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 206: // Native state at 0x0060F17F
        velocityX = 0.0;
        velocityY = 0.0;
        if (((inputY == -1) && (field000a != 0)) && ((field015c < 3 && (attackCollisionResult == 3)))) {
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
            if ((field000a == 3) && (field000c == 0)) {
                meter = (short)meter + 0x19;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((field000a == 10) && (field000c == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 207: // Native state at 0x0060F331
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

    case 208: // Native state at 0x0060F508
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
        else if (positionY + velocityY < 0.0) {
            if ((field000a == 4) && (field000c == 0)) {
                pendingCharacterSoundSlot = 2;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 3) {
                    attackCollisionResult = 0;
                }
                if (field000a == 1) {
                    meter = (short)meter + 0xd;
                    pendingContextSoundSlot = 0x14;
                    remainingHitCount = 1;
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
        return;

    case 209: // Native state at 0x0060F6F9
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
                meter = (short)meter + 0x1e;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((field000a == 4) && (field000c == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 210: // Native state at 0x0060F8F1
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
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
                remainingHitCount = 1;
            }
            if ((field000a == 2) && (field000c == 0)) {
                pendingCharacterSoundSlot = 1;
                meter = (short)meter + 0x19;
                effect.type = 0x19f;
                effect.x = (double)((int)positionX + (char)facing * -0x1c);
                effect.y = (double)((int)positionY + -0x2c);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((field000a == 6) && (field000c == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 211: // Native state at 0x0060FB12
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            meter = (short)meter + 0x19;
            effect.type = 0x1a0;
            effect.x = (double)((int)positionX + (char)facing * -0x15) ;
            effect.y = (double)((int)positionY + -0x3f);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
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

    case 212: // Native state at 0x0060FC9A
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingCharacterSoundSlot = 1;
            meter = (short)meter + 0x19;
            effect.type = 0x1a1;
            effect.x = (double)((int)positionX + (char)facing * -5);
            effect.y = (double)((int)positionY + -0x3d);
            effect.group = '\x02';
            effect.layer = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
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

    case 213: // Native state at 0x0060FE22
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
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
                remainingHitCount = 1;
                C04->field3148 = C04->field3148 + -1000;
            }
            if ((field000a == 2) && (field000c == 0)) {
                pendingCharacterSoundSlot = 1;
                meter = (short)meter + 0x19;
                effect.type = 0x19f;
                effect.x = (double)((int)positionX + (char)facing * -0x1c);
                effect.y = (double)((int)positionY + -0x2c);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((field000a == 6) && (field000c == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 214: // Native state at 0x0061004F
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
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
                remainingHitCount = 1;
                C04->field3148 = C04->field3148 + -1000;
            }
            if ((field000a == 2) && (field000c == 0)) {
                pendingCharacterSoundSlot = 1;
                meter = (short)meter + 0x19;
                effect.type = 0x1a0;
                effect.x = (double)((int)positionX + (char)facing * -0x15);
                effect.y = (double)((int)positionY + -0x3f);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((field000a == 6) && (field000c == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 215: // Native state at 0x0061027C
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
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = 0.0;
                velocityY = 0.0;
                remainingHitCount = 1;
                C04->field3148 = C04->field3148 + -1000;
            }
            if ((field000a == 2) && (field000c == 0)) {
                pendingCharacterSoundSlot = 1;
                meter = (short)meter + 0x19;
                effect.type = 0x1a1;
                effect.x = (double)((int)positionX + (char)facing * -5);
                effect.y = (double)((int)positionY + -0x3d);
                effect.group = '\x02';
                effect.layer = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
            }
            if ((field000a == 6) && (field000c == 0)) {
                pendingCharacterSoundSlot = 2;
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

    case 216: // Native state at 0x006104A9
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (velocityX > 0.0) {
            velocityX = velocityX - 0.08;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                attackCollisionResult = 0;
            }
            if (field000a == 3) {
                pendingContextSoundSlot = 0x15;
                meter = (short)meter + 0x19;
                velocityX = 3.0;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 220: // Native state at 0x006105D8
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->field0008 = 0x6c;
            field0008 = 0xdd;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x31);
            effect.y = (double)((int)positionY + -0x2b);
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
                if ((field000a == 1) && ((*opponentSlot)->positionY == 0.0)) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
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

    case 221: // Native state at 0x006107B4
        SetHorizontalShake(0x32,3);
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                if (((char)facing == 1) && (positionX + 20.0 < 40.0)) {
                    positionX = 40.0;
                }
                if (((char)facing == -1) && (positionX > 620.0)) {
                    positionX = 620.0;
                }
                (*opponentSlot)->field0008 = 0x67;
                (*opponentSlot)->positionY = -150.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x29) + positionX;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionY = -100.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x2f) + positionX;
            }
            if (field000a == 3) {
                (*opponentSlot)->positionY = -81.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x5c);
                (*opponentSlot)->facing = -(char)facing;
                (*opponentSlot)->field0008 = 0x75;
            }
            if (field000a == 4) {
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x61);
                ApplyDamage(0x4b0,750.0);
                (*opponentSlot)->field0008 = 0x61;
                (*opponentSlot)->knockdownOnLanding = 1;
                attackCollisionResult = 3;
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->ResetFrame();
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 230: // Native state at 0x00610A47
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

    case 231: // Native state at 0x00610B78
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

    case 232: // Native state at 0x00610CA9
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

    case 240: // Native state at 0x00610DDA
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            field0008 = 0xf1;
            (*opponentSlot)->field0008 = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x1f);
            effect.y = (double)((int)positionY + -0x52);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)((char)facing * 0x1f) + positionX;
            (*opponentSlot)->positionY = positionY - 82.0;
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

    case 241: // Native state at 0x00610FCC
        if (field000a < 4) {
            SetHorizontalOffset(0x32,3);
        }
        if (field000a < 4) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 0) && (field000c == 1)) {
            (*opponentSlot)->facing = -(char)facing;
        }
        velocityY = velocityY + gravity;
        if ((velocityY + positionY <= 0.0) || (field000a < 6)) {
            if (field000a == 1) {
                (*opponentSlot)->positionY = positionY - 80.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0x1d) + positionX;
                (*opponentSlot)->field0008 = 0x67;
            }
            if (field000a == 2) {
                (*opponentSlot)->positionY = positionY - 71.0;
                (*opponentSlot)->positionX = (double)((char)facing * 0xb) + positionX;
                (*opponentSlot)->field0008 = 0x68;
                (*opponentSlot)->facing = (char)facing;
            }
            if ((field000a == 3) && (field000c == 0)) {
                (*opponentSlot)->positionY = positionY - 60.0;
                (*opponentSlot)->positionX = positionX - (double)((char)facing * 0x25);
                (*opponentSlot)->field0008 = 0x45;
                ApplyDamage(0x514,500.0);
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

    case 249: // Native state at 0x0061129C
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

    case 250: // Native state at 0x006113DC
        if ((field000a == 0) && (field000c == 0)) {
            if (positionY == 0.0) {
                velocityX = 0.0;
                gravity = 0.0;
            }
            if (positionY < 0.0) {
                C04->field3138 = 1;
            }
            gravity = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 0x19;
            remainingHitCount = 1;
            velocityX = velocityX * 0.5;
            velocityY = velocityY * 0.5;
            gravity = 0.025;
        }
        if ((field000a < 2) || (velocityY + positionY < 0.0)) {
            ++field000c;
            velocityY = velocityY + gravity;
            if ((timing.frameDuration <= field000c) || (((int)(timing.frameDuration - 3) <= (int)(int)field000c && (C04->field3138 == 1)))) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field000a = 0xb;
                }
            }
        }
        else {
            field000c = 0;
            field000a = 0;
            field0008 = 0xfd;
        }
        return;

    case 251: // Native state at 0x00611590
        if ((field000a == 0) && (field000c == 0)) {
            if (positionY == 0.0) {
                velocityX = 0.0;
                gravity = 0.0;
            }
            if (positionY < 0.0) {
                C04->field3138 = 1;
            }
            gravity = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 0x19;
            remainingHitCount = 1;
            velocityX = velocityX * 0.5;
            velocityY = velocityY * 0.5;
            gravity = 0.035;
        }
        if ((field000a < 2) || (velocityY + positionY < 0.0)) {
            ++field000c;
            velocityY = velocityY + gravity;
            if ((timing.frameDuration <= field000c) || (((int)(timing.frameDuration - 3) <= (int)(int)field000c && (C04->field3138 == 1)))) {
                field000c = 0;
                ++field000a;
                if (field000a == 1) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        else {
            field000c = 0;
            field000a = 0;
            field0008 = 0xfd;
            C04->field313c = 1;
        }
        return;

    case 252: // Native state at 0x00611767
        if ((field000a == 0) && (field000c == 0)) {
            if (positionY < 0.0) {
                C04->field3138 = 1;
            }
            if (positionY == 0.0) {
                velocityX = 0.0;
                gravity = 0.0;
            }
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x14);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            if (C04->field3144 == 4) {
                C04->field3148 = C04->field3148 + -1000;
                if (C04->field3148 < 0) {
                    C04->field3148 = 0;
                }
            }
            else if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter = (short)meter + 0x19;
            remainingHitCount = 2;
            velocityX = velocityX * 0.5;
            velocityY = velocityY * 0.5;
            gravity = 0.025;
        }
        if ((field000a == 7) && (field000c == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((int)positionX + (char)facing * 0x25);
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((1 < field000a) && (velocityY + positionY >= 0.0)) {
            field000a = 0;
            field000c = 0;
            field0008 = 0xfd;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if ((timing.frameDuration <= field000c) || (((int)(timing.frameDuration - 3) <= (int)(int)field000c && (C04->field3138 == 1)))) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 253: // Native state at 0x00611A7D
        velocityX = 0.0;
        velocityY = 0.0;
        FaceOpponent();
        ++field000c;
        if ((timing.frameDuration <= field000c) || (((field000a == 2 && (C04->field313c == 1)) && (field000c == 0x15)))) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 7;
                if (inputY == 1) {
                    field0008 = 3;
                }
                ResetPose();
            }
        }
        return;

    case 254: // Native state at 0x00611B49
        attackCollisionResult = 2;
        if (0 < buttonHeld[0]) {
            C04->field313c = C04->field313c + 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0;
            effect.type = 0x20;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.flag0018 = -(char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((field000a == 5) && (field000c == 0)) && (ResetFrame(), 0x1e < C04->field313c)) {
            C04->field3138 = 1;
        }
        velocityX = velocityX + horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((field000a == 5) && (field000c == 0x14)) && (C04->field3138 == 0)) {
            velocityX = -3.0;
        }
        if ((field000a == 6) && (field000c == 0)) {
            velocityX = 1.5;
            horizontalDeceleration = -0.05;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 6) && (C04->field3138 == 1)) {
                field000a = 0;
                field000c = 0;
                field0008 = 0x105;
            }
            else {
                if (field000a == 6) {
                    positionX = (*opponentSlot)->positionX - (double)((char)facing * 0x3c);
                }
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 255: // Native state at 0x00611DB0
        attackCollisionResult = 2;
        if (0 < buttonHeld[1]) {
            C04->field313c = C04->field313c + 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0;
            effect.type = 0x20;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.flag0018 = -(char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (((field000a == 5) && (field000c == 0)) && (ResetFrame(), 0x1e < C04->field313c)) {
            C04->field3138 = 1;
        }
        velocityX = velocityX + horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if (((field000a == 5) && (field000c == 0x14)) && (C04->field3138 == 0)) {
            positionX = (*opponentSlot)->positionX - (double)((char)facing * 0xb4);
        }
        if ((field000a == 6) && (field000c == 0)) {
            velocityX = 1.5;
            horizontalDeceleration = -0.05;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if ((field000a == 6) && (C04->field3138 == 1)) {
                field000a = 0;
                field000c = 0;
                field0008 = 0x106;
                positionX = (*opponentSlot)->positionX - (double)((char)facing * 100);
                if ((positionX > 540.0) && ((char)facing == 1)) {
                    positionX = 540.0;
                }
                if ((positionX < 100.0) && ((char)facing == -1)) {
                    positionX = 100.0;
                }
                positionY = -100.0;
            }
            else {
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 256: // Native state at 0x00612093
        if ((field000a == 0) && (field000c == 0)) {
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x14);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            if (C04->field3144 == 4) {
                C04->field3148 = C04->field3148 + -1000;
                if (C04->field3148 < 0) {
                    C04->field3148 = 0;
                }
            }
            else if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
            remainingHitCount = 1;
        }
        if ((field000a == 2) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0;
            effect.type = 0x20;
            effect.x = (double)((int)positionX + (char)facing * 0x3c);
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.flag0018 = -(char)facing;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 4) && (attackCollisionResult == 2)) {
            field000c = 0;
            field000a = 6;
        }
        else {
            if ((field000a == 5) && (field000c == 0)) {
                ResetFrame();
            }
            velocityX = velocityX + horizontalDeceleration;
            if (velocityX < 0.0) {
                velocityX = 0.0;
            }
            if ((field000a == 5) && (field000c == 0x14)) {
                velocityX = 8.0;
            }
            if ((field000a == 6) && (field000c == 0)) {
                velocityX = 3.5;
                horizontalDeceleration = -0.05;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a >= timing.animationFrameCount) {
                    FaceOpponent();
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 257: // Native state at 0x0061237E
        attackCollisionResult = 2;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            if (C04->field3144 == 4) {
                C04->field3148 = C04->field3148 + -1000;
                if (C04->field3148 < 0) {
                    C04->field3148 = 0;
                }
                effect.type = 0x1a8;
                effect.x = (double)((int)positionX + (char)facing * 0x50 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            else {
                C04->field3144 = 2;
                effect.type = 0x19c;
                effect.x = (double)((int)positionX + (char)facing * 0x28 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 258: // Native state at 0x00612569
        attackCollisionResult = 2;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            if (C04->field3144 == 4) {
                effect.type = 0x1a8;
                C04->field3148 = C04->field3148 + -1000;
                if (C04->field3148 < 0) {
                    C04->field3148 = 0;
                }
                effect.x = (double)((int)positionX + (char)facing * 0xa0 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            else {
                C04->field3144 = 2;
                effect.type = 0x19c;
                effect.x = (double)((int)positionX + (char)facing * 0x78 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 259: // Native state at 0x00612757
        attackCollisionResult = 2;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            if (C04->field3144 == 4) {
                effect.type = 0x1a8;
                C04->field3148 = C04->field3148 + -1000;
                if (C04->field3148 < 0) {
                    C04->field3148 = 0;
                }
                effect.x = (double)((int)positionX + (char)facing * 0xf0 );
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            else {
                C04->field3144 = 2;
                effect.type = 0x19c;
                effect.x = (double)((int)positionX + (char)facing * 200) ;
                effect.y = (double)(int)positionY;
                effect.owner = 1;
                effect.group = '\x02';
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 3;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 260: // Native state at 0x0061294C
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 5;
            C04->field3148 = 10000;
            C04->field314c = 1;
            C04->field3150 = 1;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)(int)positionX;
            if (C04->field3140 == 1) {
                effect.x = (double)((int)positionX + (char)facing * 0x3c );
                if (600 < (int)positionX + (char)facing * 0x3c) {
                    effect.x = 600.0;
                }
                if ((int)positionX + (char)facing * 0x3c < 0x28) {
                    effect.x = 40.0;
                }
            }
            if (C04->field3140 == 2) {
                effect.x = (double)((int)positionX + (char)facing * -0x3c);
                if (600 < (int)positionX + (char)facing * -0x3c) {
                    effect.x = 600.0;
                }
                if ((int)positionX + (char)facing * -0x3c < 0x28) {
                    effect.x = 40.0;
                }
            }
            effect.y = (double)((int)positionY + -0x11);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.owner = 1;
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
                FaceOpponent();
            }
        }
        return;

    case 261: // Native state at 0x00612BEE
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 2.0;
            remainingHitCount = 1;
        }
        if (6 < field000a) {
            velocityX = velocityX - 0.055;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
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
        return;

    case 262: // Native state at 0x00612CDD
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 1.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (2 < field000a) {
            velocityY = velocityY + 0.035;
        }
        if ((positionY + velocityY <= 0.0) || (0xb < field000a)) {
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
        else {
            field000a = 0xc;
            field000c = 0;
            positionY = 0.0;
            ResetFrame();
        }
        return;

    case 263: // Native state at 0x00612DFD
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            C04->field3144 = 2;
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1ac;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x14);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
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
                FaceOpponent();
            }
        }
        return;

    case 264: // Native state at 0x00612F90
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            C04->field3144 = 2;
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1ad;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x14);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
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
                FaceOpponent();
            }
        }
        return;

    case 265: // Native state at 0x00613123
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 0) && (field000c == 0)) {
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            StartTrail(3);
            if (C04->field3144 == 4) {
                C04->field3148 = C04->field3148 + -1000;
                if (C04->field3148 < 0) {
                    C04->field3148 = 0;
                }
            }
            else if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
        }
        if ((field000a == 3) && (field000c == 0)) {
            C04->field3144 = 2;
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 1;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1ae;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x14);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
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
                FaceOpponent();
            }
        }
        return;

    case 266: // Native state at 0x006133B5
        attackCollisionResult = 2;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            C04->field3144 = 2;
            effect.type = 0x1b0;
            effect.x = (double)((int)positionX + (char)facing * 0x50);
            effect.y = (double)((int)positionY + -0x14);
            effect.owner = 1;
            effect.group = '\x02';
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
                FaceOpponent();
            }
        }
        return;

    case 267: // Native state at 0x006134F0
        attackCollisionResult = 2;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            C04->field3144 = 2;
            effect.type = 0x1b0;
            effect.x = (double)((int)positionX + (char)facing * 0xa0);
            effect.y = (double)((int)positionY + -0x14);
            effect.owner = 1;
            effect.group = '\x02';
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
                FaceOpponent();
            }
        }
        return;

    case 268: // Native state at 0x00613632
        attackCollisionResult = 2;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 3) && (field000c == 0)) {
            C04->field3144 = 2;
            effect.type = 0x1b0;
            effect.x = (double)((int)positionX + (char)facing * 0xf0);
            effect.y = (double)((int)positionY + -0x14);
            effect.owner = 1;
            effect.group = '\x02';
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
                FaceOpponent();
            }
        }
        return;

    case 269: // Native state at 0x00613774
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            pendingCharacterSoundSlot = 5;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
                FaceOpponent();
            }
        }
        return;

    case 303: // Native state at 0x00613824
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (field000a == 2) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 2) && (field000c == 0)) {
            remainingHitCount = 1;
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 4) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0;
        }
        if ((field000a == 8) && (field000c == 0)) {
            velocityX = 5.0;
        }
        if ((field000a == 9) && (field000c == 0)) {
            velocityX = 1.8;
            horizontalDeceleration = -0.05;
        }
        if ((8 < field000a) && (velocityX = velocityX + horizontalDeceleration, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (field000a == 8) {
            if ((attackCollisionResult == 2) || (attackCollisionResult == 5)) {
                field000c = 0;
                field000a = 9;
                return;
            }
            if (attackCollisionResult == 3) {
                (*opponentSlot)->hitstopFrames = 9999;
                ResetPose();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->field0008 = 0x6c;
                field0008 = 0x132;
                return;
            }
        }
        if ((field000a != 0) && (field000a < 0x12)) {
            SetHorizontalShake(0x32,3);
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

    case 304: // Native state at 0x00613B1F
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (field000a == 2) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 2) && (field000c == 0)) {
            remainingHitCount = 1;
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 4) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0;
        }
        if ((field000a == 8) && (field000c == 0)) {
            velocityX = 7.0;
        }
        if ((field000a == 9) && (field000c == 0)) {
            velocityX = 1.8;
            horizontalDeceleration = -0.05;
        }
        if ((8 < field000a) && (velocityX = velocityX + horizontalDeceleration, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (field000a == 8) {
            if ((attackCollisionResult == 2) || (attackCollisionResult == 5)) {
                field000c = 0;
                field000a = 9;
                return;
            }
            if (attackCollisionResult == 3) {
                (*opponentSlot)->hitstopFrames = 9999;
                ResetPose();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->field0008 = 0x6c;
                field0008 = 0x133;
                return;
            }
        }
        if ((field000a != 0) && (field000a < 0x12)) {
            SetHorizontalShake(0x32,3);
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

    case 305: // Native state at 0x00613E1A
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (1 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if (field000a < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 4) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0;
        }
        if ((field000a == 8) && (field000c == 0)) {
            velocityX = 10.0;
        }
        if ((field000a == 9) && (field000c == 0)) {
            velocityX = 1.8;
            horizontalDeceleration = -0.05;
        }
        if ((8 < field000a) && (velocityX = velocityX + horizontalDeceleration, velocityX < 0.0)) {
            velocityX = 0.0;
        }
        if (field000a == 8) {
            if ((attackCollisionResult == 2) || (attackCollisionResult == 5)) {
                field000c = 0;
                field000a = 9;
                return;
            }
            if (attackCollisionResult == 3) {
                (*opponentSlot)->hitstopFrames = 9999;
                ResetPose();
                (*opponentSlot)->ResetPose();
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->field0008 = 0x6c;
                field0008 = 0x134;
                effect.type = 0x1a3;
                effect.x = 0.0;
                effect.y = 20.0;
                effect.group = 0;
                effect.owner = 1;
                effect.flag0018 = 1;
                effect.layer = 0;
                effect.field0030 = 1;
                EmitLocalEffect(&effect);
                effect.type = 0x1a4;
                effect.x = 0.0;
                effect.y = 38.0;
                effect.group = 0;
                effect.owner = 1;
                effect.flag0018 = 1;
                effect.layer = 1;
                effect.field0030 = 1;
                EmitLocalEffect(&effect);
                return;
            }
        }
        if ((field000a != 0) && (field000a < 0x12)) {
            SetHorizontalShake(0x32,3);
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

    case 306: // Native state at 0x006141C6
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.3;
            positionX = (double)((char)facing * 0x1e) + (*opponentSlot)->positionX;
            attackCollisionResult = 0;
        }
        if ((field000a == 9) && (field000c == 0)) {
            positionX = positionX + 0.0;
            velocityX = 0.0;
        }
        if ((field000a == 0xb) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((field000a == 0xf) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((field000a == 0xf) && (field000c == 0x5a)) {
            (*opponentSlot)->field0008 = 0x47;
            (*opponentSlot)->hitstopFrames = 0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -4.0;
            attackCollisionResult = 2;
            ApplyDamage(0x960,400.0);
            effect.type = 0x34;
            effect.x = (*opponentSlot)->positionX;
            effect.palette = 0x16;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a != 0) && (field000a < 0xf)) {
            SetHorizontalShake(0x32,10);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (C04->field3138 < 9)) {
                field000a -= 2;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a == 9) {
                positionX = (double)((char)facing * 0x50) + positionX ;
                C04->field3138 = 0;
            }
            if ((field000a == 0xd) && (C04->field3138 < 0xc)) {
                field000a -= 2;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 307: // Native state at 0x006144B9
        if ((field000a == 0) && (field000c == 0)) {
            C04->field3138 = 0;
            velocityX = 0.3;
            positionX = (double)((char)facing * 0x1e) + (*opponentSlot)->positionX;
            attackCollisionResult = 0;
        }
        if ((field000a == 9) && (field000c == 0)) {
            positionX = positionX + 0.0;
            velocityX = 0.0;
        }
        if ((field000a == 0xb) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((field000a == 0xe) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if (((field000a == 0xf) && (field000c == 0)) && (C04->field3138 == 7)) {
            (*opponentSlot)->field0008 = 0x47;
            (*opponentSlot)->hitstopFrames = 0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -4.0;
            attackCollisionResult = 2;
            ApplyDamage(0xc80,400.0);
            effect.type = 0x34;
            effect.x = (*opponentSlot)->positionX;
            effect.palette = 0x16;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a != 0) && (field000a < 0xf)) {
            SetHorizontalShake(0x32,10);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (C04->field3138 < 9)) {
                field000a = 4;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a == 9) {
                positionX = (double)((char)facing * 0x50) + positionX ;
                C04->field3138 = 0;
            }
            if ((field000a == 0xd) && (C04->field3138 < 0xc)) {
                field000a = 0xb;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a == 0xe) {
                C04->field3138 = 0xc;
            }
        }
        if (field000a >= timing.animationFrameCount) {
            if (C04->field3138 < 1) {
                field0008 = 0;
                ResetPose();
            }
            else {
                field000a -= 2;
                C04->field3138 = C04->field3138 + -1;
            }
        }
        return;

    case 308: // Native state at 0x006147FD
        if ((field000a == 0) && (field000c == 0)) {
            C04->field3138 = 0;
            velocityX = 0.3;
            positionX = (double)((char)facing * 0x1e) + (*opponentSlot)->positionX;
            attackCollisionResult = 0;
        }
        if ((field000a == 9) && (field000c == 0)) {
            positionX = positionX + 0.0;
            velocityX = 0.0;
        }
        if ((field000a == 0xb) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((field000a == 0xe) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if (((field000a == 0xf) && (field000c == 0)) && (C04->field3138 == 7)) {
            (*opponentSlot)->field0008 = 0x47;
            (*opponentSlot)->hitstopFrames = 0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -4.0;
            attackCollisionResult = 2;
            ApplyDamage(0x1194,400.0);
            (*opponentSlot)->airActionLockFrames = (short)((200.0 * comboDamageScale) / 10000.0);
            effect.type = 0x34;
            effect.x = (*opponentSlot)->positionX;
            effect.palette = 0x16;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a != 0) && (field000a < 0xf)) {
            SetHorizontalShake(0x32,10);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (C04->field3138 < 9)) {
                field000a = 4;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a == 9) {
                positionX = (double)((char)facing * 0x50) + positionX ;
                C04->field3138 = 0;
            }
            if ((field000a == 0xd) && (C04->field3138 < 0xc)) {
                field000a = 0xb;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a == 0xe) {
                C04->field3138 = 0xc;
            }
        }
        if (field000a >= timing.animationFrameCount) {
            if (C04->field3138 < 1) {
                field0008 = 0;
                ResetPose();
            }
            else {
                field000a -= 2;
                C04->field3138 = C04->field3138 + -1;
            }
        }
        return;

    case 309: // Native state at 0x00614B6A
        SetHorizontalShake(0x32,3);
        if ((field000a == 0) && (field000c == 0)) {
            pendingCharacterSoundSlot = 3;
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x28);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            effect.type = 0x1ab;
            effect.x = (double)((int)positionX + (char)facing * 0x14);
            effect.y = 0.0;
            effect.field0030 = 1;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (0 < (short)hitstunFrames)) {
                field000a -= 4;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 312: // Native state at 0x00614D70
        if ((field000a == 0) && (field000c == 0)) {
            C04->field3138 = 0;
            velocityX = 0.3;
            positionX = (double)((char)facing * 0x1e) + (*opponentSlot)->positionX;
        }
        if ((field000a == 9) && (field000c == 0)) {
            positionX = positionX + 0.0;
            velocityX = 0.0;
        }
        if ((field000a == 0xb) && (field000c == 0)) {
            pendingContextSoundSlot = 0x14;
        }
        if ((field000a == 0xe) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if (((field000a == 0xf) && (field000c == 0)) && (C04->field3138 == 7)) {
            (*opponentSlot)->field0008 = 0x47;
            (*opponentSlot)->hitstopFrames = 0;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -8.0;
            ApplyDamage(0x1068,750.0);
            (*opponentSlot)->airActionLockFrames = (short)((200.0 * comboDamageScale) / 10000.0);
            effect.type = 0x34;
            effect.x = (*opponentSlot)->positionX;
            effect.palette = 0x16;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a != 0) && (field000a < 0xf)) {
            SetHorizontalShake(0x32,10);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (C04->field3138 < 9)) {
                field000a = 4;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a == 9) {
                positionX = (double)((char)facing * 0x50) + positionX ;
                C04->field3138 = 0;
            }
            if ((field000a == 0xd) && (C04->field3138 < 0xc)) {
                field000a = 0xb;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a == 0xe) {
                C04->field3138 = 0xc;
            }
        }
        if (field000a >= timing.animationFrameCount) {
            if (C04->field3138 < 1) {
                field0008 = 0;
                ResetPose();
            }
            else {
                field000a -= 2;
                C04->field3138 = C04->field3138 + -1;
            }
        }
        return;

    case 315: // Native state at 0x006150C3
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            C04->field3148 = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                if (C04->field3144 == 1) {
                    field000a = 0;
                }
                else {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 316: // Native state at 0x0061519F
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            C04->field3148 = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                if (C04->field3144 == 1) {
                    field000a = 0;
                }
                else {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 317: // Native state at 0x0061527B
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            C04->field3148 = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                if (C04->field3144 == 1) {
                    field000a = 0;
                }
                else {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 318: // Native state at 0x00615357
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * -0xd);
            effect.y = (double)((int)positionY + -0x33);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1b6;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0xf);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 0;
            effect.flag0018 = (char)facing;
            effect.field0030 = 300;
            EmitLocalEffect(&effect);
            C04->field3144 = 2;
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

    case 319: // Native state at 0x0061552B
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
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

    case 320: // Native state at 0x006155C9
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * -0xd);
            effect.y = (double)((int)positionY + -0x33);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1ba;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0xf);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 0;
            effect.flag0018 = (char)facing;
            effect.field0030 = 300;
            EmitLocalEffect(&effect);
            C04->field3144 = 2;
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

    case 321: // Native state at 0x0061579D
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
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

    case 322: // Native state at 0x0061583B
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 3) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -0xd);
            effect.y = (double)((int)positionY + -0x33);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x1be;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0xf);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 0;
            effect.flag0018 = (char)facing;
            effect.field0030 = 300;
            EmitLocalEffect(&effect);
            C04->field3144 = 2;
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

    case 323: // Native state at 0x00615A0F
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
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

    case 324: // Native state at 0x00615AAD
        if (field000a < 5) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -0x13) ;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
            remainingHitCount = 0;
        }
        if ((field000a == 4) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            field0008 = 0x145;
            (*opponentSlot)->field0008 = 0x79;
            SetTint(0xb0,3);
        }
        if ((field000a == 5) && (field000c == 0)) {
            C04->field3148 = 0;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 4) {
                if ((*opponentSlot)->positionY == 0.0) {
                    remainingHitCount = 1;
                }
                else {
                    remainingHitCount = 0;
                }
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 325: // Native state at 0x00615D30
        SetHorizontalShake(0x32,3);
        if (field000a < 2) {
            SetTint(0xb0,3);
        }
        if ((1 < field000a) && (field000a < 10)) {
            SetTint(0xb1,3);
            (*opponentSlot)->SetCharacterTint(0xb0,3);
        }
        if ((field000a == 1) && (field000c == 0)) {
            pendingCharacterSoundSlot = 3;
            effect.type = 0x1c2;
            effect.x = 0.0;
            effect.y = 0.0;
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            effect.payload = 1;
            effect.flag0018 = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 2) && (field000c == 0)) {
            (*opponentSlot)->field0008 = 0x6b;
        }
        if ((field000a == 0xb) && (field000c == 0)) {
            pendingCharacterSoundSlot = 2;
        }
        if ((field000a == 0xc) && (field000c == 0)) {
            (*opponentSlot)->field0008 = 0x47;
            (*opponentSlot)->knockbackVelocityX = 0.0;
            (*opponentSlot)->knockbackVelocityY = -5.0;
            (*opponentSlot)->field000a = 0;
            (*opponentSlot)->field000c = 0;
            (*opponentSlot)->airActionDisabled = 1;
            ApplyDamage((int)((double)C04->field3148 * 0.15 + 3500.0),500.0);
            pendingContextSoundSlot = 0x16;
            (*opponentSlot)->facing = -(char)facing;
            (*opponentSlot)->hitstopFrames = 0;
            effect.type = 0x34;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (double)((int)(*opponentSlot)->positionY + -0x28);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            C04->field3148 = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 6) && (C04->field3138 < 4)) {
                field000a -= 4;
                C04->field3138 = C04->field3138 + 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;
    }
}
