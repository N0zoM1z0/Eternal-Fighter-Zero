// Partial original object views with allocation extents and observed virtual overrides.
#ifndef EFZ_CHARACTER_VIEWS_H
#define EFZ_CHARACTER_VIEWS_H
#include "Engine.h"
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
class Character01 : public Secondary {
    unsigned char unknown_body[0x3450 - sizeof(Secondary)];
public:
    Character01(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character02 : public Secondary {
    int poseStateA, poseStateB, poseStateC, specialEffectActive, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_344c[4];
public:
    Character02(Secondary **, Context *, Video *, Input *, Audio *, char);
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
typedef char Character02ExtentMustMatchNativeAllocation[(sizeof(Character02) == 0x3450) ? 1 : -1];
class Character03 : public Secondary {
    int poseStateA;
    int poseStateB;
    int poseStateC;
    int freezeEffectActive;
    int specialEffectActive;
    int localEffectA[64];
    int localEffectB[64];
    int localEffectC[64];
    unsigned char unknown_344c[4];
public:
    Character03(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character04 : public Secondary {
    unsigned char unknown_body[0x3458 - sizeof(Secondary)];
public:
    Character04(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character05 : public Secondary {
public:
    int poseStateA;
    int poseStateB;
    int poseStateC;
    int freezeEffectActive;
    int localEffectA[64];
    int localEffectB[64];
    int localEffectC[64];
    Character05(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character06 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, specialEffectActive;
    int persistTrapActive, modeGauge, effectCommand, effectDurationBonus, actionCooldown;
    int unconsumedActionCounter3160, effectCycleIndex, bouncingEffectActive;
    unsigned char localEffectHitFlag[64];
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_34ac[4];
public:
    Character06(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character07 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
public:
    Character07(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character08 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, specialEffectActive, auraTimer, targetEffectX, targetEffectY;
    int localEffectA[64], localEffectB[64], localEffectC[64];
public:
    Character08(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character09 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, specialEffectActive, activeProjectileCount, capturedOpponentState;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_3454[4];
public:
    Character09(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character10 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, powerLevel;
    int trackedEffectAX, trackedEffectBX, trackedEffectAY, trackedEffectBY;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_345c[4];
public:
    Character10(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character11 : public Secondary {
    int poseStateA;
    unsigned char unknown_313c[4];
    double poseStateB, poseStateC;
    int alternateStance, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
public:
    Character11(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character12 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, barrierEffectActive, awakenedTintTick, awakenedAuraCooldown;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    int awakenedMode;
    unsigned char unknown_3458[8];
    unsigned char unconsumedFlag3460;
    unsigned char unknown_3461[7];
public:
    Character12(Secondary **, Context *, Video *, Input *, Audio *, char);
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
    void NoOpAt006D2410(int);
};
class Character13 : public Secondary {
    int poseStateA, poseStateB, poseStateC, superLockFlag, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_344c[4];
public:
    Character13(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character14 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, transformCharge;
    int transformStacks, transformTimer, poseStateD, transformTintTick, superOverrideLevel;
    int localEffectA[64], localEffectB[64], localEffectC[64];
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
class Character15 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, specialEffectActiveA, specialEffectActiveB;
    int followupHitCount, followupHitLimit, stanceMode, modeAuraCooldown, modeTintTick, modeIconTick;
    int modeGauge, unconsumedState316C, unconsumedState3170;
    int localEffectA[64], localEffectB[64], localEffectC[64];
public:
    Character15(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character16 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, restrictionTimer;
    int timeStopPulseTick, projectileCycleIndex, clockDigitOnes, clockDigitTens, clockDigitHundreds, clockFinishTimer;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_3464[4];
public:
    Character16(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character17 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive;
    int orbitAngle, orbitLevel, orbitGauge, orbitScale;
    int localEffectA[64], localEffectB[64], localEffectC[64];
public:
    Character17(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character18 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    int summonState, summonTriggerFlag, savedEffectDirection, unconsumedEffectChainFlag, flightActive, flightDrainTick;
public:
    Character18(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character19 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, idlePoseThreshold;
    int cpuSpecialCooldownA, cpuSpecialCooldownB;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_3454[4];
public:
    Character19(Secondary **, Context *, Video *, Input *, Audio *, char);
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
    void UpdateLocomotionState();
};
class Character20 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, unconsumedState3148;
    int unconsumedState314C, specialGauge, passiveMeterTick, idleMeterTimer, pendingDropCount;
    int pendingDropTimer, pendingDropDirection, activeEffectCountA, activeEffectCountB, activeEffectCountC;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_3474[4];
public:
    Character20(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character21 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive;
    int assistState, specialEffectState, trackedEffectX;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    unsigned char unknown_3454[4];
public:
    Character21(Secondary **, Context *, Video *, Input *, Audio *, char);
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
class Character23 : public Secondary {
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, trackedEffectX, trackedEffectY, trackedEffectActive, spreadAngleStep;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    int poisonDamageTick, poisonTimer, poisonLevel, chargeStock, effectTriggerFlag, activeSpecialFlagA;
    int activeSpecialFlagB, activeSpecialFlagC, activeSpecialFlagD, activeSpecialFlagE, activeSpecialFlagF;
public:
    Character23(Secondary **, Context *, Video *, Input *, Audio *, char);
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
struct CharacterViewsLayout {
    char character01Size[(sizeof(Character01) == 0x3450) ? 1 : -1];
    char character03Size[(sizeof(Character03) == 0x3450) ? 1 : -1];
    char character04Size[(sizeof(Character04) == 0x3458) ? 1 : -1];
    char character05Size[(sizeof(Character05) == 0x3448) ? 1 : -1];
    char character06Size[(sizeof(Character06) == 0x34b0) ? 1 : -1];
    char character07Size[(sizeof(Character07) == 0x3448) ? 1 : -1];
    char character08Size[(sizeof(Character08) == 0x3458) ? 1 : -1];
    char character09Size[(sizeof(Character09) == 0x3458) ? 1 : -1];
    char character10Size[(sizeof(Character10) == 0x3460) ? 1 : -1];
    char character11Size[(sizeof(Character11) == 0x3458) ? 1 : -1];
    char character12Size[(sizeof(Character12) == 0x3468) ? 1 : -1];
    char character13Size[(sizeof(Character13) == 0x3450) ? 1 : -1];
    char character14Size[(sizeof(Character14) == 0x3478) ? 1 : -1];
    char character15Size[(sizeof(Character15) == 0x3478) ? 1 : -1];
    char character16Size[(sizeof(Character16) == 0x3468) ? 1 : -1];
    char character17Size[(sizeof(Character17) == 0x3458) ? 1 : -1];
    char character18Size[(sizeof(Character18) == 0x3460) ? 1 : -1];
    char character19Size[(sizeof(Character19) == 0x3458) ? 1 : -1];
    char character20Size[(sizeof(Character20) == 0x3478) ? 1 : -1];
    char character21Size[(sizeof(Character21) == 0x3458) ? 1 : -1];
    char character23Size[(sizeof(Character23) == 0x3488) ? 1 : -1];
};
#endif
