// NayukiB original state initializer and local-effect lifecycle.
#include "CharacterViews.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

void Character17::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    orbitAngle = 0;
    orbitLevel = 0;
    orbitGauge = 0;
    orbitScale = 0;
    grabAnchorOffsetX[0] = -5;
    grabAnchorOffsetY[0] = -61;
    grabAnchorOffsetX[1] = 8;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 17;
    grabAnchorOffsetY[2] = -15;
    grabAnchorOffsetX[3] = 19;
    grabAnchorOffsetY[3] = -11;
    grabAnchorOffsetX[4] = 22;
    grabAnchorOffsetY[4] = -30;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

void Character17::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character17::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character17::Slot03()
{
    UpdateLocomotionState();
}

void Character17::Slot04()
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
    if ((recognizedCommand == 0x34) && (((((icGauge >= 500.0 || ('\0' < icActive)) && (1 < attackCollisionResult)) &&
        ((attackCollisionResult != 6 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (sequences[actionState].cancelThreshold <= sequences[167].cancelRank)))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if ((((health < 0xd05) && (recognizedCommand == 0x67)) && ((meter >= 3000 && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (positionY == 0.0)))))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
            (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[309].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            return;
        }
        if (((((recognizedCommand == 0x7a) && (meter >= 3000)) && (orbitGauge <= 0)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (positionY == 0.0)))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
            (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[308].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x134;
            return;
        }
        if ((((((recognizedCommand == 0x79) || (recognizedCommand == 0x7a) ) && (meter >= 2000)) && (((orbitGauge <= 0 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)))) && ((((actionState >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[307].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x133;
            return;
        }
        if ((((((recognizedCommand == 0x78) || (recognizedCommand == 0x79) ) || (recognizedCommand == 0x7a)) &&
            ((meter >= 1000 && (orbitGauge <= 0)))) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (positionY == 0.0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
            (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[306].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x132;
            return;
        }
        if ((((recognizedCommand == 0x66) && (meter >= 3000)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((positionY == 0.0 && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
            (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[305].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x131;
            return;
        }
        if ((((recognizedCommand == 0x65) || (recognizedCommand == 0x66)) && ((meter >= 2000 && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (positionY == 0.0)))))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
            (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[304].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x130;
            return;
        }
        if (((((recognizedCommand == 100) || (recognizedCommand == 0x65)) || (recognizedCommand == 0x66)) &&
            (((meter >= 1000 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)))) &&
            (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[303].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            return;
        }
        if ((((((recognizedCommand == 0x70) && (meter >= 3000)) && (positionY < 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <= sequences[302].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12e;
            return;
        }
        if ((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && ((positionY < 0.0 && ((meter >= 2000 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 &&
            (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[301].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            return;
        }
        if ((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) &&
            (((((positionY < 0.0 && (meter >= 1000)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <= sequences[300].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            return;
        }
        if (((((recognizedCommand == 0x16) && (((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
            (positionY == 0.0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
            (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[252].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            return;
        }
        if ((((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (positionY == 0.0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
            (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[251].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            return;
        }
        if (((((recognizedCommand == 0x14) || (recognizedCommand == 0x15)) || (recognizedCommand == 0x16)) &&
            (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0)))) && ((((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            return;
        }
        if (((recognizedCommand == 0x2a) && (((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
            (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[259].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            if (positionY < 0.0) {
                animationFrame = 2;
            }
            return;
        }
        if (((recognizedCommand == 0x29) || (recognizedCommand == 0x2a)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[257].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            if (positionY < 0.0) {
                animationFrame = 2;
            }
            return;
        }
        if ((((recognizedCommand == 0x28) || (recognizedCommand == 0x29)) || (recognizedCommand == 0x2a)) &&
            (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (((((actionState >= 200 && (attackCollisionResult >= 2)) &&
            (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[256].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            if (positionY < 0.0) {
                animationFrame = 2;
            }
            return;
        }
        if ((((recognizedCommand == 0x20) && (((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <= sequences[261].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            if (positionY < 0.0) {
                actionState = 0x108;
            }
            return;
        }
        if (((recognizedCommand == 0x1f) || (recognizedCommand == 0x20)) && ((((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <= sequences[260].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            if (positionY < 0.0) {
                actionState = 0x107;
            }
            return;
        }
        if (((((recognizedCommand == 0x1e) || (recognizedCommand == 0x1f)) || (recognizedCommand == 0x20)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) &&
            (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[259].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x103;
            if (positionY < 0.0) {
                actionState = 0x106;
            }
            return;
        }
        if (((((recognizedCommand == 0xc) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (positionY == 0.0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
            (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[255].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            return;
        }
        if ((((recognizedCommand == 0xb) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) &&
            (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[254].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            return;
        }
        if (((((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <= sequences[253].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfd;
            return;
        }
    }
    if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                ((int)facing == (1 - recognizedCommand * 2) * -1)) )) && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) &&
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
            if (((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                ((int)facing == (1 - recognizedCommand * 2) * -1)))) && ((sequences[actionState].cancelThreshold <= sequences[163].cancelRank &&
                ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (actionState < 200)))))) {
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
    if ((((((movementRestrictionLevel < 3) && (recognizedCommand == 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        ((positionY < 0.0 && (airActionCount < 1)))) && (sequences[actionState].cancelThreshold <= sequences[14].cancelRank)) &&
        ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
    if (buttonPulse[2] == 1 || (actionBufferedInput & 0x40) != 0 || (stateGroupCBufferedInput & 0x40) != 0) {
        if (actionState == 0xa3 && (int)inputX != -(int)facing) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe8;
            if (inputY == 1) {
                actionState = 0xeb;
            }
            return;
        }
        if (positionY < 0.0) {
            if (inputX == facing && inputY == 0 &&
                positionX - (*opponentSlot)->positionX > -100.0 && positionX - (*opponentSlot)->positionX < 100.0 &&
                (*opponentSlot)->positionY < 0.0 && sequences[actionState].cancelThreshold <= sequences[248].cancelRank &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xf8;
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
        if ((inputY == 1 || (actionBufferedInput & 4) != 0 || (stateGroupCBufferedInput & 4) != 0) &&
            sequences[actionState].cancelThreshold <= sequences[206].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xce;
            return;
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 || (stateGroupCBufferedInput & 4) == 0) {
            if (inputX != 0 && (*opponentSlot)->positionY == 0.0 &&
                positionX - (*opponentSlot)->positionX > -30.0 && positionX - (*opponentSlot)->positionX < 30.0 &&
                sequences[actionState].cancelThreshold <= sequences[220].cancelRank &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xdc;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[203].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcb;
            }
        }
    }
}

void Character17::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            if (orbitLevel > 0) {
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
            if (orbitLevel > 0) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0,
                        orbitGauge * frame.width / 3000, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v,
                            orbitGauge * frame.width / 3000, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - orbitGauge * frame.width / 3000,
                                                  31 - frame.v, orbitGauge * frame.width / 3000, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
        }
    }
}

void Character17::Slot08()
{
    if (orbitGauge <= 0 || health <= 0 || (*opponentSlot)->health <= 0 ||
        (actionState > 49 && actionState < 150)) {
        orbitGauge = 0;
        orbitLevel = 0;
    }
    if (orbitGauge > 0) {
        orbitAngle += orbitScale;
        if (orbitAngle > 359)
            orbitAngle -= 360;
        orbitGauge -= 2;
        if (orbitGauge <= 0) {
            orbitGauge = 0;
            orbitLevel = 0;
        }
    }
}

void Character17::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}
