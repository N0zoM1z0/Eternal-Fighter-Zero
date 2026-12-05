// Akane's pose, local effects, and no-op virtual entry points.
// Akane's object-specific state and local-effect arrays have typed owner members.
#include "CharacterViews.h"

void Character02::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character02::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character02::Slot03()
{
    UpdateLocomotionState();
}

void Character02::Slot04()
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
    if ((recognizedCommand == 0x34) && (((((icGauge >= 500.0 && (1 < attackCollisionResult)) && (attackCollisionResult != 6)) || (('\0' < (char)icActive && (1 < attackCollisionResult)))) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (sequences[actionState].cancelThreshold <= sequences[167].cancelRank)))))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if ((health < 0xd05) && (recognizedCommand == 0x5a) &&
            (meter >= 3000) && (positionY == 0.0) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (attackCollisionResult != 6) &&
            (sequences[actionState].cancelThreshold <= sequences[309].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            return;
        }
        if ((recognizedCommand == 0x7a) && (meter >= 3000) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (positionY == 0.0) && (specialEffectActive == 0) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) &&
            (sequences[actionState].cancelThreshold <= sequences[308].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x134;
            return;
        }
        if ((recognizedCommand == 0x79 || recognizedCommand == 0x7a) &&
            (meter >= 2000) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (positionY == 0.0) && (specialEffectActive == 0) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) &&
            (sequences[actionState].cancelThreshold <= sequences[307].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x133;
            return;
        }
        if ((recognizedCommand == 0x78 || recognizedCommand == 0x79 || recognizedCommand == 0x7a) &&
            (meter >= 1000) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (positionY == 0.0) && (specialEffectActive == 0) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) &&
            (sequences[actionState].cancelThreshold <= sequences[306].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x132;
            return;
        }
        if ((recognizedCommand == 0x66) && meter >= 3000 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (positionY == 0.0) &&
            (sequences[actionState].cancelThreshold <= sequences[302].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12e;
            return;
        }
        if ((recognizedCommand == 0x65 || recognizedCommand == 0x66) && meter >= 2000 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (positionY == 0.0) &&
            (sequences[actionState].cancelThreshold <= sequences[301].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            return;
        }
        if ((recognizedCommand == 100 || recognizedCommand == 0x65 || recognizedCommand == 0x66) && meter >= 1000 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (positionY == 0.0) &&
            (sequences[actionState].cancelThreshold <= sequences[300].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            return;
        }
        if ((recognizedCommand == 0x6e) && (meter >= 1000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (sequences[actionState].cancelThreshold <= sequences[303].cancelRank) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            return;
        }
        if ((recognizedCommand == 0x6f) && (meter >= 1000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (sequences[actionState].cancelThreshold <= sequences[304].cancelRank) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x130;
            return;
        }
        if ((recognizedCommand == 0x70) && (meter >= 1000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (sequences[actionState].cancelThreshold <= sequences[305].cancelRank) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x131;
            return;
        }
        if ((recognizedCommand == 0xc) && (icGauge >= 500.0 || (char)icActive > 0) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY < 0.0) &&
            (sequences[actionState].cancelThreshold <= sequences[273].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x111;
            return;
        }
        if ((recognizedCommand == 0xb || recognizedCommand == 0xc) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY < 0.0) &&
            (sequences[actionState].cancelThreshold <= sequences[272].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x110;
            return;
        }
        if ((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (positionY < 0.0) && (sequences[actionState].cancelThreshold <= sequences[271].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10f;
            return;
        }
        if ((recognizedCommand == 0x16) && (icGauge >= 500.0 || (char)icActive > 0) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) &&
            (sequences[actionState].cancelThreshold <= sequences[255].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            return;
        }
        if ((recognizedCommand == 0x15 || recognizedCommand == 0x16) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) &&
            (sequences[actionState].cancelThreshold <= sequences[254].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            return;
        }
        if ((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (positionY == 0.0) && (sequences[actionState].cancelThreshold <= sequences[253].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfd;
            return;
        }
        if ((recognizedCommand == 0x20) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (sequences[actionState].cancelThreshold <= sequences[258].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            return;
        }
        if ((recognizedCommand == 0x1f) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (sequences[actionState].cancelThreshold <= sequences[257].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            return;
        }
        if ((recognizedCommand == 0x1e) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (sequences[actionState].cancelThreshold <= sequences[256].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            return;
        }
        if ((recognizedCommand == 0x2a) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (sequences[actionState].cancelThreshold <= sequences[261].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            return;
        }
        if ((recognizedCommand == 0x29) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (sequences[actionState].cancelThreshold <= sequences[260].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            return;
        }
        if ((recognizedCommand == 0x28) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (sequences[actionState].cancelThreshold <= sequences[259].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x103;
            return;
        }
        if ((recognizedCommand == 0xc) && (icGauge >= 500.0 || (char)icActive > 0) &&
            (specialEffectActive == 0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (positionY == 0.0) && (sequences[actionState].cancelThreshold <= sequences[252].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            return;
        }
        if ((recognizedCommand == 0xb || recognizedCommand == 0xc) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) &&
            (specialEffectActive == 0) && (sequences[actionState].cancelThreshold <= sequences[251].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            return;
        }
        if ((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (positionY == 0.0) && (specialEffectActive == 0) &&
            (sequences[actionState].cancelThreshold <= sequences[250].cancelRank) &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            return;
        }
    }
    if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2) < 0.0 ) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1))))) && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) && (((actionState != 0xaa && (positionY < -30.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
            if (((0.0 < ((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)(char)facing == 1 - recognizedCommand * 2)))) && (((sequences[actionState].cancelThreshold <= sequences[166].cancelRank && ((actionState != 0xaa && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))))) {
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
            if ((((((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1))))) && (sequences[actionState].cancelThreshold <= sequences[163].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                if (actionState != 0xa3) {
                    ResetPose();
                }
                actionState = 0xa3;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
            if (((0.0 < ((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)(char)facing == 1 - recognizedCommand * 2)))) && ((sequences[actionState].cancelThreshold <= sequences[164].cancelRank && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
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
    if ((((((movementRestrictionLevel < 3) && (recognizedCommand == 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY < 0.0 && (airActionCount < 1)))) && (sequences[actionState].cancelThreshold <= sequences[14].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        ++airActionCount;
        actionState = 0xe;
        if ((char)inputX == (char)facing) {
            actionState = 0xf;
        }
        if ((int)inputX == -(int)facing) {
            actionState = 0x10;
        }
        return;
    }
    if (((buttonPulse[0] == '\x01') || ((actionBufferedInput & 0x10) != 0)) || ((stateGroupCBufferedInput & 0x10) != 0)) {
        if ((actionState == 0xa3) &&
            ((int)(char)inputX != -(int)(char)facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe6;
            if (inputY == 1) {
                actionState = 0xe9;
            }
            return;
        }
        if (positionY < 0.0) {if (sequences[actionState].cancelThreshold <= sequences[207].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 207;
            }
            return;
        }
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) && ((sequences[actionState].cancelThreshold <= sequences[204].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcc;
            return;
        }
        if ((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) && (((sequences[actionState].cancelThreshold <= sequences[200].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 200;
            return;
        }
    }
    if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0)) {
        if ((actionState == 0xa3) &&
            ((int)(char)inputX != -(int)(char)facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe7;
            if (inputY == 1) {
                actionState = 0xea;
            }
            return;
        }
        if (positionY < 0.0) {if (sequences[actionState].cancelThreshold <= sequences[208].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 208;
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
    if (buttonPulse[2] == 1 || (actionBufferedInput & 0x40) != 0 || (stateGroupCBufferedInput & 0x40) != 0) {
        if ((actionState == 0xa3) &&
            ((int)(char)inputX != -(int)(char)facing)) {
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
                positionX - (*opponentSlot)->positionX > -100.0 &&
                positionX - (*opponentSlot)->positionX < 100.0 &&
                (*opponentSlot)->positionY < 0.0 &&
                sequences[actionState].cancelThreshold <= sequences[240].cancelRank &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xf0;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[211].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                inputX == facing && inputY != 1 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd3;
            }
            if (sequences[actionState].cancelThreshold <= sequences[209].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 209;
            }
            return;
        }
        if ((inputY == 1 || (actionBufferedInput & 4) != 0 || (stateGroupCBufferedInput & 4) != 0) &&
            sequences[actionState].cancelThreshold <= sequences[206].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 206;
            return;
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 || (stateGroupCBufferedInput & 4) == 0) {
            if (inputX != 0 &&
                positionX - (*opponentSlot)->positionX > -30.0 &&
                positionX - (*opponentSlot)->positionX < 30.0 &&
                (*opponentSlot)->positionY == 0.0 &&
                sequences[actionState].cancelThreshold <= sequences[220].cancelRank &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 220;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[203].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 203;
            }
        }
    }
    return;
}

void Character02::Slot01()
{
}

void Character02::Slot08()
{
}

void Character02::EmitLocalEffect(SecondaryEffectSpawn *spawn)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(spawn);
}
