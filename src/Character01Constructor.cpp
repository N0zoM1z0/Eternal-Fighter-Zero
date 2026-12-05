#include "CharacterViews.h"
#include <cstring>

struct Character01ConstructorFields {
    unsigned char base[0x3138];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive;
    int unconsumedEffectFlag3148, projectileSpeed;
    int localEffectA[64], localEffectB[64], localEffectC[64];
};

Character01::Character01(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "ayu");
    surfaceCount = 0x2CA;
#define C01 (reinterpret_cast<Character01ConstructorFields *>(this))
    C01->poseStateA = 0;
    C01->poseStateB = 0;
    C01->poseStateC = 0;
    C01->freezeEffectActive = 0;
    C01->unconsumedEffectFlag3148 = 0;
    C01->projectileSpeed = 0;
    grabAnchorOffsetX[0] = -17;
    grabAnchorOffsetY[0] = -51;
    grabAnchorOffsetX[1] = 13;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 12;
    grabAnchorOffsetY[2] = -14;
    grabAnchorOffsetX[3] = 22;
    grabAnchorOffsetY[3] = -19;
    grabAnchorOffsetX[4] = 27;
    grabAnchorOffsetY[4] = -41;
    commandCount = 4;
    commands[0] = 1;
    commands[2] = 2;
    commands[3] = 3;
    commands[4] = 4;
    commands[5] = 0xA;
    commands[6] = 0x10;
    for (int i = 0; i < 64; ++i) {
        C01->localEffectA[i] = 0;
        C01->localEffectB[i] = 0;
        C01->localEffectC[i] = 0;
    }
#undef C01
}
