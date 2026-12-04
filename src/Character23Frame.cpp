// Misuzu construction, initialization and local-effect ownership.
#include "CharacterViews.h"
#include <cstring>
SurfaceRect MakeSurfaceRect(int, int, int, int);

Character23::Character23(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "misuzu");
    surfaceCount = 872;
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    field3144 = 0;
    field3148 = 0;
    field314c = 0;
    field3460 = 0;
    field3154 = 0;
    field3150 = 0;
    field3458 = 0;
    field345c = 0;
    field3464 = 0;
    field3468 = 0;
    field346c = 0;
    field3470 = 0;
    field3474 = 0;
    field3478 = 0;
    field347c = 0;
    field3480 = 0;
    field2ad0[0] = -2;
    field2af8[0] = -62;
    field2ad0[1] = 1;
    field2af8[1] = -10;
    field2ad0[2] = 24;
    field2af8[2] = -18;
    field2ad0[3] = -11;
    field2af8[3] = -23;
    field2ad0[4] = 21;
    field2af8[4] = -22;
    commandCount = 5;
    commands[0] = 1;
    commands[1] = 19;
    commands[2] = 2;
    commands[3] = 0;
    commands[4] = 1;
    commands[5] = 6;
    commands[10] = 23;
    for (int i = 0; i < 64; ++i) {
        field3158[i] = 0;
        field3258[i] = 0;
        field3358[i] = 0;
    }
}

void Character23::InitializeState()
{
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    field3144 = 0;
    field3148 = 0;
    field314c = 0;
    field3460 = 0;
    field3458 = 0;
    field345c = 0;
    field3154 = 0;
    field3150 = 0;
    field3464 = 0;
    field3468 = 0;
    field346c = 0;
    field3470 = 0;
    field3474 = 0;
    field3478 = 0;
    field347c = 0;
    field3480 = 0;
    field2ad0[0] = -13;
    field2af8[0] = -60;
    field2ad0[1] = 14;
    field2af8[1] = 0;
    field2ad0[2] = 17;
    field2af8[2] = -6;
    field2ad0[3] = 7;
    field2af8[3] = -25;
    field2ad0[4] = 27;
    field2af8[4] = -25;
    for (int i = 0; i < 64; ++i) {
        field3158[i] = 0;
        field3258[i] = 0;
        field3358[i] = 0;
    }
    Secondary::InitializeState();
    EffectSpawn spawn;
    ResetLocalEffectSpawn(&spawn);
    spawn.type = 400;
    spawn.x = 320.0;
    spawn.y = -320.0;
    spawn.group = 0;
    spawn.layer = 1;
    spawn.field0028 = 1;
    spawn.owner = 1;
    spawn.flag0018 = facing;
    EmitLocalEffect(&spawn);
}

void Character23::ResetPose()
{
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    Secondary::ResetPose();
}

void Character23::RemoveLocalEffect(short slot)
{
    field3158[slot] = 0;
    field3258[slot] = 0;
    field3358[slot] = 0;
    Secondary::RemoveLocalEffect(slot);
}

void Character23::Slot03() { UpdateLocomotionState(); }

void Character23::Slot04()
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
    if ((recognizedCommand == 0x34) && (((((field0118 >= 500.0 || ('\0' < (char)field0120)) && (1 < attackCollisionResult)) &&
        ((attackCollisionResult != 6 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
        (sequences[field0008].field0002 <= sequences[167].field0000)))) {
        ResetPose();
        ClearBufferedButtons();
        field0008 = 0xa7;
        if (positionY < 0.0) {
field0008 = 0xab;
}
return;
    }
    if (field015c < 2) {
        if ((((health < 0xd05) && (recognizedCommand == 0x5d)) && ((meter >= 3000 && (((positionY == 0.0 &&
            (attackCollisionResult != 6)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) &&
            (sequences[field0008].field0002 <= sequences[316].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x13c;
            return;
        }
        if ((((recognizedCommand == 0x70) && (positionY == 0.0) ) && ((meter >= 3000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((((field0008 >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <=
            sequences[302].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x12e;
            if (positionY < 0.0) {
field0008 = 0x132;
}
return;
        }
        if (((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && (positionY == 0.0)) && ((meter >= 2000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002
            <= sequences[301].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x12d;
            if (positionY < 0.0) {
field0008 = 0x131;
}
return;
        }
        if (((((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) && ((positionY == 0.0 &&
            (meter >= 1000)))) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) &&
            (sequences[field0008].field0002 <= sequences[300].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 300;
            if (positionY < 0.0) {
field0008 = 0x130;
}
return;
        }
        if ((((((recognizedCommand == 0x84) && (meter >= 1000)) && (positionY == 0.0)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((((field0008 >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) && (sequences[field0008].field0002 <=
            sequences[310].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x136;
            return;
        }
        if ((((recognizedCommand == 0x83) || (recognizedCommand == 0x84)) && ((meter >= 1000 && ((positionY == 0.0 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) && ((((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002
            <= sequences[310].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x136;
            return;
        }
        if (((((recognizedCommand == 0x82) || (recognizedCommand == 0x83)) || (recognizedCommand == 0x84)) && (((meter >= 1000 &&
            (positionY == 0.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
            (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
            (sequences[field0008].field0002 <= sequences[310].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x136;
            return;
        }
        if (((((recognizedCommand == 0x66) && (positionY == 0.0)) && (meter >= 3000)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((((field0008 >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <=
            sequences[309].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x135;
            return;
        }
        if ((((recognizedCommand == 0x65) || (recognizedCommand == 0x66)) && ((positionY == 0.0 && ((meter >= 2000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) && ((((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002
            <= sequences[308].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x134;
            return;
        }
        if (((((recognizedCommand == 100) || (recognizedCommand == 0x65)) || (recognizedCommand == 0x66)) && (((positionY == 0.0 &&
            (meter >= 1000)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
            (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
            (sequences[field0008].field0002 <= sequences[307].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x133;
            return;
        }
        if (((((field3150 == 0) && (recognizedCommand == 0x48)) && (((field0118 >= 500.0 || (('\0' < (char)field0120
            || (0 < field3464)))) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (positionY
            == 0.0)))))) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 <
            200)))) && ((sequences[field0008].field0002 <= sequences[258].field0000 && (((((double)(field3148
            + -0x32) < positionX && (positionX < (double)(field3148 + 0x32))) && ((char)facing == '\x01')) ||
            (((positionX < (double)(field3148 + 0x32) && ((double)(field3148 + -0x32) < positionX)) &&
            ((char)facing == -1)))))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x102;
            if (field3464 > 0) {
field0008 = 0x13b;
}
return;
        }
        if (((field3150 == 0) && ((((recognizedCommand == 0x47 || (recognizedCommand == 0x48)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (positionY == 0.0)))) &&
            (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
            ((sequences[field0008].field0002 <= sequences[257].field0000 && (((((double)(field3148 + -0x32) <
            positionX && (positionX < (double)(field3148 + 0x32))) && ((char)facing == '\x01')) ||
            (((positionX < (double)(field3148 + 0x32) && ((double)(field3148 + -0x32) < positionX)) &&
            ((char)facing == -1)))))))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x101;
            if (field3464 > 0) {
field0008 = 0x13a;
}
return;
        }
        if ((((field3150 == 0) && (recognizedCommand == 0x46)) && (((sequences[field0008].data[field000a].frameFlags &
            8) > 0 && (positionY == 0.0)))) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
            || (field0008 < 200)) && ((sequences[field0008].field0002 <= sequences[256].field0000 &&
            (((((double)(field3148 + -0x32) < positionX && (positionX < (double)(field3148 + 0x32))) &&
            ((char)facing == '\x01')) || (((positionX < (double)(field3148 + 0x32) && ((double)(field3148 +
            -0x32) < positionX)) && ((char)facing == -1)))))))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x100;
            if (field3464 > 0) {
field0008 = 0x139;
}
return;
        }
        if ((((recognizedCommand == 0x16) && ((field0118 >= 500.0 || ('\0' < (char)field0120)))) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((((field0008 >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <=
            sequences[261].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x105;
            if (positionY < 0.0) {
field0008 = 0x108;
}
return;
        }
        if (((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) && (((sequences[field0008].data[field000a].frameFlags
            & 8) > 0 && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200))
            && (sequences[field0008].field0002 <= sequences[260].field0000)))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x104;
            if (positionY < 0.0) {
field0008 = 0x107;
}
return;
        }
        if (((recognizedCommand == 0x14) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) &&
            (sequences[field0008].field0002 <= sequences[259].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x103;
            if (positionY < 0.0) {
field0008 = 0x106;
}
return;
        }
        if ((((field3474 == 0) && (recognizedCommand == 0x20)) && ((field0118 >= 500.0 || ('\0' < (char)field0120))))
            && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (((((field0008 >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && ((sequences[field0008].field0002
            <= sequences[252].field0000 && (positionY == 0.0)))))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfc;
            return;
        }
        if (((recognizedCommand == 0x3e) && ((field0118 >= 500.0 || ('\0' < (char)field0120)))) &&
            (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (((((field0008 >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && ((sequences[field0008].field0002 <=
            sequences[267].field0000 && (positionY == 0.0)))))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x10b;
            return;
        }
        if ((((recognizedCommand == 0x3d) || (recognizedCommand == 0x3e)) && (((sequences[field0008].data[field000a].frameFlags
            & 8) > 0 && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 <
            200)))))) && ((sequences[field0008].field0002 <= sequences[266].field0000 && (positionY == 0.0))))
            {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x10a;
            return;
        }
        if ((((recognizedCommand == 0x3c) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) &&
            (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) &&
            ((sequences[field0008].field0002 <= sequences[265].field0000 && (positionY == 0.0)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x109;
            return;
        }
        if ((((field3470 == 0) && (((recognizedCommand == 0x1f || (recognizedCommand == 0x20)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((((field0008 >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) && ((sequences[field0008].field0002
            <= sequences[251].field0000 && (positionY == 0.0)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfb;
            return;
        }
        if ((((field346c == 0) && (recognizedCommand == 0x1e)) && ((sequences[field0008].data[field000a].frameFlags &
            8) > 0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200))
            && ((sequences[field0008].field0002 <= sequences[250].field0000 && (positionY == 0.0)))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfa;
            return;
        }
        if ((((field3480 == 0) && (recognizedCommand == 0xc)) && ((field0118 >= 500.0 || ('\0' < (char)field0120))))
            && (((((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (positionY == 0.0)) &&
            (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) &&
            (sequences[field0008].field0002 <= sequences[255].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xff;
            return;
        }
        if (((field347c == 0) && ((((recognizedCommand == 0xb || (recognizedCommand == 0xc)) &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (positionY == 0.0)))) &&
            (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
            (sequences[field0008].field0002 <= sequences[254].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfe;
            return;
        }
        if (((((field3478 == 0) && (recognizedCommand == 10)) && (((sequences[field0008].data[field000a].frameFlags &
            8) > 0 && (positionY == 0.0)))) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
            || (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[253].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfd;
            return;
        }
    }
    if ((field015c < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1)))))
                && (sequences[field0008].field0002 <= sequences[165].field0000)) && (((field0008 != 0xaa &&
                (positionY < -30.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) &&
                (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) &&
                (field0008 != 0xfd)))) {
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
            if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) > 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == 1 - recognizedCommand * 2)))) &&
                ((field0008 != 0xaa && ((sequences[field0008].field0002 <= sequences[166].field0000 &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) && (((field0008 >= 200 &&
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
            if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1)))))
                && (sequences[field0008].field0002 <= sequences[163].field0000)) && ((((field0008 >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                if (field0008 != 0xa3) {
                    ResetPose();
                }
                field0008 = 0xa3;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
            if (((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) > 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == 1 - recognizedCommand * 2)))) &&
                ((sequences[field0008].field0002 <= sequences[164].field0000 && ((((field0008 >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))))) {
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
    if ((((((field015c < 3) && (recognizedCommand == 6)) && ((sequences[field0008].data[field000a].frameFlags & 8) >
        0)) && ((positionY < 0.0 && (airActionCount < 1)))) && (sequences[field0008].field0002 <=
        sequences[14].field0000)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
        (field0008 < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        ++airActionCount;
        field0008 = 0xe;
        if ((char)inputX == (char)facing) {
            field0008 = 0xf;
        }
        if ((int)inputX == -(int)facing) {
field0008 = 0x10;
}
return;
    }
    if (((buttonPulse[0] == '\x01') || ((actionBufferedInput & 0x10) != 0)) || ((stateGroupCBufferedInput & 0x10) != 0)) {
        if (positionY < 0.0) {
    if (sequences[field0008].field0002 <= sequences[207].field0000 &&
        (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
        ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
        ResetPose();
        ClearBufferedButtons();
        field0008 = 207;
    }
    return;
}
        if ((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            (((sequences[field0008].field0002 <= sequences[204].field0000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((field0008 >= 200 && ((attackCollisionResult
            >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xcc;
            return;
        }
        if (((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) &&
            ((sequences[field0008].field0002 <= sequences[200].field0000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 200;
            return;
        }
    }
    if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0)) {
        if (positionY < 0.0) {
    if (sequences[field0008].field0002 <= sequences[208].field0000 &&
        (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
        ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
        ResetPose();
        ClearBufferedButtons();
        field0008 = 208;
    }
    return;
}
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            ((sequences[field0008].field0002 <= sequences[205].field0000 &&
            ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((field0008 >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xcd;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((sequences[field0008].field0002 <= sequences[201].field0000) &&
                ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((positionX -
                (*opponentSlot)->positionX > -70.0 && (positionX - (*opponentSlot)->positionX < 70.0)))) &&
                ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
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
    if (buttonPulse[2] == 1 || (actionBufferedInput & 0x40) != 0 || (stateGroupCBufferedInput & 0x40) != 0) {
        if (positionY < 0.0) {
            if (inputX == facing && inputY == 0 &&
                positionX - (*opponentSlot)->positionX > -100.0 &&
                positionX - (*opponentSlot)->positionX < 100.0 &&
                (*opponentSlot)->positionY < 0.0 &&
                sequences[field0008].field0002 <= sequences[248].field0000 &&
                ((*opponentSlot)->field0008 < 50 || (*opponentSlot)->field0008 > 156) &&
                (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 248;
                return;
            }
            if (sequences[field0008].field0002 <= sequences[209].field0000 &&
                (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 209;
            }
            return;
        }
        if ((inputY == 1 || (actionBufferedInput & 4) != 0 || (stateGroupCBufferedInput & 4) != 0) &&
            sequences[field0008].field0002 <= sequences[206].field0000 &&
            (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
            ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 206;
            return;
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 || (stateGroupCBufferedInput & 4) == 0) {
            if ((*opponentSlot)->positionY == 0.0 && inputX != 0 &&
                positionX - (*opponentSlot)->positionX > -30.0 &&
                positionX - (*opponentSlot)->positionX < 30.0 &&
                sequences[field0008].field0002 <= sequences[220].field0000 &&
                ((*opponentSlot)->field0008 < 50 || (*opponentSlot)->field0008 > 156) &&
                (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 220;
                return;
            }
            if (sequences[field0008].field0002 <= sequences[211].field0000 &&
                (sequences[field0008].data[field000a].frameFlags & 8) > 0 && inputX == facing &&
                ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 211;
                return;
            }
            if (sequences[field0008].field0002 <= sequences[203].field0000 &&
                (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
                ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 203;
            }
        }
    }
    return;
}

void Character23::Slot01()
{
    SurfaceRect destination, source;
    PatternFrame frame;
    if (field3464 > 0) {
        frame = patterns[42].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(32 - frame.u, 218 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 277) - frame.width, 218 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (field3464 > 1) {
        frame = patterns[42].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(42 - frame.u, 218 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 267) - frame.width, 218 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (field3464 > 2) {
        frame = patterns[42].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(52 - frame.u, 218 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 257) - frame.width, 218 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (field3460 > 0) {
        frame = patterns[43].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 271) - frame.width, 31 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (field3460 > 0) {
        frame = patterns[44].frames[0];
        source = MakeSurfaceRect(0, 0, (field345c * frame.width) / 3000, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, (field345c * frame.width) / 3000,
                frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 271) - (field345c * frame.width) / 3000, 31 - frame.v,
                (field345c * frame.width) / 3000, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
}

void Character23::Slot08()
{
    if (field345c > 0) {
        --field345c;
    }
    if (field3460 > 0) {
        (*opponentSlot)->SetCharacterTint(203, 3);
        ++field3458;
        if (field3458 > 45 - field3460 * 7) {
            (*opponentSlot)->health = (*opponentSlot)->health - 10;
            if ((*opponentSlot)->health <= 0) {
                (*opponentSlot)->health = 1;
            }
            field3458 = 0;
        }
        if (field0008 > 49 && field0008 < 150) {
            field3460 = 0;
            field345c = 0;
        }
    }
    if ((field345c <= 0 && field3460 > 0) || (*opponentSlot)->health <= 0) {
        field3460 = 0;
        field345c = 0;
    }
}

void Character23::EmitLocalEffect(SecondaryEffectSpawn *spawn)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(spawn);
}
