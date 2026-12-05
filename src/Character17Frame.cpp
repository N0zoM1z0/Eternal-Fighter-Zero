// NayukiB's complete child constructor, original collision and command defaults.
#include "CharacterViews.h"
#include <cstring>

Character17::Character17(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "nayukiB");
    surfaceCount = 641;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    orbitAngle = 0;
    orbitLevel = 0;
    orbitGauge = 0;
    orbitScale = 0;
    grabAnchorOffsetX[0] = -5;
    grabAnchorOffsetY[0] = -61;
    grabAnchorOffsetX[1] = 8;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 17;
    grabAnchorOffsetY[2] = -15;
    grabAnchorOffsetX[3] = 19;
    grabAnchorOffsetY[3] = -11;
    grabAnchorOffsetX[4] = 22;
    grabAnchorOffsetY[4] = -30;
    commandCount = 7;
    commands[0] = 17;
    commands[1] = 1;
    commands[2] = 13;
    commands[3] = 16;
    commands[4] = 10;
    commands[5] = 3;
    commands[6] = 6;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
