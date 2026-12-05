// Nayuki's original child constructor, including the nonzero state default.
#include "CharacterViews.h"
#include <cstring>

Character10::Character10(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "nayuki");
    surfaceCount = 509;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    powerLevel = 3;
    trackedEffectAX = 0;
    trackedEffectBX = 0;
    trackedEffectAY = 0;
    trackedEffectBY = 0;
    grabAnchorOffsetX[0] = -5;
    grabAnchorOffsetY[0] = -58;
    grabAnchorOffsetX[1] = 18;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 14;
    grabAnchorOffsetY[2] = -17;
    grabAnchorOffsetX[3] = 20;
    grabAnchorOffsetY[3] = -25;
    grabAnchorOffsetX[4] = 36;
    grabAnchorOffsetY[4] = -44;
    commandCount = 7;
    commands[0] = 1;
    commands[1] = 6;
    commands[2] = 16;
    commands[10] = 10;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
