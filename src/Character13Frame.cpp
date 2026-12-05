// Kaori's complete child construction and collision/sound initialization.
#include "CharacterViews.h"
#include <cstring>

Character13::Character13(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "kaori");
    surfaceCount = 430;
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    field3144 = 0;
    field3148 = 0;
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
        field314c[i] = 0;
        field324c[i] = 0;
        field334c[i] = 0;
    }
}
