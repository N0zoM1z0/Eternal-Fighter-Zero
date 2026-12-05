// Mio's original character construction, including double-precision defaults.
#include "CharacterViews.h"
#include <cstring>

Character11::Character11(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "mio");
    surfaceCount = 852;
    poseStateA = 0;
    poseStateB = 0.0;
    poseStateC = 0.0;
    alternateStance = 0;
    freezeEffectActive = 0;
    grabAnchorOffsetX[0] = -22;
    grabAnchorOffsetY[0] = -56;
    grabAnchorOffsetX[1] = 17;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 15;
    grabAnchorOffsetY[2] = -23;
    grabAnchorOffsetX[3] = 22;
    grabAnchorOffsetY[3] = -26;
    grabAnchorOffsetX[4] = 33;
    grabAnchorOffsetY[4] = -52;
    commandCount = 5;
    commands[0] = 4;
    commands[1] = 7;
    commands[2] = 1;
    commands[10] = 11;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}
