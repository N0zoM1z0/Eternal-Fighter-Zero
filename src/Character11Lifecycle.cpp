// Mio original state initialization and local-effect lifecycle overrides.
#include "CharacterViews.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

void Character11::InitializeState()
{
    field3138 = 0;
    field3140 = 0.0;
    field3148 = 0.0;
    field3150 = 0;
    field3154 = 0;
    field2ad0[0] = -22;
    field2af8[0] = -56;
    field2ad0[1] = 17;
    field2af8[1] = 0;
    field2ad0[2] = 15;
    field2af8[2] = -23;
    field2ad0[3] = 22;
    field2af8[3] = -26;
    field2ad0[4] = 33;
    field2af8[4] = -52;
    for (int i = 0; i < 64; ++i) {
        field3158[i] = 0;
        field3258[i] = 0;
        field3358[i] = 0;
    }
    Secondary::InitializeState();
}

void Character11::ResetPose()
{
    field3138 = 0;
    field3140 = 0.0;
    field3148 = 0.0;
    Secondary::ResetPose();
}

void Character11::RemoveLocalEffect(short index)
{
    field3158[index] = 0;
    field3258[index] = 0;
    field3358[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character11::Slot03()
{
    UpdateLocomotionState();
}

void Character11::Slot04()
{
    if (field0008 < 200) {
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
    if ((((recognizedCommand == 0x34) && (((field0118 >= 500.0 && (1 < attackCollisionResult)) || (('\0' < field0120 &&
        ((1 < attackCollisionResult && (attackCollisionResult != 6))))))) ) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
        (sequences[field0008].field0002 <= sequences[167].field0000)) {
        ResetPose();
        ClearBufferedButtons();
        field0008 = 0xa7;
        if (positionY < 0.0) {
            field0008 = 0xab;
        }
        return;
    }
    if (field3150 == 0) {
        if (field015c < 2) {
            if (((((health < 0xd05) && (recognizedCommand == 0x7a)) && (meter >= 3000)) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                (positionY == 0.0)))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[315].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x13b;
                return;
            }
            if (((((recognizedCommand == 0x70) && (meter >= 3000)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                (positionY == 0.0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[311].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x137;
                return;
            }
            if ((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70) ) && ((meter >= 2000 && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                (positionY == 0.0)))))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[310].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x136;
                return;
            }
            if (((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) &&
                (((meter >= 1000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (positionY == 0.0)))) &&
                (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
                (sequences[field0008].field0002 <= sequences[309].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x135;
                return;
            }
            if (((((recognizedCommand == 0x66) && (meter >= 3000)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                (positionY == 0.0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[305].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x131;
                return;
            }
            if ((((recognizedCommand == 0x65) || (recognizedCommand == 0x66) ) && ((meter >= 2000 && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                (positionY == 0.0)))))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[304].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x130;
                return;
            }
            if ((((((recognizedCommand == 100) || (recognizedCommand == 0x65)) || (recognizedCommand == 0x66)) &&
                (((meter >= 1000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (positionY == 0.0)))) &&
                ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) &&
                (sequences[field0008].field0002 <= sequences[303].field0000)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x12f;
                return;
            }
            if ((((recognizedCommand == 0x16) && (((field0118 >= 500.0 || ('\0' < field0120)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (positionY == 0.0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[252].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xfc;
                return;
            }
            if ((((recognizedCommand == 0x15) || (recognizedCommand == 0x16) ) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                (positionY == 0.0)))) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[251].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xfb;
                return;
            }
            if (((recognizedCommand == 0x14) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((positionY == 0.0 &&
                (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
                (sequences[field0008].field0002 <= sequences[250].field0000)))))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xfa;
                return;
            }
            if (((recognizedCommand == 0x20) && (((field0118 >= 500.0 || ('\0' < field0120)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
                ((positionY == 0.0 && (sequences[field0008].field0002 <= sequences[260].field0000)))))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x104;
                return;
            }
            if ((((recognizedCommand == 0x1f) || (recognizedCommand == 0x20) ) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
                ((positionY == 0.0 && (sequences[field0008].field0002 <= sequences[259].field0000)))))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x103;
                return;
            }
            if ((((recognizedCommand == 0x1e) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) &&
                ((positionY == 0.0 && (sequences[field0008].field0002 <= sequences[258].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x102;
                return;
            }
            if (((recognizedCommand == 0xc) && ((((field0118 >= 500.0 || ('\0' < field0120)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                (positionY == 0.0)))) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[255].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xff;
                return;
            }
            if ((((recognizedCommand == 0xb) || (recognizedCommand == 0xc)) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                (positionY == 0.0)))) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[271].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x10f;
                return;
            }
            if (((((recognizedCommand == 10) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (positionY == 0.0)) &&
                ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) &&
                (sequences[field0008].field0002 <= sequences[254].field0000)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xfe;
                return;
            }
        }
        if ((field015c < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
            if ((positionY < 0.0) && (airDashCount < 1)) {
                if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == (1 - recognizedCommand * 2) * -1)))) && (sequences[field0008].field0002 <= sequences[165].field0000)) &&
                    ((((field0008 != 0xaa && (positionY < -40.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))))) {
                    if (field0008 != 0xa5) {
                        ResetPose();
                    }
                    field0008 = 0xa5;
                    FaceOpponent();
                    ++airDashCount;
                    ++airActionCount;
                    actionBufferedInput = 0;
                    field000a = 3;
                    return;
                }
                if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == 1 - recognizedCommand * 2)))) && ((sequences[field0008].field0002 <= sequences[166].field0000 &&
                    ((field0008 != 0xaa && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) && (((field0008 >= 200 &&
                    ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                    if (field0008 != 0xa6) {
                        ResetPose();
                    }
                    field0008 = 0xa6;
                    FaceOpponent();
                    ++airDashCount;
                    ++airActionCount;
                    actionBufferedInput = 0;
                    field000a = 3;
                    return;
                }
            }
            if ((positionY == 0.0) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) {
                if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == (1 - recognizedCommand * 2) * -1)))) && (sequences[field0008].field0002 <= sequences[163].field0000)) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    if (field0008 != 0xa3) {
                        ResetPose();
                    }
                    field0008 = 0xa3;
                    FaceOpponent();
                    ++dashMomentumFlag;
                    actionBufferedInput = 0;
                    return;
                }
                if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == 1 - recognizedCommand * 2)))) && (sequences[field0008].field0002 <= sequences[164].field0000)) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    if (field0008 != 0xa4) {
                        ResetPose();
                    }
                    field0008 = 0xa4;
                    FaceOpponent();
                    actionBufferedInput = 0;
                    return;
                }
            }
        }
        if (((((field015c < 3) && (recognizedCommand == 6)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            ((positionY < 0.0 && (airActionCount < 1)))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 &&
            (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[14].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            FaceOpponent();
            ++airActionCount;
            field0008 = 0xe;
            if (inputX == facing) {
                field0008 = 0xf;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 0x10;
            }
            return;
        }
        if (((buttonPulse[0] == '\x01') || ((actionBufferedInput & 0x10) != 0)) || ((stateGroupCBufferedInput & 0x10) != 0)) {
            if ((field0008 == 0xa3) && ((int)inputX != -(int)facing)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xe6;
                if (inputY == '\x01') {
                    field0008 = 0xe9;
                }
                return;
            }
            if (positionY < 0.0) {
                if (sequences[field0008].field0002 <= sequences[207].field0000 &&
                    (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                    ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xcf;
                }
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[field0008].field0002 <= sequences[204].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xcc;
                return;
            }
            if (((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) &&
                ((sequences[field0008].field0002 <= sequences[200].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 200;
                return;
            }
        }
        if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0)) {
            if ((field0008 == 0xa3) && ((int)inputX != -(int)facing)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xe7;
                if (inputY == '\x01') {
                    field0008 = 0xea;
                }
                return;
            }
            if (positionY < 0.0) {
                if (sequences[field0008].field0002 <= sequences[208].field0000 &&
                    (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                    ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xd0;
                }
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[field0008].field0002 <= sequences[205].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xcd;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if ((((sequences[field0008].field0002 <= sequences[201].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    ((positionX - (*opponentSlot)->positionX > -70.0 && (positionX - (*opponentSlot)->positionX < 70.0)))) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xc9;
                    return;
                }
                if (((sequences[field0008].field0002 <= sequences[202].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xca;
                    return;
                }
            }
        }
        if (((buttonPulse[2] == '\x01') || ((actionBufferedInput & 0x40) != 0)) || ((stateGroupCBufferedInput & 0x40) != 0)) {
            if ((field0008 == 0xa3) && ((int)inputX != -(int)facing)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xe8;
                if (inputY == '\x01') {
                    field0008 = 0xeb;
                }
                return;
            }
            if (positionY < 0.0) {
                if ((((inputX == facing) && (inputY == '\0')) && ((positionX - (*opponentSlot)->positionX > -100.0 &&
                    (((((positionX - (*opponentSlot)->positionX < 100.0 && ((*opponentSlot)->positionY < 0.0)) && (sequences[field0008].field0002 <= sequences[248].field0000)) &&
                    (((*opponentSlot)->field0008 < 0x32 || (0x9c < (*opponentSlot)->field0008)))) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xf8;
                    return;
                }
                if (((sequences[field0008].field0002 <= sequences[223].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) &&
                    (inputY == '\x01')))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xdf;
                }
                if (sequences[field0008].field0002 <= sequences[209].field0000 &&
                    (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                    ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xd1;
                }
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[field0008].field0002 <= sequences[206].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xce;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if (((inputX != '\0') && ((*opponentSlot)->positionY == 0.0)) && ((((positionX - (*opponentSlot)->positionX > -30.0 &&
                    ((positionX - (*opponentSlot)->positionX < 30.0 && (sequences[field0008].field0002 <= sequences[220].field0000)))) &&
                    (((*opponentSlot)->field0008 < 0x32 || (0x9c < (*opponentSlot)->field0008)))) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (field0008 < 200)))))))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xdc;
                    return;
                }
                if ((((sequences[field0008].field0002 <= sequences[225].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    (inputX == facing)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                    (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xe1;
                    return;
                }
                if (((sequences[field0008].field0002 <= sequences[203].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xcb;
                    return;
                }
            }
        }
    }
    if (field3150 == 1) {
        if (field015c < 2) {
            if ((((health < 0xd05) && (recognizedCommand == 0x5e)) && (meter >= 3000)) && ((((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                (positionY == 0.0)) && ((attackCollisionResult != 6 && (sequences[field0008].field0002 <= sequences[330].field0000)))))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x14a;
                return;
            }
            if (((recognizedCommand == 0x70) && (meter >= 3000)) && ((((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                (positionY == 0.0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[314].field0000)))))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x13a;
                return;
            }
            if (((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && ((meter >= 2000 && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                (positionY == 0.0)))))) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
                (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[313].field0000)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x139;
                return;
            }
            if ((((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) &&
                ((meter >= 1000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (positionY == 0.0)) &&
                (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
                (sequences[field0008].field0002 <= sequences[312].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x138;
                return;
            }
            if (((((recognizedCommand == 0x66) && (meter >= 3000)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) &&
                (sequences[field0008].field0002 <= sequences[308].field0000)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x134;
                if (positionY < 0.0) {
                    field000a = 3;
                }
                return;
            }
            if ((((recognizedCommand == 0x65) || (recognizedCommand == 0x66) ) && ((meter >= 2000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
                (sequences[field0008].field0002 <= sequences[307].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x133;
                if (positionY < 0.0) {
                    field000a = 3;
                }
                return;
            }
            if (((((recognizedCommand == 100) || (recognizedCommand == 0x65) ) || (recognizedCommand == 0x66)) &&
                ((meter >= 1000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((((field0008 >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[306].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x132;
                if (positionY < 0.0) {
                    field000a = 3;
                }
                return;
            }
            if ((((recognizedCommand == 0x20) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                (positionY == 0.0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[269].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x10d;
                return;
            }
            if (((recognizedCommand == 0x1f) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((positionY == 0.0 &&
                (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
                (sequences[field0008].field0002 <= sequences[268].field0000)))))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x10c;
                return;
            }
            if ((((recognizedCommand == 0x1e) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                ((positionY == 0.0 && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)))))) && (sequences[field0008].field0002 <= sequences[267].field0000)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x10b;
                return;
            }
            if ((((recognizedCommand == 0xc) && (((field0118 >= 500.0 || ('\0' < field0120)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (positionY == 0.0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[266].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x10a;
                return;
            }
            if ((((recognizedCommand == 0xb) || (recognizedCommand == 0xc)) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                (positionY == 0.0)))) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[265].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x109;
                return;
            }
            if (((((recognizedCommand == 10) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (positionY == 0.0)) &&
                ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) &&
                (sequences[field0008].field0002 <= sequences[264].field0000)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x108;
                return;
            }
            if (((recognizedCommand == 0x2a) && (((field0118 >= 500.0 || ('\0' < field0120)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
                (sequences[field0008].field0002 <= sequences[263].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x107;
                if (positionY < 0.0) {
                    field000a = 3;
                    field3138 = 100;
                }
                return;
            }
            if ((((recognizedCommand == 0x29) || (recognizedCommand == 0x2a) ) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))))) &&
                (sequences[field0008].field0002 <= sequences[262].field0000)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x106;
                if (positionY < 0.0) {
                    field000a = 3;
                }
                return;
            }
            if (((recognizedCommand == 0x28) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((((field0008 >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[261].field0000)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0x105;
                if (positionY < 0.0) {
                    field000a = 3;
                }
                return;
            }
        }
        if ((field015c < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
            if ((positionY < 0.0) && (airDashCount < 2)) {
                if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == (1 - recognizedCommand * 2) * -1)))) && (sequences[field0008].field0002 <= sequences[165].field0000)) &&
                    (((field0008 != 0xaa && (positionY < -40.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    if (field0008 != 0xa5) {
                        ResetPose();
                    }
                    field0008 = 0xa5;
                    FaceOpponent();
                    ++airDashCount;
                    ++airActionCount;
                    actionBufferedInput = 0;
                    return;
                }
                if (((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == 1 - recognizedCommand * 2)))) && (sequences[field0008].field0002 <= sequences[166].field0000)) &&
                    ((field0008 != 0xaa && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((field0008 >= 200 &&
                    ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                    if (field0008 != 0xa6) {
                        ResetPose();
                    }
                    field0008 = 0xa6;
                    FaceOpponent();
                    ++airDashCount;
                    ++airActionCount;
                    actionBufferedInput = 0;
                    return;
                }
            }
            if ((positionY == 0.0) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) {
                if (((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == (1 - recognizedCommand * 2) * -1)) )) && ((sequences[field0008].field0002 <= sequences[163].field0000 &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))))) {
                    if (field0008 != 0xa3) {
                        ResetPose();
                    }
                    field0008 = 0xa3;
                    FaceOpponent();
                    ++dashMomentumFlag;
                    actionBufferedInput = 0;
                    return;
                }
                if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX &&
                    ((int)facing == 1 - recognizedCommand * 2)))) && (sequences[field0008].field0002 <= sequences[164].field0000)) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    if (field0008 != 0xa4) {
                        ResetPose();
                    }
                    field0008 = 0xa4;
                    FaceOpponent();
                    actionBufferedInput = 0;
                    return;
                }
            }
        }
        if (((((field015c < 3) && (recognizedCommand == 6)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            ((positionY < 0.0 && (airActionCount < 1)))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 &&
            (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[14].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            ++airActionCount;
            field0008 = 0xe;
            if (inputX == facing) {
                field0008 = 0xf;
            }
            if ((int)inputX == -(int)facing) {
                field0008 = 0x10;
            }
            return;
        }
        if (((buttonPulse[0] == '\x01') || ((actionBufferedInput & 0x10) != 0)) || ((stateGroupCBufferedInput & 0x10) != 0)) {
            if ((field0008 == 0xa3) && ((int)inputX != -(int)facing)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xec;
                if (inputY == '\x01') {
                    field0008 = 0xef;
                }
                return;
            }
            if (positionY < 0.0) {
                if (sequences[field0008].field0002 <= sequences[217].field0000 &&
                    (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                    ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xd9;
                }
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                (((sequences[field0008].field0002 <= sequences[243].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                ((positionX - (*opponentSlot)->positionX > -60.0 && (positionX - (*opponentSlot)->positionX < 60.0))) ))) &&
                ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xf3;
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[field0008].field0002 <= sequences[214].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd6;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if ((((sequences[field0008].field0002 <= sequences[242].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    ((positionX - (*opponentSlot)->positionX > -60.0 && (positionX - (*opponentSlot)->positionX < 60.0)))) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xf2;
                    return;
                }
                if (((sequences[field0008].field0002 <= sequences[210].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xd2;
                    return;
                }
            }
        }
        if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0)) {
            if ((field0008 == 0xa3) && ((int)inputX != -(int)facing)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xed;
                if (inputY == '\x01') {
                    field0008 = 0xf0;
                }
                return;
            }
            if (positionY < 0.0) {
                if (((inputY == '\x01') && (sequences[field0008].field0002 <= sequences[227].field0000)) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xe3;
                    return;
                }
                if (sequences[field0008].field0002 <= sequences[218].field0000 &&
                    (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                    ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xda;
                }
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[field0008].field0002 <= sequences[215].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd7;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if ((((int)inputX == -(int)facing) && (sequences[field0008].field0002 <= sequences[228].field0000)) &&
                    (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && ((((field0008 >= 200 && (attackCollisionResult >= 2)) &&
                    (attackCollisionResult != 6)) || (field0008 < 200)))))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xe4;
                    return;
                }
                if (((((sequences[field0008].field0002 <= sequences[211].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    (positionX - (*opponentSlot)->positionX > -70.0)) && (positionX - (*opponentSlot)->positionX < 70.0 )) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xd3;
                    return;
                }
                if (((sequences[field0008].field0002 <= sequences[211].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xd3;
                    return;
                }
            }
        }
        if (((buttonPulse[2] == '\x01') || ((actionBufferedInput & 0x40) != 0)) || ((stateGroupCBufferedInput & 0x40) != 0)) {
            if ((field0008 == 0xa3) && ((int)inputX != -(int)facing)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xee;
                if (inputY == '\x01') {
                    field0008 = 0xf1;
                }
                return;
            }
            if (positionY < 0.0) {
                if ((((inputX == facing) && (inputY == '\0')) && ((positionX - (*opponentSlot)->positionX > -100.0 &&
                    (((((positionX - (*opponentSlot)->positionX < 100.0 && ((*opponentSlot)->positionY < 0.0)) && (sequences[field0008].field0002 <= sequences[248].field0000)) &&
                    (((*opponentSlot)->field0008 < 0x32 || (0x9c < (*opponentSlot)->field0008)))) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xf7;
                    return;
                }
                if ((((inputY == '\x01') && (sequences[field0008].field0002 <= sequences[229].field0000)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xe5;
                }
                if (sequences[field0008].field0002 <= sequences[219].field0000 &&
                    (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                    ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xdb;
                }
                return;
            }
            if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
                ((sequences[field0008].field0002 <= sequences[216].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd8;
                return;
            }
            if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
                if ((((inputX != '\0') && ((*opponentSlot)->positionY == 0.0)) && ((positionX - (*opponentSlot)->positionX > -30.0 &&
                    ((positionX - (*opponentSlot)->positionX < 30.0 && (sequences[field0008].field0002 <= sequences[220].field0000)))))) &&
                    ((((*opponentSlot)->field0008 < 0x32 || (0x9c < (*opponentSlot)->field0008)) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                    ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (field0008 < 200)))))))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xdc;
                    return;
                }
                if (((sequences[field0008].field0002 <= sequences[213].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
                    (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                    ResetPose();
                    ClearBufferedButtons();
                    field0008 = 0xd5;
                    return;
                }
            }
        }
    }
    if (field015c < 2 && (buttonPulse[3] == 1 || (actionBufferedInput & 0x80) != 0 ||
        (stateGroupCBufferedInput & 0x80) != 0)) {
        if (field0008 != 0xe0 && sequences[field0008].field0002 <= sequences[270].field0000 &&
            (sequences[field0008].data[field000a].frameFlags & 8) > 0 && positionY == 0.0 &&
            ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x10e;
            return;
        }
        if (field3150 == 1 && positionY < -30.0 && sequences[field0008].field0002 <= sequences[17].field0000 &&
            (sequences[field0008].data[field000a].frameFlags & 8) > 0 && positionY < 0.0 &&
            ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x11;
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
            if (field3150 == 0) {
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
            if (field3150 == 1) {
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
