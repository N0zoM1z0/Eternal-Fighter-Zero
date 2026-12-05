// Provisional EFZ layouts; unknown storage is data, never code padding.
#ifndef EFZ_ENGINE_H
#define EFZ_ENGINE_H
#include <windows.h>
#include <stddef.h>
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
    void InvertPalette(const unsigned char *, unsigned char, unsigned char, unsigned char);
    int ApplyPalette(unsigned char *);
    int ApplyPaletteRange(unsigned char *, unsigned char, unsigned char);
    int ClearPaletteRGB(unsigned char *);
    int Present();
    void SaveScreenshot(int, const unsigned char *);
    int FillRectangle(SurfaceRect, unsigned char);
    int FrameRectangle(SurfaceRect, unsigned char);
    int ConvertBackBuffer();
    int DrawSurface(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int);
    int DrawShadowSurface(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int, unsigned char);
    int DrawBlendedSurface(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int, int);
    int DrawCharacterTint(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int, char);
    int DrawCharacterSpecial(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int);
    int CopySurface640(IDirectDrawSurface *, SurfaceRect,
        IDirectDrawSurface *, SurfaceRect, unsigned char, int);
    int DrawRemappedLine(int, int, int, int);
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
class BattleBackground;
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
    void SetVelocityPolar(double, double);
};
// Gaps are natural alignment, not arrays: Scene3's /GS object gives
// functions with an EffectSpawn local no security cookie.
struct SecondaryEffectSpawn {
    int owner;
    unsigned short type;
    double x, y;
    char direction;
    int facing;
    char group;
    unsigned char layer;
    int payload, castShadow;
    unsigned char palette;
    int ignoreOwnerHitstun;
    SurfaceRect bounds;
};
typedef char SecondaryEffectSpawnLayout[(sizeof(SecondaryEffectSpawn) == 0x48) ? 1 : -1];
typedef char SecondarySequenceLayout[(sizeof(SecondarySequence) == 0x8) ? 1 : -1];
typedef char SecondaryEffectSlotLayout[(
    sizeof(SecondaryEffectSlot) == 0x98 &&
    offsetof(SecondaryEffectSlot, direction) == 0x48 &&
    offsetof(SecondaryEffectSlot, castShadow) == 0x58 &&
    offsetof(SecondaryEffectSlot, collisionState) == 0x80 &&
    offsetof(SecondaryEffectSlot, remainingHitCount) == 0x84 &&
    offsetof(SecondaryEffectSlot, hitstopFrames) == 0x86 &&
    offsetof(SecondaryEffectSlot, ignoreOwnerHitstun) == 0x88 &&
    offsetof(SecondaryEffectSlot, visibleDuringFreeze) == 0x8c
) ? 1 : -1];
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
    unsigned short frameTick; // target reads this frame counter with MOVZX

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
    double VectorAngle(double, double);
    int castShadow;
    unsigned char unknown_0064[0x14];
};
typedef char SecondaryPoseLayout[(
    sizeof(SecondaryPose) == 0x70 &&
    offsetof(SecondaryPose, actionState) == 0x00 &&
    offsetof(SecondaryPose, animationFrame) == 0x02 &&
    offsetof(SecondaryPose, frameTick) == 0x04 &&
    offsetof(SecondaryPose, blendMode) == 0x50 &&
    offsetof(SecondaryPose, castShadow) == 0x58
) ? 1 : -1];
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
    unsigned char unknown_00d4[8];
    short unconsumedState00DC;
    unsigned char unconsumedState00DE;
    unsigned char unknown_00df[0x9];
    double unconsumedState00E8;
    unsigned char unknown_00f0[0x2];
    short unconsumedState00F2;
    short comboDisplayHitCount;
    unsigned char unknown_00f6[0x2];
    double comboDamageScaleDisplay;
    unsigned int comboDamage;
    short comboDisplayTimer;
    unsigned char unknown_0106[0x2];
    int health;
    // Captured at combo start, then trails toward live health between combos.
    int damageTrailHealth;
    // The primary health display interpolates toward live health every frame.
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
    unsigned char unknown_0142[2];
    int unconsumedHitFlag0144;
    short meter;
    short hitstopFrames;
    short hitstunFrames;
    short guardInputFrames;
    int guardInputLatched;
    int lastHitWasEffect;
    char dashMomentumFlag;
    unsigned char airDashCount;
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
    // AI-held absolute horizontal direction, decremented every CPU frame.
    int cpuMoveRightFrames, cpuMoveLeftFrames;
    // Preserve a sampled direction/button mask while an attack action is active.
    unsigned char actionBufferedInput;
    // States 163-166 preserve the same mask for up to 15 action-select frames.
    unsigned char stateGroupCBufferedInput;
    unsigned char stateGroupCBufferFrames;
    unsigned char history[180];
    unsigned char unknown_025f[0x1];
    // Write cursor for the 180-frame packed input history ring.
    short inputHistoryWriteIndex;
    // Command recognized from that history (99 means none); CPU sets it directly.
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
    short grabAnchorOffsetX[5];
    unsigned char unknown_2ada[0x1e];
    short grabAnchorOffsetY[5];
    unsigned char unknown_2b02[0xbe];
    SecondaryTrail trail;
    char tintColor;
    unsigned char unknown_30b9[3];
    int tintFrames;
    unsigned char screenFlashColor;
    unsigned char unknown_30c1[3];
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
    char commandCount;
    char commands[20];
    unsigned char unknown_3109[7];
    int cpuDecisionRoll, cpuBehaviorState;
    CharacterStatistics statistics;
    Secondary(Secondary **, Context *, Video *, Input *, Audio *, char);
    ~Secondary();
    void ResetFrame();
    void ClearLocalEffects();
    void AdvanceEffectWrite();
    void ResetLocalEffectSpawn(SecondaryEffectSpawn *);
    void RenderLocalEffects(int, int, unsigned char);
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
    void SetTint(unsigned char, int);
    void SetCharacterTint(unsigned char, int);
    void SetVerticalShake(int, int);
    void SetHorizontalShake(int, int);
    void SetHorizontalOffset(int, int);
    int FaceOpponent();
    int FacePosition(double x);
    void UpdateLocomotionState();
};
typedef char SecondaryCoreLayout[(
    sizeof(Secondary) == 0x3138 &&
    offsetof(Secondary, cpuDifficultyLevel) == 0x00a8 &&
    offsetof(Secondary, roundsWon) == 0x00ac &&
    offsetof(Secondary, unconsumedState00E8) == 0x00e8 &&
    offsetof(Secondary, unconsumedState00F2) == 0x00f2 &&
    offsetof(Secondary, icGauge) == 0x0118 &&
    offsetof(Secondary, icActive) == 0x0120 &&
    offsetof(Secondary, superArmorFrames) == 0x0138 &&
    offsetof(Secondary, guardDisabledFrames) == 0x013a &&
    offsetof(Secondary, invisibleFrames) == 0x013e &&
    offsetof(Secondary, movementRestrictionLevel) == 0x015c &&
    offsetof(Secondary, defenseScale) == 0x0180 &&
    offsetof(Secondary, grabAnchorOffsetX) == 0x2ad0 &&
    offsetof(Secondary, grabAnchorOffsetY) == 0x2af8 &&
    offsetof(Secondary, tintColor) == 0x30b8 &&
    offsetof(Secondary, screenFlashColor) == 0x30c0 &&
    offsetof(Secondary, scoreLow) == 0x30c8 &&
    offsetof(Secondary, scoreHigh) == 0x30cc &&
    offsetof(Secondary, scoreMultiplier) == 0x30d0 &&
    offsetof(Secondary, resourcesLoaded) == 0x30e8 &&
    offsetof(Secondary, hudAnimationTick) == 0x30f0 &&
    offsetof(Secondary, cpuDecisionRoll) == 0x3110 &&
    offsetof(Secondary, cpuBehaviorState) == 0x3114
) ? 1 : -1];
// Word-oriented file state; the remaining Context fields are separate members.
class WordFile {
    friend class Scene3;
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
enum GameMode {
    GAME_MODE_ARCADE = 0,
    GAME_MODE_PRACTICE = 1,
    GAME_MODE_ARCADE_ALT = 2,
    GAME_MODE_VS_CPU = 3,
    GAME_MODE_VS_HUMAN = 4,
    GAME_MODE_REPLAY = 5,
    GAME_MODE_DEMO = 6
};
enum ReplayMode {
    REPLAY_MODE_OFF = 0,
    REPLAY_MODE_PLAYBACK = 1,
    REPLAY_MODE_RECORD = 2
};
// Scene array slot indices constructed in Startup.cpp (`scenes[0..8]`).
enum SceneId {
    SCENE_TITLE = 0,
    SCENE_SELECT = 1,
    SCENE_LOADING = 2,
    SCENE_BATTLE = 3,
    SCENE_RESULTS = 5,
    SCENE_CONFIG = 6,
    SCENE_STAFF = 7,
    SCENE_REPLAY = 8
};
// Playable roster IDs dispatched in Scene1::LoadCharacter / Scene2::LoadCharacter.
// Note: IDs 2 (Character04 Mai) and 4 (Character02 Akane) are swapped relative to
// class numbers; ID 22 shares Character10 (Nayuki).
enum CharacterId {
    CHAR_NANASE = 0,
    CHAR_AYU = 1,
    CHAR_MAI = 2,
    CHAR_MAKOTO = 3,
    CHAR_AKANE = 4,
    CHAR_MAYU = 5,
    CHAR_NAGAMORI = 6,
    CHAR_MISAKI = 7,
    CHAR_SHIORI = 8,
    CHAR_SAYURI = 9,
    CHAR_NAYUKI = 10,
    CHAR_MIO = 11,
    CHAR_EX_NANASE = 12,
    CHAR_KAORI = 13,
    CHAR_IKUMI = 14,
    CHAR_MISHIO = 15,
    CHAR_AKIKO = 16,
    CHAR_NAYUKI_ASLEEP = 17,
    CHAR_MIZUKA_UNKNOWN = 18,
    CHAR_KANNA = 19,
    CHAR_KANO = 20,
    CHAR_MINAGI = 21,
    CHAR_NAYUKI_ALT = 22,
    CHAR_MISUZU = 23,
    CHAR_MIZUKA = 24
};
// Bitmasks tested on SecondaryFrame::attackFlags in SceneBodyHit / SceneEffectCollision.
enum AttackFlag {
    ATTACK_FLAG_GUARD_HIGH = 0x0001,
    ATTACK_FLAG_GUARD_LOW = 0x0002,
    ATTACK_FLAG_GUARD_AIR = 0x0004,
    ATTACK_FLAG_HIT_LOW_REEL = 0x0008,
    ATTACK_FLAG_STRENGTH_BIT0 = 0x0010,
    ATTACK_FLAG_STRENGTH_BIT1 = 0x0020,
    ATTACK_FLAG_THROW = 0x0040,
    ATTACK_FLAG_NO_JUST_GUARD = 0x0080,
    ATTACK_FLAG_PIERCE_SPECIAL = 0x0100,
    ATTACK_FLAG_DISABLE_AIR_TECH = 0x0400,
    ATTACK_FLAG_KNOCKDOWN = 0x0800,
    ATTACK_FLAG_COUNTER_MARK = 0x2000
};
// Bitmasks tested on SecondaryFrame::frameFlags in Secondary / SceneBodyHit / Character*.
enum FrameFlag {
    FRAME_FLAG_STANDING = 0x0001,
    FRAME_FLAG_CROUCHING = 0x0002,
    FRAME_FLAG_AIRBORNE = 0x0003,
    FRAME_FLAG_SUPER_ARMOR = 0x0004,
    FRAME_FLAG_CANCELABLE = 0x0008,
    FRAME_FLAG_RESET_COMBO = 0x0010,
    FRAME_FLAG_INVULNERABLE = 0x0020,
    FRAME_FLAG_THROW_INVULN = 0x0040,
    FRAME_FLAG_GUARD_POINT = 0x0200,
    FRAME_FLAG_COUNTER_PROJECTILE = 0x0400,
    FRAME_FLAG_COUNTER_LOW = 0x0800,
    FRAME_FLAG_COUNTER_HIGH = 0x1000,
    FRAME_FLAG_COUNTER_VULN = 0x2000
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
public:
    char screenFlashOwner;
private:
public:
    unsigned char colorKey;
private:
public:
    unsigned char characterPalette[1024];
private:
    unsigned char unknown_1335[3];
public:
    int alternateStyle[2];
public:
    char replayHasPracticeHeader;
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
public:
    char matchWinner;
public:
    char effectSelector;
public:
    unsigned char roundsToWin;
public:
    char matchRoundsSetting;
    char roundIntroPhase;
private:
    unsigned char unknown_1351;
public:
    short roundIntroTimer;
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
    char cpuDifficultySetting;
    char effectQualitySetting;
private:
    unsigned char unknown_1367;
public:
    int framePhase;
    int frameRateSetting;
    char damageScaleSetting;
private:
    unsigned char unknown_1371[3];
public:
    int configured;
public:
    char arcadeContinueState[2];
private:
    unsigned char unknown_137a[2];
public:
    BattleBackground *blob;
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
public:
    int cameraOverrideX;
public:
    int cameraOverrideY;
public:
    int cameraOverrideXFrames;
public:
    int cameraOverrideYFrames;
public:
    SurfaceRect cameraBounds;
    double backgroundScale;
public:
    double fadeLevel;
    int fadeHold;
    char fadeDirection;
private:
    unsigned char unknown_1426d[3];
public:
    int fadeAttack, fadeRelease, blackoutFrames, playbackSpeedPending;
private:
public:
    char requestedPlaybackSpeed;
public:
    char replaySlotColumn, replaySlotRow;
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
    void StartFade(int, int, int);
    void StartReverseFade(int, int, int);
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
typedef char ContextSettingsLayout[(
    offsetof(Context, stageId) == 0x0f32 &&
    offsetof(Context, screenFlashOwner) == 0x0f33 &&
    offsetof(Context, matchWinner) == 0x134c &&
    offsetof(Context, roundsToWin) == 0x134e &&
    offsetof(Context, matchRoundsSetting) == 0x134f &&
    offsetof(Context, roundIntroPhase) == 0x1350 &&
    offsetof(Context, roundOverState) == 0x1354 &&
    offsetof(Context, arcadeStageNumber) == 0x1358 &&
    offsetof(Context, gameMode) == 0x1364 &&
    offsetof(Context, cpuDifficultySetting) == 0x1365 &&
    offsetof(Context, effectQualitySetting) == 0x1366 &&
    offsetof(Context, frameRateSetting) == 0x136c &&
    offsetof(Context, damageScaleSetting) == 0x1370 &&
    offsetof(Context, effectWrite) == 0x1380 &&
    offsetof(Context, effectRead) == 0x1382 &&
    offsetof(Context, hudHideFrames) == 0x1420c &&
    offsetof(Context, superFreezeFrames) == 0x1420e &&
    offsetof(Context, cameraShakeMagnitude) == 0x14210 &&
    offsetof(Context, blackoutFrames) == 0x14278 &&
    offsetof(Context, replaySlotColumn) == 0x14281 &&
    offsetof(Context, replaySlotRow) == 0x14282 &&
    offsetof(Context, replayMode) == 0x14283
) ? 1 : -1];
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
    int paletteFading;
public:
    Scene0(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    ~Scene0();
    virtual void Slot0();
    virtual unsigned char Step();
    virtual void PollKeyboard();
    void FadeTitlePaletteOut();
    void FadeTitlePaletteIn();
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
class Scene2 : public Scene {
    unsigned char unknown_0430[4];
    IUnknown *loadingSurface;
public:
    Scene2(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    ~Scene2();
    virtual void Slot0();
    virtual unsigned char Step();
    virtual void PollKeyboard();
    void PrepareBattle();
    void LoadCharacter(Secondary **, Secondary **, char, char);
};
class Scene3;
DECLARE_SCENE(Scene5, 0x474)
class Scene6 : public Scene {
    // Original settings UI easing value at native object offset 0x754.
    unsigned char unknown_0430[0x434 - sizeof(Scene)];
    IUnknown *menuBackgroundSurface; // native offset 0x434, first released
    IUnknown *menuOverlaySurface;    // native offset 0x438, second released
    IUnknown *previewSurface; // native offset 0x43C
    IUnknown *numberSurface;  // native offset 0x440
    IUnknown *numberBackdrop; // native offset 0x444
    char menuSelection;       // native offset 0x448
    char previewSelection;    // native offset 0x449
    // [0] unused flag at +0x44A, [1..2] per-player direction-held flags at +0x44B..+0x44C.
    unsigned char directionHeld[0x44d - 0x44a];
    char numberBackdropPhase; // native offset 0x44D
    unsigned char unknown_044e[0x450 - 0x44e];
    CharacterStatistics previewStatistics; // native offset 0x450
    char previewNames[24][30]; // native offset 0x470, 30-byte name stride
    unsigned char previewColorKey; // 0x740
    unsigned char numberColorKey;  // 0x741
    unsigned char unknown_0742[6];
    double settingsAnimationTime; // original +0x748
    int settingsPulseOffset;
    int settingsSlideOffset;
    int numberBackdropIndex; // native offset 0x758
    unsigned char unknown_075c[0x760 - 0x75c];
public:
    Scene6(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    ~Scene6();
    virtual void Slot0();
    virtual unsigned char Step();
    virtual void PollKeyboard();
    // Original settings-scene palette transitions (0x0075D8D0, 0x0075D970).
    void FadeConfigPalette(unsigned char);
    void FadeConfigPaletteIn(unsigned char);
    void AnimateSettingsSlide(unsigned char reverse);
    void AnimateSettingsPreview();
    void ReloadSelectedPreview();
    void DrawConfigNumber(int x, int y, unsigned int value);
    void TransitionNumberBackdrop();
};
DECLARE_SCENE(Scene7, 0x448)
class Scene8 : public Scene {
    unsigned char unknown_0430[0x434 - sizeof(Scene)];
    IUnknown *replayBackgroundSurface; // native object offset 0x434
    IUnknown *replayOverlaySurface; // native object offset 0x438
    unsigned int replayUnusedPointerA; // original object offset +0x43c
    unsigned int replayUnusedPointerB; // +0x440
    unsigned char unknown_0444[2];
    short scrollTop, scrollBottom, scrollLeft, scrollRight;
    unsigned char heldDirection[2];
    unsigned char replayNavigationSprite[0x469-0x450];
    char replayMenuPhase; // 0x469
    char replayColumn; // 0x46a
    char replayMenuSubchoice; // 0x46b
    char replayOverwriteChoice; // 0x46c
    char replayRow; // 0x46d
    char replayAvailable[9][9]; // 0x46e
    char replayCharacters[9][9][2]; // 0x4bf
    unsigned char unknown_0561[3];
    SurfaceRect replayChoiceRects[14];   // +0x564 through +0x643
    unsigned char unknown_0644[0x684-0x644];
    SurfaceRect replayConfirmRects[4];  // +0x684 through +0x6c3
    unsigned char unknown_06c4[0x6d4-0x6c4];
    SurfaceRect replayLastRect;        // +0x6d4
    unsigned char unknown_06e4[0x748-0x6e4];
    double replayScrollX, replayScrollY; // 0x748 and 0x750
public:
    Scene8(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    ~Scene8();
    void FadeReplayPaletteOut();
    void FadeReplayPaletteIn();
    void PrepareReplayList();
    virtual void Slot0();
    virtual unsigned char Step();
    virtual void PollKeyboard();
};
// Results/winner scene following Scene8: Ghidra-native vtable 0x00789874.
// Four owned DirectDraw surfaces live at object offsets 0x434..0x440.
class Scene9 : public Scene {
    unsigned char unknown_0430[0x434 - sizeof(Scene)];
    IUnknown *winnerSurface;
    IUnknown *resultSurface;
    IUnknown *resultOverlaySurface;
    IUnknown *resultBackdropSurface;
    short resultPanelY;             // +0x444
    short resultPanelSpeed;         // +0x446
    short resultScrollA;            // +0x448
    short resultScrollB;            // +0x44a
    short resultScrollC;            // +0x44c
    short resultScrollD;            // +0x44e
    short resultPanelAcceleration;  // +0x450
    short resultPanelXDeceleration; // +0x452
    short resultPanelX;             // +0x454
    short resultPanelYDeceleration; // +0x456
    short resultPanelYStart;        // +0x458
    short resultPanelYOffset;       // +0x45a
    short resultIntroTimer;         // +0x45c
    char resultPhase;               // +0x45e
    char resultTransitionState;     // +0x45f (signed native comparisons)
    char confirmHeld;               // +0x460
    unsigned char unknown_0461[3];
    unsigned int healthBonus, comboBonus, damageBonus, winBonus;
public:
    Scene9(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    ~Scene9();
    void DrawResultNumber(int x, int y, unsigned int value);
    void PrepareResults();
    virtual void Slot0();
    virtual unsigned char Step();
    virtual void PollKeyboard();
};
// Staff-roll scene after the results scene; original vtable at 0x007898C0.
class Scene10 : public Scene {
    unsigned char unknown_0430[0x434 - sizeof(Scene)];
    IUnknown *staffSurface;     // +0x434
    double staffTime;           // +0x438
    int exitRequested;          // +0x440
public:
    Scene10(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    ~Scene10();
    virtual void Slot0();
    virtual unsigned char Step();
    virtual void PollKeyboard();
};
#undef DECLARE_SCENE

// Scene base members are inline: the original emits them, and the Scene
// vtable they reference, as COMDATs of the first scene object that uses
// them (Scene1, code at 0x00759C10 after its own functions).
inline Scene::Scene(HWND handle, Secondary **first, Secondary **second, Context *context, Video *video, Input *input, Audio *audio)
{
    secondarySlotA = first;
    secondarySlotB = second;
    window = handle;
    secondary[0] = *first;
    secondary[1] = *second;
    contextOwner = context;
    videoOwner = video;
    inputOwner = input;
    audioOwner = audio;
    phase = -1;
    exitRequested = 0;
}

inline void Scene::FadeOut(unsigned char *colors, unsigned char mode, int volume, int step)
{
    DWORD tick = timeGetTime();
    int alternate = 0;
    if (mode == 0) {
        for (int i = 20; i >= 0; --i) {
            Slot0();
            videoOwner->DarkenPalette(colors, 0, 255, i * 5);
            audioOwner->SetSoundVolume(contextOwner->audioMode, volume - (20 - i) * step / 2);
            while (timeGetTime() - tick < static_cast<unsigned char>(16 - alternate)) { }
            tick = timeGetTime();
            alternate = !alternate;
        }
    }
    if (mode == 1) {
        for (int j = 20; j >= 0; --j) {
            Slot0();
            videoOwner->LightenPalette(colors, 0, 255, j * 5);
            audioOwner->SetSoundVolume(contextOwner->audioMode, volume - (20 - j) * step / 2);
            while (timeGetTime() - tick < static_cast<unsigned char>(16 - alternate)) { }
            tick = timeGetTime();
            alternate = !alternate;
        }
    }
}

inline void Scene::FadeIn(unsigned char *colors, unsigned char mode)
{
    DWORD tick = timeGetTime();
    int alternate = 0;
    if (mode == 0) {
        for (int i = 0; i <= 20; ++i) {
            Slot0();
            videoOwner->DarkenPalette(colors, 0, 255, i * 5);
            while (timeGetTime() - tick < static_cast<unsigned char>(16 - alternate)) { }
            tick = timeGetTime();
            alternate = !alternate;
        }
    }
    if (mode == 1) {
        for (int j = 0; j <= 20; ++j) {
            Slot0();
            videoOwner->LightenPalette(colors, 0, 255, j * 5);
            while (timeGetTime() - tick < static_cast<unsigned char>(16 - alternate)) { }
            tick = timeGetTime();
            alternate = !alternate;
        }
    }
}

#endif
