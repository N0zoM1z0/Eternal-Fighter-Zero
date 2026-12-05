// Character01's native reset, effects and locomotion leaf implementations.
#include "CharacterViews.h"

// One extra child word at 0x314C shifts the three effect arrays by +4 bytes.
struct Character01LifecycleFields {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, unconsumedEffectFlag3148, projectileSpeed;
    int localEffectA[64], localEffectB[64], localEffectC[64];
};

#define C01 (reinterpret_cast<Character01LifecycleFields *>(this))

void Character01::ResetPose()
{
    C01->poseStateA = 0;
    C01->poseStateB = 0;
    C01->poseStateC = 0;
    Secondary::ResetPose();
}

void Character01::RemoveLocalEffect(short index)
{
    C01->localEffectA[index] = 0;
    C01->localEffectB[index] = 0;
    C01->localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character01::Slot03()
{
    UpdateLocomotionState();
}

#undef C01

void Character01::Slot04()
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
        if ((health < 0xd05) && (recognizedCommand == 0x5d) &&
            (meter >= 3000) && (positionY == 0.0) &&
            (attackCollisionResult != 6) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
            (sequences[actionState].cancelThreshold <= sequences[318].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13e;
            return;
        }
        if ((recognizedCommand == 0x7a) && (meter >= 3000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) && (sequences[actionState].cancelThreshold <= sequences[308].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x134;
            return;
        }
        if (((recognizedCommand == 0x79 || recognizedCommand == 0x7a)) && (meter >= 2000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) && (sequences[actionState].cancelThreshold <= sequences[307].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x133;
            return;
        }
        if (((recognizedCommand == 0x78 || recognizedCommand == 0x79 || recognizedCommand == 0x7a)) && (meter >= 1000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) && (sequences[actionState].cancelThreshold <= sequences[306].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x132;
            return;
        }
        if ((recognizedCommand == 0x70) && meter >= 3000 && (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[302].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12e;
            if (positionY < 0.0) {
                actionState = 0x131;
            }
            return;
        }
        if (((recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && meter >= 2000 && (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[301].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            if (positionY < 0.0) {
                actionState = 0x130;
            }
            return;
        }
        if (((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && meter >= 1000 && (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[300].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            if (positionY < 0.0) {
                actionState = 0x12f;
            }
            return;
        }
        if ((recognizedCommand == 0x66) && (meter >= 3000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) && (sequences[actionState].cancelThreshold <= sequences[317].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13d;
            return;
        }
        if (((recognizedCommand == 0x65 || recognizedCommand == 0x66)) && (meter >= 2000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) && (sequences[actionState].cancelThreshold <= sequences[316].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13c;
            return;
        }
        if (((recognizedCommand == 0x64 || recognizedCommand == 0x65 || recognizedCommand == 0x66)) && (meter >= 1000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) && (sequences[actionState].cancelThreshold <= sequences[315].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13b;
            return;
        }
        if ((recognizedCommand == 0x78) && (meter >= 3000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200) && (sequences[actionState].cancelThreshold <= sequences[306].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x132;
            return;
        }
        if ((recognizedCommand == 0x16) && (icGauge >= 500.0 || (char)icActive > 0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[251].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            if (positionY < 0.0) {
                actionState = 0x10b;
            }
            return;
        }
        if ((recognizedCommand == 0x15 || recognizedCommand == 0x16) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[252].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            return;
        }
        if ((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            return;
        }
        if ((recognizedCommand == 0x20) && (icGauge >= 500.0 || (char)icActive > 0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[258].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            return;
        }
        if ((recognizedCommand == 0x1f || recognizedCommand == 0x20) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[257].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            return;
        }
        if ((recognizedCommand == 0x1e) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[256].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            return;
        }
        if ((recognizedCommand == 0xc) && (icGauge >= 500.0 || (char)icActive > 0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[262].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x106;
            return;
        }
        if ((recognizedCommand == 0xb || recognizedCommand == 0xc) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[261].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            return;
        }
        if ((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[260].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            return;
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
    if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 2)) {
            if (((((((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2) < 0.0 ) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1))))) && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) && (((actionState != 0xaa && (positionY < -40.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
    // Ayu A-button: a single 207 airborne path and 204/200 grounded choices.
    if ((buttonPulse[0] == 1) || ((actionBufferedInput & 0x10) != 0) ||
        ((stateGroupCBufferedInput & 0x10) != 0)) {
        if (positionY < 0.0) {
            if (sequences[actionState].cancelThreshold <= sequences[207].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 207;
            }
            return;
        }
        if ((inputY == 1 || (actionBufferedInput & 4) != 0 ||
             (stateGroupCBufferedInput & 4) != 0) &&
            sequences[actionState].cancelThreshold <= sequences[204].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 204;
            return;
        }
        if ((inputY == 0 || (actionBufferedInput & 4) == 0 ||
             (stateGroupCBufferedInput & 4) == 0) &&
            sequences[actionState].cancelThreshold <= sequences[200].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 200;
            return;
        }
    }
    // Ayu B-button: 208 in air, 205/210/201/202 on the ground.
    if ((buttonPulse[1] == 1) || ((actionBufferedInput & 0x20) != 0) ||
        ((stateGroupCBufferedInput & 0x20) != 0)) {
        if (positionY < 0.0) {
            if (sequences[actionState].cancelThreshold <= sequences[208].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 208;
            }
            return;
        }
        if ((inputY == 1 || (actionBufferedInput & 4) != 0 ||
             (stateGroupCBufferedInput & 4) != 0) &&
            sequences[actionState].cancelThreshold <= sequences[205].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 205;
            return;
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 ||
            (stateGroupCBufferedInput & 4) == 0) {
            if (sequences[actionState].cancelThreshold <= sequences[210].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (char)inputX == (char)facing &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 210;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[201].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                positionX - (*opponentSlot)->positionX > -70.0 &&
                positionX - (*opponentSlot)->positionX < 70.0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 201;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[202].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 202;
                return;
            }
        }
    }
    // Ayu C-button: special 240/212 setup in air, then 209 fallback.
    if ((buttonPulse[2] == 1) || ((actionBufferedInput & 0x40) != 0) ||
        ((stateGroupCBufferedInput & 0x40) != 0)) {
        if (positionY < 0.0) {
            if ((char)inputX == (char)facing && inputY == 0 &&
                positionX - (*opponentSlot)->positionX > -100.0 &&
                positionX - (*opponentSlot)->positionX < 100.0 &&
                (*opponentSlot)->positionY < 0.0 &&
                sequences[actionState].cancelThreshold <= sequences[240].cancelRank &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 240;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[212].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                inputY == 1 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 212;
            }
            if (sequences[actionState].cancelThreshold <= sequences[209].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 209;
            }
            return;
        }
        if ((inputY == 1 || (actionBufferedInput & 4) != 0 ||
             (stateGroupCBufferedInput & 4) != 0) &&
            sequences[actionState].cancelThreshold <= sequences[206].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 206;
            return;
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 ||
            (stateGroupCBufferedInput & 4) == 0) {
            if (inputX != 0 && (*opponentSlot)->positionY == 0.0 &&
                positionX - (*opponentSlot)->positionX > -30.0 &&
                positionX - (*opponentSlot)->positionX < 30.0 &&
                sequences[actionState].cancelThreshold <= sequences[220].cancelRank &&
                (*opponentSlot)->positionY == 0.0 &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 220;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[211].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                (char)inputX == (char)facing &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 211;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[203].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 203;
                return;
            }
        }
    }
    // Final Ayu D-button aerial special 0x28.
    if (movementRestrictionLevel < 1 &&
        (buttonPulse[3] == 1 || (actionBufferedInput & 0x80) != 0 ||
         (stateGroupCBufferedInput & 0x80) != 0) &&
        sequences[actionState].cancelThreshold <= sequences[40].cancelRank &&
        (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
        positionY < 0.0 &&
        ((actionState >= 200 && attackCollisionResult >= 2 &&
          attackCollisionResult != 6) || actionState < 200)) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 40;
    }
    return;
}

#define C01 (reinterpret_cast<Character01LifecycleFields *>(this))

void Character01::Slot01()
{
}

void Character01::Slot08()
{
}

void Character01::EmitLocalEffect(SecondaryEffectSpawn *spawn)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(spawn);
}

#undef C01
