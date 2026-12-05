// Sayuri's animation reset and complete character-specific state initialization.
#include "CharacterViews.h"

void Character09::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character09::InitializeState()
{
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

    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}
