// Natural-C++ reconstruction of Character19::Slot06.
// State IDs are grouped using the native 310-byte selector table.
// All 310 native state IDs map through 118 selector cases; 193 use shared 0x75.
// The 0x70-0x74 super/KO handlers share the native dispatcher frame.
#include "CharacterViews.h"

static const unsigned char Character19Slot06SelectorCases[0x136] = {
    0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x75, 0x75, 0x0a, 0x0b, 0x0c, 0x0d,
    0x0e, 0x0f, 0x10, 0x11, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75,
    0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x12, 0x75,
    0x75, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x20, 0x21,
    0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x28, 0x29, 0x2a, 0x2b, 0x2c, 0x2d, 0x2e, 0x75, 0x75, 0x75,
    0x2f, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x36,
    0x37, 0x38, 0x39, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75,
    0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75,
    0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75,
    0x75, 0x75, 0x75, 0x75, 0x75, 0x3a, 0x3b, 0x3c, 0x3d, 0x3e, 0x3f, 0x40, 0x41, 0x42, 0x75, 0x75,
    0x75, 0x75, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x75, 0x75, 0x75, 0x75, 0x75,
    0x75, 0x4c, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75,
    0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x4d, 0x4e, 0x4f, 0x50, 0x51, 0x52, 0x53, 0x54, 0x55,
    0x56, 0x57, 0x58, 0x59, 0x5a, 0x5b, 0x75, 0x75, 0x75, 0x75, 0x75, 0x5c, 0x5d, 0x75, 0x75, 0x75,
    0x75, 0x75, 0x75, 0x75, 0x75, 0x5e, 0x5f, 0x60, 0x61, 0x62, 0x63, 0x75, 0x75, 0x75, 0x75, 0x75,
    0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x64, 0x65, 0x66, 0x75, 0x67, 0x75, 0x75, 0x68,
    0x69, 0x75, 0x6a, 0x75, 0x75, 0x75, 0x6b, 0x6c, 0x6d, 0x6e, 0x6f, 0x75, 0x75, 0x75, 0x75, 0x75,
    0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75,
    0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x75, 0x70, 0x75, 0x75, 0x71, 0x75,
    0x75, 0x72, 0x75, 0x75, 0x73, 0x74,
};

void Character19::Slot06()
{
    if (this->hitstopFrames > 0) {
        return;
    }
    if ((*this->opponentSlot)->hitstunFrames > 0) {
        return;
    }

    EffectSpawn spawn;
    // stateIndex is dead after selector dispatch and reused by later cases.
    int stateIndex;
    struct FrameTiming {
        __declspec(align(4)) unsigned short animationFrameCount;
        __declspec(align(4)) unsigned short frameDuration;
    } timing;

    timing.frameDuration = this->patterns[this->field0008].frames[this->field000a].duration;
    timing.animationFrameCount = this->patterns[this->field0008].count;
    this->ResetLocalEffectSpawn(&spawn);
    stateIndex = (int)this->field0008;
    --stateIndex;
    if ((unsigned int)stateIndex <= 0x135) {
        switch (Character19Slot06SelectorCases[stateIndex]) {
    case 0:
        this->dashMomentumFlag = 0;
        this->velocityX = 0.8;
        this->velocityY = 0.0;
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a >= timing.animationFrameCount) {
                this->field000a = 0;
            }
        }
        break;
    case 1:
        this->dashMomentumFlag = 0;
        this->velocityX = -0.8;
        this->velocityY = 0.0;
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a >= timing.animationFrameCount) {
                this->field000a = 0;
            }
        }
        break;
    case 2:
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->dashMomentumFlag = 0;
        this->FaceOpponent();
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a >= timing.animationFrameCount) {
                this->field000a = 0;
            }
        }
        break;
    case 6:
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->dashMomentumFlag = 0;
        this->FaceOpponent();
        this->field000c = this->field000c + 1;
        if (timing.frameDuration <= this->field000c) {
            this->field000c = 0;
            this->field000a = this->field000a + 1;
            if (timing.animationFrameCount <= this->field000a) {
                this->field000a = 0;
                this->field0008 = 0;
                this->ResetPose();
            }
        }
        break;

    case 7:
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->dashMomentumFlag = 0;
        this->FaceOpponent();
        this->field000c = this->field000c + 1;
        if (timing.frameDuration <= this->field000c) {
            this->field000c = 0;
            this->field000a = this->field000a + 1;
            if (timing.animationFrameCount <= this->field000a) {
                this->field000a = 0;
                this->field0008 = 3;
                this->ResetPose();
            }
        }
        break;

    case 10:
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->dashMomentumFlag = 0;
        this->FaceOpponent();
        this->field000c = this->field000c + 1;
        if (timing.frameDuration <= this->field000c) {
            this->field000c = 0;
            this->field000a = this->field000a + 1;
            if (timing.animationFrameCount <= this->field000a) {
                this->field000a = 0;
                this->field0008 = 7;
                if (this->inputY == 1) {
                    this->field0008 = 3;
                }
                this->ResetPose();
            }
        }
        break;

    case 11:
        {
#include "Character19Slot06Case0B.inc"
        }
        break;

    case 12:
        {
#include "Character19Slot06Case0C.inc"
        }
        break;

    case 13:
        {
#include "Character19Slot06Case0D.inc"
        }
        break;

    case 14:
        {
#include "Character19Slot06Case0E.inc"
        }
        break;

    case 15:
        {
#include "Character19Slot06Case0F.inc"
        }
        break;

    case 16:
        {
#include "Character19Slot06Case10.inc"
        }
        break;

    case 17:
        {
#include "Character19Slot06Case11.inc"
        }
        break;

    case 18:
        if ((this->field000a == 0) && (this->field000c == 0)) {
            this->velocityX = 0.0;
            this->gravity = 0.035;
        }
        this->velocityY = this->velocityY + this->gravity;
        if (((this->positionY + this->velocityY) > 0.0) && (this->field000a < 2)) {
            this->field000c = 0;
            this->field000a = 2;
            reinterpret_cast<unsigned char *>(&this->soundSlots[49])[1] = 7;
            this->positionY = 0.0;
            this->velocityY = 0.0;
            this->gravity = 0.0;
            this->velocityX = 0.0;
        }
        this->field000c = this->field000c + 1;
        if (timing.frameDuration <= this->field000c) {
            this->field000c = 0;
            this->field000a = this->field000a + 1;
            if (this->field000a == 2) {
                this->field000a = this->field000a - 2;
            }
            if (timing.animationFrameCount <= this->field000a) {
                this->field000a = this->field000a - 1;
            }
        }
        break;

    case 37:
        {
#include "Character19Slot06Case25.inc"
        }
        break;

    case 38:
        {
#include "Character19Slot06Case26.inc"
        }
        break;

    case 41:
        {
#include "Character19Slot06Case29.inc"
        }
        break;

    case 42:
        {
#include "Character19Slot06Case2A.inc"
        }
        break;

    case 43:
        {
#include "Character19Slot06Case2B.inc"
        }
        break;

    case 44:
        {
#include "Character19Slot06Case2C.inc"
        }
        break;

    case 45:
        {
#include "Character19Slot06Case2D.inc"
        }
        break;

    case 46:
        {
#include "Character19Slot06Case2E.inc"
        }
        break;

    case 47:
        {
#include "Character19Slot06Case2F.inc"
        }
        break;

    case 48:
        {
#include "Character19Slot06Case30.inc"
        }
        break;

    case 49:
        {
#include "Character19Slot06Case31.inc"
        }
        break;

    case 50:
        {
#include "Character19Slot06Case32.inc"
        }
        break;

    case 51:
        {
#include "Character19Slot06Case33.inc"
        }
        break;

    case 52:
        {
#include "Character19Slot06Case34.inc"
        }
        break;

    case 53:
        {
#include "Character19Slot06Case35.inc"
        }
        break;

    case 54:
        {
#include "Character19Slot06Case36.inc"
        }
        break;

    case 55:
        {
#include "Character19Slot06Case37.inc"
        }
        break;

    case 56:
        {
#include "Character19Slot06Case37.inc"
        }
        break;

    case 57:
        {
#include "Character19Slot06Case39.inc"
        }
        break;

    case 58:
        if ((this->field000a == 0) && (this->field000c == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 10;
            this->velocityX = -1.5;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a == timing.animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->field000a >= timing.animationFrameCount) {
                this->field0008 = 0;
                if (this->inputY == 1) {
                    this->field0008 = 3;
                }
                this->ResetPose();
            }
        }
        break;

    case 59:
        if ((this->field000a == 0) && (this->field000c == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 15;
            this->velocityX = -1.8;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a == timing.animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->field000a >= timing.animationFrameCount) {
                this->field0008 = 0;
                if (this->inputY == 1) {
                    this->field0008 = 3;
                }
                this->ResetPose();
            }
        }
        break;

    case 60:
        if ((this->field000a == 0) && (this->field000c == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 20;
            this->velocityX = -2.3;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a == timing.animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->field000a >= timing.animationFrameCount) {
                this->field0008 = 0;
                if (this->inputY == 1) {
                    this->field0008 = 3;
                }
                this->ResetPose();
            }
        }
        break;

    case 61:
        if ((this->field000a == 0) && (this->field000c == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 10;
            this->velocityX = -1.5;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a == timing.animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->field000a >= timing.animationFrameCount) {
                this->field0008 = 3;
                this->ResetPose();
            }
        }
        break;

    case 62:
        if ((this->field000a == 0) && (this->field000c == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 15;
            this->velocityX = -1.8;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a == timing.animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->field000a >= timing.animationFrameCount) {
                this->field0008 = 3;
                this->ResetPose();
            }
        }
        break;

    case 63:
        if ((this->field000a == 0) && (this->field000c == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 20;
            this->velocityX = -2.3;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a == timing.animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->field000a >= timing.animationFrameCount) {
                this->field0008 = 3;
                this->ResetPose();
            }
        }
        break;

    case 39:
        if (this->field0120 != 0) {
            this->field0118 = this->field0118 - 0.8;
        }
        if ((this->field000a == 0) && (this->field000c == 0) && (this->field3138 == 0)) {
            this->meter = this->meter + 30;
            this->field3138 = this->field3138 + 1;
            this->airActionLockFrames = this->airActionLockFrames + 0x78;
            this->velocityX = 0.5;
            this->velocityY = -2.5;
            this->gravity = 0.025;
            this->pendingContextSoundSlot = 0x1f;
            spawn.type = 0;
            spawn.x = (double)(int)this->positionX;
            spawn.y = (double)(int)this->positionY;
            spawn.group = 2;
            spawn.layer = 1;
            this->contextOwner->EmitEffect(&spawn);
        }
        this->velocityY = this->velocityY + this->gravity;
        this->field000c = this->field000c + 1;
        if (timing.frameDuration <= this->field000c) {
            this->field000c = 0;
            this->field000a = this->field000a + 1;
            if (timing.animationFrameCount <= this->field000a) {
                this->field000a = 0;
            }
        }
        if (((this->positionY + this->velocityY) >= 0.0) && (this->field000a > 1)) {
            this->positionY = 0.0;
            if (this->knockdownOnLanding == 0) {
                this->field0008 = 0x62;
            } else {
                this->field0008 = 0x61;
            }
            this->ResetPose();
        }
        break;

    case 64:
        {
            if ((this->field000a == 0) && (this->field000c == 0)) {
                this->velocityY = -2.6;
                this->meter = this->meter + 15;
                this->gravity = 0.06;
            }
            this->velocityX = -1.2;
            this->velocityY = this->velocityY + this->gravity;
            ++this->field000c;
            if (this->field000c >= timing.frameDuration) {
                this->field000c = 0;
                ++this->field000a;
                if (this->field000a >= timing.animationFrameCount) {
                    this->field0008 = 9;
                    this->ResetPose();
                }
            }
            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->field0008 = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 65:
        {
            this->velocityX = 1.0;
            this->gravity = 0.045;
            this->dashMomentumFlag = 0;
            if ((this->field000a == 0) && (this->field000c == 0)) {
                this->velocityY = -2.3;
                spawn.type = 8;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 0;
                this->contextOwner->EmitEffect(&spawn);
            } else {
                this->velocityY = this->velocityY + this->gravity;
            }
            ++this->field000c;
            if (this->field000c >= timing.frameDuration) {
                this->field000c = 0;
                ++this->field000a;
                if (this->field000a >= timing.animationFrameCount) {
                    this->field0008 = 9;
                    this->ResetPose();
                }
            }
            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->field0008 = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 66:
        {
            this->velocityX = -1.0;
            this->gravity = 0.045;
            this->dashMomentumFlag = 0;
            if ((this->field000a == 0) && (this->field000c == 0)) {
                this->velocityY = -2.3;
                spawn.type = 8;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 0;
                this->contextOwner->EmitEffect(&spawn);
            } else {
                this->velocityY = this->velocityY + this->gravity;
            }
            ++this->field000c;
            if (this->field000c >= timing.frameDuration) {
                this->field000c = 0;
                ++this->field000a;
                if (this->field000a >= timing.animationFrameCount) {
                    this->field0008 = 9;
                    this->ResetPose();
                }
            }
            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->field0008 = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 67:
        {
#include "Character19Slot06Case43.inc"
        }
        break;

    case 68:
        {
#include "Character19Slot06Case44.inc"
        }
        break;

    case 69:
        {
#include "Character19Slot06Case45.inc"
        }
        break;

    case 70:
        {
#include "Character19Slot06Case46.inc"
        }
        break;

    case 71:
        {
#include "Character19Slot06Case47.inc"
        }
        break;

    case 72:
        {
#include "Character19Slot06Case48.inc"
        }
        break;

    case 73:
        {
#include "Character19Slot06Case49.inc"
        }
        break;

    case 74:
        {
#include "Character19Slot06Case4A.inc"
        }
        break;

    case 75:
        {
#include "Character19Slot06Case4B.inc"
        }
        break;

    case 76:
        {
#include "Character19Slot06Case4C.inc"
        }

    case 77:
        {
#include "Character19Slot06Case4D.inc"
        }
        break;

    case 78:
        {
#include "Character19Slot06Case4E.inc"
        }
        break;

    case 79:
        {
#include "Character19Slot06Case4F.inc"
        }
        break;

    case 80:
        {
#include "Character19Slot06Case50.inc"
        }
        break;

    case 81:
        {
#include "Character19Slot06Case51.inc"
        }
        break;

    case 82:
        {
#include "Character19Slot06Case52.inc"
        }
        break;

    case 83:
        {
#include "Character19Slot06Case53.inc"
        }
        break;

    case 84:
        {
#include "Character19Slot06Case54.inc"
        }
        break;

    case 85:
        {
#include "Character19Slot06Case55.inc"
        }
        break;

    case 86:
        {
#include "Character19Slot06Case56.inc"
        }
        break;

    case 87:
        {
#include "Character19Slot06Case57.inc"
        }
        break;

    case 88:
        {
#include "Character19Slot06Case58.inc"
        }
        break;

    case 89:
        {
#include "Character19Slot06Case59.inc"
        }
        break;

    case 90:
        {
#include "Character19Slot06Case5A.inc"
        }
        break;

    case 91:
        {
#include "Character19Slot06Case5B.inc"
        }
        break;

    case 92:
        {
#include "Character19Slot06Case5C.inc"
        }
        break;

    case 93:
        {
#include "Character19Slot06Case5D.inc"
        }
        break;

    case 94:
        {
#include "Character19Slot06Case5E.inc"
        }
        break;

    case 95:
        {
#include "Character19Slot06Case5F.inc"
        }
        break;

    case 97:
        {
#include "Character19Slot06Case61.inc"
        }
        break;

    case 98:
        {
#include "Character19Slot06Case62.inc"
        }
        break;

    case 96:
        {
#include "Character19Slot06Case60.inc"
        }
        break;

    case 99:
        {
#include "Character19Slot06Case63.inc"
        }
        break;

    case 100:
        {
#include "Character19Slot06Case64.inc"
        }
        break;

    case 101:
        {
#include "Character19Slot06Case65.inc"
        }
        break;

    case 102:
        {
#include "Character19Slot06Case66.inc"
        }
        break;

    case 103:
        {
#include "Character19Slot06Case67.inc"
        }
        break;

    case 104:
        {
#include "Character19Slot06Case68.inc"
        }
        break;

    case 105:
        {
#include "Character19Slot06Case69.inc"
        }
        break;

    case 106:
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            this->attackCollisionResult = 0;
            if (this->field000a >= timing.animationFrameCount) {
                this->field0008 = 3;
                this->FaceOpponent();
                this->ResetPose();
            }
        }
        break;

    case 107:
        {
#include "Character19Slot06Case6B.inc"
        }
        break;

    case 108:
        {
#include "Character19Slot06Case6C.inc"
        }
        break;

    case 109:
        {
#include "Character19Slot06Case6D.inc"
        }
        break;

    case 110:
        {
#include "Character19Slot06Case6E.inc"
        }
        break;

    case 111:
        {
#include "Character19Slot06Case6F.inc"
        }
        break;

    case 28:
        {
#include "Character19Slot06Case1C.inc"
        }
        break;

    case 29:
        {
#include "Character19Slot06Case1D.inc"
        }
        break;

    case 30:
        {
#include "Character19Slot06Case1E.inc"
        }
        break;

    case 31:
        {
#include "Character19Slot06Case1F.inc"
        }
        break;

    case 32:
        {
#include "Character19Slot06Case20.inc"
        }
        break;

    case 33:
        {
#include "Character19Slot06Case21.inc"
        }
        break;

    case 34:
        {
#include "Character19Slot06Case22.inc"
        }
        break;

    case 35:
        {
#include "Character19Slot06Case23.inc"
        }
        break;

    case 36:
        {
#include "Character19Slot06Case24.inc"
        }
        break;

    case 40:
        {
#include "Character19Slot06Case28.inc"
        }
        break;

    case 19:
        {
#include "Character19Slot06Case13.inc"
        }
        break;

    case 20:
        {
#include "Character19Slot06Case14.inc"
        }
        break;

    case 21:
        {
#include "Character19Slot06Case15.inc"
        }
        break;

    case 22:
        {
#include "Character19Slot06Case16.inc"
        }
        break;

    case 23:
        {
#include "Character19Slot06Case17.inc"
        }
        break;

    case 24:
        {
#include "Character19Slot06Case18.inc"
        }
        break;

    case 25:
        {
#include "Character19Slot06Case19.inc"
        }
        break;

    case 26:
        {
#include "Character19Slot06Case1A.inc"
        }
        break;

    case 27:
        {
#include "Character19Slot06Case1B.inc"
        }
        break;

    case 3:
        {
#include "Character19Slot06Case03.inc"
        }
        break;

    case 4:
        {
#include "Character19Slot06Case04.inc"
        }
        break;

    case 5:
        {
#include "Character19Slot06Case05.inc"
        }
        break;

    case 8:
        {
#include "Character19Slot06Case08.inc"
        }
        break;

    case 9:
        {
#include "Character19Slot06Case09.inc"
        }
        break;

    case 112:
        {
            unsigned short randomValue;
#include "Character19Slot06Case70.inc"
        }
        break;

    case 113:
        {
#include "Character19Slot06Case71.inc"
        }
        break;

    case 114:
        {
#include "Character19Slot06Case72.inc"
        }
        break;

    case 115:
        {
#include "Character19Slot06Case73.inc"
        }
        break;

    case 116:
        {
#include "Character19Slot06Case74.inc"
        }
        break;

    case 117:
        goto slot06FallbackState75;
    }
    } else {
slot06FallbackState75:
        this->dashMomentumFlag = 0;
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a >= timing.animationFrameCount) {
                this->field000a = 0;
            }
        }
    }
}
