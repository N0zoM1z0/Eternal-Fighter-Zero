// Unit-isolated original-size Nagamori view with one nonvirtual member.
// No global CharacterViews.h layout or other function dependencies are changed.
#ifndef EFZ_NAGAMORI_PROXIMITY_VIEW_H
#define EFZ_NAGAMORI_PROXIMITY_VIEW_H
#include "../../src/Engine.h"
class Character06 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, specialEffectActive;
    int persistTrapActive, modeGauge, effectCommand, effectDurationBonus, actionCooldown;
    int unconsumedActionCounter3160, effectCycleIndex, bouncingEffectActive;
    unsigned char localEffectHitFlag[64];
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_34ac[4];
public:
    Character06(Secondary **, Context *, Video *, Input *, Audio *, char);
    void MarkEffectCollision(short x, short y, short width, short height);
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
#endif
