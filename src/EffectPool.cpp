// Effect allocation records and the original 640-entry ring lifetime.
#include "Engine.h"
#include <cstring>

EffectSpawn::EffectSpawn()
{
    std::memset(this, 0, sizeof(*this));
}
