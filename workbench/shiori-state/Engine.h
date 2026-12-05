// Provisional EFZ layouts; unknown storage is data, never code padding.
#ifndef EFZ_ENGINE_H
#define EFZ_ENGINE_H
#include <windows.h>
#include <unknwn.h>
#include <ddraw.h>
#include <dsound.h>
#include <mmsystem.h>
struct SurfaceRect { int left, top, right, bottom; };
class Video {
    HWND window;
    unsigned char doubleResolution;
    PALETTEENTRY paletteEntries[256];
    unsigned char meanBlend[256][256];
    unsigned char sumBlend[256][256];
    unsigned char unknown_20405;
    unsigned short squaredDifference[512];
    unsigned char unknown_20806[2];
    IDirectDraw *directDraw;
    IDirectDrawSurface *primarySurface, *backSurface;
    IDirectDrawPalette *paletteInterface;
public:
    Video();
    ~Video();
    int Initialize(HWND, unsigned char);
    int Recreate8Bit();
    int Recreate16Bit();
    int RequestClose();
    void ReleaseSurface(IUnknown **);
    int RestorePrimarySurface();
    int RestoreSurface(IUnknown **);
    void Shutdown();
    int DecodeSurface(IUnknown **, const unsigned char *, unsigned char, unsigned char);
    int DecodeCharacterSurface(IUnknown **, const unsigned char *, unsigned char, unsigned char);
    SurfaceRect LoadBitmapSurface(IUnknown **, const char *, unsigned char);
    SurfaceRect LoadSurface(IUnknown **, const char *, unsigned char);
    int LoadPalette(unsigned char *, const char *, int, int, int);
    int LoadBitmapPalette(unsigned char *, const char *, int, int, int);
    unsigned char SurfaceProperty(IUnknown *);
    void BuildBlendTables(unsigned char *);
    void DarkenPalette(const unsigned char *, unsigned char, unsigned char, unsigned char);
    void LightenPalette(const unsigned char *, unsigned char, unsigned char, unsigned char);
    int ApplyPalette(unsigned char *);
    int ApplyPaletteRange(unsigned char *, unsigned char, unsigned char);
    int ClearPaletteRGB(unsigned char *);
    int Present();
    int ConvertBackBuffer();
    int DrawSurface(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int);
    int DrawBlendedSurface(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int, int);
    int DrawCharacterTint(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int, char);
    int DrawCharacterSpecial(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int);
};
#include "Input.h"
class Audio {
    DWORD loopStart, loopEnd;
    HWND window;
    IDirectSound *directSound;
    unsigned char *samples[150];
    DWORD sampleSizes[150];
    IDirectSoundBuffer *buffers[150];
public:
    void Initialize(HWND);
    Audio();
    ~Audio();
    void MaintainLoop(unsigned short);
    void FillBuffer(unsigned short);
    void ReleaseBuffer(unsigned short);
    void CreateBuffer(unsigned short, const WAVEFORMATEX *);
    unsigned short FindFreeSlot();
    unsigned short LoadWave(const char *);
    void ReadLoopMarkers(const char *);
    void ReleaseSound(unsigned short);
    void StopSound(unsigned short);
    void StartSound(unsigned short, int);
    void SetSoundVolume(unsigned short, int);
    void Shutdown();
};
class Context;
class PatternSequence;
struct SecondaryEffectSpawn;
struct SecondaryFrame {
    SurfaceRect hurtBoxes[5], attackBoxes[4], bodyBox;
    short damage;
    unsigned char unknown_00a2[2];
    float comboDamageScale;
    short guardDamage;
    unsigned short attackFlags;
    short airHitState, groundHitState;
    unsigned short frameFlags;
    short airActionLockFrames, hitMeterGain, guardMeterGain;
    float outgoingPushbackVelocityX, outgoingPushbackVelocityY;
    char hitEffectType, hitEffectPalette;
    short attackerHitstopFrames, defenderHitstopFrames;
    unsigned char unknown_00c6[2];
};
class SecondarySequence {
public:
    short cancelRank, cancelThreshold;
    SecondaryFrame *data;
    SecondarySequence();
    ~SecondarySequence();
    void Allocate(int);
};
class SecondaryPose;
class SecondaryTrail {
public:
    unsigned char pending;
    unsigned char stride;
    unsigned char held;
    unsigned char unknown_0003[5];
    double x[60], y[60];
    char facing[60];
    unsigned short type[60], frame[60];
    short position;
    unsigned char unknown_04f6[2];
    SecondaryTrail();
    void FinishSample();
    void Capture(const SecondaryPose *);
    void Begin(const SecondaryPose *, unsigned char);
};
struct SecondaryEffectSlot {
    unsigned short type, frame, tick;
    unsigned char unknown_0006[2];
    PatternSequence *patterns;
    unsigned char unknown_000c[0xc];
    double x, y, vx, vy, ax, ay;
    char direction;
    unsigned char unknown_0049[3];
    int facing;
    char group;
    unsigned char layer;
    unsigned char unknown_0052[2];
    int payload, castShadow;
    SurfaceRect bounds;
    unsigned char palette;
    unsigned char unknown_006d[3];
    double unusedVelocityX, unusedVelocityY;
    int collisionState;
    short remainingHitCount, hitstopFrames;
    int ignoreOwnerHitstun, visibleDuringFreeze;
    unsigned char unknown_0090[8];
};
struct SecondaryEffectSpawn {
    int owner;
    unsigned short type;
    unsigned char unknown_0006[2];
    double x, y;
    char direction;
    unsigned char unknown_0019[3];
    int facing;
    char group;
    unsigned char layer;
    unsigned char unknown_0022[2];
    int payload, castShadow;
    unsigned char palette;
    unsigned char unknown_002d[3];
    int ignoreOwnerHitstun;
    SurfaceRect bounds;
};
class CharacterStatistics {
public:
    int values[8];
    void Read(const char *);
    void Write(const char *);
};
// Shared nonpolymorphic pose base; field names use Secondary-relative offsets.
class SecondaryPose {
public:
    unsigned short actionState;
    unsigned short animationFrame;
    unsigned short frameTick;
    unsigned char unknown_000e[0x2];
    PatternSequence * patterns;
    IUnknown ** surfaces;
    unsigned short surfaceCount;
    unsigned char colorKey;
    unsigned char unknown_001b[5];
    double positionX;
    double positionY;
    double velocityX, velocityY, horizontalDeceleration, gravity;
    char facing;
    unsigned char unknown_0051[0x7];
    char blendMode;
    unsigned char unknown_0059[0x7];
    int castShadow;
    unsigned char unknown_0064[0x14];
};
class Secondary : public SecondaryPose {
public:
    virtual void ResetPose();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void EmitLocalEffect(SecondaryEffectSpawn *);
    virtual void RemoveLocalEffect(short);
    virtual void LoadResources();
    virtual void InitializeState();
public:
    Secondary ** opponentSlot;
    Context * contextOwner;
    Video * videoOwner;
    Input * inputOwner;
    Audio * audioOwner;
    char player;
    char characterId;
    char paletteIndex;
    unsigned char unknown_008f[0x5];
    char resourceName[16];
    int cpuControlled;
    float cpuDifficultyLevel;
    char roundsWon;
    unsigned char unknown_00ad[0x3];
    double velocityXCorrection;
    double outgoingPushbackVelocityX;
    double knockbackVelocityX, knockbackVelocityY;
    int outgoingPushbackActive;
    unsigned char unknown_00d4[0x20];
    short comboDisplayHitCount;
    unsigned char unknown_00f6[0x2];
    double comboDamageScaleDisplay;
    unsigned int comboDamage;
    short comboDisplayTimer;
    unsigned char unknown_0106[0x2];
    int health;
    int damageTrailHealth;
    int animatedHealth;
    unsigned char unknown_0114[0x4];
    double icGauge;
    char icActive;
    unsigned char unknown_0121[3];
    short airActionLockFrames;
    unsigned char unknown_0126[2];
    int airActionDisabled, knockdownOnLanding;
    char throwInvulnerabilityFrames;
    unsigned char unknown_0131[3];
    float airActionGauge;
    short superArmorFrames;
    short guardDisabledFrames;
    short hitInvulnerabilityFrames;
    short invisibleFrames;
    short koDelayFrames;
    unsigned char unknown_0142[0x6];
    short meter;
    short hitstopFrames;
    short hitstunFrames;
    short guardInputFrames;
    int guardInputLatched;
    unsigned char unknown_0154[0x4];
    unsigned char dashMomentumFlag;
    char airDashCount;
    unsigned char airActionCount;
    unsigned char unknown_015b[0x1];
    int movementRestrictionLevel;
    int statusEffectLevel;
    SecondarySequence * sequences;
    int attackCollisionResult;
    short remainingHitCount;
    unsigned char unknown_016e[2];
    int attackWasGuarded;
    short comboHitCount;
    unsigned char unknown_0176[0x2];
    double comboDamageScale;
    double defenseScale;
    char inputX, inputY, buttonPulse[4];
    unsigned char unknown_018e[2];
    int buttonHeld[4];
    unsigned char unknown_01a0[8];
    char actionBufferedInput;
    char stateGroupCBufferedInput;
    char stateGroupCBufferFrames;
    unsigned char history[180];
    unsigned char unknown_025f[0x1];
    short inputHistoryWriteIndex;
    short recognizedCommand;
    unsigned short soundSlots[50];
    char pendingCharacterSoundSlot;
    char pendingContextSoundSlot;
    short effectWrite;
    short effectRead;
    unsigned char unknown_02ce[0x2];
    int effectOwner[64];
    int effectActive[64];
    SecondaryEffectSlot effects[64];
    unsigned char unknown_2ad0[0xf0];
    SecondaryTrail trail;
    char tintColor;
    unsigned char unknown_30b9[3];
    int tintFrames;
    unsigned char unknown_30c0[0x4];
    int screenFlashFrames;
    unsigned int scoreLow;
    unsigned int scoreHigh;
    unsigned int scoreMultiplier;
    unsigned int maxComboHits;
    unsigned int maxComboDamage;
    int accumulatedWinHealth;
    unsigned int scoreDecayStep;
    unsigned int scoreDecayTimer;
    int resourcesLoaded;
    short practiceIcTarget;
    short practiceHealthTarget;
    int hudAnimationTick;
    unsigned char unknown_30f4[0x1];
    char commands[20];
    unsigned char unknown_3109[0xf];
    CharacterStatistics statistics;
    Secondary(Secondary **, Context *, Video *, Input *, Audio *, char);
    ~Secondary();
    void ResetFrame();
    void ClearLocalEffects();
    void AdvanceEffectWrite();
    void LoadImages();
    void LoadSounds();
    void LoadPatterns();
    void UpdateInput();
    void Render(int, int);
    void AdvanceTrail();
    void StartTrail(unsigned char);
    void DispatchState();
    void CheckAirAction();
    void UpdateMovement();
    void UpdateTimers();
    char CollisionSide();
    int IsStateGroupA();
    int IsStateGroupB();
    void ClearBufferedButtons();
    void ClearInputHistory();
    int CanGuard(const SecondaryFrame *, const SecondaryFrame *);
    int GuardInput(const SecondaryFrame *);
    int AirActionReady();
    int IsStateGroupC();
    double DamageFactor();
    double HealthFactor();
    double ComboFactor();
    void ApplyDamage(int, double);
    void AwardComboScore(const SecondaryFrame *);
    void AddScore(unsigned int);
    short RandomRange(short, short);
    void ResetLocalEffectSpawn(SecondaryEffectSpawn *);
    int FaceOpponent();
    void SetTint(unsigned char, int);
    void SetVerticalShake(int, int);
    void SetHorizontalShake(int, int);
};
// Word-oriented file state; the remaining Context fields are separate members.
class WordFile {
    int exhausted;
    HANDLE file;
    DWORD remaining, transferred;
public:
    WordFile();
    ~WordFile();
    unsigned int OpenRead(const char *);
    void OpenWrite(const char *);
    void Close();
    unsigned short ReadWord();
    void WriteWord(unsigned short);
};
struct PatternFrame { unsigned short duration, texture; short u, v, width, height; };
class PatternSequence {
public:
    unsigned char count;
private:
    unsigned char unknown_0001[3];
public:
    PatternFrame *frames;
    PatternSequence();
    ~PatternSequence();
    void Allocate(int);
};
// Provisional effect records recovered from their producers and consumers.
struct EffectSpawn : public SecondaryEffectSpawn {
    EffectSpawn();
};
struct EffectSlot {
    unsigned short type, frame, tick;
    unsigned char unknown_0006[0x12];
    double x, y, vx, vy;
    unsigned char unknown_0038[0x10];
    char direction;
    unsigned char unknown_0049[3];
    int facing;
    char group;
    unsigned char layer;
    unsigned char unknown_0052[2];
    int payload;
    unsigned char unknown_0058[0x14];
    unsigned char palette;
    unsigned char unknown_006d[3];
};
class Context {
public:
    Video *videoOwner;
    Input *inputOwner;
    Audio *audioOwner;
public:
    char directionX[2], directionY[2];
    char buttonA[2];
    char buttonB[2], buttonC[2], buttonD[2];
    int heldA[2], heldB[2], heldC[2], heldD[2];
    IUnknown *textures[0x398];
    IUnknown *extraA, *extraB, *extraC;
    unsigned short soundSlots[0x41];
    unsigned short audioMode;
public:
    int targetVolume, currentVolume;
    short volumeStep;
public:
    char stageId;
private:
    unsigned char unknown_0f33;
public:
    unsigned char colorKey;
private:
public:
    unsigned char characterPalette[1024];
private:
    unsigned char unknown_1335[3];
public:
    int alternateStyle[2];
private:
    unsigned char unknown_1340;
public:
    char characterDataMode;
public:
    unsigned char selectedPlayer;
    unsigned char cpuPlayer[2];
public:
    unsigned char unusedFlag1345;
public:
    unsigned char practiceDummyStance;
private:
    unsigned char unknown_1347;
public:
    int practiceDummyGuard;
private:
    unsigned char unknown_134c;
public:
    char effectSelector;
public:
    unsigned char roundsToWin;
public:
    unsigned char matchRoundsSetting;
    char roundIntroPhase;
private:
    unsigned char unknown_1351[3];
public:
    int roundOverState;
public:
    char arcadeStageNumber;
private:
    unsigned char unknown_1359[3];
public:
    int defeatedCharactersMask, visitedStagesMask;
public:
    char gameMode;
public:
    unsigned char cpuDifficultySetting;
    char effectQualitySetting;
private:
    unsigned char unknown_1367;
public:
    int framePhase;
    int frameRateSetting;
    unsigned char damageScaleSetting;
private:
    unsigned char unknown_1371[3];
public:
    int configured;
public:
    char arcadeContinueState[2];
private:
    unsigned char unknown_137a[2];
public:
    unsigned char *blob;
    short effectWrite, effectRead;
    int effectActive[640], effectOwner[640];
    char effectFlags[640];
    EffectSlot effects[640];
    PatternSequence *patterns;
public:
    short hudHideFrames, superFreezeFrames;
    double cameraShakeMagnitude;
    int cameraShakeHoldFrames, cameraShakeOffsetX, cameraShakeOffsetY;
private:
    unsigned char unknown_14224[4];
public:
    double cameraShakePhaseX, cameraShakePhaseY;
private:
    unsigned char unknown_14238[0x28];
public:
    double fadeLevel;
    int fadeHold;
    char fadeDirection;
private:
    unsigned char unknown_1426d[3];
public:
    int fadeAttack, fadeRelease, blackoutFrames, playbackSpeedPending;
private:
    unsigned char unknown_14280[3];
public:
    char replayMode;
private:
public:
    WordFile replayFile;
private:
    int effectPhase, effectAngleStart, effectAngleEnd;
    unsigned int copiedEffectFrame, copiedEffectTick;
    unsigned char unknown_142a8[0x48];
public:
    Context(Video *, Input *, Audio *);
    ~Context();
    void Initialize();
    void PollInput();
    void PlayEffectSound(unsigned short);
    void LoadMusic(unsigned short);
    void ReleaseMusic();
    void FadeMusic(int, short);
    void Load();
    void Activate();
    void LoadObjectFile(IUnknown **, const char *, unsigned char, unsigned char);
    void UpdateEffect(short);
    void EmitEffect(EffectSpawn *);
    void RequestTransition(char);
    void SetSceneTimer(int);
    void RemoveEffect(short);
    void AdvanceEffectWrite();
    void ProbeCharacterData();
    void ClearEffects();
    void UpdateEffects();
    void RemoveEffectsOfType(int);
    void RenderEffects(int, int, unsigned char);
    void ResetState();
    void UpdateFrameControls();
    void UpdateCameraShake();
    void UpdatePaletteFade();
};
class Scene {
public:
    virtual void Slot0() = 0;
    virtual unsigned char Step() = 0;
    virtual void PollKeyboard() = 0;
    unsigned message;
protected:
    HWND window;
    Secondary *secondary[2];
    Secondary **secondarySlotA, **secondarySlotB;
    Context *contextOwner;
    Video *videoOwner;
    Input *inputOwner;
    Audio *audioOwner;
    char phase;
    char exitRequested;
    unsigned char palette[1024];
    unsigned char colorKey;
public:
    Scene(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    void FadeOut(unsigned char *, unsigned char, int, int);
    void FadeIn(unsigned char *, unsigned char);
};
class Scene0 : public Scene {
    unsigned char unknown_0430[4];
    IUnknown *titleSurface, *objectSurface;
    char selection;
    unsigned char unknown_043d;
    short animationTick;
    unsigned char directionHeld[2];
    char unusedFlag0442;
    unsigned char unknown_0443;
    unsigned int idleTicks;
    int unusedField0448;
public:
    Scene0(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    ~Scene0();
    virtual void Slot0();
    virtual unsigned char Step();
    virtual void PollKeyboard();
};
#define DECLARE_SCENE(Name, Size) \
class Name : public Scene { \
    unsigned char unknown_0430[Size - sizeof(Scene)]; \
public: Name(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *); \
    virtual void Slot0(); virtual unsigned char Step(); virtual void PollKeyboard(); \
};
class Scene1 : public Scene {
    unsigned char unknown_0430[4];
    IUnknown *backgroundSurface, *objectSurface, *portraitSurface, *stageSurface;
    IUnknown *playerSurfaces[2];
    unsigned char playerColorKey[2], stageColorKey, portraitColorKey;
    double backgroundScrollY, leftRibbonOffsetX, rightRibbonOffsetX, ribbonScrollY, rosterGridOffsetY;
    int backgroundSlideAngle, playerDelta[2], unusedField0484, rosterSlideAngle, stagePanelAngle, stageScrollAngle;
    short portraitSlideAngle[2], portraitOffsetX[2];
    unsigned char directionHeld[2];
    char selectPhase[2];
    char characterOrder[25], gridCharacters[24];
    unsigned char unknown_04d1[3];
    int portraitOffsets[24];
    unsigned char unknown_0534[4];
    char cursorCol[2], cursorRow[2], selectedCharacter[2], selectedPalette[2];
    short randomRollTimer[2];
    unsigned char stageUnavailable[23];
    unsigned char unknown_055b[5];
public:
    Scene1(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    ~Scene1();
    virtual void Slot0();
    virtual unsigned char Step();
    virtual void PollKeyboard();
    void Enter();
    void LoadCharacter(Secondary **, Secondary **, char);
    void LoadStage();
    void LoadPlayerPalette(char);
};
DECLARE_SCENE(Scene2, 0x438)
DECLARE_SCENE(Scene3, 0x598)
DECLARE_SCENE(Scene5, 0x474)
DECLARE_SCENE(Scene6, 0x760)
DECLARE_SCENE(Scene7, 0x448)
DECLARE_SCENE(Scene8, 0x758)
#undef DECLARE_SCENE

#endif
