// MizukaB natural constructor, from the complete reviewed target owner.
#include "CharacterViews.h"
#include <cstring>

Character18::Character18(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "mizukaB");
    surfaceCount = 851;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    grabAnchorOffsetX[0] = -13;
    grabAnchorOffsetY[0] = -60;
    grabAnchorOffsetX[1] = 14;
    grabAnchorOffsetY[1] = 0;
    summonState = 0;
    summonTriggerFlag = 0;
    savedEffectDirection = 0;
    unconsumedEffectChainFlag = 0;
    flightActive = 0;
    flightDrainTick = 0;
    commandCount = 6;
    commands[0] = 6;
    commands[1] = 1;
    commands[2] = 7;
    commands[10] = 18;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
