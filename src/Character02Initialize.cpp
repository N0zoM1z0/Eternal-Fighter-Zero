// Akane's complete original stance, collision pair, and local-effect initialization.
#include "CharacterViews.h"

void Character02::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    specialEffectActive = 0;
    freezeEffectActive = 0;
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
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}
