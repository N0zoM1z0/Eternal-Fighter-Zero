#include "CharacterViews.h"
#include <cstring>

struct Character04ConstructorFields {
    unsigned char base[0x3138];
    int poseStateA, poseStateB, poseStateC, assistState;
    int assistTimer, assistReady, assistCommand, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
};

Character04::Character04(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "mai");
    surfaceCount = 0x3A0;
#define C04 (reinterpret_cast<Character04ConstructorFields *>(this))
    C04->poseStateA = 0;
    C04->poseStateB = 0;
    C04->poseStateC = 0;
    grabAnchorOffsetX[0] = -20;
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
    commandCount = 3;
    commands[0] = 0;
    commands[1] = 1;
    commands[2] = 9;
    commands[3] = 2;
    for (int i = 0; i < 64; ++i) {
        C04->localEffectA[i] = 0;
        C04->localEffectB[i] = 0;
        C04->localEffectC[i] = 0;
    }
#undef C04
}
