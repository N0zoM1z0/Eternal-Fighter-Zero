// Nagamori's original additional character state, command and collision defaults.
#include "CharacterViews.h"
#include <cstring>

Character06::Character06(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "nagamori");
    surfaceCount = 727;
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    field3148 = 0;
    field3144 = 0;
    field314c = 0;
    field3150 = 0;
    field3158 = 0;
    field3160 = 0;
    field315c = 0;
    field3164 = 0;
    field3168 = 0;
    grabAnchorOffsetX[0] = -2;
    grabAnchorOffsetY[0] = -61;
    grabAnchorOffsetX[1] = 21;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 12;
    grabAnchorOffsetY[2] = -5;
    grabAnchorOffsetX[3] = 22;
    grabAnchorOffsetY[3] = -18;
    grabAnchorOffsetX[4] = 25;
    grabAnchorOffsetY[4] = -23;
    commandCount = 5;
    commands[0] = 0;
    commands[1] = 5;
    commands[2] = 10;
    commands[3] = 1;
    commands[10] = 6;
    for (int i = 0; i < 64; ++i) {
        field316c[i] = 0;
        field31ac[i] = 0;
        field32ac[i] = 0;
        field33ac[i] = 0;
    }
}
