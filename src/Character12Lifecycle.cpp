// EX Nanase original per-state initialization and virtual local-effect lifecycle.
#include "CharacterViews.h"

void Character12::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    barrierEffectActive = 0;
    awakenedMode = 0;
    awakenedTintTick = 0;
    awakenedAuraCooldown = 0;
    grabAnchorOffsetX[0] = -12;
    grabAnchorOffsetY[0] = -58;
    grabAnchorOffsetX[1] = 18;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 16;
    grabAnchorOffsetY[2] = -9;
    grabAnchorOffsetX[3] = 21;
    grabAnchorOffsetY[3] = -14;
    grabAnchorOffsetX[4] = 33;
    grabAnchorOffsetY[4] = -26;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

void Character12::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character12::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character12::Slot03()
{
    UpdateLocomotionState();
}

void Character12::Slot04()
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
    if ((recognizedCommand == 0x34) && (((((icGauge >= 500.0 || ('\0' < icActive)) && (1 < attackCollisionResult)) && ((attackCollisionResult != 6 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (sequences[actionState].cancelThreshold <= sequences[167].cancelRank)))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if ((((recognizedCommand == 0x70) && (meter >= 3000)) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[317].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13d;
            return;
        }
        if (((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && ((meter >= 2000 && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[316].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13c;
            return;
        }
        if (((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) && (((meter >= 1000 && (positionY == 0.0)) && (1 < (sequences[actionState].data[animationFrame].frameFlags & 8))))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[315].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13b;
            return;
        }
        if ((((((recognizedCommand == 0x66) && (meter >= 3000)) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[313].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x139;
            return;
        }
        if ((((recognizedCommand == 0x65) || (recognizedCommand == 0x66)) && ((meter >= 2000 && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[311].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x137;
            return;
        }
        if (((((recognizedCommand == 100) || (recognizedCommand == 0x65)) || (recognizedCommand == 0x66)) && (((meter >= 1000 && (positionY == 0.0)) && (1 < (sequences[actionState].data[animationFrame].frameFlags & 8))))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[309].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            return;
        }
        if ((((recognizedCommand == 0x16) && (((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[276].cancelRank)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x114;
            return;
        }
        if (((((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[275].cancelRank)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x113;
            return;
        }
        if (((((recognizedCommand == 0x14) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[274].cancelRank)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x112;
            return;
        }
        if ((((recognizedCommand == 0x20) && (((icGauge >= 500.0 || ('\0' < icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[273].cancelRank)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x111;
            return;
        }
        if (((((recognizedCommand == 0x1f) || (recognizedCommand == 0x20)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[272].cancelRank)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x110;
            return;
        }
        if ((((recognizedCommand == 0x1e) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) && ((sequences[actionState].cancelThreshold <= sequences[271].cancelRank && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10f;
            return;
        }
        if ((((recognizedCommand == 0x48) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            return;
        }
        if ((((recognizedCommand == 0x47) || (recognizedCommand == 0x48)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && ((positionY == 0.0 && (sequences[actionState].cancelThreshold <= sequences[253].cancelRank)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfd;
            return;
        }
        if (((((recognizedCommand == 0x46) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) && (sequences[actionState].cancelThreshold <= sequences[252].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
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
            if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)))) && (sequences[actionState].cancelThreshold <= sequences[163].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
            if ((((sequences[actionState].cancelThreshold <= sequences[201].cancelRank) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionX - (*opponentSlot)->positionX > -50.0 && (positionX - (*opponentSlot)->positionX < 50.0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
        if (actionState == 0xa3 && (int)inputX != -(int)facing) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe8;
            if (inputY == 1) { actionState = 0xeb; }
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
            if (inputX != 0 && positionX - (*opponentSlot)->positionX > -30.0 &&
            positionX - (*opponentSlot)->positionX < 30.0 &&
            sequences[actionState].cancelThreshold <= sequences[220].cancelRank &&
            ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xdc;
                return;
            }
            if (inputX == facing && sequences[actionState].cancelThreshold <= sequences[210].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd2;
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

void Character12::Slot01()
{
}

// Original unreferenced empty member at 0x006D2410, inside EX Nanase's
// contiguous object between Character12::Slot01 and Slot08. TH075 has the
// identical body as a game-owned no-op with real callers. The class, name and
// 4-byte argument type are provisional; EFZ supplies no caller.
void Character12::NoOpAt006D2410(int)
{
}

void Character12::Slot08()
{
    EffectSpawn effect;
    ResetLocalEffectSpawn(&effect);

    if (awakenedMode == 0 && meter == 3000 && health < 1666 &&
        health > 0 && (*opponentSlot)->health > 0 &&
        (int)(*opponentSlot)->roundsWon + 1 == (int)(char)contextOwner->roundsToWin &&
        (int)roundsWon + 1 == (int)(char)contextOwner->roundsToWin &&
        positionY == 0.0 && actionState < 8 && actionState != 0x140) {
        ResetPose();
        ResetFrame();
        actionState = 0x140;
    }

    if (awakenedMode == 1) {
        meter = (short)(meter + 1);
        StartTrail(1);
        --awakenedAuraCooldown;
        ++awakenedTintTick;
        if (awakenedTintTick > 144)
            awakenedTintTick = 0;
        if (awakenedTintTick == 18)
            SetCharacterTint(0xd1, 27);
        if (awakenedTintTick == 36)
            SetCharacterTint(0xd0, 27);
        if (awakenedTintTick == 54)
            SetCharacterTint(0xcf, 27);
        if (awakenedTintTick == 72)
            SetCharacterTint(0xb1, 27);
        if (awakenedTintTick == 90)
            SetCharacterTint(0xcf, 27);
        if (awakenedTintTick == 108)
            SetCharacterTint(0xd0, 27);
        if (awakenedTintTick == 126)
            SetCharacterTint(0xd1, 27);
        if (awakenedTintTick == 144)
            SetCharacterTint(0xd2, 27);
        if (awakenedAuraCooldown <= 0) {
            if (actionState < 50 || actionState > 149) {
                effect.type = 0x22;
                effect.x = (double)((int)positionX +
                   (20 - (unsigned short)RandomRange(0,40)) * (int)facing);
                effect.y = (double)((int)positionY -
                   (unsigned short)RandomRange(0,90));
                effect.group = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                awakenedAuraCooldown = 2;
            }
        }
    }
}

void Character12::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}
