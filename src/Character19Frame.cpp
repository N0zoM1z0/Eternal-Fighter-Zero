// Kanna's character construction and its original child-state defaults.
#include "CharacterViews.h"
#include <cstring>

Character19::Character19(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "kanna");
    surfaceCount = 1243;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    idlePoseThreshold = 60;
    grabAnchorOffsetX[0] = -4;
    grabAnchorOffsetY[0] = -59;
    grabAnchorOffsetX[1] = 27;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 11;
    grabAnchorOffsetY[2] = -18;
    grabAnchorOffsetX[3] = 11;
    grabAnchorOffsetY[3] = -13;
    grabAnchorOffsetX[4] = 33;
    grabAnchorOffsetY[4] = -35;
    commandCount = 4;
    commands[0] = 1;
    commands[1] = 6;
    commands[2] = 23;
    commands[3] = 16;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
