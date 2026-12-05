// Akiko's child construction and exact original command defaults.
#include "CharacterViews.h"
#include <cstring>

Character16::Character16(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "akiko");
    surfaceCount = 603;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    restrictionTimer = 0;
    timeStopPulseTick = 0;
    projectileCycleIndex = 0;
    clockDigitOnes = 0;
    clockDigitTens = 0;
    clockDigitHundreds = 0;
    clockFinishTimer = 0;
    grabAnchorOffsetX[0] = -6;
    grabAnchorOffsetY[0] = -72;
    grabAnchorOffsetX[1] = -22;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 12;
    grabAnchorOffsetY[2] = -14;
    grabAnchorOffsetX[3] = 22;
    grabAnchorOffsetY[3] = -19;
    grabAnchorOffsetX[4] = 27;
    grabAnchorOffsetY[4] = -41;
    commandCount = 4;
    commands[0] = 16;
    commands[1] = 1;
    commands[2] = 10;
    commands[3] = 3;
    commands[4] = 23;
    commands[5] = 19;
    commands[6] = 17;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
