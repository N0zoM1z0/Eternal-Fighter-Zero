// Mizuka partial object view and reviewed virtual contracts.
#ifndef EFZ_CHARACTER24_H
#define EFZ_CHARACTER24_H
#include "CharacterViews.h"
class Character24 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    int summonState, summonTriggerFlag, savedEffectDirection, effectChainActive, flightActive;
public:
    Character24(Secondary **, Context *, Video *, Input *, Audio *, char);
    virtual void ResetPose();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void EmitLocalEffect(SecondaryEffectSpawn *);
    virtual void RemoveLocalEffect(short);
    virtual void InitializeState();
};
typedef char Character24ExtentMustMatchNativeAllocation[(sizeof(Character24) == 0x3460) ? 1 : -1];
#endif
