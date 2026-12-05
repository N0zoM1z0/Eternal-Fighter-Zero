#include "CharacterViews.h"
#include <cstring>

Character02::Character02(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "akane");
    surfaceCount = 0x26B;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    specialEffectActive = 0;
    freezeEffectActive = 0;
    grabAnchorOffsetX[0] = -8;
    grabAnchorOffsetY[0] = -53;
    grabAnchorOffsetX[1] = 21;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 0;
    grabAnchorOffsetY[2] = -5;
    grabAnchorOffsetX[3] = 2;
    grabAnchorOffsetY[3] = -13;
    grabAnchorOffsetX[4] = 31;
    grabAnchorOffsetY[4] = -29;
    commandCount = 4;
    commands[0] = 2;
    commands[1] = 0xB;
    commands[2] = 1;
    commands[3] = 0x12;
    commands[4] = 4;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
