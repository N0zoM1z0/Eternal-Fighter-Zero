// Sayuri's animation reset and complete character-specific state initialization.
#include "CharacterViews.h"

void Character09::ResetPose()
{
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    Secondary::ResetPose();
}

void Character09::InitializeState()
{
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

    for (int i = 0; i < 64; ++i) {
        field3154[i] = 0;
        field3254[i] = 0;
        field3354[i] = 0;
    }
    Secondary::InitializeState();
}
