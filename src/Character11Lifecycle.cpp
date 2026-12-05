// Mio original state initialization and local-effect lifecycle overrides.
#include "CharacterViews.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

void Character11::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0.0;
    poseStateC = 0.0;
    alternateStance = 0;
    freezeEffectActive = 0;
    grabAnchorOffsetX[0] = -22;
    grabAnchorOffsetY[0] = -56;
    grabAnchorOffsetX[1] = 17;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 15;
    grabAnchorOffsetY[2] = -23;
    grabAnchorOffsetX[3] = 22;
    grabAnchorOffsetY[3] = -26;
    grabAnchorOffsetX[4] = 33;
    grabAnchorOffsetY[4] = -52;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

void Character11::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0.0;
    poseStateC = 0.0;
    Secondary::ResetPose();
}

void Character11::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character11::Slot03()
{
    UpdateLocomotionState();
}

void Character11::Slot04()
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
    if ((((recognizedCommand == 0x34) && (((icGauge >= 500.0 && (1 < attackCollisionResult)) || (('\0' < icActive &&
        ((1 < attackCollisionResult && (attackCollisionResult != 6))))))) ) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        (sequences[actionState].cancelThreshold <= sequences[167].cancelRank)) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (alternateStance == 0) {
        if (movementRestrictionLevel < 2) {
            if (((((health < 0xd05) && (recognizedCommand == 0x7a)) && (meter >= 3000)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (positionY == 0.0)))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[315].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x13b;
                return;
            }
            if (((((recognizedCommand == 0x70) && (meter >= 3000)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[311].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x137;
                return;
            }
            if ((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70) ) && ((meter >= 2000 && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (positionY == 0.0)))))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[310].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x136;
                return;
            }
            if (((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) &&
                (((meter >= 1000 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)))) &&
                (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
                (sequences[actionState].cancelThreshold <= sequences[309].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x135;
                return;
            }
            if (((((recognizedCommand == 0x66) && (meter >= 3000)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[305].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x131;
                return;
            }
            if ((((recognizedCommand == 0x65) || (recognizedCommand == 0x66) ) && ((meter >= 2000 && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (positionY == 0.0)))))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[304].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x130;
                return;
            }
            if ((((((recognizedCommand == 100) || (recognizedCommand == 0x65)) || (recognizedCommand == 0x66)) &&
                (((meter >= 1000 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)))) &&
                ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
                (sequences[actionState].cancelThreshold <= sequences[303].cancelRank)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x12f;
                return;
            }
            if ((((recognizedCommand == 0x16) && (((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[252].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xfc;
                return;
            }
            if ((((recognizedCommand == 0x15) || (recognizedCommand == 0x16) ) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (positionY == 0.0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[251].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xfb;
                return;
            }
            if (((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY == 0.0 &&
                (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
                (sequences[actionState].cancelThreshold <= sequences[250].cancelRank)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xfa;
                return;
            }
            if (((recognizedCommand == 0x20) && (((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
                ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[260].cancelRank)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x104;
                return;
            }
            if ((((recognizedCommand == 0x1f) || (recognizedCommand == 0x20) ) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
                ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[259].cancelRank)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x103;
                return;
            }
            if ((((recognizedCommand == 0x1e) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) &&
                ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[258].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x102;
                return;
            }
            if (((recognizedCommand == 0xc) && ((((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                (positionY == 0.0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[255].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xff;
                return;
            }
            if ((((recognizedCommand == 0xb) || (recognizedCommand == 0xc)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (positionY == 0.0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[271].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10f;
                return;
            }
            if (((((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) &&
                ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
                (sequences[actionState].cancelThreshold <= sequences[254].cancelRank)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xfe;
                return;
            }
        }
        if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
            if ((positionY < 0.0) && (airDashCount < 1)) {
                if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == (1 - recognizedCommand * 2) * -1)))) && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) &&
                    ((((actionState != 0xaa && (positionY < -40.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
                    if (actionState != 0xa5) {
                        ResetPose();
                    }
                    actionState = 0xa5;
                    FaceOpponent();
                    ++airDashCount;
                    ++airActionCount;
                    actionBufferedInput = 0;
                    animationFrame = 3;
                    return;
                }
                if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == 1 - recognizedCommand * 2)))) && ((sequences[actionState].cancelThreshold <= sequences[166].cancelRank &&
                    ((actionState != 0xaa && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && (((actionState >= 200 &&
                    ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                    if (actionState != 0xa6) {
                        ResetPose();
                    }
                    actionState = 0xa6;
                    FaceOpponent();
                    ++airDashCount;
                    ++airActionCount;
                    actionBufferedInput = 0;
                    animationFrame = 3;
                    return;
                }
            }
            if ((positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) {
                if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == (1 - recognizedCommand * 2) * -1)))) && (sequences[actionState].cancelThreshold <= sequences[163].cancelRank)) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                    if (actionState != 0xa3) {
                        ResetPose();
                    }
                    actionState = 0xa3;
                    FaceOpponent();
                    ++dashMomentumFlag;
                    actionBufferedInput = 0;
                    return;
                }
                if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == 1 - recognizedCommand * 2)))) && (sequences[actionState].cancelThreshold <= sequences[164].cancelRank)) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
        if (((((movementRestrictionLevel < 3) && (recognizedCommand == 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((positionY < 0.0 && (airActionCount < 1)))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 &&
            (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[14].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            FaceOpponent();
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
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[actionState].cancelThreshold <= sequences[204].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcc;
                return;
            }
            if (((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) &&
                ((sequences[actionState].cancelThreshold <= sequences[200].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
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
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[actionState].cancelThreshold <= sequences[205].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcd;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if ((((sequences[actionState].cancelThreshold <= sequences[201].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    ((positionX - (*opponentSlot)->positionX > -70.0 && (positionX - (*opponentSlot)->positionX < 70.0)))) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xc9;
                    return;
                }
                if (((sequences[actionState].cancelThreshold <= sequences[202].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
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
                if ((((inputX == facing) && (inputY == '\0')) && ((positionX - (*opponentSlot)->positionX > -100.0 &&
                    (((((positionX - (*opponentSlot)->positionX < 100.0 && ((*opponentSlot)->positionY < 0.0)) && (sequences[actionState].cancelThreshold <= sequences[248].cancelRank)) &&
                    (((*opponentSlot)->actionState < 0x32 || (0x9c < (*opponentSlot)->actionState)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xf8;
                    return;
                }
                if (((sequences[actionState].cancelThreshold <= sequences[223].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) &&
                    (inputY == '\x01')))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xdf;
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
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[actionState].cancelThreshold <= sequences[206].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xce;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if (((inputX != '\0') && ((*opponentSlot)->positionY == 0.0)) && ((((positionX - (*opponentSlot)->positionX > -30.0 &&
                    ((positionX - (*opponentSlot)->positionX < 30.0 && (sequences[actionState].cancelThreshold <= sequences[220].cancelRank)))) &&
                    (((*opponentSlot)->actionState < 0x32 || (0x9c < (*opponentSlot)->actionState)))) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (actionState < 200)))))))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xdc;
                    return;
                }
                if ((((sequences[actionState].cancelThreshold <= sequences[225].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    (inputX == facing)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                    (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xe1;
                    return;
                }
                if (((sequences[actionState].cancelThreshold <= sequences[203].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xcb;
                    return;
                }
            }
        }
    }
    if (alternateStance == 1) {
        if (movementRestrictionLevel < 2) {
            if ((((health < 0xd05) && (recognizedCommand == 0x5e)) && (meter >= 3000)) && ((((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (positionY == 0.0)) && ((attackCollisionResult != 6 && (sequences[actionState].cancelThreshold <= sequences[330].cancelRank)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x14a;
                return;
            }
            if (((recognizedCommand == 0x70) && (meter >= 3000)) && ((((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[314].cancelRank)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x13a;
                return;
            }
            if (((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && ((meter >= 2000 && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (positionY == 0.0)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
                (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[313].cancelRank)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x139;
                return;
            }
            if ((((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) &&
                ((meter >= 1000 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (positionY == 0.0)) &&
                (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
                (sequences[actionState].cancelThreshold <= sequences[312].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x138;
                return;
            }
            if (((((recognizedCommand == 0x66) && (meter >= 3000)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
                (sequences[actionState].cancelThreshold <= sequences[308].cancelRank)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x134;
                if (positionY < 0.0) {
                    animationFrame = 3;
                }
                return;
            }
            if ((((recognizedCommand == 0x65) || (recognizedCommand == 0x66) ) && ((meter >= 2000 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
                (sequences[actionState].cancelThreshold <= sequences[307].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x133;
                if (positionY < 0.0) {
                    animationFrame = 3;
                }
                return;
            }
            if (((((recognizedCommand == 100) || (recognizedCommand == 0x65) ) || (recognizedCommand == 0x66)) &&
                ((meter >= 1000 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[306].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x132;
                if (positionY < 0.0) {
                    animationFrame = 3;
                }
                return;
            }
            if ((((recognizedCommand == 0x20) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[269].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10d;
                return;
            }
            if (((recognizedCommand == 0x1f) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY == 0.0 &&
                (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
                (sequences[actionState].cancelThreshold <= sequences[268].cancelRank)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10c;
                return;
            }
            if ((((recognizedCommand == 0x1e) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                ((positionY == 0.0 && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)))))) && (sequences[actionState].cancelThreshold <= sequences[267].cancelRank)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10b;
                return;
            }
            if ((((recognizedCommand == 0xc) && (((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[266].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x10a;
                return;
            }
            if ((((recognizedCommand == 0xb) || (recognizedCommand == 0xc)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (positionY == 0.0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[265].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x109;
                return;
            }
            if (((((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) &&
                ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
                (sequences[actionState].cancelThreshold <= sequences[264].cancelRank)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x108;
                return;
            }
            if (((recognizedCommand == 0x2a) && (((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
                (sequences[actionState].cancelThreshold <= sequences[263].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x107;
                if (positionY < 0.0) {
                    animationFrame = 3;
                    poseStateA = 100;
                }
                return;
            }
            if ((((recognizedCommand == 0x29) || (recognizedCommand == 0x2a) ) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) &&
                (sequences[actionState].cancelThreshold <= sequences[262].cancelRank)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x106;
                if (positionY < 0.0) {
                    animationFrame = 3;
                }
                return;
            }
            if (((recognizedCommand == 0x28) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[261].cancelRank)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0x105;
                if (positionY < 0.0) {
                    animationFrame = 3;
                }
                return;
            }
        }
        if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
            if ((positionY < 0.0) && (airDashCount < 2)) {
                if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == (1 - recognizedCommand * 2) * -1)))) && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) &&
                    (((actionState != 0xaa && (positionY < -40.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
                if (((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == 1 - recognizedCommand * 2)))) && (sequences[actionState].cancelThreshold <= sequences[166].cancelRank)) &&
                    ((actionState != 0xaa && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 &&
                    ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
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
                if (((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == (1 - recognizedCommand * 2) * -1)) )) && ((sequences[actionState].cancelThreshold <= sequences[163].cancelRank &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
                    if (actionState != 0xa3) {
                        ResetPose();
                    }
                    actionState = 0xa3;
                    FaceOpponent();
                    ++dashMomentumFlag;
                    actionBufferedInput = 0;
                    return;
                }
                if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == 1 - recognizedCommand * 2)))) && (sequences[actionState].cancelThreshold <= sequences[164].cancelRank)) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
        if (((((movementRestrictionLevel < 3) && (recognizedCommand == 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((positionY < 0.0 && (airActionCount < 1)))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 &&
            (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[14].cancelRank)))) {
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
                actionState = 0xec;
                if (inputY == '\x01') {
                    actionState = 0xef;
                }
                return;
            }
            if (positionY < 0.0) {
                if (sequences[actionState].cancelThreshold <= sequences[217].cancelRank &&
                    (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                    ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xd9;
                }
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                (((sequences[actionState].cancelThreshold <= sequences[243].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                ((positionX - (*opponentSlot)->positionX > -60.0 && (positionX - (*opponentSlot)->positionX < 60.0))) ))) &&
                ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xf3;
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[actionState].cancelThreshold <= sequences[214].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd6;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if ((((sequences[actionState].cancelThreshold <= sequences[242].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    ((positionX - (*opponentSlot)->positionX > -60.0 && (positionX - (*opponentSlot)->positionX < 60.0)))) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xf2;
                    return;
                }
                if (((sequences[actionState].cancelThreshold <= sequences[210].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xd2;
                    return;
                }
            }
        }
        if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0)) {
            if ((actionState == 0xa3) && ((int)inputX != -(int)facing)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xed;
                if (inputY == '\x01') {
                    actionState = 0xf0;
                }
                return;
            }
            if (positionY < 0.0) {
                if (((inputY == '\x01') && (sequences[actionState].cancelThreshold <= sequences[227].cancelRank)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xe3;
                    return;
                }
                if (sequences[actionState].cancelThreshold <= sequences[218].cancelRank &&
                    (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                    ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xda;
                }
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[actionState].cancelThreshold <= sequences[215].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd7;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if ((((int)inputX == -(int)facing) && (sequences[actionState].cancelThreshold <= sequences[228].cancelRank)) &&
                    (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && ((((actionState >= 200 && (attackCollisionResult >= 2)) &&
                    (attackCollisionResult != 6)) || (actionState < 200)))))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xe4;
                    return;
                }
                if (((((sequences[actionState].cancelThreshold <= sequences[211].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    (positionX - (*opponentSlot)->positionX > -70.0)) && (positionX - (*opponentSlot)->positionX < 70.0 )) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xd3;
                    return;
                }
                if (((sequences[actionState].cancelThreshold <= sequences[211].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xd3;
                    return;
                }
            }
        }
        if (((buttonPulse[2] == '\x01') || ((actionBufferedInput & 0x40) != 0)) || ((stateGroupCBufferedInput & 0x40) != 0)) {
            if ((actionState == 0xa3) && ((int)inputX != -(int)facing)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xee;
                if (inputY == '\x01') {
                    actionState = 0xf1;
                }
                return;
            }
            if (positionY < 0.0) {
                if ((((inputX == facing) && (inputY == '\0')) && ((positionX - (*opponentSlot)->positionX > -100.0 &&
                    (((((positionX - (*opponentSlot)->positionX < 100.0 && ((*opponentSlot)->positionY < 0.0)) && (sequences[actionState].cancelThreshold <= sequences[248].cancelRank)) &&
                    (((*opponentSlot)->actionState < 0x32 || (0x9c < (*opponentSlot)->actionState)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xf7;
                    return;
                }
                if ((((inputY == '\x01') && (sequences[actionState].cancelThreshold <= sequences[229].cancelRank)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xe5;
                }
                if (sequences[actionState].cancelThreshold <= sequences[219].cancelRank &&
                    (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                    ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xdb;
                }
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[actionState].cancelThreshold <= sequences[216].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd8;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if ((((inputX != '\0') && ((*opponentSlot)->positionY == 0.0)) && ((positionX - (*opponentSlot)->positionX > -30.0 &&
                    ((positionX - (*opponentSlot)->positionX < 30.0 && (sequences[actionState].cancelThreshold <= sequences[220].cancelRank)))))) &&
                    ((((*opponentSlot)->actionState < 0x32 || (0x9c < (*opponentSlot)->actionState)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                    ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (actionState < 200)))))))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xdc;
                    return;
                }
                if (((sequences[actionState].cancelThreshold <= sequences[213].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
                    (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    actionState = 0xd5;
                    return;
                }
            }
        }
    }
    if (movementRestrictionLevel < 2 && (buttonPulse[3] == 1 || (actionBufferedInput & 0x80) != 0 ||
        (stateGroupCBufferedInput & 0x80) != 0)) {
        if (actionState != 0xe0 && sequences[actionState].cancelThreshold <= sequences[270].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10e;
            return;
        }
        if (alternateStance == 1 && positionY < -30.0 && sequences[actionState].cancelThreshold <= sequences[17].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && positionY < 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x11;
        }
    }
}

void Character11::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            if (alternateStance == 0) {
                frame = patterns[43].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(45 - frame.u, 31 - frame.v,
                                                  frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 275) - frame.width,
                                                  31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (alternateStance == 1) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(45 - frame.u, 31 - frame.v,
                                                  frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 275) - frame.width,
                                                  31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
        }
    }
}

void Character11::Slot08()
{
}

void Character11::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}
