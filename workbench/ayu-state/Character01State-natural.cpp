// Ayu complete state-update candidate at 0x006D93F0 (not Exact).
#include "../../src/CharacterViews.h"
#include <cstdlib>
struct Character01ConstructorFields {
    unsigned char base[0x3138];
    int field3138, field313c, field3140, field3144;
    int field3148, field314c;
    int field3150[64], field3250[64], field3350[64];
}
;
#define C01 (reinterpret_cast<Character01ConstructorFields *>(this))
void Character01::Slot06()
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

    default: // Native state at 0x006D949C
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

    case 1: // Native state at 0x006D950D
        velocityX = 0.8;
        velocityY = 0.0;
        if (((field000a == 2) || (field000a == 6)) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 2: // Native state at 0x006D95AB
        velocityX = -1.1;
        velocityY = 0.0;
        if (((field000a == 2) || (field000a == 6)) && (field000c == 0)) {
            pendingCharacterSoundSlot = 0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a = 0;
            }
        }
        return;

    case 3: // Native state at 0x006D9649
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

    case 4: // Native state at 0x006D96C2
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            pendingCharacterSoundSlot = 1;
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

    case 5: // Native state at 0x006D97FC
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = 0.9;
            pendingCharacterSoundSlot = 1;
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

    case 6: // Native state at 0x006D9942
        if ((field000a == 0) && (field000c == 0)) {
            FaceOpponent();
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = -0.9;
            pendingCharacterSoundSlot = 1;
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

    case 7: // Native state at 0x006D9A88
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

    case 8: // Native state at 0x006D9B0B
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

    case 9: // Native state at 0x006D9B8E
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

    case 13: // Native state at 0x006D9C43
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

    case 14: // Native state at 0x006D9CDA
        if ((field000a == 0) && (field000c == 0)) {
            gravity = 0.048;
            velocityX = 0.0;
            velocityY = -3.2;
            pendingCharacterSoundSlot = 1;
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

    case 15: // Native state at 0x006D9DE9
        if ((field000a == 0) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = 0.9;
            pendingCharacterSoundSlot = 1;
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

    case 16: // Native state at 0x006D9EF8
        if ((field000a == 0) && (field000c == 0)) {
            gravity = 0.048;
            velocityY = -3.2;
            velocityX = -0.9;
            pendingCharacterSoundSlot = 1;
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

    case 40: // Native state at 0x006DA007
        if (((field000a == 0) && (field000c == 0)) && (C01->field3138 == 0)) {
            C01->field3138 = C01->field3138 + 1;
            field0118 = field0118 - 50.0;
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

    case 47: // Native state at 0x006DA26F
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

    case 50: // Native state at 0x006DA39F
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

    case 51: // Native state at 0x006DA586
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

    case 52: // Native state at 0x006DA76D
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

    case 53: // Native state at 0x006DA954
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

    case 54: // Native state at 0x006DAB3B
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

    case 55: // Native state at 0x006DAD22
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

    case 56: // Native state at 0x006DAF09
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

    case 57: // Native state at 0x006DB0D8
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

    case 58: // Native state at 0x006DB2B0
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

    case 59: // Native state at 0x006DB488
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

    case 60: // Native state at 0x006DB687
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

    case 61: // Native state at 0x006DB886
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

    case 62: // Native state at 0x006DBA85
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

    case 63: // Native state at 0x006DBC3C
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

    case 64: // Native state at 0x006DBDE7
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

    case 65: // Native state at 0x006DC018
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

    case 66: // Native state at 0x006DC249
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

    case 67: // Native state at 0x006DC432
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

    case 68: // Native state at 0x006DC60F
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

    case 69: // Native state at 0x006DC74B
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

    case 70: // Native state at 0x006DC860
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (((field000a == 0) && (field000c == 0)) && (C01->field3138 == 0)) {
            meter = (short)meter + 0x1e;
            C01->field3138 = C01->field3138 + 1;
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

    case 71: // Native state at 0x006DCA46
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

    case 72: // Native state at 0x006DCBF1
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

    case 73: // Native state at 0x006DCD3C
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

    case 74: // Native state at 0x006DCE87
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

    case 75: // Native state at 0x006DCFBA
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

    case 76: // Native state at 0x006DD1AD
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

    case 77: // Native state at 0x006DD3A0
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

    case 81: // Native state at 0x006DD57B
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

    case 82: // Native state at 0x006DD760
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (((field000a == 0) && (field000c == 0)) && (C01->field3138 == 0)) {
            pendingContextSoundSlot = 0x1e;
            velocityY = -0.45;
            velocityX = -0.1;
            C01->field3138 = C01->field3138 + 1;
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
            if ((field000a == 4) && (C01->field3138 < 8)) {
                field000a = 0;
                C01->field3138 = C01->field3138 + 1;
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

    case 83: // Native state at 0x006DD982
        if ((field000a == 0) && (field000c == 0)) {
            if (C01->field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C01->field3144 = 1;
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

    case 84: // Native state at 0x006DDBC7
        if ((field000a == 0) && (field000c == 0)) {
            if (C01->field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C01->field3144 = 1;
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

    case 85: // Native state at 0x006DDE0C
        if ((field000a == 0) && (field000c == 0)) {
            if (C01->field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C01->field3144 = 1;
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

    case 86: // Native state at 0x006DDFDF
        if ((field000a == 0) && (field000c == 0)) {
            if (C01->field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C01->field3144 = 1;
            }
            if (C01->field3138 == 0) {
                if ((char)field0120 != 0) {
                    field0118 = field0118 - 30.0;
                }
                pendingContextSoundSlot = 0x21;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                meter = (short)meter + 0x1e;
                C01->field3138 = C01->field3138 + 1;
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

    case 87: // Native state at 0x006DE1C1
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

    case 96: // Native state at 0x006DE274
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

    case 97: // Native state at 0x006DE309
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

    case 98: // Native state at 0x006DE401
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

    case 99: // Native state at 0x006DE4F9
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

    case 103: // Native state at 0x006DE5A9
        return;

    case 107: // Native state at 0x006DE5AE
        return;

    case 113: // Native state at 0x006DE5B3
        return;

    case 150: // Native state at 0x006DE5B8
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

    case 151: // Native state at 0x006DE75A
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

    case 152: // Native state at 0x006DE8FC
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

    case 153: // Native state at 0x006DEA9E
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

    case 154: // Native state at 0x006DEC28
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

    case 155: // Native state at 0x006DEDB2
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

    case 156: // Native state at 0x006DEF3C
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

    case 157: // Native state at 0x006DF04C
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

    case 158: // Native state at 0x006DF198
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

    case 161: // Native state at 0x006DF2E4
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
            C01->field3138 = C01->field3138 + 1;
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

    case 162: // Native state at 0x006DF3F8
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
            meter = (short)meter + -1000;
            C01->field3138 = C01->field3138 + 1;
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

    case 163: // Native state at 0x006DF5E3
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(2);
        }
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a != 0) && (field000c == 0)) {
            if (10000 < (rand())) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * -0xb );
                effect.y = (double)((int)positionY + -0x32);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (20000 < (rand())) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * -0x19);
                effect.y = (double)((int)positionY + -0x46);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (15000 < (rand())) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * 6);
                effect.y = (double)((int)positionY + -0x50);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
        }
        velocityY = velocityY + gravity;
        ++field000c;
        C01->field3138 = C01->field3138 + 1;
        C01->field313c = C01->field313c + 1;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)((char)facing == -1);
                contextOwner->EmitEffect(&effect);
                velocityX = 1.8;
                velocityY = -1.3;
                gravity = 0.01;
                pendingContextSoundSlot = 0x11;
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (((char)inputX == (char)facing) && (0x77 < C01->field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = 0.5;
            gravity = 0.03;
        }
        if (((char)inputX != (char)facing) && (0x26 < C01->field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = 0.5;
            gravity = 0.03;
        }
        return;

    case 164: // Native state at 0x006DF988
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(2);
        }
        if ((field000a != 0) && (field000c == 0)) {
            if (10000 < (rand())) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * -0x46);
                effect.y = (double)((int)positionY + -0x25);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (15000 < (rand())) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * -0x22);
                effect.y = (double)((int)positionY + -0x3a);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (20000 < (rand())) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * 0x18 );
                effect.y = (double)((int)positionY + -0x2e);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
        }
        velocityY = velocityY + gravity;
        ++field000c;
        C01->field3138 = C01->field3138 + 1;
        C01->field313c = C01->field313c + 1;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a == 1) {
                velocityX = -1.8;
                velocityY = -1.3;
                gravity = 0.01;
                pendingContextSoundSlot = 0x11;
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)((char)facing == 1);
                contextOwner->EmitEffect(&effect);
            }
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((int)(char)inputX != -(int)(char)facing) {
            C01->field3138 = 0;
        }
        if (((0x27 < C01->field313c) && ((int)(char)inputX != -(int)(char)facing)) || (0x77 < C01->field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.5;
            gravity = 0.03;
        }
        return;

    case 165: // Native state at 0x006DFCFD
        if (((field000a == 0) && (field000c == 0)) && (C01->field3140 == 0)) {
            velocityX = 1.8;
            velocityY = -0.3;
            pendingContextSoundSlot = 0x11;
            C01->field3140 = C01->field3140 + 1;
        }
        if (field000c == 0) {
            if (10000 < (rand())) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * -0xb );
                effect.y = (double)((int)positionY + -0x32);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (20000 < (rand())) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * -0x19);
                effect.y = (double)((int)positionY + -0x46);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (15000 < (rand())) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * 6);
                effect.y = (double)((int)positionY + -0x50);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
        }
        velocityY = velocityY + 0.01;
        ++field000c;
        C01->field3138 = C01->field3138 + 1;
        C01->field313c = C01->field313c + 1;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (((char)inputX == (char)facing) && (0x77 < C01->field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((char)inputX != (char)facing) && (0x2f < C01->field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166: // Native state at 0x006E0021
        if (((field000a == 0) && (field000c == 0)) && (C01->field3140 == 0)) {
            velocityX = -1.8;
            velocityY = -0.3;
            pendingContextSoundSlot = 0x11;
            C01->field3140 = C01->field3140 + 1;
        }
        if (field000c == 0) {
            if (10000 < (rand())) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * -0x46);
                effect.y = (double)((int)positionY + -0x25);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (15000 < (rand())) {
                effect.type = 0x192;
                effect.x = (double)((int)positionX + (char)facing * -0x22);
                effect.y = (double)((int)positionY + -0x3a);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
            if (20000 < (rand())) {
                effect.type = 0x191;
                effect.x = (double)((int)positionX + (char)facing * 0x18 );
                effect.y = (double)((int)positionY + -0x2e);
                effect.flag0018 = (char)facing;
                effect.layer = 0;
                EmitLocalEffect(&effect);
            }
        }
        velocityY = velocityY + 0.01;
        ++field000c;
        C01->field3138 = C01->field3138 + 1;
        C01->field313c = C01->field313c + 1;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (((int)(char)inputX == -(int)(char)facing) && (0x77 < C01->field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)(char)inputX != -(int)(char)facing) && (0x29 < C01->field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x006E0349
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

    case 168: // Native state at 0x006E0523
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

    case 169: // Native state at 0x006E0663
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

    case 170: // Native state at 0x006E07A3
        if ((field000a == 0) && (field000c == 0)) {
            C01->field3138 = (int)(velocityX * 100.0);
            C01->field313c = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            hitstunFrames = 0x3c;
        }
        if ((hitstunFrames == 0) && (C01->field3140 == 0)) {
            C01->field3140 = C01->field3140 + 1;
            velocityX = (double)(int)C01->field3138 * 0.01;
            velocityY = (double)(int)C01->field313c * 0.01;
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

    case 171: // Native state at 0x006E096C
        if ((field000a == 0) && (field000c == 0)) {
            C01->field3138 = (int)(velocityX * 100.0);
            C01->field313c = (int)(velocityY * 100.0);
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
                if ((int)C01->field3140 < 7) {
                    field000a -= 2;
                    C01->field3140 = C01->field3140 + 1;
                }
                else {
                    field0008 = 9;
                    velocityX = (double)(int)C01->field3138 * 0.01;
                    velocityY = (double)(int)C01->field313c * 0.01;
                    gravity = 0.035;
                    ResetPose();
                }
            }
        }
        return;

    case 180: // Native state at 0x006E0B86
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

    case 200: // Native state at 0x006E0CD7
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

    case 201: // Native state at 0x006E0E50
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
                velocityX = 0.5;
            }
            if ((field000a == 2) && (field000c == 0)) {
                meter += 15;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 1;
            }
            if ((1 < field000a) && (velocityX = velocityX - 0.02, velocityX < 0.0)) {
                velocityX = 0.0;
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

    case 202: // Native state at 0x006E103F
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

    case 203: // Native state at 0x006E11CE
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter += 35;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((field000a == 3) && (field000c == 0)) {
            effect.type = 3;
            effect.x = (double)((int)positionX + facing * 0x37);
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingCharacterSoundSlot = 8;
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

    case 204: // Native state at 0x006E1342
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

    case 205: // Native state at 0x006E14D3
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
                    if (inputY == 1) {
                        field0008 = 3;
                    }
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;

    case 206: // Native state at 0x006E1664
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 3) && (field000c == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        if ((field000a == 4) && (field000c == 0)) {
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x46);
            effect.y = (double)((int)positionY + -10);
            effect.group = '\x02';
            effect.palette = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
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
                if (inputY == 1) {
                    field0008 = 3;
                }
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 207: // Native state at 0x006E17D7
        velocityY = velocityY + gravity;
        if ((((inputY == -1) && (field000a != 0)) && ((int)field015c < 3)) && ((1 < (int)attackCollisionResult && (airActionCount == 0)))) {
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

    case 208: // Native state at 0x006E19AE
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

    case 209: // Native state at 0x006E1B85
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
                meter += 30;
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

    case 210: // Native state at 0x006E1D5C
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

    case 211: // Native state at 0x006E1F2E
        if ((field000a == 0) && (field000c == 0)) {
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

    case 212: // Native state at 0x006E20BD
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

    case 213: // Native state at 0x006E228A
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

    case 214: // Native state at 0x006E2346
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

    case 220: // Native state at 0x006E2465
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
            effect.x = (double)((int)positionX + facing * 0x29);
            effect.y = (double)((int)positionY + -0x2c);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 2) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        if ((field000a == 3) && (field000c == 0)) {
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

    case 221: // Native state at 0x006E26E2
        if ((field000a == 0) && (field000c == 0)) {
            (*opponentSlot)->field0008 = 100;
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->positionY = 0.0;
            (*opponentSlot)->positionX = (double)(facing * 0x2a) + positionX;
            (*opponentSlot)->ResetPose();
        }
        if ((field000a == 4) && (field000c == 0)) {
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->field0008 = 0x3b;
            (*opponentSlot)->knockbackVelocityX = 1.0;
            (*opponentSlot)->knockbackVelocityY = -2.0;
            (*opponentSlot)->gravity = 0.035;
            (*opponentSlot)->positionY = -59.0;
            (*opponentSlot)->positionX = (double)(facing * 0xf) + positionX;
            (*opponentSlot)->airActionDisabled = 1;
            ApplyDamage(0x4b0,750.0);
            --comboHitCount;
            --comboDisplayHitCount;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 1) {
                (*opponentSlot)->field0008 = 100;
                (*opponentSlot)->positionY = -33.0;
                (*opponentSlot)->positionX = (double)(facing * 0x1e) + positionX;
            }
            if (field000a == 2) {
                (*opponentSlot)->field0008 = 0x68;
                (*opponentSlot)->positionY = -27.0;
                (*opponentSlot)->positionX = (double)(facing * 0x22) + positionX;
            }
            if (field000a == 3) {
                (*opponentSlot)->positionY = -54.0;
                (*opponentSlot)->positionX = (double)(facing * 0xe) + positionX;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0x62;
                FaceOpponent();
                ResetPose();
                field000a = 2;
                positionX = positionX - (double)(facing * 0x14);
            }
        }
        return;

    case 230: // Native state at 0x006E29FB
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.5;
            gravity = 0.03;
        }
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

    case 231: // Native state at 0x006E2B2C
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.5;
            gravity = 0.03;
        }
        if ((field000a == 2) && (field000c == 0)) {
            meter += 10;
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

    case 232: // Native state at 0x006E2C5D
        velocityY = velocityY + gravity;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.5;
            gravity = 0.03;
        }
        if ((field000a == 1) && (field000c == 0)) {
            meter += 10;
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

    case 240: // Native state at 0x006E2D8E
        velocityY = velocityY + gravity;
        if ((field000a == 1) && (attackCollisionResult == 3)) {
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->ResetPose();
            ResetPose();
            ResetFrame();
            field0008 = 0xf1;
            (*opponentSlot)->field0008 = 100;
            effect.type = 0;
            effect.x = (double)((int)positionX + facing * 0x13);
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            (*opponentSlot)->positionX = (double)(facing * 0x13) + positionX;
            (*opponentSlot)->positionY = positionY - 50.0;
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

    case 241: // Native state at 0x006E2F80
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
        if ((velocityY <= 0.0) || (field000a != 1)) {
            if ((velocityY + positionY > 0.0) && (field000a == 4)) {
                ResetFrame();
                positionY = 0.0;
                field000a = 5;
                field000c = 0;
                SetVerticalShake(4,0);
                (*opponentSlot)->positionX = positionX;
                (*opponentSlot)->positionY = 0.0;
                (*opponentSlot)->field0008 = 0x62;
                ApplyDamage(0x44c,500.0);
                (*opponentSlot)->ResetPose();
            }
            if ((velocityY + positionY <= 0.0) || (field000a < 9)) {
                if (field000a == 1) {
                    (*opponentSlot)->positionY = positionY - 86.0;
                    (*opponentSlot)->positionX = (double)((char)facing * 0x26) + positionX;
                    (*opponentSlot)->field0008 = 0x67;
                }
                if (field000a == 2) {
                    (*opponentSlot)->positionY = positionY - 15.0;
                    (*opponentSlot)->positionX = (double)((char)facing * 0x19) + positionX;
                    (*opponentSlot)->field0008 = 0x75;
                }
                if (field000a == 3) {
                    (*opponentSlot)->positionY = positionY;
                    (*opponentSlot)->positionX = (double)((char)facing * 0xf) + positionX;
                    (*opponentSlot)->field0008 = 0x75;
                }
                if (field000a == 4) {
                    (*opponentSlot)->positionY = positionY + 1.0;
                    (*opponentSlot)->positionX = (double)((char)facing * 0xd) + positionX;
                    (*opponentSlot)->field0008 = 0x75;
                }
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    attackCollisionResult = 0;
                    if (field000a == 1) {
                        velocityY = -3.5;
                        gravity = 0.045;
                    }
                    if (field000a == 5) {
                        --field000a;
                    }
                    if (field000a == 6) {
                        velocityX = -1.0;
                        velocityY = -2.0;
                        gravity = 0.035;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field000a -= 2;
                    }
                }
            }
            else {
                ResetFrame();
                ResetPose();
                positionY = 0.0;
                field0008 = 0xd;
            }
        }
        else {
            field000a = 2;
            field000c = 0;
        }
        return;

    case 249: // Native state at 0x006E336E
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

    case 250: // Native state at 0x006E34AE
        if ((field000a == 0) && (field000c == 0)) {
            if (positionY == 0.0) {
                ResetFrame();
            }
            remainingHitCount = 1;
        }
        if ((field000a == 5) && (field000c == 0)) {
            if (positionY == 0.0) {
                effect.type = 0x1f;
                effect.x = positionX;
                effect.y = positionY;
                effect.facing = (int)((char)facing == -1);
                effect.group = 0;
                effect.layer = 0;
                contextOwner->EmitEffect(&effect);
            }
            velocityX = 0.5;
            velocityY = -2.5;
            gravity = 0.03428571428571429;
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x1e;
            effect.type = 400;
            effect.x = (double)((char)facing * 0x28) + positionX;
            effect.y = positionY + -54.0;
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        velocityY = velocityY + gravity;
        if (((positionY + velocityY > 0.0) && (field000a < 8)) && (5 < field000a)) {
            field000a = 8;
            positionY = 0.0;
            ResetFrame();
            pendingContextSoundSlot = 9;
        }
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 4) {
                attackCollisionResult = 0;
            }
            if ((field000a == 8) && (positionY < 0.0)) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 251: // Native state at 0x006E3711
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
            effect.x = (double)((int)positionX + (char)facing * 0x14);
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 2;
        }
        if ((field000a == 5) && (field000c == 0)) {
            if (positionY == 0.0) {
                effect.type = 0x1f;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.facing = (int)((char)facing != 1);
                contextOwner->EmitEffect(&effect);
            }
            velocityX = 0.5;
            velocityY = -2.5;
            gravity = 0.03428571428571429;
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x1e;
            effect.owner = 0;
            effect.type = 0x198;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x36);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if (((positionY + velocityY > 0.0) && (field000a < 8)) && (5 < field000a)) {
            field000a = 8;
            positionY = 0.0;
            ResetFrame();
            pendingContextSoundSlot = 9;
        }
        ++field000c;
        velocityY = velocityY + gravity;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 4) {
                attackCollisionResult = 0;
            }
            if ((field000a == 8) && (positionY < 0.0)) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 252: // Native state at 0x006E3A5F
        if ((field000a == 0) && (field000c == 0)) {
            if (positionY == 0.0) {
                ResetFrame();
            }
            remainingHitCount = 1;
        }
        if ((field000a == 5) && (field000c == 0)) {
            if (positionY == 0.0) {
                effect.type = 0x1f;
                effect.x = positionX;
                effect.y = positionY;
                effect.facing = (int)((char)facing == -1);
                effect.group = 0;
                effect.layer = 0;
                contextOwner->EmitEffect(&effect);
            }
            velocityX = 0.5;
            velocityY = -2.5;
            gravity = 0.03428571428571429;
            pendingCharacterSoundSlot = 4;
            meter = (short)meter + 0x1e;
            effect.type = 400;
            effect.x = (double)((char)facing * 0x28) + positionX;
            effect.y = positionY + -54.0;
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        velocityY = velocityY + gravity;
        if (((positionY + velocityY > 0.0) && (field000a < 8)) && (5 < field000a)) {
            field000a = 8;
            positionY = 0.0;
            ResetFrame();
            pendingContextSoundSlot = 9;
        }
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 4) {
                attackCollisionResult = 0;
            }
            if ((field000a == 8) && (positionY < 0.0)) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 253: // Native state at 0x006E3CC2
        velocityX = velocityX + horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 6;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if ((field000a == 2) || (field000a == 3)) {
            if ((buttonPulse[3] == 1) && (0 < C01->field3138)) {
                ResetPose();
                field0008 = 0xff;
                return;
            }
            if ((((buttonPulse[0] == 1) || (buttonPulse[1] == 1)) || ((char)buttonPulse[2] == 1)) && (0 < C01->field3138)) {
                field000c = 0;
                field000a = 4;
                return;
            }
        }
        if ((field000a == 6) && (field000c == 0)) {
            velocityX = 2.5;
            horizontalDeceleration = -0.03;
            meter = (short)meter + 0x2d;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 4) {
                field000a = 2;
                C01->field3138 = C01->field3138 + 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 254: // Native state at 0x006E3EB8
        velocityX = velocityX + horizontalDeceleration;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)((int)positionX + (char)facing * -0x14) ;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
            remainingHitCount = 1;
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (((1 < field000a) && (field000a < 4)) && ((short)remainingHitCount == 7)) {
            field000a = 4;
            field000c = 0;
        }
        if ((field000a == 6) && (field000c == 0)) {
            velocityX = (double)(int)(short)remainingHitCount * 0.2 + 1.3;
            horizontalDeceleration = -0.03;
        }
        if ((field000a == 6) && (field000c == 0)) {
            velocityX = 2.5;
            horizontalDeceleration = -0.03;
            meter = (short)meter + 0x2d;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 4) {
                field000a = 2;
                remainingHitCount = (short)remainingHitCount + 2;
            }
            else if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 255: // Native state at 0x006E4146
        velocityX = 0.0;
        velocityY = 0.0;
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

    case 256: // Native state at 0x006E41D6
        if ((field000a == 0) && (field000c == 0)) {
            attackCollisionResult = 3;
            if (positionY == 0.0) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            remainingHitCount = 1;
            if (positionY < 0.0) {
                field000a = 2;
                C01->field313c = 1;
            }
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((velocityY + positionY <= 0.0) || (field000a < 4)) {
            if ((attackCollisionResult < 1) || ((field000a < 4 || (6 < field000a)))) {
                if ((velocityY <= 0.0) || (field000a != 4)) {
                    if ((6 < field000a) && (velocityX = velocityX - 0.02, velocityX < 0.0)) {
                        velocityX = 0.0;
                    }
                    ++field000c;
                    if (field000c >= timing.frameDuration) {
                        field000c = 0;
                        ++field000a;
                        if (3 < field000a) {
                            attackCollisionResult = 0;
                        }
                        if (field000a == 3) {
                            meter = (short)meter + 0x23;
                            velocityX = 1.5;
                            velocityY = -3.0;
                            gravity = 0.065;
                        }
                        if (field000a >= timing.animationFrameCount) {
                            field0008 = 3;
                            FaceOpponent();
                            ResetPose();
                        }
                    }
                }
                else {
                    field000c = 0;
                    field000a = 5;
                    attackCollisionResult = 0;
                }
            }
            else {
                ResetPose();
                field0008 = 0x103;
            }
        }
        else {
            positionY = 0.0;
            field000a = 7;
            field000c = 0;
            velocityY = 0.0;
            gravity = 0.0;
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        return;

    case 257: // Native state at 0x006E44DA
        if ((field000a == 0) && (field000c == 0)) {
            if (positionY == 0.0) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            remainingHitCount = 1;
            if (positionY < 0.0) {
                field000a = 2;
                C01->field313c = 1;
            }
            attackCollisionResult = 3;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((velocityY + positionY <= 0.0) || (field000a < 4)) {
            if ((attackCollisionResult < 1) || ((field000a < 4 || (6 < field000a)))) {
                if ((velocityY <= 0.0) || (field000a != 4)) {
                    if ((6 < field000a) && (velocityX = velocityX - 0.02, velocityX < 0.0)) {
                        velocityX = 0.0;
                    }
                    ++field000c;
                    if (field000c >= timing.frameDuration) {
                        field000c = 0;
                        ++field000a;
                        if (3 < field000a) {
                            attackCollisionResult = 0;
                        }
                        if (field000a == 3) {
                            meter = (short)meter + 0x23;
                            velocityX = 1.5;
                            velocityY = -4.0;
                            gravity = 0.065;
                        }
                        if (field000a >= timing.animationFrameCount) {
                            field0008 = 3;
                            FaceOpponent();
                            ResetPose();
                        }
                    }
                }
                else {
                    field000c = 0;
                    field000a = 5;
                    attackCollisionResult = 0;
                }
            }
            else {
                ResetPose();
                field0008 = 0x103;
            }
        }
        else {
            positionY = 0.0;
            field000a = 7;
            field000c = 0;
            velocityY = 0.0;
            gravity = 0.0;
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        return;

    case 258: // Native state at 0x006E47DE
        if ((field000a == 0) && (field000c == 0)) {
            effect.type = 0x21;
            effect.palette = 0xb;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            velocityX = 0.0;
            if ((char)field0120 == 0) {
                field0118 = field0118 - 500.0;
            }
            else {
                field0118 = field0118 - 250.0;
            }
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 99;
            if (positionY < 0.0) {
                field000a = 2;
            }
        }
        if ((field000a == 0) && (field000c == 0)) {
            if (positionY == 0.0) {
                velocityX = 0.0;
                velocityY = 0.0;
            }
            remainingHitCount = 99;
            if (positionY < 0.0) {
                field000a = 2;
                C01->field313c = 1;
            }
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((velocityY + positionY <= 0.0) || (field000a < 4)) {
            if ((velocityY <= 0.0) || (field000a != 4)) {
                if ((6 < field000a) && (velocityX = velocityX - 0.02, velocityX < 0.0)) {
                    velocityX = 0.0;
                }
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    attackCollisionResult = 0;
                    if (field000a == 3) {
                        meter = (short)meter + 0x23;
                        velocityX = 1.5;
                        velocityY = -4.0;
                        gravity = 0.065;
                    }
                    if (field000a == 5) {
                        --field000a;
                    }
                    if (field000a == 7) {
                        --field000a;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 3;
                        FaceOpponent();
                        ResetPose();
                    }
                }
            }
            else {
                field000c = 0;
                field000a = 5;
                attackCollisionResult = 0;
            }
        }
        else {
            positionY = 0.0;
            field000a = 7;
            field000c = 0;
            velocityY = 0.0;
            gravity = 0.0;
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
        }
        return;

    case 259: // Native state at 0x006E4BCB
        velocityY = velocityY + gravity;
        if ((positionY + velocityY <= 0.0) || (8 < field000a)) {
            if ((field000a == 0) && (field000c == 0)) {
                velocityX = -velocityX * 0.3;
                if (velocityY > -2.0) {
                    velocityY = -2.0;
                }
                if (velocityY < -2.5) {
                    velocityY = -2.5;
                }
                gravity = 0.035;
            }
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 9) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 3;
                    ResetPose();
                }
            }
        }
        else {
            positionY = 0.0;
            pendingContextSoundSlot = 9;
            ResetPose();
            ResetFrame();
            field000a = 9;
        }
        return;

    case 260: // Native state at 0x006E4D2C
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (((field000a == 3) && (field000c == 0)) && (velocityX = 1.7, C01->field3138 == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if (((field000a == 6) && (field000c == 0)) && (C01->field3138 == 0)) {
            remainingHitCount = 1;
            C01->field3138 = C01->field3138 + 1;
        }
        if ((attackCollisionResult < 2) && (C01->field3138 < 2)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 8;
                    C01->field3138 = C01->field3138 + 1;
                }
            }
        }
        else {
            ResetPose();
            field0008 = 0x107;
        }
        return;

    case 261: // Native state at 0x006E4EF3
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (((field000a == 3) && (field000c == 0)) && (velocityX = 2.3, C01->field3138 == 0)) {
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if (((field000a == 6) && (field000c == 0)) && (C01->field3138 == 0)) {
            remainingHitCount = 1;
            C01->field3138 = C01->field3138 + 1;
        }
        if ((attackCollisionResult < 2) && (C01->field3138 < 2)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 8;
                    C01->field3138 = C01->field3138 + 1;
                }
            }
        }
        else {
            ResetPose();
            field0008 = 0x107;
        }
        return;

    case 262: // Native state at 0x006E50BA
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
        if ((field000c == 0) && ((field000a == 3 || (field000a == 7)))) {
            velocityX = 2.3;
            effect.type = 0x1f;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = 0;
            effect.layer = 0;
            effect.facing = (int)((char)facing == -1);
            contextOwner->EmitEffect(&effect);
        }
        if (((field000a == 6) && (field000c == 0)) && (C01->field3138 == 0)) {
            remainingHitCount = 1;
            C01->field3138 = C01->field3138 + 1;
        }
        if ((attackCollisionResult < 2) && (C01->field3138 < 3)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 3) {
                    hitInvulnerabilityFrames = 0x1b;
                }
                if (field000a >= timing.animationFrameCount) {
                    field000a -= 8;
                    C01->field3138 = C01->field3138 + 1;
                }
            }
        }
        else {
            ResetPose();
            field0008 = 0x107;
        }
        return;

    case 263: // Native state at 0x006E534F
        if ((field000a == 3) && (field000c == 0)) {
            SetVerticalShake(3,0);
            effect.type = 3;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)positionY;
            effect.group = '\x02';
            effect.layer = 0;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 7;
            remainingHitCount = 1;
        }
        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 4) {
                attackCollisionResult = 0;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                field0008 = 7;
                inputY = 1;
                field0008 = 3;
            }
        }
        return;

    case 267: // Native state at 0x006E54A2
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = velocityY * 0.25;
            velocityX = velocityX * 0.25;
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
        if (((positionY + velocityY > 0.0) && (field000a < 9)) && (6 < field000a)) {
            field000a = 9;
            positionY = 0.0;
            ResetFrame();
            pendingContextSoundSlot = 9;
        }
        ++field000c;
        if (5 < field000a) {
            velocityY = velocityY + gravity;
        }
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a < 4) {
                attackCollisionResult = 3;
            }
            if ((field000a == 6) && (field000c == 0)) {
                velocityX = -0.5;
                velocityY = -2.5;
                gravity = 0.03428571428571429;
                pendingCharacterSoundSlot = 4;
                meter = (short)meter + 0x1e;
                effect.owner = 0;
                effect.type = 0x199;
                effect.x = (double)((int)positionX + (char)facing * 0x14 );
                effect.y = (double)((int)positionY + 0x1e);
                effect.flag0018 = (char)facing;
                effect.layer = 1;
                EmitLocalEffect(&effect);
            }
            if (field000a == 9) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 7;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 300: // Native state at 0x006E5784
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 1) && (field000c == 0)) {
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
            effect.owner = 1;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x2a);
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
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 301: // Native state at 0x006E597F
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 1) && (field000c == 0)) {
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
            effect.owner = 1;
            effect.type = 0x1a3;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x2a);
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
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 302: // Native state at 0x006E5B7A
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 1) && (field000c == 0)) {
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
        if ((field000a == 4) && (field000c == 0)) {
            C01->field314c = 0x2d;
            effect.owner = 1;
            effect.type = 0x1a4;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x16);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0xd) && (field000c == 0)) {
            C01->field314c = 0x1e;
            effect.owner = 1;
            effect.type = 0x1a4;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x3e);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x16) && (field000c == 0)) {
            C01->field314c = 0xf;
            effect.owner = 1;
            effect.type = 0x1a4;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x2a);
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
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 303: // Native state at 0x006E5ED9
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((field000a == 1) && (field000c == 0)) {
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
        if ((field000a == 3) && (field000c == 0)) {
            velocityX = -1.9;
            velocityY = -1.5;
            effect.owner = 1;
            effect.type = 0x195;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x2a);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (2 < field000a) {
            velocityY = velocityY + gravity;
            velocityX = velocityX + 0.05;
            if (velocityX > -0.5) {
                velocityX = -0.5;
            }
        }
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

    case 304: // Native state at 0x006E6143
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((field000a == 1) && (field000c == 0)) {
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
        if ((field000a == 3) && (field000c == 0)) {
            velocityX = -1.9;
            velocityY = -1.5;
            effect.owner = 1;
            effect.type = 0x1a3;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x2a);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (2 < field000a) {
            velocityY = velocityY + gravity;
            velocityX = velocityX + 0.05;
            if (velocityX > -0.5) {
                velocityX = -0.5;
            }
        }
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

    case 305: // Native state at 0x006E63AD
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            remainingHitCount = 1;
        }
        if (field000a < 3) {
            SetHorizontalShake(0x19,10);
        }
        if ((field000a == 1) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 5;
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
        if ((field000a == 4) && (field000c == 0)) {
            velocityX = -1.2;
            velocityY = -1.0;
            C01->field314c = 0x32;
            effect.owner = 1;
            effect.type = 0x1a4;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x16);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0xd) && (field000c == 0)) {
            velocityX = -1.2;
            velocityY = -1.0;
            C01->field314c = 0x23;
            effect.owner = 1;
            effect.type = 0x1a4;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x3e);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 0x16) && (field000c == 0)) {
            velocityX = -1.9;
            velocityY = -2.3;
            C01->field314c = 0x14;
            effect.owner = 1;
            effect.type = 0x1a4;
            effect.x = (double)((int)positionX + (char)facing * 0xf);
            effect.y = (double)((int)positionY + -0x2a);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (2 < field000a) {
            velocityY = velocityY + 0.025;
            velocityX = velocityX + 0.05;
            if (velocityX > -0.5) {
                velocityX = -0.5;
            }
        }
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

    case 306: // Native state at 0x006E67AF
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            C01->field3138 = 4;
        }
        if ((field000a == 0) && (field000c == 0)) {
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
            remainingHitCount = 1;
        }
        if ((6 < field000a) && (field000a < 0xc)) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 8) && (field000c == 0)) {
            SetVerticalShake(3,0x14);
            effect.type = 0x1a5;
            effect.x = ((double)((char)facing * 0x28) + positionX) - 30.0;
            effect.y = positionY;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.x = (positionX - (double)((char)facing * 0x28)) - 30.0;
            effect.flag0018 = -(char)facing;
            EmitLocalEffect(&effect);
            pendingContextSoundSlot = 0x12;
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

    case 308: // Native state at 0x006E6A31
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            C01->field3138 = 8;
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
            remainingHitCount = 99;
            pendingContextSoundSlot = 0x25;
        }
        if (field000a != 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a != 0) && (field000a < 0xc)) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 8) && (field000c == 0)) {
            remainingHitCount = 1;
            SetVerticalShake(3,10);
            effect.type = 0x1a5;
            effect.x = (double)((char)facing * 10) + positionX;
            effect.y = positionY;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.x = positionX - (double)((char)facing * 10);
            effect.flag0018 = -(char)facing;
            EmitLocalEffect(&effect);
            pendingContextSoundSlot = 0x12;
        }
        if ((field000a == 0x18) && (field000c == 0)) {
            remainingHitCount = 1;
            SetVerticalShake(5,0x14);
            effect.type = 0x196;
            effect.x = (double)((char)facing * 10) + positionX;
            effect.y = positionY;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.x = positionX - (double)((char)facing * 10);
            effect.flag0018 = -(char)facing;
            EmitLocalEffect(&effect);
            pendingContextSoundSlot = 0x12;
        }
        if ((field000a == 0x28) && (field000c == 0)) {
            remainingHitCount = 99;
            SetVerticalShake(6,0x3c);
            effect.type = 0x197;
            effect.x = (double)((char)facing * 10) + positionX;
            effect.y = positionY;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.x = positionX - (double)((char)facing * 10);
            effect.flag0018 = -(char)facing;
            EmitLocalEffect(&effect);
            pendingContextSoundSlot = 0x12;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 0x2c) && (C01->field3138 != 0)) {
                C01->field3138 = C01->field3138 + -1;
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 307: // Native state at 0x006E6E91
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            C01->field3138 = 8;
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
            remainingHitCount = 99;
        }
        if ((field000a != 0) && (field000a < 0xc)) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 8) && (field000c == 0)) {
            SetVerticalShake(6,0x3c);
            effect.type = 0x196;
            effect.x = (double)((char)facing * 10) + positionX;
            effect.y = positionY;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            EmitLocalEffect(&effect);
            effect.x = positionX - (double)((char)facing * 10);
            effect.flag0018 = -(char)facing;
            EmitLocalEffect(&effect);
            pendingContextSoundSlot = 0x12;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 10) {
                hitInvulnerabilityFrames = 0x2d;
            }
            if ((field000a == 0xc) && (C01->field3138 != 0)) {
                C01->field3138 = C01->field3138 + -1;
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                FaceOpponent();
                ResetPose();
            }
        }
        return;

    case 315: // Native state at 0x006E7149
        if (field000a != 0) {
            velocityX = velocityX + horizontalDeceleration;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(5);
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (((field000a == 2) && (field000c == 0)) && (C01->field3138 == 0)) {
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
            remainingHitCount = 5;
            C01->field3138 = C01->field3138 + 1;
        }
        if ((field000a == 6) && (field000c == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((char)facing * 0x44) + positionX;
            effect.y = positionY - 63.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0xff;
            effect.owner = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            velocityX = 3.0;
            horizontalDeceleration = -0.03;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 4) && (0 < (short)hitstunFrames)) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 316: // Native state at 0x006E73EC
        if (field000a != 0) {
            velocityX = velocityX + horizontalDeceleration;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(5);
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (((field000a == 2) && (field000c == 0)) && (C01->field3138 == 0)) {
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
            remainingHitCount = 99;
            C01->field3138 = C01->field3138 + 1;
        }
        if ((field000a == 6) && (field000c == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((char)facing * 0x44) + positionX;
            effect.y = positionY - 63.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0xff;
            effect.owner = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            velocityX = 4.0;
            horizontalDeceleration = -0.05;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 4) && (0 < (short)hitstunFrames)) {
                field000a -= 2;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 317: // Native state at 0x006E768F
        if (field000a != 0) {
            velocityX = velocityX + horizontalDeceleration;
        }
        if (velocityX < 0.0) {
            velocityX = 0.0;
        }
        if ((field000a == 0) && (field000c == 0)) {
            StartTrail(5);
            velocityX = 0.0;
            velocityY = 0.0;
            horizontalDeceleration = 0.0;
        }
        if (((field000a == 1) && (field000c == 0)) && (C01->field3138 == 0)) {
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
            remainingHitCount = 99;
            C01->field3138 = C01->field3138 + 1;
            pendingContextSoundSlot = 0x25;
        }
        if (1 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 6) && (field000c == 0)) {
            effect.type = 0x1a2;
            effect.x = (double)((char)facing * 0x44) + positionX;
            effect.y = positionY - 63.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0xff;
            effect.owner = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            velocityX = 4.0;
            horizontalDeceleration = -0.04;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if ((field000a == 4) && (C01->field3140 < 8)) {
                field000a -= 2;
                C01->field3140 = C01->field3140 + 1;
            }
            if ((field000a == 0xe) && (C01->field313c < 1)) {
                field000a -= 2;
                C01->field313c = C01->field313c + 1;
            }
            if (field000a >= timing.animationFrameCount) {
                field0008 = 0;
                ResetPose();
            }
        }
        return;

    case 318: // Native state at 0x006E79AA
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
        }
        if ((field000a == 2) && (field000c == 6)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -4000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x1d);
            effect.y = (double)((int)positionY + -0x3f);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            remainingHitCount = 99;
            pendingContextSoundSlot = 0x25;
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        if (2 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 2) && (field000c == 0x5c)) {
            effect.type = 0x19e;
            effect.x = positionX - (double)((int)(char)facing << 2);
            effect.y = positionY - 45.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 0;
            effect.palette = 0xff;
            effect.field0030 = 1;
            effect.owner = 1;
            EmitLocalEffect(&effect);
        }
        if ((field000a == 5) && (field000c == 0)) {
            pendingCharacterSoundSlot = 5;
            velocityY = -0.1;
        }
        if ((field000a == 7) && (field000c == 0)) {
            effect.type = 0x19f;
            effect.x = positionX;
            effect.y = positionY - 45.0;
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            effect.layer = 1;
            effect.palette = 0xff;
            EmitLocalEffect(&effect);
        }
        if (3 < field000a) {
            SetHorizontalShake(0x32,3);
        }
        if (((field000a == 0xf) || (field000a == 0x10)) && ((double)(unsigned short)RandomRange(0,100) > (double)C01->field3138 * 7.3 + 20.0)) {
            effect.type = 0x1a0;
            effect.layer = 1;
            if (0x32 < ((unsigned short)RandomRange(0,100))) {
                effect.type = 0x1a1;
                effect.layer = 0;
            }
            effect.x = positionX - (double)((char)facing * 300);
            effect.y = (double)(int)(((unsigned short)RandomRange(0,0x140)) - 0x140);
            effect.flag0018 = (char)facing;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a >= timing.animationFrameCount) {
                if (C01->field3138 < 0xd) {
                    field000a -= 5;
                    C01->field3138 = C01->field3138 + 1;
                }
                else {
                    field0008 = 9;
                    effect.type = 0x19f;
                    effect.x = positionX;
                    effect.y = positionY - 45.0;
                    effect.flag0018 = (char)facing;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.palette = 0xff;
                    EmitLocalEffect(&effect);
                    gravity = 0.015;
                    FaceOpponent();
                    ResetPose();
                }
            }
        }
        return;
    }
}
