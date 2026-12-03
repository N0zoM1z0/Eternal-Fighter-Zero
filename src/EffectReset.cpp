// Original effect-ring reset, independent of per-frame rendering.
#include "Engine.h"

void Context::ClearEffects()
{
    for (int i = 0; i < 640; ++i) {
        effectActive[i] = 0;
        effectOwner[i] = 0;
    }
}
