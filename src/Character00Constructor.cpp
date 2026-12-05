// Nanase pattern-bank construction and native alternate-bank switching.
#include "CharacterViews.h"
#include <cstring>

struct Character00EffectSlotView {
    unsigned char unknown_0000[8];
    PatternSequence *patterns;
    unsigned char unknown_000c[0x8c];
};

struct Character00Layout {
    unsigned char unknown_0000[0x10];
    PatternSequence *patterns;
    unsigned char unknown_0014[0x150];
    SecondarySequence *sequences;
    unsigned char unknown_0168[0x368];
    Character00EffectSlotView effects[64];
    unsigned char unknown_2ad0[0x668];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, alternateModeTimer;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    int summonActive, trackedEffectX, trackedEffectY;
    char alternateMode;
    unsigned char unknown_3459[3];
    PatternSequence *basePatterns;
    SecondarySequence *baseSequences;
    PatternSequence *alternatePatterns;
    SecondarySequence *alternateSequences;
    unsigned char unknown_346c[4];
    void SetAlternateMode(char mode);
};

struct Character00ResourceView {
    unsigned char inherited_0000[0x10];
    PatternSequence *patterns;
    unsigned char inherited_0014[0x150];
    SecondarySequence *sequences;
    unsigned char child_and_effects[0x345c - 0x168];
    PatternSequence *basePatterns;
    SecondarySequence *baseSequences;
    PatternSequence *alternatePatterns;
    SecondarySequence *alternateSequences;

    void LoadAlternateResources();
};

struct Character00LifecycleFields {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, alternateModeTimer;
    int localEffectA[64], localEffectB[64], localEffectC[64];
};

struct NanaseActionChild {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, alternateModeTimer;
    int effectA[64], effectB[64], effectC[64];
    int summonActive;
};

#include "PatternReader.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);
struct Character00RenderFields {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, alternateModeTimer;
};

Character00::Character00(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "nanase");
    surfaceCount = 0x29C;
#define C00 (reinterpret_cast<Character00Layout *>(this))
    C00->basePatterns = new PatternSequence[0x1F9];
    C00->baseSequences = new SecondarySequence[0x1F9];
    C00->alternateMode = 0;
    C00->poseStateA = 0;
    C00->poseStateB = 0;
    C00->poseStateC = 0;
    C00->freezeEffectActive = 0;
    C00->alternateModeTimer = 0;
    C00->summonActive = 0;
    C00->trackedEffectX = 0;
    C00->trackedEffectY = 0;
    C00->SetAlternateMode(0);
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
    commandCount = 5;
    commands[0] = 6;
    commands[1] = 2;
    commands[2] = 5;
    commands[3] = 0xC;
    commands[10] = 0;
    for (int i = 0; i < 64; ++i) {
        C00->localEffectA[i] = 0;
        C00->localEffectB[i] = 0;
        C00->localEffectC[i] = 0;
    }
#undef C00
}

#define C00 (reinterpret_cast<Character00Layout *>(this))

void Character00::InitializeState()
{
    C00->poseStateA = 0;
    C00->poseStateB = 0;
    C00->poseStateC = 0;
    C00->freezeEffectActive = 0;
    C00->alternateModeTimer = 0;
    C00->summonActive = 0;
    C00->trackedEffectX = 0;
    C00->trackedEffectY = 0;
    C00->SetAlternateMode(0);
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
        C00->localEffectA[i] = 0;
        C00->localEffectB[i] = 0;
        C00->localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

#undef C00

Character00::~Character00()
{
    patterns = alternatePatterns;
    sequences = alternateSequences;
    delete[] basePatterns;
    delete[] baseSequences;
    // The original child destructor explicitly destroys the base before
    // VC7.1 emits the implicit base-destructor call.
    Secondary::~Secondary();
}

#define C00 (reinterpret_cast<Character00ResourceView *>(this))

void Character00::LoadResources()
{
    C00->LoadAlternateResources();
    Secondary::LoadResources();
    C00->alternatePatterns = patterns;
    C00->alternateSequences = sequences;
}

#undef C00

#define C00 (reinterpret_cast<Character00LifecycleFields *>(this))

void Character00::ResetPose()
{
    C00->poseStateA = 0;
    C00->poseStateB = 0;
    C00->poseStateC = 0;
    Secondary::ResetPose();
}

void Character00::RemoveLocalEffect(short index)
{
    C00->localEffectA[index] = 0;
    C00->localEffectB[index] = 0;
    C00->localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character00::Slot03()
{
    UpdateLocomotionState();
}

#undef C00

#define C00 (reinterpret_cast<NanaseActionChild *>(this))

void Character00::Slot04()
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
    if ((recognizedCommand == 0x34) && (((((icGauge >= 500.0 || ('\0' < (char)icActive)) && (1 < attackCollisionResult)) && ((attackCollisionResult != 6 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (sequences[actionState].cancelThreshold <= sequences[167].cancelRank)))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if ((recognizedCommand == 0x99) && (health < 0xd05) && (meter >= 3000) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[307].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x133;
            return;
        }
        if ((recognizedCommand == 0x98) && (meter >= 3000) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && ((sequences[actionState].cancelThreshold <= sequences[310].cancelRank || ((actionState > 0xfc && actionState < 0x100) && attackCollisionResult == 3)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x136;
            return;
        }
        if (((recognizedCommand == 0x97 || recognizedCommand == 0x98)) && (meter >= 2000) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && ((sequences[actionState].cancelThreshold <= sequences[309].cancelRank || ((actionState > 0xfc && actionState < 0x100) && attackCollisionResult == 3)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            return;
        }
        if (((recognizedCommand == 0x96 || recognizedCommand == 0x97 || recognizedCommand == 0x98)) && (meter >= 1000) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && ((sequences[actionState].cancelThreshold <= sequences[308].cancelRank || ((actionState > 0xfc && actionState < 0x100) && attackCollisionResult == 3)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x134;
            return;
        }
        if ((recognizedCommand == 0x66) && (meter >= 3000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (C00->summonActive == 1) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[305].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x131;
            return;
        }
        if (((recognizedCommand == 0x65 || recognizedCommand == 0x66)) && (meter >= 2000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (C00->summonActive == 1) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[304].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x130;
            return;
        }
        if (((recognizedCommand == 100 || recognizedCommand == 0x65 || recognizedCommand == 0x66)) && (meter >= 1000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (C00->summonActive == 1) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[303].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            return;
        }
        if ((recognizedCommand == 0x70) && (meter >= 3000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[302].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12e;
            return;
        }
        if (((recognizedCommand == 0x6f || recognizedCommand == 0x70)) && (meter >= 2000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[301].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            return;
        }
        if (((recognizedCommand == 0x6e || recognizedCommand == 0x6f || recognizedCommand == 0x70)) && (meter >= 1000) && (positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[300].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            return;
        }
        if ((recognizedCommand == 0x16) && ((icGauge >= 500.0 || ('\0' < (char)icActive))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[258].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            if (positionY < 0.0) {
            animationFrame = 9;
            C00->poseStateC = 1;
            attackCollisionResult = 3;
            }
            return;
        }
        if (((recognizedCommand == 0x15 || recognizedCommand == 0x16)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[257].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            if (positionY < 0.0) {
            animationFrame = 9;
            attackCollisionResult = 3;
            }
            return;
        }
        if ((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[256].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            if (positionY < 0.0) {
            animationFrame = 9;
            attackCollisionResult = 3;
            }
            return;
        }
        if ((recognizedCommand == 0x20) && (icGauge >= 500.0 || ('\0' < (char)icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[261].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            return;
        }
        if (((recognizedCommand == 0x1f || recognizedCommand == 0x20)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[260].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            return;
        }
        if ((recognizedCommand == 0x1e) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[259].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x103;
            return;
        }
        if ((recognizedCommand == 0x48) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            if (C00->summonActive == 0) {
                actionState = 0x108;
            }
            return;
        }
        if ((recognizedCommand == 0x47) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            if (C00->summonActive == 0) {
                actionState = 0x107;
            }
            return;
        }
        if ((recognizedCommand == 0x46) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (sequences[actionState].cancelThreshold <= sequences[250].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            return;
        }
        if ((recognizedCommand == 0xc) && (icGauge >= 500.0 || ('\0' < (char)icActive)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[255].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            return;
        }
        if (((recognizedCommand == 0xb || recognizedCommand == 0xc)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[254].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            return;
        }
        if ((recognizedCommand == 10) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) && (positionY == 0.0) && (C00->summonActive == 0) && (sequences[actionState].cancelThreshold <= sequences[253].cancelRank) && (((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfd;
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

#undef C00

void Character00ResourceView::LoadAlternateResources()
{
    int count;
    PatternReader reader("nanase\\nanase2.pat", 1);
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
                                    baseSequences[id].cancelRank = reader.ReadInt();
                                    baseSequences[id].cancelThreshold = reader.ReadInt();
                                    basePatterns[id].count = reader.ReadInt();
                                    frames = basePatterns[id].count;
                                    baseSequences[id].Allocate(frames);
                                    basePatterns[id].Allocate(frames);
                                    for (j = 0; j < frames; ++j) {
                                        frame = &basePatterns[id].frames[j];
                                        extra = &baseSequences[id].data[j];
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

#define C00 (reinterpret_cast<Character00RenderFields *>(this))

void Character00::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            if (C00->alternateModeTimer > 0) {
                frame = patterns[43].frames[0];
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
            if (C00->alternateModeTimer > 0) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0,
                        C00->alternateModeTimer * frame.width / 3000, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v,
                            C00->alternateModeTimer * frame.width / 3000, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - C00->alternateModeTimer * frame.width / 3000,
                                                  31 - frame.v, C00->alternateModeTimer * frame.width / 3000, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
        }
    }
}

#undef C00

void Character00Layout::SetAlternateMode(char mode)
{
    if (mode == 1 && alternateMode == 0) {
        patterns = basePatterns;
        for (int i = 0; i < 64; ++i) {
            effects[i].patterns = basePatterns;
        }
        sequences = baseSequences;
        alternateMode = 1;
    } else if (mode == 0 && alternateMode == 1) {
        patterns = alternatePatterns;
        for (int i = 0; i < 64; ++i) {
            effects[i].patterns = alternatePatterns;
        }
        sequences = alternateSequences;
        alternateMode = 0;
    }
}

#define C00 (reinterpret_cast<Character00Layout *>(this))

void Character00::Slot08()
{
}

#undef C00

#define C00 (reinterpret_cast<Character00LifecycleFields *>(this))

void Character00::EmitLocalEffect(SecondaryEffectSpawn *spawn)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(spawn);
}

#undef C00
