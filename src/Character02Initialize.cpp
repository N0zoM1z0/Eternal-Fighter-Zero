// Akane's complete original stance, collision pair, and local-effect initialization.
#include "CharacterViews.h"

void Character02::InitializeState()
{
    field3138 = 0;
    field313c = 0;
    field3140 = 0;
    field3144 = 0;
    field3148 = 0;
    grabAnchorOffsetX[0] = -8;
    grabAnchorOffsetY[0] = -53;
    grabAnchorOffsetX[1] = 21;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 0;
    grabAnchorOffsetY[2] = -5;
    grabAnchorOffsetX[3] = 2;
    grabAnchorOffsetY[3] = -13;
    grabAnchorOffsetX[4] = 31;
    grabAnchorOffsetY[4] = -29;
    for (int i = 0; i < 64; ++i) {
        field314c[i] = 0;
        field324c[i] = 0;
        field334c[i] = 0;
    }
    Secondary::InitializeState();
}
