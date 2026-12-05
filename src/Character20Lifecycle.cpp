// Kano's original character-specific state initializer and effect management.
#include "CharacterViews.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

void Character20::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    unconsumedState3148 = 0;
    unconsumedState314C = 0;
    specialGauge = 0;
    passiveMeterTick = 0;
    idleMeterTimer = 0;
    pendingDropCount = 0;
    pendingDropTimer = 0;
    pendingDropDirection = 0;
    activeEffectCountA = 0;
    activeEffectCountB = 0;
    activeEffectCountC = 0;
    grabAnchorOffsetX[0] = -4;
    grabAnchorOffsetY[0] = -57;
    grabAnchorOffsetX[1] = 18;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 21;
    grabAnchorOffsetY[2] = -12;
    grabAnchorOffsetX[3] = 18;
    grabAnchorOffsetY[3] = -15;
    grabAnchorOffsetX[4] = 38;
    grabAnchorOffsetY[4] = -39;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

void Character20::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character20::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character20::Slot03()
{
    UpdateLocomotionState();
}

void Character20::Slot04()
{
    if (actionState < 200) {
        actionBufferedInput = 0;
    }
    if (stateGroupCBufferFrames <= 0) {
        stateGroupCBufferedInput = 0;
    }
    else {
        --stateGroupCBufferFrames;
    }
    if (stateGroupCBufferedInput == '\0') {
        stateGroupCBufferFrames = 0;
    }
    if ((((recognizedCommand == 0x34) && (((icGauge >= 500.0 && (1 < attackCollisionResult)) || (('\0' < icActive && ((1 < attackCollisionResult && (attackCollisionResult != 6))))))) ) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (sequences[actionState].cancelThreshold <= sequences[167].cancelRank)) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if ((((health < 0xd05) && ((((actionState == 0xa8 || (actionState == 0xa9)) && (recognizedCommand == 0xad)) && ((meter >= 3000 && (positionY == 0.0)))))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[315].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13b;
            return;
        }
        if ((((((recognizedCommand == 0x70) && (meter >= 3000)) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[314].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13a;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if (((((recognizedCommand == 0x6f) && (meter >= 2000)) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[313].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x139;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if (((recognizedCommand == 0x6e) && (meter >= 1000)) && (((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[312].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x138;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if ((((((recognizedCommand == 0x66) && (meter >= 3000)) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[305].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x131;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if (((((recognizedCommand == 0x65) && (meter >= 2000)) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[304].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x130;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if ((((recognizedCommand == 100) && (meter >= 1000)) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[303].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if (((((recognizedCommand == 0xac) && (positionY == 0.0)) && (meter >= 3000)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[308].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x134;
            return;
        }
        if (((((recognizedCommand == 0xab) || (recognizedCommand == 0xac)) && ((positionY == 0.0 && ((meter >= 2000 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[307].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x133;
            return;
        }
        if ((((((recognizedCommand == 0xaa) || (recognizedCommand == 0xab) ) || (recognizedCommand == 0xac)) && ((positionY == 0.0 && (meter >= 1000)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[306].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x132;
            return;
        }
        if (((((recognizedCommand == 0x33) && (meter >= 2000)) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[309].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if (((((recognizedCommand == 0x7a) && (meter >= 3000)) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[302].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12e;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if ((((recognizedCommand == 0x79) && (meter >= 2000)) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[301].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if (((((recognizedCommand == 0x78) && (meter >= 1000)) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[300].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0;
            }
            return;
        }
        if (((recognizedCommand == 0x3e) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (((activeEffectCountA == 0 && (sequences[actionState].cancelThreshold <= sequences[262].cancelRank)) && (positionY == 0.0)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x106;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0x9c4;
            }
            return;
        }
        if (((recognizedCommand == 0x3d) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (((activeEffectCountA == 0 && (sequences[actionState].cancelThreshold <= sequences[261].cancelRank)) && (positionY == 0.0)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 5000;
            }
            return;
        }
        if (((recognizedCommand == 0x3c) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (((activeEffectCountA == 0 && (sequences[actionState].cancelThreshold <= sequences[260].cancelRank)) && (positionY == 0.0)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0x1d4c;
            }
            return;
        }
        if ((((recognizedCommand == 0x20) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) && (((activeEffectCountB == 0 && (sequences[actionState].cancelThreshold <= sequences[259].cancelRank)) && (positionY == 0.0)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x103;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0x9c4;
            }
            return;
        }
        if ((((recognizedCommand == 0x1f) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) && (((activeEffectCountB == 0 && (sequences[actionState].cancelThreshold <= sequences[258].cancelRank)) && (positionY == 0.0)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 5000;
            }
            return;
        }
        if ((((recognizedCommand == 0x1e) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) && (((activeEffectCountB == 0 && (sequences[actionState].cancelThreshold <= sequences[257].cancelRank)) && (positionY == 0.0)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0x1d4c;
            }
            return;
        }
        if ((((recognizedCommand == 0xc) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) && (((activeEffectCountC == 0 && (sequences[actionState].cancelThreshold <= sequences[256].cancelRank)) && (positionY == 0.0)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0x9c4;
            }
            return;
        }
        if (((recognizedCommand == 0xb) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (((activeEffectCountC == 0 && (sequences[actionState].cancelThreshold <= sequences[255].cancelRank)) && (positionY == 0.0)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 5000;
            }
            return;
        }
        if (((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (((activeEffectCountC == 0 && (sequences[actionState].cancelThreshold <= sequences[254].cancelRank)) && (positionY == 0.0)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            if (specialGauge >= 10000) {
                animationFrame = 7;
                frameTick = 0;
                specialGauge = 0x1d4c;
            }
            return;
        }
        if (((((recognizedCommand == 0xd) && ((icGauge >= 500.0 || ('\0' < icActive)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (((sequences[actionState].cancelThreshold <= sequences[251].cancelRank && (positionY == 0.0)) && ((int)specialGauge < 10000)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            return;
        }
    }
    if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)) )) && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) && (((actionState != 0xaa && (positionY < -40.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                if (actionState != 0xa5) {
                    ResetPose();
                }
                actionState = 0xa5;
                FaceOpponent();
                ++airDashCount;
                ++airActionCount;
                actionBufferedInput = 0;
                return;
            }
            if (((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) && (sequences[actionState].cancelThreshold <= sequences[166].cancelRank)) && ((actionState != 0xaa && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                if (actionState != 0xa6) {
                    ResetPose();
                }
                actionState = 0xa6;
                FaceOpponent();
                ++airDashCount;
                ++airActionCount;
                actionBufferedInput = 0;
                return;
            }
        }
        if ((positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) {
            if (((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)))) && ((sequences[actionState].cancelThreshold <= sequences[163].cancelRank && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (actionState < 200)))))) {
                if (actionState != 0xa3) {
                    ResetPose();
                }
                actionState = 0xa3;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
            if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) && (sequences[actionState].cancelThreshold <= sequences[164].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                if (actionState != 0xa4) {
                    ResetPose();
                }
                actionState = 0xa4;
                FaceOpponent();
                actionBufferedInput = 0;
                return;
            }
        }
    }
    if ((((((movementRestrictionLevel < 3) && (recognizedCommand == 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY < 0.0 && (airActionCount < 1)))) && (sequences[actionState].cancelThreshold <= sequences[14].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        ++airActionCount;
        actionState = 0xe;
        if (inputX == facing) {
            actionState = 0xf;
        }
        if ((int)inputX == -(int)facing) {
            actionState = 0x10;
        }
        return;
    }
    if (((buttonPulse[0] == '\x01') || ((actionBufferedInput & 0x10) != 0)) || ((stateGroupCBufferedInput & 0x10) != 0)) {
        if ((actionState == 0xa3) && ((int)inputX != -(int)facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe6;
            if (inputY == '\x01') {
                actionState = 0xe9;
            }
            return;
        }
        if (positionY < 0.0) {
            if ((((positionY < -25.0) && (inputY == '\x01')) && ((sequences[actionState].cancelThreshold <= sequences[213].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd5;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[207].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcf;
            }
            return;
        }
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) && ((sequences[actionState].cancelThreshold <= sequences[204].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcc;
            return;
        }
        if (((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) && ((sequences[actionState].cancelThreshold <= sequences[200].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 200;
            return;
        }
    }
    if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0)) {
        if ((actionState == 0xa3) && ((int)inputX != -(int)facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe7;
            if (inputY == '\x01') {
                actionState = 0xea;
            }
            return;
        }
        if (positionY < 0.0) {
            if ((((positionY < -30.0) && (inputY == '\x01')) && ((sequences[actionState].cancelThreshold <= sequences[214].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd6;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[208].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd0;
            }
            return;
        }
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) && ((sequences[actionState].cancelThreshold <= sequences[205].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcd;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((sequences[actionState].cancelThreshold <= sequences[217].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (inputX == facing)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd9;
                return;
            }
            if (((((sequences[actionState].cancelThreshold <= sequences[201].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionX - (*opponentSlot)->positionX > -70.0)) && (positionX - (*opponentSlot)->positionX < 70.0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xc9;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[202].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xca;
                return;
            }
        }
    }
    if (((buttonPulse[2] == '\x01') || ((actionBufferedInput & 0x40) != 0)) || ((stateGroupCBufferedInput & 0x40) != 0)) {
        if ((actionState == 0xa3) && ((int)inputX != -(int)facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe8;
            if (inputY == '\x01') {
                actionState = 0xeb;
            }
            return;
        }
        if (positionY < 0.0) {
            if ((((inputX == facing) && (inputY == '\0')) && ((positionX - (*opponentSlot)->positionX > -100.0 && (((((positionX - (*opponentSlot)->positionX < 100.0 && ((*opponentSlot)->positionY < 0.0)) && (sequences[actionState].cancelThreshold <= sequences[248].cancelRank)) && (((*opponentSlot)->actionState < 0x32 || (0x9c < (*opponentSlot)->actionState)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xf8;
                return;
            }
            if ((((positionY < -25.0) && (inputY == '\x01')) && (sequences[actionState].cancelThreshold <= sequences[215].cancelRank)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd7;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[209].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd1;
                return;
            }
        }
        if ((((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) && ((inputX == facing && (sequences[actionState].cancelThreshold <= sequences[212].cancelRank)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xd4;
            return;
        }
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) && ((sequences[actionState].cancelThreshold <= sequences[206].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xce;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if (((((*opponentSlot)->positionY == 0.0) && (inputX != '\0')) && ((positionX - (*opponentSlot)->positionX > -30.0 && ((positionX - (*opponentSlot)->positionX < 30.0 && (sequences[actionState].cancelThreshold <= sequences[220].cancelRank)))))) && (((((*opponentSlot)->actionState < 0x32 || (0x9c < (*opponentSlot)->actionState)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xdc;
                return;
            }
            if ((((positionY == 0.0) && (sequences[actionState].cancelThreshold <= sequences[210].cancelRank)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (inputX == facing)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd2;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[203].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcb;
                return;
            }
        }
    }
    if (((movementRestrictionLevel < 2) && ((((buttonPulse[3] == '\x01' || ((actionBufferedInput & 0x80) != 0)) || ((stateGroupCBufferedInput & 0x80) != 0)) && (((int)specialGauge < 10000 && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank)))))) && ((((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xfa;
    }
    return;
}

void Character20::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            if (specialGauge == 10000) {
                frame = patterns[42].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v,
                                                  frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - frame.width,
                                                  31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (specialGauge != 0 && specialGauge < 10000) {
                frame = patterns[43].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v,
                                                  frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - frame.width,
                                                  31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (specialGauge != 0 && specialGauge < 10000) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0,
                            specialGauge * frame.width / 10000, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v,
                            specialGauge * frame.width / 10000, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - specialGauge * frame.width / 10000,
                                                  31 - frame.v, specialGauge * frame.width / 10000, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
        }
    }
}

void Character20::Slot08()
{
    EffectSpawn effect;
    ResetLocalEffectSpawn(&effect);

    if ((*opponentSlot)->hitstunFrames == 0 && actionState < 300)
        ++passiveMeterTick;

    if (passiveMeterTick > 30 - (28 - ((int)((double)meter * 0.001) << 2))) {
        ++meter;
        passiveMeterTick = 0;
    }
    if (((passiveMeterTick > 30 - (28 - ((int)((double)meter * 0.001) << 2))) * 0.5) != 0.0 &&
        actionState == 3) {
        ++meter;
        passiveMeterTick = 0;
    }
    if (velocityX == 0.0 && (*opponentSlot)->hitstunFrames == 0 &&
        actionState < 300 && (actionState < 50 || actionState > 200)) {
        ++idleMeterTimer;
    } else {
        idleMeterTimer = 0;
    }
    if (idleMeterTimer > 630) {
        meter = (short)(meter + 300);
        idleMeterTimer = 0;
        effect.type = 0x19b;
        effect.x = (double)(int)positionX;
        effect.y = positionY - 50.0;
        effect.direction = 1;
        effect.group = 0;
        effect.layer = 1;
        EmitLocalEffect(&effect);
    }
    --pendingDropTimer;
    if (pendingDropCount > 0 && pendingDropTimer <= 0) {
        effect.type = 0x1c3;
        effect.x = (double)((int)positionX + 120 -
                            (unsigned short)RandomRange(0,240) -
                            (int)((double)pendingDropDirection * 192.0));
        effect.y = -480.0;
        effect.direction = (unsigned char)pendingDropDirection;
        effect.group = 2;
        effect.layer = 1;
        effect.owner = 1;
        EmitLocalEffect(&effect);
        --pendingDropCount;
        pendingDropTimer = 180;
    }
}

void Character20::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}
