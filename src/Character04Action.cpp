// Mai complete action selection at 0x00616770.
#include "CharacterViews.h"

// Observed character-specific state words; the shared object view is unchanged.
struct Character04ActionFields {
    unsigned char inherited[0x3138];
    int field3138, field313c, field3140, field3144, field3148;
};
#define C04 (reinterpret_cast<Character04ActionFields *>(this))

void Character04::Slot04()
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
    if ((((recognizedCommand == 0x34) && ((((field0118 >= 500.0 && (1 < attackCollisionResult)) &&
        (attackCollisionResult != 6)) || (('\0' < field0120 && (1 < attackCollisionResult))))) ) &&
        ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (sequences[field0008].field0002 <=
        sequences[167].field0000)) {
        ResetPose();
        ClearBufferedButtons();
        field0008 = 0xa7;
        if (positionY < 0.0) {
            field0008 = 0xab;
        }
        return;
    }
    if (field015c < 2) {
        if ((((0 < C04->field3148) && (health < 0xd05)) && ((recognizedCommand == 0x67 && (((positionY == 0.0 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (C04->field3144 == 4)))))) && (((((field0008
            >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
            (sequences[field0008].field0002 <= sequences[324].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x144;
            return;
        }
        if ((((health < 0xd05) && (recognizedCommand == 0x67)) && ((meter >= 3000 && (((positionY == 0.0 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (C04->field3144 == 0)))))) && (((((field0008
            >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
            (sequences[field0008].field0002 <= sequences[309].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x135;
            return;
        }
        if (((((recognizedCommand == 0x70) && (meter >= 3000)) && ((positionY == 0.0 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((C04->field3144 == 0 || (C04->field3144
            == 1)))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
            (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[322].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x142;
            if (C04->field3144 == 1) {
                field0008 = 0x143;
            }
            return;
        }
        if (((((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && (meter >= 2000)) && ((positionY == 0.0
            && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((C04->field3144 == 0 ||
            (C04->field3144 == 1)))) && (sequences[field0008].field0002 <= sequences[320].field0000)) && ((((field0008
            >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x140;
            if (C04->field3144 == 1) {
                field0008 = 0x141;
            }
            return;
        }
        if (((((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) && ((meter
            >= 1000 && (positionY == 0.0)))) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
            ((C04->field3144 == 0 || (C04->field3144 == 1)))))) && (sequences[field0008].field0002 <=
            sequences[318].field0000)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) &&
            (attackCollisionResult != 6)) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x13e;
            if (C04->field3144 == 1) {
                field0008 = 0x13f;
            }
            return;
        }
        if ((((recognizedCommand == 0x66) && (meter >= 3000)) && ((positionY == 0.0 &&
            (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (sequences[field0008].field0002 <=
            sequences[305].field0000)))))) && (((field0008 >= 200 && ((attackCollisionResult >= 2 &&
            (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x131;
            return;
        }
        if ((((((recognizedCommand == 0x65) || (recognizedCommand == 0x66) ) && (meter >= 2000)) && ((positionY == 0.0
            && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (sequences[field0008].field0002 <=
            sequences[304].field0000)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) &&
            (attackCollisionResult != 6)) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x130;
            return;
        }
        if (((((recognizedCommand == 100) || (recognizedCommand == 0x65)) || (recognizedCommand == 0x66)) && (((meter >=
            1000 && (positionY == 0.0)) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
            (sequences[field0008].field0002 <= sequences[303].field0000)))))) && ((((field0008 >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x12f;
            return;
        }
        if (((((recognizedCommand == 0x16) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            (C04->field3144 == 0)) && ((positionY == 0.0 && ((sequences[field0008].field0002 <= sequences[268].field0000
            || (field0008 == 0xd4)))))) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult
            != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x10c;
            return;
        }
        if ((((((recognizedCommand == 0x15) || (recognizedCommand == 0x16) ) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((C04->field3144 == 0 && (positionY ==
            0.0)))) && ((sequences[field0008].field0002 <= sequences[267].field0000 || (field0008 == 0xd4)))) &&
            ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 <
            200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x10b;
            return;
        }
        if (((((recognizedCommand == 0x14) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            (C04->field3144 == 0)) && ((positionY == 0.0 && ((sequences[field0008].field0002 <= sequences[266].field0000
            || (field0008 == 0xd4)))))) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult
            != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x10a;
            return;
        }
        if (((((recognizedCommand == 0x16) && (((field0118 >= 500.0 || ('\0' < field0120)) || (C04->field3144 == 4))))
            && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (positionY < 0.0)))) &&
            (sequences[field0008].field0002 <= sequences[252].field0000)) && ((((field0008 >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfc;
            return;
        }
        if (((((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((positionY < 0.0 &&
            (sequences[field0008].field0002 <= sequences[251].field0000)))) && (((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfb;
            return;
        }
        if (((((recognizedCommand == 0x14) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (positionY
            < 0.0)) && (sequences[field0008].field0002 <= sequences[250].field0000)) && ((((field0008 >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfa;
            return;
        }
        if (((((recognizedCommand == 0x20) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            ((C04->field3144 == 0 || (C04->field3144 == 4)))) && ((positionY == 0.0 && ((sequences[field0008].field0002
            <= sequences[259].field0000 || (field0008 == 0xd4)))))) && (((field0008 >= 200 && ((attackCollisionResult >=
            2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x103;
            return;
        }
        if (((((recognizedCommand == 0x1f) || (recognizedCommand == 0x20)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((C04->field3144 == 0 || (C04->field3144 ==
            4)) && ((positionY == 0.0 && ((sequences[field0008].field0002 <= sequences[258].field0000 || (field0008 ==
            0xd4)))))))) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
            (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x102;
            return;
        }
        if ((((((recognizedCommand == 0x1e) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            ((C04->field3144 == 0 || (C04->field3144 == 4)))) && (positionY == 0.0)) && ((sequences[field0008].field0002
            <= sequences[257].field0000 || (field0008 == 0xd4)))) && (((field0008 >= 200 && ((attackCollisionResult >= 2
            && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x101;
            return;
        }
        if ((((recognizedCommand == 0xc) && ((((field0118 >= 500.0 || ('\0' < field0120)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((C04->field3144 == 0 && (positionY ==
            0.0)))))) && ((sequences[field0008].field0002 <= sequences[265].field0000 || (field0008 == 0xd4)))) &&
            ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 <
            200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x109;
            return;
        }
        if ((((((recognizedCommand == 0xc) || (recognizedCommand == 0xb)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((C04->field3144 == 0 && (positionY ==
            0.0)))) && ((sequences[field0008].field0002 <= sequences[264].field0000 || (field0008 == 0xd4)))) &&
            ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 <
            200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x108;
            return;
        }
        if (((((recognizedCommand == 10) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            (C04->field3144 == 0)) && ((positionY == 0.0 && ((sequences[field0008].field0002 <= sequences[263].field0000
            || (field0008 == 0xd4)))))) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult
            != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x107;
            return;
        }
        if ((((recognizedCommand == 0x2a) && ((((C04->field3144 == 4 || (field0118 >= 500.0)) || ('\0' < field0120)) &&
            (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (positionY == 0.0)))))) &&
            ((sequences[field0008].field0002 <= sequences[256].field0000 || (field0008 == 0xd4)))) && ((((field0008 >=
            200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x100;
            return;
        }
        if (((((recognizedCommand == 0x29) || (recognizedCommand == 0x2a)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((positionY == 0.0 &&
            ((sequences[field0008].field0002 <= sequences[255].field0000 || (field0008 == 0xd4)))))) && (((field0008 >=
            200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xff;
            return;
        }
        if (((((recognizedCommand == 0x28) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (positionY
            == 0.0)) && ((sequences[field0008].field0002 <= sequences[254].field0000 || (field0008 == 0xd4)))) &&
            (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 <
            200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfe;
            return;
        }
    }
    if ((((((field015c < 3) && (recognizedCommand == 6)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0))
        && ((positionY < 0.0 && (airActionCount < 1)))) && (sequences[field0008].field0002 <= sequences[14].field0000))
        && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 <
        200)))) {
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
    if ((field015c < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)) )) &&
                (sequences[field0008].field0002 <= sequences[165].field0000)) && (((field0008 != 0xaa && (positionY <
                -30.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((((field0008 >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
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
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) > 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) &&
                (sequences[field0008].field0002 <= sequences[166].field0000)) && ((field0008 != 0xaa &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((field0008 >= 200 &&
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
            if (((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)))) &&
                ((sequences[field0008].field0002 <= sequences[163].field0000 && ((((field0008 >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (field0008 < 200)))))) {
                if (field0008 != 0xa3) {
                    ResetPose();
                }
                field0008 = 0xa3;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
            if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) > 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) &&
                (sequences[field0008].field0002 <= sequences[164].field0000)) && ((((field0008 >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                if (field0008 != 0xa4) {
                    ResetPose();
                }
                field0008 = 0xa4;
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
            ((sequences[field0008].field0002 <= sequences[204].field0000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xcc;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((C04->field3144 == 4) && (sequences[field0008].field0002 <= sequences[213].field0000)) &&
                (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (inputX == facing)))) && ((((field0008 >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd5;
                return;
            }
            if (((((field0008 != 0xd4) && (sequences[field0008].field0002 <= sequences[210].field0000)) &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (inputX == facing)) && ((((field0008 >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd2;
                if (C04->field3144 == 4) {
                    field0008 = 0xd5;
                }
                return;
            }
            if (((sequences[field0008].field0002 <= sequences[200].field0000) &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((field0008 >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 200;
                return;
            }
        }
    }
    if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0))
        {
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
        if ((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            (((sequences[field0008].field0002 <= sequences[205].field0000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xcd;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((C04->field3144 == 4) && (sequences[field0008].field0002 <= sequences[214].field0000)) &&
                (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (inputX == facing)))) && ((((field0008 >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd6;
                return;
            }
            if (((((field0008 != 0xd4) && (sequences[field0008].field0002 <= sequences[211].field0000)) &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (inputX == facing)) && ((((field0008 >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd3;
                if (C04->field3144 == 4) {
                    field0008 = 0xd6;
                }
                return;
            }
            if (((sequences[field0008].field0002 <= sequences[201].field0000) &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((-70.0 < positionX -
                (*opponentSlot)->positionX && (positionX - (*opponentSlot)->positionX < 70.0)) && ((((field0008 >= 200
                && (attackCollisionResult >= 2)) && (attackCollisionResult != 6) ) || (field0008 < 200)))))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xc9;
                return;
            }
            if (((sequences[field0008].field0002 <= sequences[202].field0000) &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((field0008 >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xca;
                return;
            }
        }
    }
    if (((buttonPulse[2] == '\x01') || ((actionBufferedInput & 0x40) != 0)) || ((stateGroupCBufferedInput & 0x40) != 0))
        {
        if ((positionY < -10.0) && (field0008 == 0xa3)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xe8;
            return;
        }
        if (positionY < 0.0) {
            if ((((inputX == facing) && (inputY == '\0')) && ((-100.0 < positionX - (*opponentSlot)->positionX &&
                (((((positionX - (*opponentSlot)->positionX < 100.0 && ((*opponentSlot)->positionY < 0.0)) &&
                (sequences[field0008].field0002 <= sequences[240].field0000)) && (((*opponentSlot)->field0008 < 0x32 ||
                (0x9c < (*opponentSlot)->field0008)))) && ((sequences[field0008].data[field000a].frameFlags & 8) >
                0)))))) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
                (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xf0;
                return;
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
            ((sequences[field0008].field0002 <= sequences[206].field0000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xce;
            return;
        }
        if ((((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            ((sequences[field0008].field0002 <= sequences[216].field0000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) && (inputX ==
            facing)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xd8;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if (((((inputX != '\0') && ((*opponentSlot)->positionY == 0.0)) && ((-30.0 < positionX -
                (*opponentSlot)->positionX && ((positionX - (*opponentSlot)->positionX < 30.0 &&
                (sequences[field0008].field0002 <= sequences[220].field0000)))))) && (((*opponentSlot)->field0008 < 0x32
                || (0x9c < (*opponentSlot)->field0008)))) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0
                && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008
                < 200)))))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xdc;
                return;
            }
            if ((((C04->field3144 == 4) && (sequences[field0008].field0002 <= sequences[215].field0000)) &&
                (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (inputX == facing)))) && ((((field0008 >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd7;
                return;
            }
            if ((((sequences[field0008].field0002 <= sequences[212].field0000) &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (inputX == facing)) && ((((field0008 >=
                200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd4;
                if (C04->field3144 == 4) {
                    field0008 = 0xd7;
                }
                return;
            }
            if (((sequences[field0008].field0002 <= sequences[216].field0000) &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((int)inputX == -(int)facing &&
                ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 <
                200)))))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xd8;
                return;
            }
            if (((sequences[field0008].field0002 <= sequences[203].field0000) &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((field0008 >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xcb;
                return;
            }
        }
    }
    if (field015c < 2 && inputY == 0 && buttonPulse[3] == 1) {
        if (sequences[field0008].field0002 <= sequences[260].field0000 &&
            (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
            C04->field3144 == 0 && positionY == 0.0 &&
            ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x104;
            if (inputX == facing) {
                C04->field3140 = 1;
            }
            if (inputX == -facing) {
                C04->field3140 = 2;
            }
            return;
        }
        if (recognizedCommand == 99 && sequences[field0008].field0002 <= sequences[269].field0000 &&
            (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
            C04->field3144 == 1 && positionY == 0.0 &&
            ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x10d;
        }
    }
    return;
}

#undef C04
