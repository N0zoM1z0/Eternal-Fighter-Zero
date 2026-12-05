// Kaori's complete child construction and collision/sound initialization.
#include "CharacterViews.h"
#include <cstring>

Character13::Character13(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "kaori");
    surfaceCount = 430;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    superLockFlag = 0;
    freezeEffectActive = 0;
    grabAnchorOffsetX[0] = -8;
    grabAnchorOffsetY[0] = -53;
    grabAnchorOffsetX[1] = -25;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 0;
    grabAnchorOffsetY[2] = -5;
    grabAnchorOffsetX[3] = 2;
    grabAnchorOffsetY[3] = -13;
    grabAnchorOffsetX[4] = 31;
    grabAnchorOffsetY[4] = -29;
    commandCount = 5;
    commands[0] = 8;
    commands[10] = 13;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
