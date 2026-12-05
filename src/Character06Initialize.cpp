// Nagamori reset of original child-state banks and collision defaults.
#include "CharacterViews.h"

void Character06::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    specialEffectActive = 0;
    freezeEffectActive = 0;
    persistTrapActive = 0;
    modeGauge = 0;
    effectDurationBonus = 0;
    unconsumedActionCounter3160 = 0;
    actionCooldown = 0;
    effectCycleIndex = 0;
    bouncingEffectActive = 0;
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
    for (int i = 0; i < 64; ++i) {
        localEffectHitFlag[i] = 0;
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}
