// Kano's original child-state constructor and collision/command defaults.
#include "CharacterViews.h"
#include <cstring>

Character20::Character20(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "kano");
    surfaceCount = 1076;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    unconsumedState3148 = 0;
    unconsumedState314C = 0;
    specialGauge = 0;
    passiveMeterTick = 0;
    idleMeterTimer = 0;
    pendingDropCount = 0;
    pendingDropTimer = 0;
    pendingDropDirection = 0;
    activeEffectCountA = 0;
    activeEffectCountB = 0;
    activeEffectCountC = 0;
    grabAnchorOffsetX[0] = -13;
    grabAnchorOffsetY[0] = -56;
    grabAnchorOffsetX[1] = 19;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 11;
    grabAnchorOffsetY[2] = -7;
    grabAnchorOffsetX[3] = -3;
    grabAnchorOffsetY[3] = -19;
    grabAnchorOffsetX[4] = -22;
    grabAnchorOffsetY[4] = -38;
    commandCount = 5;
    commands[0] = 23;
    commands[1] = 24;
    commands[10] = 20;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
