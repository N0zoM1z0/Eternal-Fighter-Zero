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
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    transformCharge = 0;
    transformStacks = 0;
    transformTimer = 0;
    poseStateD = 0;
    transformTintTick = 0;
    superOverrideLevel = 0;
    grabAnchorOffsetX[0] = -22;
    grabAnchorOffsetY[0] = -50;
    grabAnchorOffsetX[1] = -25;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = -25;
    grabAnchorOffsetY[2] = -10;
    grabAnchorOffsetX[3] = 5;
    grabAnchorOffsetY[3] = -9;
    grabAnchorOffsetX[4] = 32;
    grabAnchorOffsetY[4] = -27;
    commandCount = 7;
    commands[0] = 8;
    commands[1] = 13;
    commands[10] = 14;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}

void Character14::InitializeState()
{
    SetAlternateMode(0);
    alternateMode = 0;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    transformCharge = 0;
    transformStacks = 0;
    transformTimer = 0;
    poseStateD = 0;
    transformTintTick = 0;
    superOverrideLevel = 0;
    grabAnchorOffsetX[0] = -4;
    grabAnchorOffsetY[0] = -57;
    grabAnchorOffsetX[1] = -25;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 21;
    grabAnchorOffsetY[2] = -12;
    grabAnchorOffsetX[3] = 18;
    grabAnchorOffsetY[3] = -15;
    grabAnchorOffsetX[4] = 38;
    grabAnchorOffsetY[4] = -39;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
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
                                    alternateSequences[id].cancelRank = reader.ReadInt();
                                    alternateSequences[id].cancelThreshold = reader.ReadInt();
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
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    poseStateD = 0;
    Secondary::ResetPose();
}

void Character14::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character14::Slot03()
{
    UpdateLocomotionState();
}

void Character14::Slot04()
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
    if ((recognizedCommand == 0x34) && (((((icGauge >= 500.0 && (1 < attackCollisionResult)) || (('\0' < icActive && ((1 < attackCollisionResult && (attackCollisionResult != 6)))))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (sequences[actionState].cancelThreshold <= sequences[167].cancelRank)))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if ((((((recognizedCommand == 0x5e) && (meter >= 3000)) && (health < 0xd05)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0)))) && (attackCollisionResult != 6)) && ((transformTimer == 0 && (sequences[actionState].cancelThreshold <= sequences[321].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x141;
            return;
        }
        if (((((transformTimer == 0) && (recognizedCommand == 0x70)) && (meter >= 1000)) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[311].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x137;
            return;
        }
        if (((((transformTimer == 0) && (recognizedCommand == 0x6f)) && (positionY == 0.0)) && ((meter >= 1000 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[310].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x136;
            return;
        }
        if (((((transformTimer == 0) && (recognizedCommand == 0x6e)) && (positionY == 0.0)) && ((meter >= 1000 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[309].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            return;
        }
        if ((((0 < (int)transformTimer) && (recognizedCommand == 0xac)) && (meter >= 3000)) && ((((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[320].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x140;
            return;
        }
        if (((0 < (int)transformTimer) && (((recognizedCommand == 0xab || (recognizedCommand == 0xac)) && (meter >= 2000)))) && (((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[319].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13f;
            return;
        }
        if ((((0 < (int)transformTimer) && ((((recognizedCommand == 0xaa || (recognizedCommand == 0xab)) || (recognizedCommand == 0xac)) && ((meter >= 1000 && (positionY == 0.0)))))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[318].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13e;
            return;
        }
        if ((((((recognizedCommand == 0xaa) || (recognizedCommand == 0xab) ) || (recognizedCommand == 0xac)) && ((0 < (int)superOverrideLevel && (positionY == 0.0)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[315].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13b;
            if (superOverrideLevel == 2) {
                actionState = 0x13c;
            }
            if (superOverrideLevel == 3) {
                actionState = 0x13d;
            }
            return;
        }
        if ((((((recognizedCommand == 0xac) && (meter >= 3000)) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[314].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13a;
            return;
        }
        if ((((recognizedCommand == 0xab) || (recognizedCommand == 0xac)) && ((meter >= 2000 && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[313].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x139;
            return;
        }
        if (((((((recognizedCommand == 0xaa) || (recognizedCommand == 0xab)) || (recognizedCommand == 0xac)) && ((meter >= 1000 && (positionY == 0.0)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[312].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x138;
            return;
        }
        if (((((recognizedCommand == 0x98) && (meter >= 3000)) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[307].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x133;
            return;
        }
        if ((((recognizedCommand == 0x98) || (recognizedCommand == 0x97)) && ((meter >= 2000 && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[305].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x131;
            return;
        }
        if (((((recognizedCommand == 0x96) || (recognizedCommand == 0x97)) || (recognizedCommand == 0x98)) && (((meter >= 1000 && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[303].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            return;
        }
        if ((((recognizedCommand == 0x48) && (positionY == 0.0) ) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[263].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x107;
            return;
        }
        if ((((recognizedCommand == 0x16) && ((icGauge >= 500.0 || ('\0' < icActive)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((positionY == 0.0 && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[258].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            if ((5 < (int)transformStacks) || (0 < (int)transformTimer)) {
                actionState = 0x115;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            if (transformStacks > 2) {
                actionState = 0x111;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            return;
        }
        if (((((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[257].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            if ((5 < (int)transformStacks) || (0 < (int)transformTimer)) {
                actionState = 0x114;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            if (transformStacks > 2) {
                actionState = 0x110;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            return;
        }
        if ((((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[256].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            return;
        }
        if ((((recognizedCommand == 0x20) && (positionY == 0.0) ) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[252].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            if ((5 < (int)transformStacks) || (0 < (int)transformTimer)) {
                actionState = 0x11c;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            if (transformStacks > 2) {
                actionState = 0x119;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            return;
        }
        if (((((recognizedCommand == 0x1f) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[251].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            if ((5 < (int)transformStacks) || (0 < (int)transformTimer)) {
                actionState = 0x11b;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            if (transformStacks > 2) {
                actionState = 0x118;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            return;
        }
        if (((((recognizedCommand == 0x1e) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            if ((5 < (int)transformStacks) || (0 < (int)transformTimer)) {
                actionState = 0x11a;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            if (transformStacks > 2) {
                actionState = 0x117;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            return;
        }
        if ((((recognizedCommand == 0xc) && (positionY == 0.0)) && ((icGauge >= 500.0 || ('\0' < icActive)))) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[255].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            if ((5 < (int)transformStacks) || (0 < (int)transformTimer)) {
                actionState = 0x10e;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            if (transformStacks > 2) {
                actionState = 0x10b;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            return;
        }
        if ((((recognizedCommand == 0xb) || (recognizedCommand == 0xc)) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[254].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            if ((5 < (int)transformStacks) || (0 < (int)transformTimer)) {
                actionState = 0x10d;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            if (transformStacks > 2) {
                actionState = 0x10a;
                if (transformTimer == 0) { transformStacks = transformStacks + -1; }
                return;
            }
            return;
        }
        if (((((recognizedCommand == 10) && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[253].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfd;
            return;
        }
    }
    if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 2)) {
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
            if (((0.0 < ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) || ((0.0 == (*opponentSlot)->positionX - positionX && ((int)facing == 1 - recognizedCommand * 2)))) && ((sequences[actionState].cancelThreshold <= sequences[164].cancelRank && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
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
        if ((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) && (((sequences[actionState].cancelThreshold <= sequences[200].cancelRank && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))))) {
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
            if (inputY == 1) actionState = 235;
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
}

void Character14::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            if (transformTimer == 0) {
                frame = patterns[43].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - frame.width, 31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (transformTimer > 0) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - frame.width, 31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (transformTimer > 0) {
                frame = patterns[42].frames[0];
                source = MakeSurfaceRect(0, 0, transformTimer * frame.width / 1260, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, transformTimer * frame.width / 1260, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - transformTimer * frame.width / 1260, 31 - frame.v, transformTimer * frame.width / 1260, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (transformTimer == 0) {
                frame = patterns[38].frames[0];
                source = MakeSurfaceRect(0, 0, transformCharge * frame.width / 100, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect((transformStacks * 8 + 50) - frame.u, 31 - frame.v, transformCharge * frame.width / 100, frame.height);
                } else {
                    destination = MakeSurfaceRect(((270 - transformStacks * 8) + frame.u) - transformCharge * frame.width / 100, 31 - frame.v, transformCharge * frame.width / 100, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                if (transformStacks > 0) {
                    if (transformStacks > 0) {
                        if (transformStacks < 9) frame = patterns[41].frames[0];
                        if (transformStacks < 6) frame = patterns[40].frames[0];
                        if (transformStacks < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(50 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 270) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (transformStacks > 1) {
                        if (transformStacks < 9) frame = patterns[41].frames[0];
                        if (transformStacks < 6) frame = patterns[40].frames[0];
                        if (transformStacks < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(58 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 262) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (transformStacks > 2) {
                        if (transformStacks < 9) frame = patterns[41].frames[0];
                        if (transformStacks < 6) frame = patterns[40].frames[0];
                        if (transformStacks < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(66 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 254) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (transformStacks > 3) {
                        if (transformStacks < 9) frame = patterns[41].frames[0];
                        if (transformStacks < 6) frame = patterns[40].frames[0];
                        if (transformStacks < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(74 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 246) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (transformStacks > 4) {
                        if (transformStacks < 9) frame = patterns[41].frames[0];
                        if (transformStacks < 6) frame = patterns[40].frames[0];
                        if (transformStacks < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(82 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 238) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (transformStacks > 5) {
                        if (transformStacks < 9) frame = patterns[41].frames[0];
                        if (transformStacks < 6) frame = patterns[40].frames[0];
                        if (transformStacks < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(90 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 230) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (transformStacks > 6) {
                        if (transformStacks < 9) frame = patterns[41].frames[0];
                        if (transformStacks < 6) frame = patterns[40].frames[0];
                        if (transformStacks < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(98 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 222) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (transformStacks > 7) {
                        if (transformStacks < 9) frame = patterns[41].frames[0];
                        if (transformStacks < 6) frame = patterns[40].frames[0];
                        if (transformStacks < 3) frame = patterns[39].frames[0];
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

    if (transformStacks == 8 && positionY == 0.0 && actionState < 8 && actionState != 300) {
        ResetPose();
        ResetFrame();
        actionState = 300;
    }
    if (transformStacks == 10) {
        ++transformTintTick;
        if (transformTintTick > 185) {
            transformTintTick = 0;
        }
        --transformTimer;
        superArmorFrames = 2;
        guardDisabledFrames = 2;
        StartTrail(2);
        if (transformTintTick == 6) SetCharacterTint(0xd5, 9);
        if (transformTintTick == 12) SetCharacterTint(0xd6, 9);
        if (transformTintTick == 18) SetCharacterTint(0xea, 9);
        if (transformTintTick == 24) SetCharacterTint(0xe9, 9);
        if (transformTintTick == 30) SetCharacterTint(0xe8, 9);
        if (transformTintTick == 36) SetCharacterTint(0xe7, 9);
        if (transformTintTick == 42) SetCharacterTint(0xe6, 9);
        if (transformTintTick == 48) SetCharacterTint(0xe5, 9);
        if (transformTintTick == 54) SetCharacterTint(0xe4, 9);
        if (transformTintTick == 60) SetCharacterTint(0xe5, 9);
        if (transformTintTick == 66) SetCharacterTint(0xe6, 9);
        if (transformTintTick == 72) SetCharacterTint(0xe7, 9);
        if (transformTintTick == 78) SetCharacterTint(0xe8, 9);
        if (transformTintTick == 84) SetCharacterTint(0xe9, 9);
        if (transformTintTick == 90) SetCharacterTint(0xea, 9);
        if (transformTintTick == 96) SetCharacterTint(0xd6, 9);
        if (transformTintTick == 102) SetCharacterTint(0xd5, 9);
        if (transformTimer <= 0) {
            transformStacks = 0;
            transformCharge = 0;
            SetAlternateMode(0);
        }
    }
    if (attackCollisionResult == 3 && poseStateD == 0) {
        if (actionState == 201 || actionState == 202 ||
            actionState == 205 || actionState == 208) {
            effect.type = 0x1d6;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.direction = facing;
            EmitLocalEffect(&effect);
            ++poseStateD;
        }
        if (actionState == 231 || actionState == 234) {
            effect.type = 0x1de;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.direction = facing;
            EmitLocalEffect(&effect);
            ++poseStateD;
        }
        if (actionState == 253 || actionState == 254 ||
            actionState == 256 || actionState == 257) {
            effect.type = 0x1d7;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.direction = facing;
            EmitLocalEffect(&effect);
            ++poseStateD;
        }
        if (actionState == 266 || actionState == 255 || actionState == 267 ||
            actionState == 258 || actionState == 272 || actionState == 273) {
            effect.type = 0x1df;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.direction = facing;
            EmitLocalEffect(&effect);
            ++poseStateD;
        }
        if (actionState == 269 || actionState == 270 ||
            actionState == 276 || actionState == 277) {
            effect.type = 0x1e0;
            effect.x = (double)(int)(*opponentSlot)->positionX;
            effect.y = (*opponentSlot)->positionY - 40.0;
            effect.group = 0;
            effect.layer = 1;
            effect.direction = facing;
            EmitLocalEffect(&effect);
            ++poseStateD;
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
