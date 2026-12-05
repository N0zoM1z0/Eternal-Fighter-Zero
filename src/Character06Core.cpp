// Nagamori's original pose reset and per-slot effect ownership cleanup.
#include "CharacterViews.h"

void Character06::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character06::RemoveLocalEffect(short index)
{
    localEffectHitFlag[index] = 0;
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}
