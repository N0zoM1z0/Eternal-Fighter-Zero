// Partial original object views with allocation extents and observed virtual overrides.
#ifndef EFZ_CHARACTER_VIEWS_H
#define EFZ_CHARACTER_VIEWS_H
#include "../../src/Engine.h"
class Character00 : public Secondary {
    unsigned char unknown_body[0x345c - sizeof(Secondary)];
    PatternSequence *basePatterns;
    SecondarySequence *baseSequences;
    PatternSequence *alternatePatterns;
    SecondarySequence *alternateSequences;
    unsigned char unknown_346c[4];
public:
    Character00(Secondary **, Context *, Video *, Input *, Audio *, char);
    ~Character00();
    void UpdateAlternateEffects();
    void UpdateAlternateState();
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
    virtual void LoadResources();
    virtual void InitializeState();
};
typedef char Character00ExtentMustMatchNativeAllocation[(sizeof(Character00) == 0x3470) ? 1 : -1];

#endif
