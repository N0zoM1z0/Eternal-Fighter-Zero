// Isolated unfinished Ikumi state view; do not replace the shared header.
#ifndef EFZ_IKUMI_STATE_WORKBENCH_H
#define EFZ_IKUMI_STATE_WORKBENCH_H
#include "../../src/Engine.h"
class Character14 : public Secondary {
    int field3138, field313c, field3140, field3144, field3148;
    int field314c, field3150, field3154, field3158, field315c;
    int field3160[64], field3260[64], field3360[64];
    unsigned char alternateMode;
    unsigned char unknown_3461[3];
    PatternSequence *alternatePatterns;
    SecondarySequence *alternateSequences;
    PatternSequence *savedPatterns;
    SecondarySequence *savedSequences;
    unsigned char unknown_3474[4];
public:
    Character14(Secondary **, Context *, Video *, Input *, Audio *, char);
    ~Character14();
    void SetAlternateMode(char);
    void LoadAlternatePatterns();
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
#endif
