// MizukaB's original lifecycle, effect-pool overrides and momentum timer.
#include "CharacterViews.h"

void Character18::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    grabAnchorOffsetX[0] = -13;
    grabAnchorOffsetY[0] = -60;
    grabAnchorOffsetX[1] = 14;
    grabAnchorOffsetY[1] = 0;
    summonState = 0;
    summonTriggerFlag = 0;
    savedEffectDirection = 0;
    unconsumedEffectChainFlag = 0;
    flightActive = 0;
    flightDrainTick = 0;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

void Character18::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character18::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character18::Slot03()
{
    UpdateLocomotionState();
}

void Character18::Slot04()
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
    if (positionY == 0.0) {
        flightActive = 0;
    }
    if (((recognizedCommand == 0x34) && ((((icGauge >= 500.0 || ('\0' < icActive)) && (1 < attackCollisionResult)) && ((attackCollisionResult != 6 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && (sequences[actionState].cancelThreshold <= sequences[167].cancelRank)) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if ((((health <= 0xd05) && (recognizedCommand == 0x5a)) && ((meter >= 3000 && (((positionY == 0.0 && (attackCollisionResult != 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && (sequences[actionState].cancelThreshold <= sequences[314].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13a;
            return;
        }
        if (((((recognizedCommand == 0x66) && (meter >= 3000)) && ((positionY < 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[319].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13f;
            return;
        }
        if ((((recognizedCommand == 0x65) || (recognizedCommand == 0x66)) && (meter >= 2000)) && (((positionY < 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[318].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13e;
            return;
        }
        if (((((recognizedCommand == 0x65) && (meter >= 1000)) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[301].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            return;
        }
        if ((((recognizedCommand == 100) && (meter >= 1000)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[300].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            if (positionY < 0.0) {
                actionState = 0x13d;
            }
            return;
        }
        if ((((recognizedCommand == 0x84) && (meter >= 3000)) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[305].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x131;
            return;
        }
        if ((((recognizedCommand == 0x83) || (recognizedCommand == 0x84)) && (meter >= 2000)) && (((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[304].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x130;
            return;
        }
        if ((((((recognizedCommand == 0x82) || (recognizedCommand == 0x83) ) || (recognizedCommand == 0x84)) && ((meter >= 1000 && (positionY == 0.0)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[303].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            return;
        }
        if (((recognizedCommand == 0x52) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            if ((sequences[actionState].cancelThreshold <= sequences[268].cancelRank) && (positionY == 0.0)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10c;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[268].cancelRank) && (positionY < 0.0)) && (airDashCount == '\0')) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10f;
                return;
            }
        }
        if (((recognizedCommand == 0x51) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            if ((sequences[actionState].cancelThreshold <= sequences[267].cancelRank) && (positionY == 0.0)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10b;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[267].cancelRank) && (positionY < 0.0)) && (airDashCount == '\0')) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10e;
                return;
            }
        }
        if (((recognizedCommand == 0x50) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            if ((sequences[actionState].cancelThreshold <= sequences[266].cancelRank) && (positionY == 0.0)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10a;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[269].cancelRank) && (positionY < 0.0)) && (airDashCount == '\0')) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10d;
                return;
            }
        }
        if (((((recognizedCommand == 0x16) && ((icGauge >= 500.0 || ('\0' < icActive)))) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[261].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            return;
        }
        if (((((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[260].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            return;
        }
        if (((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((positionY == 0.0 && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[259].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x103;
            return;
        }
        if (((recognizedCommand == 0x20) && ((icGauge >= 500.0 || ('\0' < icActive)))) && ((((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[255].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            return;
        }
        if (((((recognizedCommand == 0x1f) || (recognizedCommand == 0x20)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[254].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            return;
        }
        if (((recognizedCommand == 0x1e) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((positionY == 0.0 && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[253].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfd;
            return;
        }
        if ((((recognizedCommand == 0x48) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[258].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            return;
        }
        if (((((recognizedCommand == 0x47) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[257].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            return;
        }
        if (((((recognizedCommand == 0x46) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[256].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            return;
        }
        if (((((recognizedCommand == 0xc) && ((icGauge >= 500.0 || ('\0' < icActive)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[252].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            if (positionY < 0.0) {
                actionState = 0x108;
            }
            return;
        }
        if (((((recognizedCommand == 0xb) || (recognizedCommand == 0xc)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[251].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            if (positionY < 0.0) {
                actionState = 0x107;
            }
            return;
        }
        if (((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            if (positionY < 0.0) {
                actionState = 0x106;
            }
            return;
        }
    }
    if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)) )) && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) && ((actionState != 0xaa && (((positionY < -40.0 || (0 < (int)flightActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
            if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) && ((sequences[actionState].cancelThreshold <= sequences[166].cancelRank && ((actionState != 0xaa && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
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
            if (((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) && ((sequences[actionState].cancelThreshold <= sequences[164].cancelRank && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
                if (actionState != 0xa4) {
                    ResetPose();
                }
                actionState = 0xa4;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
        }
    }
    if (((((movementRestrictionLevel < 3) && (recognizedCommand == 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((positionY < 0.0 && (airActionCount < 1)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))))) && (sequences[actionState].cancelThreshold <= sequences[14].cancelRank)) {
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
            if ((((sequences[actionState].cancelThreshold <= sequences[201].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionX - (*opponentSlot)->positionX > -70.0 && (positionX - (*opponentSlot)->positionX < 70.0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
            if (((((sequences[actionState].cancelThreshold <= sequences[210].cancelRank) && (inputX == facing)) && (inputY == '\0')) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd2;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[209].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd1;
            }
            return;
        }
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) && ((sequences[actionState].cancelThreshold <= sequences[206].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xce;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((inputX != '\0') && (positionX - (*opponentSlot)->positionX > -40.0)) && ((positionX - (*opponentSlot)->positionX < 40.0 && (sequences[actionState].cancelThreshold <= sequences[220].cancelRank)))) && ((((*opponentSlot)->actionState < 0x32 || (0x9c < (*opponentSlot)->actionState)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xdc;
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
    if (((((movementRestrictionLevel < 2) && (((buttonPulse[3] == '\x01' || ((actionBufferedInput & 0x80) != 0)) || ((stateGroupCBufferedInput & 0x80) != 0)))) && (((airActionCount == '\0' && (sequences[actionState].cancelThreshold <= sequences[179].cancelRank)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (flightActive <= 0)) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xb3;
    }
    return;
}

void Character18::Slot01()
{
}

void Character18::Slot08()
{
    if (flightActive > 0) {
        ++flightDrainTick;
        if (flightDrainTick > 0) {
            icGauge -= 1.0;
            flightDrainTick = 0;
        }
        if (icGauge <= 0.0 ||
            (actionState < 49 && actionState < 150) ||
            positionY == 0.0) {
            flightActive = 0;
        }
    }
}

void Character18::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}
