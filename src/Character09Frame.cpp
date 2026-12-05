// Sayuri's original character construction and default command slots.
#include "CharacterViews.h"
#include <cstring>

Character09::Character09(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "sayuri");
    surfaceCount = 576;
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    field3144 = 0;
    field314c = 0;
    field3148 = 0;
    field3150 = 999;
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
        field3154[i] = 0;
        field3254[i] = 0;
        field3354[i] = 0;
    }
}
