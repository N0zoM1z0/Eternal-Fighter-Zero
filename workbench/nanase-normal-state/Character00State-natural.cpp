// NanaseNormal complete state-update candidate at 0x0046D970 (not Exact).
#include "../nanase-state-view/CharacterViews.h"
struct Character00EffectSlotView {
    unsigned char unknown_0000[8];
    PatternSequence *patterns;
    unsigned char unknown_000c[0x8c];
}
;
struct Character00Layout {
    unsigned char unknown_0000[0x10];
    PatternSequence *patterns;
    unsigned char unknown_0014[0x150];
    SecondarySequence *sequences;
    unsigned char unknown_0168[0x368];
    Character00EffectSlotView effects[64];
    unsigned char unknown_2ad0[0x668];
    int field3138, field313c, field3140, field3144, field3148;
    int field314c[64], field324c[64], field334c[64];
    int field344c, field3450, field3454;
    char alternateMode;
    unsigned char unknown_3459[3];
    PatternSequence *basePatterns;
    SecondarySequence *baseSequences;
    PatternSequence *alternatePatterns;
    SecondarySequence *alternateSequences;
    unsigned char unknown_346c[4];
    void SetAlternateMode(char mode);
}
;
#define C00 (reinterpret_cast<Character00Layout *>(this))
void Character00::Slot06()
{
    if (C00->alternateMode == 1) {
        UpdateAlternateState();
        return;
    }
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

    default: // Native state at 0x0046DA39
        dashMomentumFlag = 0;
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

    case 1: // Native state at 0x0046DAB4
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

    case 2: // Native state at 0x0046DB2F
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

    case 3: // Native state at 0x0046DBAA
        dashMomentumFlag = 0;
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

    case 4: // Native state at 0x0046DC2D
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.04;
            velocityY = -2.8;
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

    case 5: // Native state at 0x0046DD90
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.04;
            velocityY = -2.8;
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

    case 6: // Native state at 0x0046DEFF
        if ((field000a == 0) && (field000c == 0)) {
            if ((unsigned char)dashMomentumFlag == 0) {
                FaceOpponent();
            }
            velocityX = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            gravity = 0.04;
            velocityY = -2.8;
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

    case 7: // Native state at 0x0046E049
        dashMomentumFlag = 0;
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

    case 8: // Native state at 0x0046E0D6
        dashMomentumFlag = 0;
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

    case 9: // Native state at 0x0046E163
        dashMomentumFlag = 0;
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

    case 13: // Native state at 0x0046E21A
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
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

    case 14: // Native state at 0x0046E2BF
        gravity = 0.04;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.8;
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

    case 15: // Native state at 0x0046E3CE
        gravity = 0.04;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.8;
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

    case 16: // Native state at 0x0046E4DD
        gravity = 0.04;
        if ((field000a == 0) && (field000c == 0)) {
            velocityY = -2.8;
            velocityX = -0.7;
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

    case 47: // Native state at 0x0046E5EC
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

    case 50: // Native state at 0x0046E71C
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

    case 51: // Native state at 0x0046E90D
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

    case 52: // Native state at 0x0046EAFE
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

    case 53: // Native state at 0x0046ECEF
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

    case 54: // Native state at 0x0046EEE0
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

    case 55: // Native state at 0x0046F0D1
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

    case 56: // Native state at 0x0046F2C2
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

    case 57: // Native state at 0x0046F49B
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

    case 58: // Native state at 0x0046F674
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

    case 59: // Native state at 0x0046F84D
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

    case 60: // Native state at 0x0046FA4C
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

    case 61: // Native state at 0x0046FC4B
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

    case 62: // Native state at 0x0046FE4A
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

    case 63: // Native state at 0x00470001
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

    case 64: // Native state at 0x004701AC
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

    case 65: // Native state at 0x004703DD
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

    case 66: // Native state at 0x0047060E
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

    case 67: // Native state at 0x004707F7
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

    case 68: // Native state at 0x004709D4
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

    case 69: // Native state at 0x00470B10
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

    case 70: // Native state at 0x00470C25
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (((field000a == 0) && (field000c == 0)) && (C00->field3138 == 0)) {
            meter = (short)meter + 0x1e;
            C00->field3138 = C00->field3138 + 1;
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

    case 71: // Native state at 0x00470E05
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

    case 72: // Native state at 0x00470FB0
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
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

    case 73: // Native state at 0x00471105
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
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

    case 74: // Native state at 0x0047125A
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        velocityX = 0.0;
        velocityY = 0.0;
        dashMomentumFlag = 0;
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

    case 75: // Native state at 0x00471397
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

    case 76: // Native state at 0x00471594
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

    case 77: // Native state at 0x00471791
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

    case 81: // Native state at 0x00471976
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

    case 82: // Native state at 0x00471B5B
        if ((char)field0120 != 0) {
            field0118 = field0118 - 0.8;
        }
        if (((field000a == 0) && (field000c == 0)) && (C00->field3138 == 0)) {
            pendingContextSoundSlot = 0x1e;
            velocityY = -0.45;
            velocityX = -0.1;
            C00->field3138 = C00->field3138 + 1;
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
            if ((field000a == 4) && (C00->field3138 < 8)) {
                field000a = 0;
                C00->field3138 = C00->field3138 + 1;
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

    case 83: // Native state at 0x00471D7D
        if ((field000a == 0) && (field000c == 0)) {
            if (C00->field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C00->field3144 = 1;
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

    case 84: // Native state at 0x00471FC2
        if ((field000a == 0) && (field000c == 0)) {
            if (C00->field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C00->field3144 = 1;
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

    case 85: // Native state at 0x00472207
        if ((field000a == 0) && (field000c == 0)) {
            if (C00->field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C00->field3144 = 1;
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

    case 86: // Native state at 0x004723DA
        if ((field000a == 0) && (field000c == 0)) {
            if (C00->field3144 == 0) {
                effect.type = 0x1f0;
                effect.x = (double)(int)positionX;
                effect.y = (double)(int)positionY;
                effect.group = 0;
                effect.layer = 0;
                effect.owner = 1;
                effect.flag0018 = (char)facing;
                EmitLocalEffect(&effect);
                C00->field3144 = 1;
            }
            if (C00->field3138 == 0) {
                if ((char)field0120 != 0) {
                    field0118 = field0118 - 30.0;
                }
                pendingContextSoundSlot = 0x21;
                velocityX = knockbackVelocityX;
                velocityY = knockbackVelocityY;
                meter = (short)meter + 0x1e;
                C00->field3138 = C00->field3138 + 1;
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

    case 87: // Native state at 0x004725BC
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

    case 96: // Native state at 0x0047266F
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

    case 97: // Native state at 0x00472704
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

    case 98: // Native state at 0x004727FC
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

    case 99: // Native state at 0x004728F4
        if (((health < 1) || (field000c < 100)) || (field000a != 0)) {
            dashMomentumFlag = 0;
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

    case 150: // Native state at 0x004729B3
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

    case 151: // Native state at 0x00472B5F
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

    case 152: // Native state at 0x00472D0B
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

    case 153: // Native state at 0x00472EB7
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

    case 154: // Native state at 0x0047304B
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

    case 155: // Native state at 0x004731DF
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

    case 156: // Native state at 0x00473373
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

    case 157: // Native state at 0x00473483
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

    case 158: // Native state at 0x004735D9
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

    case 161: // Native state at 0x0047372F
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
            C00->field3138 = C00->field3138 + 1;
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

    case 162: // Native state at 0x00473843
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityY = -1.5;
            gravity = 0.025;
            remainingHitCount = 1;
        }
        if ((field000a == 5) && (field000c == 0)) {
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
            C00->field3138 = C00->field3138 + 1;
        }
        velocityY = velocityY + gravity;
        if (positionY + velocityY <= 0.0) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a == 0xd) {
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

    case 163: // Native state at 0x00473A2E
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
            velocityX = 1.5;
            dashMomentumFlag = 1;
            ++field000c;
            C00->field3138 = C00->field3138 + 1;
            C00->field313c = C00->field313c + 1;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a >= timing.animationFrameCount) {
                    field000a = 0;
                    return;
                }
            }
            if ((inputX == facing) && (0x77 < (int)C00->field3138) ) {
                field0008 = 0xb2;
                ResetPose();
            }
            if ((inputX != facing) && (0x3b < (int)C00->field3138) ) {
                field0008 = 0xb2;
                ResetPose();
            }
        }
        return;

    case 164: // Native state at 0x00473BFF
        StartTrail(2);
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            velocityX = 0.0;
            velocityY = 0.0;
        }
        if ((field000a == 2) && (field000c == 0)) {
            velocityX = -1.6;
            velocityY = -1.0;
            gravity = 0.04;
        }
        if (positionY < 0.0) {
            velocityY = velocityY + gravity;
        }
        if ((positionY + velocityY <= 0.0) || (8 < field000a)) {
            ++field000c;
            if (field000c >= timing.frameDuration) {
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

    case 165: // Native state at 0x00473D7B
        if (((field000a == 0) && (field000c == 0)) && (pendingContextSoundSlot = 0x15, C00->field3138 == 0)) {
            velocityX = 1.1;
            StartTrail(3);
            velocityY = 0.0;
            gravity = 0.0;
        }
        ++field000c;
        C00->field3138 = C00->field3138 + 1;
        C00->field313c = C00->field313c + 1;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if ((inputX == facing) && (99 < (int)C00->field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if ((inputX != facing) && (0x2f < (int)C00->field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = 1.3;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 166: // Native state at 0x00473F2C
        if (((field000a == 0) && (field000c == 0)) && (pendingContextSoundSlot = 0x15, C00->field3138 == 0)) {
            velocityX = -1.1;
            velocityY = 0.0;
            gravity = 0.0;
            StartTrail(3);
        }
        ++field000c;
        C00->field3138 = C00->field3138 + 1;
        C00->field313c = C00->field313c + 1;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            if (field000a >= timing.animationFrameCount) {
                field000a -= 2;
            }
        }
        if (((int)inputX == -(int)facing) && (0x77 < (int)C00->field313c)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        if (((int)inputX != -(int)facing) && (0x2f < (int)C00->field3138)) {
            field0008 = 9;
            ResetPose();
            velocityX = -0.9;
            gravity = 0.03;
            if ((FaceOpponent()) != 0) {
                velocityX = -velocityX;
            }
        }
        return;

    case 167: // Native state at 0x004740E1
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

    case 168: // Native state at 0x004742C9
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

    case 169: // Native state at 0x00474413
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

    case 170: // Native state at 0x0047455D
        if ((field000a == 0) && (field000c == 0)) {
            C00->field3138 = (int)(velocityX * 100.0);
            C00->field313c = (int)(velocityY * 100.0);
            velocityX = 0.0;
            velocityY = 0.0;
            if (gravity == 0.0) {
                gravity = 0.035;
            }
            guardInputFrames = 0;
            outgoingPushbackVelocityX = 0.0;
            hitstunFrames = 0x3c;
        }
        if ((hitstunFrames == 0) && (C00->field3140 == 0)) {
            C00->field3140 = C00->field3140 + 1;
            velocityX = (double)(int)C00->field3138 * 0.01;
            velocityY = (double)(int)C00->field313c * 0.01;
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

    case 171: // Native state at 0x00474726
        if ((field000a == 0) && (field000c == 0)) {
            C00->field3138 = (int)(velocityX * 100.0);
            C00->field313c = (int)(velocityY * 100.0);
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
                velocityX = (double)(int)C00->field3138 * 0.01;
                velocityY = (double)(int)C00->field313c * 0.01;
                gravity = 0.035;
                ResetPose();
            }
        }
        return;

    case 178: // Native state at 0x00474905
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

    case 180: // Native state at 0x00474A31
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

    case 200: // Native state at 0x00474BA3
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

    case 201: // Native state at 0x00474D8D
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

    case 202: // Native state at 0x00474F60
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

    case 203: // Native state at 0x00475133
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
        if ((field000a == 3) && (field000c == 0)) {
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

    case 204: // Native state at 0x0047526D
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

    case 205: // Native state at 0x00475458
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
        }
        return;

    case 206: // Native state at 0x00475643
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
        if ((field000a == 3) && (field000c == 0)) {
            meter += 25;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 3) {
                positionX = (double)(facing * 0x32) + positionX;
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

    case 207: // Native state at 0x004757BB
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
                meter += 5;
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

    case 208: // Native state at 0x00475992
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
            if ((field000a == 3) && (field000c == 0)) {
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

    case 209: // Native state at 0x00475B72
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
            if ((field000a == 6) && (field000c == 0)) {
                meter += 30;
                pendingContextSoundSlot = 0x14;
                remainingHitCount = 3;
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

    case 210: // Native state at 0x00475D52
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
            attackCollisionResult = 0;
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

    case 211: // Native state at 0x00475F18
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

    case 212: // Native state at 0x0047608B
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

    case 213: // Native state at 0x00476250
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

    case 214: // Native state at 0x0047630C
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

    case 220: // Native state at 0x0047642B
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
            (*opponentSlot)->ResetFrame();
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

    case 221: // Native state at 0x00476644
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

    case 230: // Native state at 0x00476A1F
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

    case 231: // Native state at 0x00476B43
        dashMomentumFlag = 0;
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
            meter += 20;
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

    case 232: // Native state at 0x00476C67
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

    case 233: // Native state at 0x00476D97
        dashMomentumFlag = 0;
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
            meter += 20;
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

    case 234: // Native state at 0x00476EBB
        dashMomentumFlag = 0;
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
            meter += 20;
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

    case 235: // Native state at 0x00476FDF
        dashMomentumFlag = 0;
        StartTrail(3);
        if (velocityX <= 0.0) {
            dashMomentumFlag = 0;
        }
        else {
            velocityX = velocityX - 0.015;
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

    case 248: // Native state at 0x00477103
        velocityY = velocityY + gravity;
        if ((field000a == 2) && (attackCollisionResult == 3)) {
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
                if (((field000a != 2) || ((*opponentSlot)->positionY >= 0.0)) || ((0x31 < (*opponentSlot)->field0008 && ((*opponentSlot)->field0008 < 0x96)))) {
                    remainingHitCount = 0;
                }
                else {
                    remainingHitCount = 1;
                }
                attackCollisionResult = 0;
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0xd1;
                    field000a = 5;
                }
            }
        }
        return;

    case 249: // Native state at 0x00477328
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

    case 250: // Native state at 0x0047767F
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            field0008 = 0xfb;
            (*opponentSlot)->field0008 = 0x6b;
            (*opponentSlot)->positionX = (double)(facing * 0x28) + positionX;
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->ResetFrame();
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
        return;

    case 251: // Native state at 0x004778C1
        ResetFrame();
        SetHorizontalShake(0x32,3);
        if ((field000a < 6) || (recognizedCommand != 10)) {
            if ((field000a == 9) && (recognizedCommand == 0xb)) {
                field0008 = 0xfc;
                ResetPose();
            }
            else if ((((field000a == 9) && (recognizedCommand == 0xc) ) && (2999 < meter)) && ((int)health < 0xd06)) {
                field0008 = 0x132;
                ResetPose();
            }
            else {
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
                        (*opponentSlot)->knockbackVelocityX = 0.0;
                        (*opponentSlot)->knockbackVelocityY = -5.0;
                    }
                    if (field000a >= timing.animationFrameCount) {
                        field0008 = 0;
                        ResetPose();
                    }
                }
            }
        }
        else {
            field0008 = 0x106;
            FaceOpponent();
            ResetPose();
        }
        return;

    case 252: // Native state at 0x00477C3B
        SetHorizontalShake(0x32,3);
        if (((field000a == 2) && (field000c == 0)) && ((pendingContextSoundSlot = 0x14, (*opponentSlot)->positionY > -80.0 && ((*opponentSlot)->positionY < 0.0)))) {
            pendingContextSoundSlot = 0x24;
            (*opponentSlot)->field0008 = 0x47;
            (*opponentSlot)->FaceOpponent();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->knockbackVelocityX = ((*opponentSlot)->positionY / 80.0 + 1.0) * 8.0;
            (*opponentSlot)->knockbackVelocityY = -(((*opponentSlot)->positionY / 80.0 + 1.0) * 8.0);
            if ((*opponentSlot)->positionY > -30.0) {
                pendingCharacterSoundSlot = 4;
            }
            ApplyDamage((int) (((*opponentSlot)->positionY / 80.0 + 1.0) * 4500.0),500.0);
            hitstopFrames = (short) (((*opponentSlot)->positionY / 80.0 + 1.0) * 120.0);
            (*opponentSlot)->hitstopFrames = (short) (((*opponentSlot)->positionY / 80.0 + 1.0) * 120.0);
            SetVerticalShake((int) (((*opponentSlot)->positionY / 80.0 + 1.0) * 10.0),0);
            effect.type = 0;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (double)((int)(*opponentSlot)->positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            attackCollisionResult = 0;
            ++field000a;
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

    case 253: // Native state at 0x00477F17
        dashMomentumFlag = 0;
        if (((field000a < 3) || (10 < field000a)) || ((attackCollisionResult != 2 && (attackCollisionResult != 7)))) {
            if (((field000a < 3) || (10 < field000a)) || ((attackCollisionResult != 3 || ((*opponentSlot)->positionY != 0.0)))) {
                if ((field000a == 0) && (field000c == 0)) {
                    ResetFrame();
                    remainingHitCount = 2;
                }
                if ((field000a == 3) && (field000c == 0)) {
                    pendingContextSoundSlot = 0x14;
                    meter += 15;
                    velocityX = 1.6;
                }
                if ((field000a == 0xb) && (field000c == 0)) {
                    ResetFrame();
                }
                if ((field000a == 0xe) && (field000c == 0)) {
                    velocityX = 1.4;
                }
                if ((field000a == 0x13) && (field000c == 0)) {
                    ResetFrame();
                }
                if ((field000a == 0x14) && (field000c == 0)) {
                    horizontalDeceleration = -0.035;
                }
                velocityX = velocityX + horizontalDeceleration;
                if (velocityX < 0.0) {
                    velocityX = 0.0;
                }
                ++field000c;
                if ((((field000a < 0xd) || (0x12 < field000a)) || ((*opponentSlot)->hitstopFrames != 0)) || ((*opponentSlot)->field0008 != 0x49)) {
                    if (field000c >= timing.frameDuration) {
                        field000c = 0;
                        ++field000a;
                        attackCollisionResult = 0;
                        if (field000a == 0xb) {
                            if (-1 < (int)C00->field3138) {
                                field000a = 0x16;
                                horizontalDeceleration = -0.02;
                                return;
                            }
                            field000a -= 8;
                            C00->field3138 = C00->field3138 + 1;
                        }
                        if (field000a == 0x13) {
                            ResetPose();
                            field0008 = 0;
                            FaceOpponent();
                        }
                        else if (field000a == 0x16) {
                            ResetPose();
                            field0008 = 3;
                        }
                        else if (field000a >= timing.animationFrameCount) {
                            field0008 = 0;
                            ResetPose();
                        }
                    }
                }
                else {
                    (*opponentSlot)->field0008 = 0x62;
                    (*opponentSlot)->ResetPose();
                }
            }
            else {
                field000c = 0;
                field000a = 0xb;
                attackCollisionResult = 0;
            }
        }
        else {
            field000c = 0;
            field000a = 0x13;
            attackCollisionResult = 0;
            horizontalDeceleration = 0.025;
        }
        return;

    case 254: // Native state at 0x00478287
        dashMomentumFlag = 0;
        if (((field000a < 3) || (10 < field000a)) || ((attackCollisionResult != 2 && (attackCollisionResult != 7)))) {
            if ((((field000a < 3) || (10 < field000a)) || (attackCollisionResult != 3)) || ((*opponentSlot)->positionY != 0.0)) {
                if ((field000a == 0) && (field000c == 0)) {
                    ResetFrame();
                    remainingHitCount = 2;
                }
                if ((field000a == 3) && (field000c == 0)) {
                    pendingContextSoundSlot = 0x14;
                    meter += 15;
                    velocityX = 3.0;
                }
                if ((field000a == 0xb) && (field000c == 0)) {
                    ResetFrame();
                }
                if ((field000a == 0xe) && (field000c == 0)) {
                    velocityX = 1.4;
                }
                if ((field000a == 0x13) && (field000c == 0)) {
                    ResetFrame();
                }
                if ((field000a == 0x14) && (field000c == 0)) {
                    horizontalDeceleration = -0.035;
                }
                velocityX = velocityX + horizontalDeceleration;
                if (velocityX < 0.0) {
                    velocityX = 0.0;
                }
                ++field000c;
                if ((((field000a < 0xd) || (0x12 < field000a)) || ((*opponentSlot)->hitstopFrames != 0)) || ((*opponentSlot)->field0008 != 0x49)) {
                    if (field000c >= timing.frameDuration) {
                        field000c = 0;
                        ++field000a;
                        attackCollisionResult = 0;
                        if (field000a == 0xb) {
                            if (0 < (int)C00->field3138) {
                                field000a = 0x16;
                                horizontalDeceleration = -0.02;
                                return;
                            }
                            field000a -= 8;
                            C00->field3138 = C00->field3138 + 1;
                        }
                        if (field000a == 0x13) {
                            ResetPose();
                            field0008 = 0;
                            FaceOpponent();
                        }
                        else if (field000a == 0x16) {
                            ResetPose();
                            field0008 = 3;
                        }
                        else if (field000a >= timing.animationFrameCount) {
                            field0008 = 0;
                            ResetPose();
                        }
                    }
                }
                else {
                    (*opponentSlot)->field0008 = 0x62;
                    (*opponentSlot)->ResetPose();
                }
            }
            else {
                field000c = 0;
                field000a = 0xb;
                attackCollisionResult = 0;
            }
        }
        else {
            field000c = 0;
            field000a = 0x13;
            attackCollisionResult = 0;
            horizontalDeceleration = 0.025;
        }
        return;

    case 255: // Native state at 0x004785F7
        dashMomentumFlag = 0;
        if (((field000a < 3) || (10 < field000a)) || ((attackCollisionResult != 2 && (attackCollisionResult != 7)))) {
            if (((field000a < 3) || (10 < field000a)) || ((attackCollisionResult != 3 || ((*opponentSlot)->positionY != 0.0)))) {
                if (((2 < field000a) && (field000a < 0xb)) && (C00->field3140 < 1)) {
                    effect.type = 0x22;
                    effect.x = (double)((int)positionX + (char)facing * 0x47);
                    effect.y = (double)((int)positionY + -0x31);
                    effect.group = '\x02';
                    effect.layer = 1;
                    contextOwner->EmitEffect(&effect);
                    C00->field3140 = 2;
                }
                C00->field3140 = C00->field3140 + -1;
                if ((field000a == 0) && (field000c == 0)) {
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
                    remainingHitCount = 3;
                }
                if ((field000a == 3) && (field000c == 0)) {
                    pendingContextSoundSlot = 0x14;
                    meter = (short)meter + 0xf;
                    velocityX = 2.0;
                }
                if ((field000a == 0xb) && (field000c == 0)) {
                    ResetFrame();
                }
                if ((field000a == 0x18) && (field000c == 0)) {
                    velocityX = 1.4;
                }
                if ((field000a == 0x1d) && (field000c == 0)) {
                    ResetFrame();
                }
                if ((field000a == 0x19) && (field000c == 0)) {
                    horizontalDeceleration = -0.035;
                }
                velocityX = velocityX + horizontalDeceleration;
                if (velocityX < 0.0) {
                    velocityX = 0.0;
                }
                ++field000c;
                if (field000c >= timing.frameDuration) {
                    field000c = 0;
                    ++field000a;
                    attackCollisionResult = 0;
                    if (field000a == 0xb) {
                        if (-1 < C00->field3138) {
                            field000a = 0x1b;
                            horizontalDeceleration = -0.02;
                            return;
                        }
                        field000a -= 8;
                        C00->field3138 = C00->field3138 + 1;
                    }
                    if (field000a == 0x18) {
                        ResetPose();
                        field0008 = 0;
                        FaceOpponent();
                    }
                    else if (field000a == 0x1b) {
                        ResetPose();
                        field0008 = 3;
                    }
                    else if (field000a >= timing.animationFrameCount) {
                        field0008 = 0;
                        ResetPose();
                    }
                }
            }
            else {
                field000c = 0;
                field000a = 0xb;
                attackCollisionResult = 0;
            }
        }
        else {
            field000c = 0;
            field000a = 0x18;
            attackCollisionResult = 0;
            horizontalDeceleration = 0.025;
        }
        return;

    case 256: // Native state at 0x00478A64
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 4) && (field000c == 0)) {
            velocityY = velocityY - 1.5;
            gravity = 0.026;
        }
        if ((field000a == 0xd) && (field000c == 0)) {
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY + -0x2c);
            effect.flag0018 = (char)facing;
            effect.layer = 0;
            effect.field0028 = 1;
            effect.owner = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY + -0x2c);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            C00->SetAlternateMode(1);
            C00->field344c = 1;
            pendingCharacterSoundSlot = 3;
        }
        if (0xc < field000a) {
            C00->SetAlternateMode(1);
            C00->field344c = 1;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (((field000a < 0xe) || (0x12 < field000a)) || (positionY + velocityY <= 0.0)) {
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a == 0x13) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    field0008 = 3;
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000c = 0;
            field000a = 0x13;
        }
        return;

    case 257: // Native state at 0x00478D17
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((field000a == 4) && (field000c == 0)) {
            velocityY = velocityY - 2.5;
            gravity = 0.028;
        }
        if ((field000a == 0xd) && (field000c == 0)) {
            effect.type = 400;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY + -0x2c);
            effect.flag0018 = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
            effect.field0028 = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY + -0x2c);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            C00->SetAlternateMode(1);
            C00->field344c = 1;
            pendingCharacterSoundSlot = 3;
        }
        if (0xc < field000a) {
            C00->SetAlternateMode(1);
            C00->field344c = 1;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (((field000a < 0xe) || (0x12 < field000a)) || (positionY + velocityY <= 0.0)) {
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a == 0x13) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    field0008 = 3;
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000c = 0;
            field000a = 0x13;
        }
        return;

    case 258: // Native state at 0x00478FCA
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
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (C00->field3140 == 1) {
            C00->field3140 = 0;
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
        if ((field000a == 4) && (field000c == 0)) {
            velocityY = velocityY - 2.5;
            gravity = 0.028;
        }
        if ((field000a == 0xd) && (field000c == 0)) {
            effect.type = 0x19d;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY + -0x2c);
            effect.flag0018 = (char)facing;
            effect.layer = 0;
            effect.group = 0;
            effect.owner = 1;
            effect.field0028 = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x191;
            effect.x = (double)((int)positionX + (char)facing * 0x4b);
            effect.y = (double)((int)positionY + -0x2c);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
            C00->SetAlternateMode(1);
            C00->field344c = 1;
            pendingCharacterSoundSlot = 3;
        }
        if (0xc < field000a) {
            C00->SetAlternateMode(1);
            C00->field344c = 1;
        }
        velocityY = velocityY + gravity;
        ++field000c;
        if (((field000a < 0xe) || (0x12 < field000a)) || (positionY + velocityY <= 0.0)) {
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                if (field000a < 2) {
                    attackCollisionResult = 0;
                }
                if (field000a == 0x13) {
                    field000a -= 2;
                }
                if (field000a >= timing.animationFrameCount) {
                    ResetPose();
                    field0008 = 3;
                }
            }
        }
        else {
            positionY = 0.0;
            ResetFrame();
            field000c = 0;
            field000a = 0x13;
        }
        return;

    case 259: // Native state at 0x004793DE
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((1 < attackCollisionResult) && (C00->field3138 == 0)) {
            C00->field3138 = C00->field3138 + 1;
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x1e ;
        }
        if ((field000a == 5) && (field000c == 0)) {
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = 0x19b;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            SetVerticalShake(6,0);
            pendingCharacterSoundSlot = 0;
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

    case 260: // Native state at 0x00479A2B
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if ((1 < attackCollisionResult) && (C00->field3138 == 0)) {
            C00->field3138 = C00->field3138 + 1;
            (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x1e ;
        }
        if ((field000a == 5) && (field000c == 0)) {
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)(int) ((double)(int)((int)(char)(facing) * (0x28 - (int)((unsigned short)RandomRange(0,0x46)))) + positionX);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = 0x19b;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            effect.type = ((unsigned short)RandomRange(0,1)) + 0x199;
            effect.x = (double)((int)positionX + (char)facing * 10);
            effect.y = (double)(int)positionY;
            EmitLocalEffect(&effect);
            SetVerticalShake(10,0);
            pendingCharacterSoundSlot = 0;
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

    case 261: // Native state at 0x0047A20F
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
            effect.y = (double)((int)positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 6) && (field000c == 0)) {
            effect.type = 0x1ad;
            effect.x = (double)((int)positionX + (char)facing * 0x10);
            effect.y = (double)(int)positionY;
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = 0;
            EmitLocalEffect(&effect);
            SetVerticalShake(6,0);
            pendingCharacterSoundSlot = 0;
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

    case 262: // Native state at 0x0047A3F2
        if (field000a < 3) {
            SetHorizontalShake(0x32,3);
        }
        if ((field000a == 0) && (field000c == 0)) {
            remainingHitCount = 1;
        }
        if ((attackCollisionResult == 3) && (field000a == 2)) {
            field000c = 0;
            field000a = 3;
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            ++field000a;
            attackCollisionResult = 0;
            if (field000a == 3) {
                field000a = 5;
            }
            if (field000a >= timing.animationFrameCount) {
                ResetPose();
                field0008 = 0;
                FaceOpponent();
            }
        }
        return;

    case 263: // Native state at 0x0047A4E3
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            field0008 = 0xfb;
            (*opponentSlot)->field0008 = 0x6b;
            (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->ResetFrame();
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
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
        return;

    case 264: // Native state at 0x0047A725
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if ((field000a == 2) && (attackCollisionResult == 3)) {
            velocityX = 0.0;
            velocityY = 0.0;
            outgoingPushbackVelocityX = 0.0;
            ResetPose();
            (*opponentSlot)->ResetPose();
            field0008 = 0xfb;
            (*opponentSlot)->field0008 = 0x6b;
            (*opponentSlot)->positionX = (double)((char)facing * 0x28) + positionX;
            (*opponentSlot)->airActionDisabled = 1;
            (*opponentSlot)->ResetFrame();
            effect.type = 0;
            effect.x = (double)((int)positionX + (char)facing * 0x37);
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
        return;

    case 299: // Native state at 0x0047A967
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            pendingContextSoundSlot = 0x1a;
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

    case 300: // Native state at 0x0047AA11
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 2) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)((int)positionX + (char)facing * -0xd);
            effect.y = (double)((int)positionY + -0x5d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (field000a != 0) {
            (*reinterpret_cast<short *>(unknown_00df + 19)) = 10;
        }
        if ((field000a == 6) && (field000c == 0)) {
            SetVerticalShake(0x14,0);
            pendingContextSoundSlot = 0x16;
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

    case 301: // Native state at 0x0047ABE0
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 2) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)((int)positionX + (char)facing * -0xd);
            effect.y = (double)((int)positionY + -0x5d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if (field000a != 0) {
            (*reinterpret_cast<short *>(unknown_00df + 19)) = 10;
        }
        if ((field000a == 6) && (field000c == 0)) {
            SetVerticalShake(0x14,0);
            pendingContextSoundSlot = 0x16;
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

    case 302: // Native state at 0x0047ADB0
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 2) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * -0xd);
            effect.y = (double)((int)positionY + -0x5d);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (1 < field000a) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 6) && (field000c == 0)) {
            SetVerticalShake(0x14,0);
            pendingContextSoundSlot = 0x16;
            if (attackCollisionResult == 3) {
                (*opponentSlot)->hitstopFrames = 0x168;
            }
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

    case 306: // Native state at 0x0047AFA8
        SetHorizontalShake(0x32,3);
        if ((field000a == 0) && (field000c == 0)) {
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
            effect.type = 0x47;
            contextOwner->EmitEffect(&effect);
        }
        contextOwner->SetSceneTimer(0xf);
        if ((field000a == 2) && (field000c == 0)) {
            effect.type = 0x19c;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x26);
            effect.flag0018 = (char)facing;
            effect.layer = 1;
            effect.group = '\x02';
            EmitLocalEffect(&effect);
        }
        if ((((field000a == 2) && (field000c == 0)) && (pendingContextSoundSlot = 0x14, (*opponentSlot)->positionY > -80.0)) && ((*opponentSlot)->positionY < 0.0)) {
            pendingContextSoundSlot = 0x24;
            (*opponentSlot)->field0008 = 0x47;
            (*opponentSlot)->FaceOpponent();
            (*opponentSlot)->ResetPose();
            (*opponentSlot)->ResetFrame();
            (*opponentSlot)->knockbackVelocityX = ((*opponentSlot)->positionY / 80.0 + 1.0) * 8.0 + 1.0;
            (*opponentSlot)->knockbackVelocityY = -(((*opponentSlot)->positionY / 80.0 + 1.0) * 8.0);
            ApplyDamage((int) (((*opponentSlot)->positionY / 80.0 + 1.0) * 6500.0),500.0);
            if ((*opponentSlot)->positionY > -30.0) {
                pendingCharacterSoundSlot = 4;
            }
            hitstopFrames = (short) (((*opponentSlot)->positionY / 80.0 + 1.0) * 120.0);
            (*opponentSlot)->hitstopFrames = (short) (((*opponentSlot)->positionY / 80.0 + 1.0) * 120.0);
            SetVerticalShake((int) (((*opponentSlot)->positionY / 80.0 + 1.0) * 10.0),0);
            effect.type = 0;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (double)((int)(*opponentSlot)->positionY + -0x32);
            effect.group = '\x02';
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        ++field000c;
        if (field000c >= timing.frameDuration) {
            field000c = 0;
            attackCollisionResult = 0;
            ++field000a;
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

    case 307: // Native state at 0x0047B3DD
        dashMomentumFlag = 0;
        if ((field000a == 0) && (field000c == 0)) {
            ResetFrame();
            remainingHitCount = 1;
        }
        if (field000a < 4) {
            C00->field3138 = C00->field3138 + -1;
        }
        if ((field000a == 0) && (field000c == 0)) {
            C00->field3138 = 0x42;
            SetHorizontalShake(0x32,0x78);
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)((int)positionX + (char)facing * 0x13);
            effect.y = (double)((int)positionY + -0x22);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        contextOwner->SetSceneTimer(0xf);
        if ((C00->field3138 < 1) && (field000a < 4)) {
            field000c = 0;
            field000a = 4;
        }
        else {
            ++field000c;
            if (field000c >= timing.frameDuration) {
                field000c = 0;
                ++field000a;
                attackCollisionResult = 0;
                if (field000a == 4) {
                    field000a -= 3;
                }
                if (field000a == 9) {
                    SetVerticalShake(10,0);
                    pendingCharacterSoundSlot = 3;
                    effect.type = 0x1af;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)((int)positionY + -0x26);
                    effect.flag0018 = (char)facing;
                    effect.layer = 0;
                    effect.group = '\x02';
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
                    C00->field3148 = 3000;
                }
                if (field000a == 0xb) {
                    C00->field313c = C00->field313c + 1;
                    if (2 < C00->field313c) {
                        remainingHitCount = 0;
                    }
                    if (C00->field313c < 10) {
                        field000a -= 2;
                    }
                }
                if (field000a >= timing.animationFrameCount) {
                    field0008 = 0;
                    ResetPose();
                }
            }
        }
        return;

    case 308: // Native state at 0x0047B6CD
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 0) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -1000;
            SetTint(0xb0,3);
            effect.type = 0x44;
            effect.palette = 0x13;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x2b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 0xc) && (field000c == 0)) {
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1a3;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x28);
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.owner = 1;
            effect.layer = 1;
            effect.field0028 = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1a7;
            effect.group = '\x02';
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            C00->field344c = 1;
            C00->SetAlternateMode(1);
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

    case 309: // Native state at 0x0047B92A
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 0) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -2000;
            SetTint(0xb0,3);
            effect.type = 0x45;
            effect.palette = 5;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x2b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
        }
        if ((field000a == 0xc) && (field000c == 0)) {
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1a4;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x28);
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.owner = 1;
            effect.layer = 1;
            effect.field0028 = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1a7;
            effect.group = '\x02';
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            C00->field344c = 1;
            C00->SetAlternateMode(1);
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

    case 310: // Native state at 0x0047BB87
        if ((field000a == 0) && (field000c == 0)) {
            dashMomentumFlag = 0;
            velocityX = 0.0;
            velocityY = 0.0;
            gravity = 0.0;
            remainingHitCount = 1;
        }
        SetHorizontalShake(0x32,3);
        if ((field000a == 0) && (field000c == 0)) {
            hitstunFrames = 0x78;
            meter = (short)meter + -3000;
            SetTint(0xb0,3);
            effect.type = 0x46;
            effect.palette = 0x40;
            effect.x = (double)(int)positionX;
            effect.y = (double)((int)positionY + -0x2b);
            effect.group = '\x02';
            effect.owner = 1;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            pendingContextSoundSlot = 0x25;
        }
        if (field000a != 0) {
            contextOwner->SetSceneTimer(0xf);
        }
        if ((field000a == 0xc) && (field000c == 0)) {
            pendingCharacterSoundSlot = 5;
            effect.type = 0x1ac;
            effect.x = (double)((int)positionX + (char)facing * 0x28);
            effect.y = (double)((int)positionY + -0x28);
            effect.flag0018 = (char)facing;
            effect.group = 0;
            effect.owner = 1;
            effect.layer = 1;
            effect.field0028 = 1;
            EmitLocalEffect(&effect);
            effect.type = 0x1a7;
            effect.group = '\x02';
            effect.owner = 1;
            effect.flag0018 = (char)facing;
            EmitLocalEffect(&effect);
            C00->field344c = 1;
            C00->SetAlternateMode(1);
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
