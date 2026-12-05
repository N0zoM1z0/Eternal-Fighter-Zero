// Sayuri's original character construction and default command slots.
#include "CharacterViews.h"
#include <cstring>

Character09::Character09(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "sayuri");
    surfaceCount = 576;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    activeProjectileCount = 0;
    specialEffectActive = 0;
    capturedOpponentState = 999;
    grabAnchorOffsetX[0] = 0;
    grabAnchorOffsetY[0] = -64;
    grabAnchorOffsetX[1] = 19;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = -24;
    grabAnchorOffsetY[2] = -13;
    grabAnchorOffsetX[3] = 12;
    grabAnchorOffsetY[3] = -16;
    grabAnchorOffsetX[4] = 21;
    grabAnchorOffsetY[4] = -47;
    commandCount = 5;
    commands[0] = 1;
    commands[1] = 2;
    commands[10] = 9;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
