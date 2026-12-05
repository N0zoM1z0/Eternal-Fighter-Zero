// Minagi's child constructor and canonical collision / command initialization.
#include "CharacterViews.h"
#include <cstring>

Character21::Character21(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "minagi");
    surfaceCount = 692;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    assistState = 0;
    specialEffectState = 0;
    trackedEffectX = 0;
    grabAnchorOffsetX[0] = -8;
    grabAnchorOffsetY[0] = -66;
    grabAnchorOffsetX[1] = -19;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 3;
    grabAnchorOffsetY[2] = -7;
    grabAnchorOffsetX[3] = 9;
    grabAnchorOffsetY[3] = -2;
    grabAnchorOffsetX[4] = 35;
    grabAnchorOffsetY[4] = -37;
    commandCount = 8;
    commands[0] = 1;
    commands[1] = 0;
    commands[2] = 11;
    commands[3] = 24;
    commands[4] = 2;
    commands[5] = 19;
    commands[6] = 23;
    commands[10] = 7;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
