// Battle owner and collision snapshots; numerical views follow original accesses.
#ifndef EFZ_SCENE_BATTLE_H
#define EFZ_SCENE_BATTLE_H
#include "Engine.h"
struct BattleCollisionSnapshot {
    SecondaryFrame frame;
    PatternFrame sprite;
    double x, y;
    char facing, state;
    short command;
};
class Scene3 : public Scene {
    unsigned char unknown_0430[4];
    int fpsFrameCounter, fpsLastSampleTime, fpsDisplayValue;
    int cameraTargetBiasX, cameraTargetBiasY, cameraBiasX, cameraBiasY;
    int cameraBiasStepY, cameraBaseX, cameraBaseY, cameraRenderX, cameraRenderY;
    SurfaceRect numberStyles[17];
    short practiceIcTarget, practiceHealthTarget;
    unsigned char playbackStepsPerFrame, unknown_0579[7];
    double roundExitFadeTick;
    int battlePaused, screenshotCaptureActive, screenshotFrameIndex;
    unsigned char unknown_0594[4];
public:
    Scene3(HWND, Secondary **, Secondary **, Context *, Video *, Input *, Audio *);
    ~Scene3();
    virtual void Slot0();
    virtual unsigned char Step();
    virtual void PollKeyboard();
    void UpdateCamera();
    void PlayCharacterSounds();
    void PlayEffectSounds();
    void UpdateIntro();
    void ResetReplay();
    void UpdateRound();
    int UpdateRoundExit();
    void ResolvePushboxes();
    void RenderBackground();
    void RenderHealthBars();
    void RenderShadows();
    void RenderHud();
    void RenderCombo(Secondary *);
    void ClipFrame();
    void DrawNumber(int, int, unsigned int, unsigned char, unsigned char, int);
    SurfaceRect TransformPoseBox(const SecondaryPose *, const SurfaceRect *);
    SurfaceRect TransformSnapshotBox(const BattleCollisionSnapshot *, const SurfaceRect *);
    int BoxesOverlap(const SurfaceRect *, const SurfaceRect *);
    void DispatchCollisions();
    int TestBodyInteraction(Secondary *, Secondary *, const BattleCollisionSnapshot *, const BattleCollisionSnapshot *);
    void ResolveEffectClash(Secondary *, Secondary *, int, int);
    void ResolveEffectPair(Secondary *, Secondary *, int, int);
    void ResolveEffectHit(Secondary *, Secondary *, int, BattleCollisionSnapshot *);
    void ResolveBodyEffect(Secondary *, Secondary *, BattleCollisionSnapshot *, BattleCollisionSnapshot *, int);
    void ResolveBodyHit(Secondary *, Secondary *, BattleCollisionSnapshot *, BattleCollisionSnapshot *);

};
typedef char Scene3Layout[(sizeof(Scene3) == 0x598) ? 1 : -1];
#endif
