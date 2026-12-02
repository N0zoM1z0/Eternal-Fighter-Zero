// Natural-C++ reconstruction of Character19::Slot06.
// VC7.1 generates the native 310-byte selector table from the state switch.
// All 310 native state IDs map through 118 selector cases; 193 use shared 0x75.
// The 0x70-0x74 super/KO handlers share the native dispatcher frame.
#include "CharacterViews.h"

void Character19::Slot06()
{
    if (this->hitstopFrames > 0 || (*this->opponentSlot)->hitstunFrames > 0) {
        return;
    }

    EffectSpawn spawn;
    // Integer scratch reused by movement cases.
    int stateIndex;
    struct FrameTiming {
        __declspec(align(4)) unsigned short animationFrameCount;
        __declspec(align(4)) unsigned short frameDuration;
    } timing;

    timing.frameDuration = this->patterns[this->field0008].frames[this->field000a].duration;
    timing.animationFrameCount = this->patterns[this->field0008].count;
    this->ResetLocalEffectSpawn(&spawn);
    switch (this->field0008) {
    default:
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
        break;

    case 1:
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
    case 2:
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
    case 3:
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
    case 4:
        {
#include "Character19Slot06Case03.inc"
        }
        break;

    case 5:
        {
#include "Character19Slot06Case04.inc"
        }
        break;

    case 6:
        {
#include "Character19Slot06Case05.inc"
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
                this->field0008 = 0;
                this->ResetPose();
            }
        }
        break;

    case 8:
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

    case 9:
        {
#include "Character19Slot06Case08.inc"
        }
        break;

    case 10:
        {
#include "Character19Slot06Case09.inc"
        }
        break;

    case 13:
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

    case 14:
        {
#include "Character19Slot06Case0B.inc"
        }
        break;

    case 15:
        {
#include "Character19Slot06Case0C.inc"
        }
        break;

    case 16:
        {
#include "Character19Slot06Case0D.inc"
        }
        break;

    case 17:
        {
#include "Character19Slot06Case0E.inc"
        }
        break;

    case 18:
        {
#include "Character19Slot06Case0F.inc"
        }
        break;

    case 19:
        {
#include "Character19Slot06Case10.inc"
        }
        break;

    case 20:
        {
#include "Character19Slot06Case11.inc"
        }
        break;

    case 47:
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

    case 50:
        {
#include "Character19Slot06Case13.inc"
        }
        break;

    case 51:
        {
#include "Character19Slot06Case14.inc"
        }
        break;

    case 52:
        {
#include "Character19Slot06Case15.inc"
        }
        break;

    case 53:
        {
#include "Character19Slot06Case16.inc"
        }
        break;

    case 54:
        {
#include "Character19Slot06Case17.inc"
        }
        break;

    case 55:
        {
#include "Character19Slot06Case18.inc"
        }
        break;

    case 56:
        {
#include "Character19Slot06Case19.inc"
        }
        break;

    case 57:
        {
#include "Character19Slot06Case1A.inc"
        }
        break;

    case 58:
        {
#include "Character19Slot06Case1B.inc"
        }
        break;

    case 59:
        {
#include "Character19Slot06Case1C.inc"
        }
        break;

    case 60:
        {
#include "Character19Slot06Case1D.inc"
        }
        break;

    case 61:
        {
#include "Character19Slot06Case1E.inc"
        }
        break;

    case 62:
        {
#include "Character19Slot06Case1F.inc"
        }
        break;

    case 63:
        {
#include "Character19Slot06Case20.inc"
        }
        break;

    case 64:
        {
#include "Character19Slot06Case21.inc"
        }
        break;

    case 65:
        {
#include "Character19Slot06Case22.inc"
        }
        break;

    case 66:
        {
#include "Character19Slot06Case23.inc"
        }
        break;

    case 67:
        {
#include "Character19Slot06Case24.inc"
        }
        break;

    case 68:
        {
#include "Character19Slot06Case25.inc"
        }
        break;

    case 69:
        {
#include "Character19Slot06Case26.inc"
        }
        break;

    case 70:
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

    case 71:
        {
#include "Character19Slot06Case28.inc"
        }
        break;

    case 72:
        {
#include "Character19Slot06Case29.inc"
        }
        break;

    case 73:
        {
#include "Character19Slot06Case2A.inc"
        }
        break;

    case 74:
        {
#include "Character19Slot06Case2B.inc"
        }
        break;

    case 75:
        {
#include "Character19Slot06Case2C.inc"
        }
        break;

    case 76:
        {
#include "Character19Slot06Case2D.inc"
        }
        break;

    case 77:
        {
#include "Character19Slot06Case2E.inc"
        }
        break;

    case 81:
        {
#include "Character19Slot06Case2F.inc"
        }
        break;

    case 82:
        {
#include "Character19Slot06Case30.inc"
        }
        break;

    case 83:
        {
#include "Character19Slot06Case31.inc"
        }
        break;

    case 84:
        {
#include "Character19Slot06Case32.inc"
        }
        break;

    case 85:
        {
#include "Character19Slot06Case33.inc"
        }
        break;

    case 86:
        {
#include "Character19Slot06Case34.inc"
        }
        break;

    case 87:
        {
#include "Character19Slot06Case35.inc"
        }
        break;

    case 96:
        {
#include "Character19Slot06Case36.inc"
        }
        break;

    case 97:
        {
#include "Character19Slot06Case37.inc"
        }
        break;

    case 98:
        {
#include "Character19Slot06Case37.inc"
        }
        break;

    case 99:
        {
#include "Character19Slot06Case39.inc"
        }
        break;

    case 150:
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

    case 151:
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

    case 152:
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

    case 153:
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

    case 154:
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

    case 155:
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

    case 156:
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

    case 157:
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

    case 158:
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

    case 163:
        {
#include "Character19Slot06Case43.inc"
        }
        break;

    case 164:
        {
#include "Character19Slot06Case44.inc"
        }
        break;

    case 165:
        {
#include "Character19Slot06Case45.inc"
        }
        break;

    case 166:
        {
#include "Character19Slot06Case46.inc"
        }
        break;

    case 167:
        {
#include "Character19Slot06Case47.inc"
        }
        break;

    case 168:
        {
#include "Character19Slot06Case48.inc"
        }
        break;

    case 169:
        {
#include "Character19Slot06Case49.inc"
        }
        break;

    case 170:
        {
#include "Character19Slot06Case4A.inc"
        }
        break;

    case 171:
        {
#include "Character19Slot06Case4B.inc"
        }
        break;

    case 178:
        {
#include "Character19Slot06Case4C.inc"
        }

    case 200:
        {
#include "Character19Slot06Case4D.inc"
        }
        break;

    case 201:
        {
#include "Character19Slot06Case4E.inc"
        }
        break;

    case 202:
        {
#include "Character19Slot06Case4F.inc"
        }
        break;

    case 203:
        {
#include "Character19Slot06Case50.inc"
        }
        break;

    case 204:
        {
#include "Character19Slot06Case51.inc"
        }
        break;

    case 205:
        {
#include "Character19Slot06Case52.inc"
        }
        break;

    case 206:
        {
#include "Character19Slot06Case53.inc"
        }
        break;

    case 207:
        {
#include "Character19Slot06Case54.inc"
        }
        break;

    case 208:
        {
#include "Character19Slot06Case55.inc"
        }
        break;

    case 209:
        {
#include "Character19Slot06Case56.inc"
        }
        break;

    case 210:
        {
#include "Character19Slot06Case57.inc"
        }
        break;

    case 211:
        {
#include "Character19Slot06Case58.inc"
        }
        break;

    case 212:
        {
#include "Character19Slot06Case59.inc"
        }
        break;

    case 213:
        {
#include "Character19Slot06Case5A.inc"
        }
        break;

    case 214:
        {
#include "Character19Slot06Case5B.inc"
        }
        break;

    case 220:
        {
#include "Character19Slot06Case5C.inc"
        }
        break;

    case 221:
        {
#include "Character19Slot06Case5D.inc"
        }
        break;

    case 230:
        {
#include "Character19Slot06Case5E.inc"
        }
        break;

    case 231:
        {
#include "Character19Slot06Case5F.inc"
        }
        break;

    case 232:
        {
#include "Character19Slot06Case60.inc"
        }
        break;

    case 233:
        {
#include "Character19Slot06Case61.inc"
        }
        break;

    case 234:
        {
#include "Character19Slot06Case62.inc"
        }
        break;

    case 235:
        {
#include "Character19Slot06Case63.inc"
        }
        break;

    case 249:
        {
#include "Character19Slot06Case64.inc"
        }
        break;

    case 250:
        {
#include "Character19Slot06Case65.inc"
        }
        break;

    case 251:
        {
#include "Character19Slot06Case66.inc"
        }
        break;

    case 253:
        {
#include "Character19Slot06Case67.inc"
        }
        break;

    case 256:
        {
#include "Character19Slot06Case68.inc"
        }
        break;

    case 257:
        {
#include "Character19Slot06Case69.inc"
        }
        break;

    case 259:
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

    case 263:
        {
#include "Character19Slot06Case6B.inc"
        }
        break;

    case 264:
        {
#include "Character19Slot06Case6C.inc"
        }
        break;

    case 265:
        {
#include "Character19Slot06Case6D.inc"
        }
        break;

    case 266:
        {
#include "Character19Slot06Case6E.inc"
        }
        break;

    case 267:
        {
#include "Character19Slot06Case6F.inc"
        }
        break;

    case 300:
        {
            unsigned short randomValue;
#include "Character19Slot06Case70.inc"
        }
        break;

    case 303:
        {
#include "Character19Slot06Case71.inc"
        }
        break;

    case 306:
        {
#include "Character19Slot06Case72.inc"
        }
        break;

    case 309:
        {
#include "Character19Slot06Case73.inc"
        }
        break;

    case 310:
        {
#include "Character19Slot06Case74.inc"
        }
        break;

    }
}
