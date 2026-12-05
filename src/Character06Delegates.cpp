// Nagamori's locomotion delegate, timer update and effect-pool writer.
#include "CharacterViews.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

void Character06::Slot03()
{
    UpdateLocomotionState();
}

void Character06::Slot04()
{
    if (actionState < 200) {
        actionBufferedInput = 0;
    }
    if (stateGroupCBufferFrames <= 0) {
        stateGroupCBufferedInput = 0;
    } else {
        --stateGroupCBufferFrames;
    }
    if (stateGroupCBufferedInput == 0) {
        stateGroupCBufferFrames = 0;
    }
    if ((recognizedCommand == 0x34) &&
        (((icGauge >= 500.0 && attackCollisionResult > 1 && attackCollisionResult != 6) ||
          (icActive > 0 && attackCollisionResult > 1)) &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        modeGauge == 0 &&
        sequences[actionState].cancelThreshold <= sequences[167].cancelRank) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if (health < 0xd05 && recognizedCommand == 0x5b &&
            meter >= 3000 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 && attackCollisionResult != 6 &&
            sequences[actionState].cancelThreshold <= sequences[312].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x138;
            return;
        }
        if (recognizedCommand == 0x7a && meter >= 3000 && specialEffectActive == 0 &&
            positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            sequences[actionState].cancelThreshold <= sequences[315].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13b;
            return;
        }
        if ((recognizedCommand == 0x79 || recognizedCommand == 0x7a) &&
            specialEffectActive == 0 && meter >= 2000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            sequences[actionState].cancelThreshold <= sequences[314].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13a;
            return;
        }
        if ((recognizedCommand == 0x78 || recognizedCommand == 0x79 ||
             recognizedCommand == 0x7a) && specialEffectActive == 0 &&
            meter >= 1000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            sequences[actionState].cancelThreshold <= sequences[313].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x139;
            return;
        }
        if (recognizedCommand == 0x70 && meter >= 1000 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            specialEffectActive == 0 && bouncingEffectActive == 0 && positionY == 0.0 &&
            sequences[actionState].cancelThreshold <= sequences[308].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x134;
            if (positionY < 0.0) {
                actionState = 0x137;
            }
            return;
        }
        if (recognizedCommand == 0x6f && meter >= 1000 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            specialEffectActive == 0 &&
            sequences[actionState].cancelThreshold <= sequences[306].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x132;
            if (positionY < 0.0) {
                actionState = 0x135;
            }
            return;
        }
        if (recognizedCommand == 0x6e && meter >= 1000 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            specialEffectActive == 0 &&
            sequences[actionState].cancelThreshold <= sequences[307].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x133;
            if (positionY < 0.0) {
                actionState = 0x136;
            }
            return;
        }
        if (recognizedCommand == 0x66 && meter >= 3000 &&
            positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            sequences[actionState].cancelThreshold <= sequences[302].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12e;
            return;
        }
        if ((recognizedCommand == 0x65 || recognizedCommand == 0x66) &&
            meter >= 2000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            sequences[actionState].cancelThreshold <= sequences[301].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            return;
        }
        if ((recognizedCommand == 100 || recognizedCommand == 0x65 ||
             recognizedCommand == 0x66) && meter >= 1000 &&
            positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            sequences[actionState].cancelThreshold <= sequences[300].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            return;
        }
        if (recognizedCommand == 0x2a &&
            (icGauge >= 500.0 || icActive > 0) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 && specialEffectActive == 0 &&
            sequences[actionState].cancelThreshold <= sequences[272].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x110;
            return;
        }
        if ((recognizedCommand == 0x29 || recognizedCommand == 0x2a) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 && specialEffectActive == 0 &&
            sequences[actionState].cancelThreshold <= sequences[271].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10f;
            return;
        }
        if (recognizedCommand == 0x28 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 && specialEffectActive == 0 &&
            sequences[actionState].cancelThreshold <= sequences[270].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10e;
            return;
        }
        if (recognizedCommand == 0x16 &&
            (icGauge >= 500.0 || icActive > 0) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            specialEffectActive == 0 &&
            sequences[actionState].cancelThreshold <= sequences[252].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            return;
        }
        if ((recognizedCommand == 0x15 || recognizedCommand == 0x16) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            specialEffectActive == 0 &&
            sequences[actionState].cancelThreshold <= sequences[251].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            return;
        }
        if (recognizedCommand == 0x14 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            specialEffectActive == 0 &&
            sequences[actionState].cancelThreshold <= sequences[250].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            return;
        }
        if (recognizedCommand == 0x20 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            specialEffectActive == 0 && meter > 50 &&
            sequences[actionState].cancelThreshold <= sequences[257].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            if (positionY < 0.0) {
                actionState = 0x115;
            }
            return;
        }
        if (recognizedCommand == 0x1f &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            specialEffectActive == 0 && meter > 50 &&
            sequences[actionState].cancelThreshold <= sequences[256].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            if (positionY < 0.0) {
                actionState = 0x114;
            }
            return;
        }
        if (recognizedCommand == 0x1e &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            specialEffectActive == 0 && meter > 50 &&
            sequences[actionState].cancelThreshold <= sequences[255].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            if (positionY < 0.0) {
                actionState = 0x113;
            }
            return;
        }
        if (recognizedCommand == 0x0c &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY < 0.0 && specialEffectActive == 0 && meter > 50 &&
            sequences[actionState].cancelThreshold <= sequences[262].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x106;
            return;
        }
        if (recognizedCommand == 0x0b &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY < 0.0 && specialEffectActive == 0 && meter > 50 &&
            sequences[actionState].cancelThreshold <= sequences[261].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            return;
        }
        if (recognizedCommand == 0x0a &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY < 0.0 && specialEffectActive == 0 && meter > 50 &&
            sequences[actionState].cancelThreshold <= sequences[260].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            return;
        }
        if (recognizedCommand == 0x0c && specialEffectActive == 0 &&
            (icGauge >= 500.0 || icActive > 0) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            sequences[actionState].cancelThreshold <= sequences[269].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10d;
            return;
        }
        if (recognizedCommand == 0x0c && specialEffectActive != 0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            sequences[actionState].cancelThreshold <= sequences[280].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x118;
            return;
        }
        if ((recognizedCommand == 0x0b || recognizedCommand == 0x0c) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            sequences[actionState].cancelThreshold <= sequences[268].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10c;
            if (specialEffectActive != 0) {
                actionState = 0x117;
            }
            return;
        }
        if (recognizedCommand == 0x0a &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            sequences[actionState].cancelThreshold <= sequences[267].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10b;
            if (specialEffectActive != 0) {
                actionState = 0x116;
            }
            return;
        }
    }
    if (movementRestrictionLevel < 3) {
        if (recognizedCommand == 0x06 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY < 0.0 && airActionCount < 1 &&
            sequences[actionState].cancelThreshold <= sequences[14].cancelRank &&
            (((actionState >= 200 && attackCollisionResult >= 2 &&
               attackCollisionResult != 6)) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            ++airActionCount;
            actionState = 0x0e;
            if (inputX == facing) {
                actionState = 0x0f;
            }
            if ((int)inputX == -(int)facing) {
                actionState = 0x10;
            }
            return;
        }
    }
    if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2) < 0.0) || (((*opponentSlot)->positionX - positionX == 0.0 && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1))))) && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) && (((actionState != 0xaa && (positionY < -40.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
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
            if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2)) || (((*opponentSlot)->positionX - positionX == 0.0 && ((int)(char)facing == 1 - recognizedCommand * 2)))) && ((sequences[actionState].cancelThreshold <= sequences[166].cancelRank && ((actionState != 0xaa && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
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
            if ((((((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2) < 0.0) || (((*opponentSlot)->positionX - positionX == 0.0 && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1))))) && (sequences[actionState].cancelThreshold <= sequences[163].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                if (actionState != 0xa3) {
                    ResetPose();
                }
                actionState = 0xa3;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
            if (((0.0 < ((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2)) || (((*opponentSlot)->positionX - positionX == 0.0 && ((int)(char)facing == 1 - recognizedCommand * 2)))) && ((sequences[actionState].cancelThreshold <= sequences[164].cancelRank && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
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
    if (((buttonPulse[0] == '\x01') || ((actionBufferedInput & 0x10) != 0)) || ((stateGroupCBufferedInput & 0x10) != 0)) {
        if ((actionState == 0xa3) && ((int)(char)inputX != -(int)(char)facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe6;
            if (inputY == 1) {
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
        if (((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) && ((sequences[actionState].cancelThreshold <= sequences[200].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 200;
            return;
        }
    }
    if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0)) {
        if ((actionState == 0xa3) && ((int)(char)inputX != -(int)(char)facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe7;
            if (inputY == 1) {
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
            if (sequences[actionState].cancelThreshold <= sequences[216].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                inputX == facing) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd8;
                return;
            }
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
    if (buttonPulse[2] == 1 || (actionBufferedInput & 0x40) != 0 || (stateGroupCBufferedInput & 0x40) != 0) {
        if (actionState == 163 && (int)inputX != -(int)facing) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 232;
            if (inputY == 1) {
                actionState = 235;
            }
            return;
        }
        if (positionY < 0.0) {
            if (inputX == facing && inputY == 0 &&
                positionX - (*opponentSlot)->positionX > -100.0 &&
                positionX - (*opponentSlot)->positionX < 100.0 &&
                (*opponentSlot)->positionY < 0.0 &&
                sequences[actionState].cancelThreshold <= sequences[248].cancelRank &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 248;
                return;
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
            if (specialEffectActive > 0) {
                actionState = 215;
            }
            return;
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 || (stateGroupCBufferedInput & 4) == 0) {
            if (inputX != 0 && (*opponentSlot)->positionY == 0.0 &&
                positionX - (*opponentSlot)->positionX > -30.0 &&
                positionX - (*opponentSlot)->positionX < 30.0 &&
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

void Character06::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            if (modeGauge > 0) {
                frame = patterns[43].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect(frame.u + 271 - frame.width, 31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (modeGauge > 0) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0, (modeGauge * frame.width) / 1200, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, (modeGauge * frame.width) / 1200, frame.height);
                } else {
                    destination = MakeSurfaceRect(frame.u + 271 - (modeGauge * frame.width) / 1200,
                    31 - frame.v, (modeGauge * frame.width) / 1200, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
        }
    }
}

void Character06::Slot08()
{
    if (actionCooldown > 0) {
        --actionCooldown;
    }
}

void Character06::EmitLocalEffect(SecondaryEffectSpawn *spawn)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(spawn);
}
