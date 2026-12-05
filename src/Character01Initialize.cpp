// Ayu's full native pose, collision-box and local-effects initializer.
#include "CharacterViews.h"

// Separate child-only view, retaining the extra 0x314C state word.
struct Character01InitFields {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, unconsumedEffectFlag3148, projectileSpeed;
    int localEffectA[64], localEffectB[64], localEffectC[64];
};
#define C01 (reinterpret_cast<Character01InitFields *>(this))

void Character01::InitializeState()
{
    C01->poseStateA = 0;
    C01->poseStateB = 0;
    C01->poseStateC = 0;
    C01->freezeEffectActive = 0;
    C01->unconsumedEffectFlag3148 = 0;
    C01->projectileSpeed = 0;
    grabAnchorOffsetX[0] = -17;
    grabAnchorOffsetY[0] = -51;
    grabAnchorOffsetX[1] = 13;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 12;
    grabAnchorOffsetY[2] = -14;
    grabAnchorOffsetX[3] = 22;
    grabAnchorOffsetY[3] = -19;
    grabAnchorOffsetX[4] = 27;
    grabAnchorOffsetY[4] = -41;
    for (int i = 0; i < 64; ++i) {
        C01->localEffectA[i] = 0;
        C01->localEffectB[i] = 0;
        C01->localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}
#undef C01
