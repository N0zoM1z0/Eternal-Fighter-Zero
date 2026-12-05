// Character04 original lifecycle and local effect array resets. The currently
// provisional child-field offsets are represented only in this translation
// unit, keeping the shared class declarations and all accepted units intact.
#include "CharacterViews.h"

struct Character04LifecycleFields {
    unsigned char base[0x3138];
    int poseStateA, poseStateB, poseStateC, assistState, assistTimer;
    int assistReady, assistCommand, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
};

struct Character04ActionFields {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, assistState, assistTimer;
};

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

struct Character04RenderFields {
    unsigned char base[0x3138];
    int poseStateA, poseStateB, poseStateC, assistState, assistTimer;
};

struct Character04Fields {
    unsigned char base[0x3138];
    int poseStateA, poseStateB, poseStateC, assistState;
    int assistTimer, assistReady, assistCommand, freezeEffectActive;
};

#define C04 (reinterpret_cast<Character04LifecycleFields *>(this))

void Character04::InitializeState()
{
    C04->poseStateA = 0;
    C04->poseStateB = 0;
    C04->poseStateC = 0;
    grabAnchorOffsetX[0] = -23;
    grabAnchorOffsetY[0] = -58;
    grabAnchorOffsetX[1] = -24;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 4;
    grabAnchorOffsetY[2] = -8;
    grabAnchorOffsetX[3] = 7;
    grabAnchorOffsetY[3] = -12;
    grabAnchorOffsetX[4] = 30;
    grabAnchorOffsetY[4] = -22;
    C04->assistState = 0;
    C04->assistTimer = 0;
    C04->assistReady = 0;
    C04->assistCommand = 0;
    C04->freezeEffectActive = 0;
    for (int i = 0; i < 64; ++i) {
        C04->localEffectA[i] = 0;
        C04->localEffectB[i] = 0;
        C04->localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

void Character04::ResetPose()
{
    C04->poseStateA = 0;
    C04->poseStateB = 0;
    C04->poseStateC = 0;
    Secondary::ResetPose();
}

void Character04::RemoveLocalEffect(short index)
{
    C04->localEffectA[index] = 0;
    C04->localEffectB[index] = 0;
    C04->localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character04::Slot03()
{
    UpdateLocomotionState();
}

#undef C04

#define C04 (reinterpret_cast<Character04ActionFields *>(this))

void Character04::Slot04()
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
    if ((((recognizedCommand == 0x34) && ((((icGauge >= 500.0 && (1 < attackCollisionResult)) &&
        (attackCollisionResult != 6)) || (('\0' < icActive && (1 < attackCollisionResult))))) ) &&
        ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (sequences[actionState].cancelThreshold <=
        sequences[167].cancelRank)) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if ((((0 < C04->assistTimer) && (health < 0xd05)) && ((recognizedCommand == 0x67 && (((positionY == 0.0 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (C04->assistState == 4)))))) && (((((actionState
            >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[324].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x144;
            return;
        }
        if ((((health < 0xd05) && (recognizedCommand == 0x67)) && ((meter >= 3000 && (((positionY == 0.0 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (C04->assistState == 0)))))) && (((((actionState
            >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[309].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            return;
        }
        if (((((recognizedCommand == 0x70) && (meter >= 3000)) && ((positionY == 0.0 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((C04->assistState == 0 || (C04->assistState
            == 1)))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
            (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[322].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x142;
            if (C04->assistState == 1) {
                actionState = 0x143;
            }
            return;
        }
        if (((((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && (meter >= 2000)) && ((positionY == 0.0
            && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((C04->assistState == 0 ||
            (C04->assistState == 1)))) && (sequences[actionState].cancelThreshold <= sequences[320].cancelRank)) && ((((actionState
            >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x140;
            if (C04->assistState == 1) {
                actionState = 0x141;
            }
            return;
        }
        if (((((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) && ((meter
            >= 1000 && (positionY == 0.0)))) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((C04->assistState == 0 || (C04->assistState == 1)))))) && (sequences[actionState].cancelThreshold <=
            sequences[318].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) &&
            (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13e;
            if (C04->assistState == 1) {
                actionState = 0x13f;
            }
            return;
        }
        if ((((recognizedCommand == 0x66) && (meter >= 3000)) && ((positionY == 0.0 &&
            (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (sequences[actionState].cancelThreshold <=
            sequences[305].cancelRank)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 &&
            (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x131;
            return;
        }
        if ((((((recognizedCommand == 0x65) || (recognizedCommand == 0x66) ) && (meter >= 2000)) && ((positionY == 0.0
            && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (sequences[actionState].cancelThreshold <=
            sequences[304].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) &&
            (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x130;
            return;
        }
        if (((((recognizedCommand == 100) || (recognizedCommand == 0x65)) || (recognizedCommand == 0x66)) && (((meter >=
            1000 && (positionY == 0.0)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (sequences[actionState].cancelThreshold <= sequences[303].cancelRank)))))) && ((((actionState >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            return;
        }
        if (((((recognizedCommand == 0x16) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (C04->assistState == 0)) && ((positionY == 0.0 && ((sequences[actionState].cancelThreshold <= sequences[268].cancelRank
            || (actionState == 0xd4)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult
            != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10c;
            return;
        }
        if ((((((recognizedCommand == 0x15) || (recognizedCommand == 0x16) ) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((C04->assistState == 0 && (positionY ==
            0.0)))) && ((sequences[actionState].cancelThreshold <= sequences[267].cancelRank || (actionState == 0xd4)))) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState <
            200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10b;
            return;
        }
        if (((((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (C04->assistState == 0)) && ((positionY == 0.0 && ((sequences[actionState].cancelThreshold <= sequences[266].cancelRank
            || (actionState == 0xd4)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult
            != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10a;
            return;
        }
        if (((((recognizedCommand == 0x16) && (((icGauge >= 500.0 || ('\0' < icActive)) || (C04->assistState == 4))))
            && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY < 0.0)))) &&
            (sequences[actionState].cancelThreshold <= sequences[252].cancelRank)) && ((((actionState >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            return;
        }
        if (((((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY < 0.0 &&
            (sequences[actionState].cancelThreshold <= sequences[251].cancelRank)))) && (((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            return;
        }
        if (((((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY
            < 0.0)) && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank)) && ((((actionState >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            return;
        }
        if (((((recognizedCommand == 0x20) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((C04->assistState == 0 || (C04->assistState == 4)))) && ((positionY == 0.0 && ((sequences[actionState].cancelThreshold
            <= sequences[259].cancelRank || (actionState == 0xd4)))))) && (((actionState >= 200 && ((attackCollisionResult >=
            2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x103;
            return;
        }
        if (((((recognizedCommand == 0x1f) || (recognizedCommand == 0x20)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((C04->assistState == 0 || (C04->assistState ==
            4)) && ((positionY == 0.0 && ((sequences[actionState].cancelThreshold <= sequences[258].cancelRank || (actionState ==
            0xd4)))))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
            (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            return;
        }
        if ((((((recognizedCommand == 0x1e) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((C04->assistState == 0 || (C04->assistState == 4)))) && (positionY == 0.0)) && ((sequences[actionState].cancelThreshold
            <= sequences[257].cancelRank || (actionState == 0xd4)))) && (((actionState >= 200 && ((attackCollisionResult >= 2
            && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            return;
        }
        if ((((recognizedCommand == 0xc) && ((((icGauge >= 500.0 || ('\0' < icActive)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((C04->assistState == 0 && (positionY ==
            0.0)))))) && ((sequences[actionState].cancelThreshold <= sequences[265].cancelRank || (actionState == 0xd4)))) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState <
            200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x109;
            return;
        }
        if ((((((recognizedCommand == 0xc) || (recognizedCommand == 0xb)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((C04->assistState == 0 && (positionY ==
            0.0)))) && ((sequences[actionState].cancelThreshold <= sequences[264].cancelRank || (actionState == 0xd4)))) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState <
            200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x108;
            return;
        }
        if (((((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (C04->assistState == 0)) && ((positionY == 0.0 && ((sequences[actionState].cancelThreshold <= sequences[263].cancelRank
            || (actionState == 0xd4)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult
            != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x107;
            return;
        }
        if ((((recognizedCommand == 0x2a) && ((((C04->assistState == 4 || (icGauge >= 500.0)) || ('\0' < icActive)) &&
            (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0)))))) &&
            ((sequences[actionState].cancelThreshold <= sequences[256].cancelRank || (actionState == 0xd4)))) && ((((actionState >=
            200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            return;
        }
        if (((((recognizedCommand == 0x29) || (recognizedCommand == 0x2a)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY == 0.0 &&
            ((sequences[actionState].cancelThreshold <= sequences[255].cancelRank || (actionState == 0xd4)))))) && (((actionState >=
            200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            return;
        }
        if (((((recognizedCommand == 0x28) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY
            == 0.0)) && ((sequences[actionState].cancelThreshold <= sequences[254].cancelRank || (actionState == 0xd4)))) &&
            (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState <
            200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            return;
        }
    }
    if ((((((movementRestrictionLevel < 3) && (recognizedCommand == 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))
        && ((positionY < 0.0 && (airActionCount < 1)))) && (sequences[actionState].cancelThreshold <= sequences[14].cancelRank))
        && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState <
        200)))) {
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
    if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)) )) &&
                (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) && (((actionState != 0xaa && (positionY <
                -30.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) > 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) &&
                (sequences[actionState].cancelThreshold <= sequences[166].cancelRank)) && ((actionState != 0xaa &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 &&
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
            if (((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)))) &&
                ((sequences[actionState].cancelThreshold <= sequences[163].cancelRank && ((((actionState >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (actionState < 200)))))) {
                if (actionState != 0xa3) {
                    ResetPose();
                }
                actionState = 0xa3;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
            if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) > 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) &&
                (sequences[actionState].cancelThreshold <= sequences[164].cancelRank)) && ((((actionState >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
    if (((buttonPulse[0] == '\x01') || ((actionBufferedInput & 0x10) != 0)) || ((stateGroupCBufferedInput & 0x10) != 0))
        {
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
            ((sequences[actionState].cancelThreshold <= sequences[204].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcc;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((C04->assistState == 4) && (sequences[actionState].cancelThreshold <= sequences[213].cancelRank)) &&
                (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (inputX == facing)))) && ((((actionState >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd5;
                return;
            }
            if (((((actionState != 0xd4) && (sequences[actionState].cancelThreshold <= sequences[210].cancelRank)) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (inputX == facing)) && ((((actionState >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd2;
                if (C04->assistState == 4) {
                    actionState = 0xd5;
                }
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[200].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 200;
                return;
            }
        }
    }
    if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0))
        {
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
        if ((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            (((sequences[actionState].cancelThreshold <= sequences[205].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcd;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((C04->assistState == 4) && (sequences[actionState].cancelThreshold <= sequences[214].cancelRank)) &&
                (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (inputX == facing)))) && ((((actionState >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd6;
                return;
            }
            if (((((actionState != 0xd4) && (sequences[actionState].cancelThreshold <= sequences[211].cancelRank)) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (inputX == facing)) && ((((actionState >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd3;
                if (C04->assistState == 4) {
                    actionState = 0xd6;
                }
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[201].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((-70.0 < positionX -
                (*opponentSlot)->positionX && (positionX - (*opponentSlot)->positionX < 70.0)) && ((((actionState >= 200
                && (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (actionState < 200)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xc9;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[202].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xca;
                return;
            }
        }
    }
    if (((buttonPulse[2] == '\x01') || ((actionBufferedInput & 0x40) != 0)) || ((stateGroupCBufferedInput & 0x40) != 0))
        {
        if ((positionY < -10.0) && (actionState == 0xa3)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe8;
            return;
        }
        if (positionY < 0.0) {
            if ((((inputX == facing) && (inputY == '\0')) && ((-100.0 < positionX - (*opponentSlot)->positionX &&
                (((((positionX - (*opponentSlot)->positionX < 100.0 && ((*opponentSlot)->positionY < 0.0)) &&
                (sequences[actionState].cancelThreshold <= sequences[240].cancelRank)) && (((*opponentSlot)->actionState < 0x32 ||
                (0x9c < (*opponentSlot)->actionState)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) >
                0)))))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xf0;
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
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            ((sequences[actionState].cancelThreshold <= sequences[206].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xce;
            return;
        }
        if ((((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            ((sequences[actionState].cancelThreshold <= sequences[216].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) && (inputX ==
            facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xd8;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if (((((inputX != '\0') && ((*opponentSlot)->positionY == 0.0)) && ((-30.0 < positionX -
                (*opponentSlot)->positionX && ((positionX - (*opponentSlot)->positionX < 30.0 &&
                (sequences[actionState].cancelThreshold <= sequences[220].cancelRank)))))) && (((*opponentSlot)->actionState < 0x32
                || (0x9c < (*opponentSlot)->actionState)))) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0
                && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState
                < 200)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xdc;
                return;
            }
            if ((((C04->assistState == 4) && (sequences[actionState].cancelThreshold <= sequences[215].cancelRank)) &&
                (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (inputX == facing)))) && ((((actionState >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd7;
                return;
            }
            if ((((sequences[actionState].cancelThreshold <= sequences[212].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (inputX == facing)) && ((((actionState >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd4;
                if (C04->assistState == 4) {
                    actionState = 0xd7;
                }
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[216].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((int)inputX == -(int)facing &&
                ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState <
                200)))))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd8;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[203].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcb;
                return;
            }
        }
    }
    if (movementRestrictionLevel < 2 && inputY == 0 && buttonPulse[3] == 1) {
        if (sequences[actionState].cancelThreshold <= sequences[260].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            C04->assistState == 0 && positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            if (inputX == facing) {
                C04->poseStateC = 1;
            }
            if (inputX == -facing) {
                C04->poseStateC = 2;
            }
            return;
        }
        if (recognizedCommand == 99 && sequences[actionState].cancelThreshold <= sequences[269].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            C04->assistState == 1 && positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10d;
        }
    }
    return;
}

#undef C04

#define C04 (reinterpret_cast<Character04RenderFields *>(this))

void Character04::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            if (C04->assistTimer > 0 && C04->assistState != 3) {
                frame = patterns[41].frames[0];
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
            if (C04->assistState == 3) {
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
            if (C04->assistTimer > 0 && C04->assistState != 3) {
                frame = patterns[43].frames[0];
                source = MakeSurfaceRect(0, 0,
                            C04->assistTimer * frame.width / 10000, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v,
                            C04->assistTimer * frame.width / 10000, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - C04->assistTimer * frame.width / 10000,
                                                  31 - frame.v, C04->assistTimer * frame.width / 10000, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (C04->assistState == 3) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0,
                            C04->assistTimer * frame.width / 1200, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v,
                            C04->assistTimer * frame.width / 1200, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - C04->assistTimer * frame.width / 1200,
                                                  31 - frame.v, C04->assistTimer * frame.width / 1200, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
        }
    }
}

#undef C04

void Character04::Slot08()
{
    EffectSpawn effect;
    ResetLocalEffectSpawn(&effect);
    if (reinterpret_cast<Character04Fields *>(this)->assistTimer > 0) {
        --reinterpret_cast<Character04Fields *>(this)->assistTimer;
        if (reinterpret_cast<Character04Fields *>(this)->assistState == 3)
            --reinterpret_cast<Character04Fields *>(this)->assistTimer;
        if (reinterpret_cast<Character04Fields *>(this)->assistCommand == 1)
            reinterpret_cast<Character04Fields *>(this)->assistTimer -= 4;
        if (reinterpret_cast<Character04Fields *>(this)->assistCommand == 2)
            ++reinterpret_cast<Character04Fields *>(this)->assistTimer;
        if (reinterpret_cast<Character04Fields *>(this)->assistCommand == 3)
            --reinterpret_cast<Character04Fields *>(this)->assistTimer;
        if (reinterpret_cast<Character04Fields *>(this)->assistCommand == 4)
            --reinterpret_cast<Character04Fields *>(this)->assistTimer;
    }
    if (reinterpret_cast<Character04Fields *>(this)->assistState == 4) {
        meter = 0;
        contextOwner->SetSceneTimer(3);
    }
    if (reinterpret_cast<Character04Fields *>(this)->assistTimer <= 0) {
        if (reinterpret_cast<Character04Fields *>(this)->assistState == 3) {
            effect.type = 1;
            effect.palette = 11;
            effect.x = (double)(int)positionX;
            effect.y = (double)(int)(positionY - 40.0);
            effect.group = 2;
            effect.layer = 1;
            contextOwner->EmitEffect(&effect);
            reinterpret_cast<Character04Fields *>(this)->assistState = 0;
            reinterpret_cast<Character04Fields *>(this)->assistTimer = 0;
            reinterpret_cast<Character04Fields *>(this)->assistReady = 0;
            reinterpret_cast<Character04Fields *>(this)->assistCommand = 0;
        }
        if (reinterpret_cast<Character04Fields *>(this)->assistState == 4 && actionState != 324 && actionState != 325) {
            reinterpret_cast<Character04Fields *>(this)->assistTimer = 1200;
            reinterpret_cast<Character04Fields *>(this)->assistState = 3;
            reinterpret_cast<Character04Fields *>(this)->assistReady = 0;
            reinterpret_cast<Character04Fields *>(this)->assistCommand = 2;
        }
    }
}

#define C04 (reinterpret_cast<Character04LifecycleFields *>(this))

void Character04::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}

#undef C04
