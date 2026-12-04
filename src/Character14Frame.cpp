// Ikumi's extra pattern/sequence construction and original command defaults.
#include "CharacterViews.h"
#include <cstring>

#include "PatternReader.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

#include <cstdlib>

struct IkumiPatternSlotView {
    PatternSequence *pattern;
    unsigned char unknown[0x94];
};

Character14::Character14(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    alternatePatterns = new PatternSequence[505];
    alternateSequences = new SecondarySequence[505];
    SetAlternateMode(0);
    alternateMode = 0;
    std::strcpy(resourceName, "ikumi");
    surfaceCount = 1148;
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    field3144 = 0;
    field3148 = 0;
    field314c = 0;
    field3150 = 0;
    field3154 = 0;
    field3158 = 0;
    field315c = 0;
    field2ad0[0] = -22;
    field2af8[0] = -50;
    field2ad0[1] = -25;
    field2af8[1] = 0;
    field2ad0[2] = -25;
    field2af8[2] = -10;
    field2ad0[3] = 5;
    field2af8[3] = -9;
    field2ad0[4] = 32;
    field2af8[4] = -27;
    commandCount = 7;
    commands[0] = 8;
    commands[1] = 13;
    commands[10] = 14;
    for (int i = 0; i < 64; ++i) {
        field3160[i] = 0;
        field3260[i] = 0;
        field3360[i] = 0;
    }
}

void Character14::InitializeState()
{
    SetAlternateMode(0);
    alternateMode = 0;
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    field3144 = 0;
    field3148 = 0;
    field314c = 0;
    field3150 = 0;
    field3154 = 0;
    field3158 = 0;
    field315c = 0;
    field2ad0[0] = -4;
    field2af8[0] = -57;
    field2ad0[1] = -25;
    field2af8[1] = 0;
    field2ad0[2] = 21;
    field2af8[2] = -12;
    field2ad0[3] = 18;
    field2af8[3] = -15;
    field2ad0[4] = 38;
    field2af8[4] = -39;
    for (int i = 0; i < 64; ++i) {
        field3160[i] = 0;
        field3260[i] = 0;
        field3360[i] = 0;
    }
    Secondary::InitializeState();
}

Character14::~Character14()
{
    patterns = savedPatterns;
    sequences = savedSequences;
    delete[] alternatePatterns;
    delete[] alternateSequences;
    // The original child destructor explicitly calls its base destructor,
    // before the compiler-emitted implicit base-destructor call.
    Secondary::~Secondary();
}

void Character14::LoadResources()
{
    LoadAlternatePatterns();
    Secondary::LoadResources();
    savedPatterns = patterns;
    savedSequences = sequences;
}

void Character14::LoadAlternatePatterns()
{
    int count;
    PatternReader reader("ikumi\\ikumi2.pat", 1);
    count = reader.ReadInt();
    {
        int id;
        {
            int frames;
            {
                int i;
                {
                    int j;
                    {
                        PatternFrame *frame;
                        {
                            SecondaryFrame *extra;
                            {
                                int k;
                                for (i = 0; i < count; ++i) {
                                    id = reader.ReadInt();
                                    alternateSequences[id].field0000 = reader.ReadInt();
                                    alternateSequences[id].field0002 = reader.ReadInt();
                                    alternatePatterns[id].count = reader.ReadInt();
                                    frames = alternatePatterns[id].count;
                                    alternateSequences[id].Allocate(frames);
                                    alternatePatterns[id].Allocate(frames);
                                    for (j = 0; j < frames; ++j) {
                                        frame = &alternatePatterns[id].frames[j];
                                        extra = &alternateSequences[id].data[j];
                                        frame->duration = (short)reader.ReadInt() * 3;
                                        frame->texture = reader.ReadInt();
                                        frame->width = reader.ReadInt();
                                        frame->height = reader.ReadInt();
                                        frame->u = reader.ReadInt();
                                        frame->v = reader.ReadInt();
                                        extra->damage = reader.ReadInt();
                                        extra->attackFlags = reader.ReadInt();
                                        extra->airHitState = reader.ReadInt();
                                        extra->frameFlags = reader.ReadInt();
                                        extra->airActionLockFrames = reader.ReadInt();
                                        extra->guardDamage = reader.ReadInt();
                                        extra->hitMeterGain = reader.ReadInt();
                                        extra->guardMeterGain = reader.ReadInt();
                                        extra->outgoingPushbackVelocityY = reader.ReadShort();
                                        extra->outgoingPushbackVelocityY = extra->outgoingPushbackVelocityY / 100.0f;
                                        extra->outgoingPushbackVelocityX = reader.ReadShort();
                                        extra->outgoingPushbackVelocityX = extra->outgoingPushbackVelocityX / -100.0f;
                                        extra->hitEffectPalette = reader.ReadShort();
                                        extra->hitEffectType = reader.ReadShort();
                                        extra->attackerHitstopFrames = reader.ReadInt();
                                        extra->defenderHitstopFrames = reader.ReadInt();
                                        extra->comboDamageScale = reader.ReadInt();
                                        extra->groundHitState = reader.ReadInt();
                                        reader.Read(&extra->bodyBox, 16);
                                        for (k = 0; k < 2; ++k) reader.Read(&extra->hurtBoxes[k], 16);
                                        reader.Read(&extra->attackBoxes[0], 16);
                                        for (k = 2; k < 5; ++k) reader.Read(&extra->hurtBoxes[k], 16);
                                        for (k = 1; k < 4; ++k) reader.Read(&extra->attackBoxes[k], 16);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

void Character14::ResetPose()
{
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    field3154 = 0;
    Secondary::ResetPose();
}

void Character14::RemoveLocalEffect(short index)
{
    field3160[index] = 0;
    field3260[index] = 0;
    field3360[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character14::Slot03()
{
    UpdateLocomotionState();
}

void Character14::Slot04()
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
    if ((recognizedCommand == 0x34) && (((((field0118 >= 500.0 && (1 < attackCollisionResult)) || (('\0' < field0120 && ((1 < attackCollisionResult && (attackCollisionResult != 6)))))) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (sequences[field0008].field0002 <= sequences[167].field0000)))) {
        ResetPose();
        ClearBufferedButtons();
        field0008 = 0xa7;
        if (positionY < 0.0) {
            field0008 = 0xab;
        }
        return;
    }
    if (field015c < 2) {
        if ((((((recognizedCommand == 0x5e) && (meter >= 3000)) && (health < 0xd05)) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (positionY == 0.0)))) && (attackCollisionResult != 6)) && ((field3150 == 0 && (sequences[field0008].field0002 <= sequences[321].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x141;
            return;
        }
        if (((((field3150 == 0) && (recognizedCommand == 0x70)) && (meter >= 1000)) && ((positionY == 0.0 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[311].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x137;
            return;
        }
        if (((((field3150 == 0) && (recognizedCommand == 0x6f)) && (positionY == 0.0)) && ((meter >= 1000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[310].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x136;
            return;
        }
        if (((((field3150 == 0) && (recognizedCommand == 0x6e)) && (positionY == 0.0)) && ((meter >= 1000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[309].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x135;
            return;
        }
        if ((((0 < (int)field3150) && (recognizedCommand == 0xac)) && (meter >= 3000)) && ((((positionY == 0.0 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[320].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x140;
            return;
        }
        if (((0 < (int)field3150) && (((recognizedCommand == 0xab || (recognizedCommand == 0xac)) && (meter >= 2000)))) && (((positionY == 0.0 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[319].field0000)))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x13f;
            return;
        }
        if ((((0 < (int)field3150) && ((((recognizedCommand == 0xaa || (recognizedCommand == 0xab)) || (recognizedCommand == 0xac)) && ((meter >= 1000 && (positionY == 0.0)))))) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[318].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x13e;
            return;
        }
        if ((((((recognizedCommand == 0xaa) || (recognizedCommand == 0xab) ) || (recognizedCommand == 0xac)) && ((0 < (int)field315c && (positionY == 0.0)))) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[315].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x13b;
            if (field315c == 2) {
                field0008 = 0x13c;
            }
            if (field315c == 3) {
                field0008 = 0x13d;
            }
            return;
        }
        if ((((((recognizedCommand == 0xac) && (meter >= 3000)) && (positionY == 0.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[314].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x13a;
            return;
        }
        if ((((recognizedCommand == 0xab) || (recognizedCommand == 0xac)) && ((meter >= 2000 && ((positionY == 0.0 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[313].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x139;
            return;
        }
        if (((((((recognizedCommand == 0xaa) || (recognizedCommand == 0xab)) || (recognizedCommand == 0xac)) && ((meter >= 1000 && (positionY == 0.0)))) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[312].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x138;
            return;
        }
        if (((((recognizedCommand == 0x98) && (meter >= 3000)) && (positionY == 0.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[307].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x133;
            return;
        }
        if ((((recognizedCommand == 0x98) || (recognizedCommand == 0x97)) && ((meter >= 2000 && ((positionY == 0.0 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) && ((((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[305].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x131;
            return;
        }
        if (((((recognizedCommand == 0x96) || (recognizedCommand == 0x97)) || (recognizedCommand == 0x98)) && (((meter >= 1000 && (positionY == 0.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[303].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x12f;
            return;
        }
        if ((((recognizedCommand == 0x48) && (positionY == 0.0) ) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[263].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x107;
            return;
        }
        if ((((recognizedCommand == 0x16) && ((field0118 >= 500.0 || ('\0' < field0120)))) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((positionY == 0.0 && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[258].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x102;
            if ((5 < (int)field314c) || (0 < (int)field3150)) {
                field0008 = 0x115;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            if (field314c > 2) {
                field0008 = 0x111;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            return;
        }
        if (((((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (positionY == 0.0)))) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[257].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x101;
            if ((5 < (int)field314c) || (0 < (int)field3150)) {
                field0008 = 0x114;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            if (field314c > 2) {
                field0008 = 0x110;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            return;
        }
        if ((((recognizedCommand == 0x14) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (positionY == 0.0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[256].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0x100;
            return;
        }
        if ((((recognizedCommand == 0x20) && (positionY == 0.0) ) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[252].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfc;
            if ((5 < (int)field314c) || (0 < (int)field3150)) {
                field0008 = 0x11c;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            if (field314c > 2) {
                field0008 = 0x119;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            return;
        }
        if (((((recognizedCommand == 0x1f) && (positionY == 0.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[251].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfb;
            if ((5 < (int)field314c) || (0 < (int)field3150)) {
                field0008 = 0x11b;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            if (field314c > 2) {
                field0008 = 0x118;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            return;
        }
        if (((((recognizedCommand == 0x1e) && (positionY == 0.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[250].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfa;
            if ((5 < (int)field314c) || (0 < (int)field3150)) {
                field0008 = 0x11a;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            if (field314c > 2) {
                field0008 = 0x117;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            return;
        }
        if ((((recognizedCommand == 0xc) && (positionY == 0.0)) && ((field0118 >= 500.0 || ('\0' < field0120)))) && (((sequences[field0008].data[field000a].frameFlags & 8) > 0 && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[255].field0000)))))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xff;
            if ((5 < (int)field314c) || (0 < (int)field3150)) {
                field0008 = 0x10e;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            if (field314c > 2) {
                field0008 = 0x10b;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            return;
        }
        if ((((recognizedCommand == 0xb) || (recognizedCommand == 0xc)) && ((positionY == 0.0 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)) && (sequences[field0008].field0002 <= sequences[254].field0000)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfe;
            if ((5 < (int)field314c) || (0 < (int)field3150)) {
                field0008 = 0x10d;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            if (field314c > 2) {
                field0008 = 0x10a;
                if (field3150 == 0) { field314c = field314c + -1; }
                return;
            }
            return;
        }
        if (((((recognizedCommand == 10) && (positionY == 0.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) && (sequences[field0008].field0002 <= sequences[253].field0000)) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xfd;
            return;
        }
    }
    if ((field015c < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 2)) {
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)) )) && (sequences[field0008].field0002 <= sequences[165].field0000)) && (((field0008 != 0xaa && (positionY < -40.0)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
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
            if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) && ((sequences[field0008].field0002 <= sequences[166].field0000 && ((field0008 != 0xaa && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))))) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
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
            if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == (1 - recognizedCommand * 2) * -1)))) && (sequences[field0008].field0002 <= sequences[163].field0000)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                if (field0008 != 0xa3) {
                    ResetPose();
                }
                field0008 = 0xa3;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
            if (((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) && ((sequences[field0008].field0002 <= sequences[164].field0000 && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))))) {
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
    if ((((((field015c < 3) && (recognizedCommand == 6)) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((positionY < 0.0 && (airActionCount < 1)))) && (sequences[field0008].field0002 <= sequences[14].field0000)) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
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
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) && ((sequences[field0008].field0002 <= sequences[204].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xcc;
            return;
        }
        if ((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) && (((sequences[field0008].field0002 <= sequences[200].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))))) {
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
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) && ((sequences[field0008].field0002 <= sequences[205].field0000 && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)))) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 0xcd;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((sequences[field0008].field0002 <= sequences[201].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && ((positionX - (*opponentSlot)->positionX > -70.0 && (positionX - (*opponentSlot)->positionX < 70.0)))) && ((((field0008 >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xc9;
                return;
            }
            if (((sequences[field0008].field0002 <= sequences[202].field0000) && ((sequences[field0008].data[field000a].frameFlags & 8) > 0)) && (((field0008 >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (field0008 < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 0xca;
                return;
            }
        }
    }
    if (buttonPulse[2] == 1 || (actionBufferedInput & 0x40) != 0 || (stateGroupCBufferedInput & 0x40) != 0) {
        if (field0008 == 163 && (int)inputX != -(int)facing) {
            ResetPose();
            ClearBufferedButtons();
            field0008 = 232;
            if (inputY == 1) field0008 = 235;
            return;
        }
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
            if (inputX != 0 && positionX - (*opponentSlot)->positionX > -30.0 &&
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
            if (sequences[field0008].field0002 <= sequences[203].field0000 &&
            (sequences[field0008].data[field000a].frameFlags & 8) > 0 &&
            ((field0008 >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || field0008 < 200)) {
                ResetPose();
                ClearBufferedButtons();
                field0008 = 203;
            }
        }
    }
}

void Character14::Slot01()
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
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - frame.width, 31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (field3150 > 0) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - frame.width, 31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (field3150 > 0) {
                frame = patterns[42].frames[0];
                source = MakeSurfaceRect(0, 0, field3150 * frame.width / 1260, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, field3150 * frame.width / 1260, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - field3150 * frame.width / 1260, 31 - frame.v, field3150 * frame.width / 1260, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (field3150 == 0) {
                frame = patterns[38].frames[0];
                source = MakeSurfaceRect(0, 0, field3148 * frame.width / 100, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect((field314c * 8 + 50) - frame.u, 31 - frame.v, field3148 * frame.width / 100, frame.height);
                } else {
                    destination = MakeSurfaceRect(((270 - field314c * 8) + frame.u) - field3148 * frame.width / 100, 31 - frame.v, field3148 * frame.width / 100, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                if (field314c > 0) {
                    if (field314c > 0) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(50 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 270) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 1) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(58 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 262) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 2) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(66 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 254) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 3) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(74 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 246) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 4) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(82 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 238) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 5) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(90 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 230) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 6) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(98 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 222) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 7) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(106 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 214) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                }
            }
        }
    }
}

void Character14::Slot08()
{
    EffectSpawn effect;
    ResetLocalEffectSpawn(&effect);

    if (field314c == 8 && positionY == 0.0 && field0008 < 8 && field0008 != 300) {
        ResetPose();
        ResetFrame();
        field0008 = 300;
    }
    if (field314c == 10) {
        ++field3158;
        if (field3158 > 185) {
            field3158 = 0;
        }
        --field3150;
        field0138 = 2;
        field013a = 2;
        StartTrail(2);
        if (field3158 == 6) SetCharacterTint(0xd5, 9);
        if (field3158 == 12) SetCharacterTint(0xd6, 9);
        if (field3158 == 18) SetCharacterTint(0xea, 9);
        if (field3158 == 24) SetCharacterTint(0xe9, 9);
        if (field3158 == 30) SetCharacterTint(0xe8, 9);
        if (field3158 == 36) SetCharacterTint(0xe7, 9);
        if (field3158 == 42) SetCharacterTint(0xe6, 9);
        if (field3158 == 48) SetCharacterTint(0xe5, 9);
        if (field3158 == 54) SetCharacterTint(0xe4, 9);
        if (field3158 == 60) SetCharacterTint(0xe5, 9);
        if (field3158 == 66) SetCharacterTint(0xe6, 9);
        if (field3158 == 72) SetCharacterTint(0xe7, 9);
        if (field3158 == 78) SetCharacterTint(0xe8, 9);
        if (field3158 == 84) SetCharacterTint(0xe9, 9);
        if (field3158 == 90) SetCharacterTint(0xea, 9);
        if (field3158 == 96) SetCharacterTint(0xd6, 9);
        if (field3158 == 102) SetCharacterTint(0xd5, 9);
        if (field3150 <= 0) {
            field314c = 0;
            field3148 = 0;
            SetAlternateMode(0);
        }
    }
    if (attackCollisionResult == 3 && field3154 == 0) {
        if (field0008 == 201 || field0008 == 202 ||
            field0008 == 205 || field0008 == 208) {
            effect.type = 0x1d6;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = facing;
            EmitLocalEffect(&effect);
            ++field3154;
        }
        if (field0008 == 231 || field0008 == 234) {
            effect.type = 0x1de;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = facing;
            EmitLocalEffect(&effect);
            ++field3154;
        }
        if (field0008 == 253 || field0008 == 254 ||
            field0008 == 256 || field0008 == 257) {
            effect.type = 0x1d7;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = facing;
            EmitLocalEffect(&effect);
            ++field3154;
        }
        if (field0008 == 266 || field0008 == 255 || field0008 == 267 ||
            field0008 == 258 || field0008 == 272 || field0008 == 273) {
            effect.type = 0x1df;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = facing;
            EmitLocalEffect(&effect);
            ++field3154;
        }
        if (field0008 == 269 || field0008 == 270 ||
            field0008 == 276 || field0008 == 277) {
            effect.type = 0x1e0;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.flag0018 = facing;
            EmitLocalEffect(&effect);
            ++field3154;
        }
    }
}

void Character14::SetAlternateMode(char selected)
{
    if (selected == 1 && (char)alternateMode == 0) {
        patterns = alternatePatterns;
        for (int i = 0; i < 64; ++i) {
            reinterpret_cast<IkumiPatternSlotView *>(
                reinterpret_cast<unsigned char *>(this) + 0x4d8)[i].pattern = alternatePatterns;
        }
        sequences = alternateSequences;
        alternateMode = 1;
    } else if (selected == 0 && (char)alternateMode == 1) {
        patterns = savedPatterns;
        for (int j = 0; j < 64; ++j) {
            reinterpret_cast<IkumiPatternSlotView *>(
                reinterpret_cast<unsigned char *>(this) + 0x4d8)[j].pattern = savedPatterns;
        }
        sequences = savedSequences;
        alternateMode = 0;
    }
}

void Character14::EmitLocalEffect(SecondaryEffectSpawn *spawn)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(spawn);
}
