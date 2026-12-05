// Scene3 battle core (0x007633A0..0x00766480): construction, step, camera,
// sounds, rounds, keyboard and replay reset.
#include "SceneBattle.h"
#include "Backgrounds.h"
#include <mmsystem.h>
#include <cstdlib>
extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

#include <cstring>
int battleKeyHeld;

Scene3::Scene3(HWND handle, Secondary **first, Secondary **second, Context *context, Video *video, Input *input, Audio *audio)
: Scene(handle, first, second, context, video, input, audio)
{
    cameraTargetBiasX = 0;
    cameraTargetBiasY = -50;
    cameraBiasX = cameraTargetBiasX;
    cameraBiasY = cameraTargetBiasY;
    cameraBiasStepY = 5;
    cameraBaseX = -160;
    cameraBaseY = 0;
    phase = 1;
    exitRequested = 0;
    practiceIcTarget = 0;
    practiceHealthTarget = 9999;
    playbackStepsPerFrame = 3;
    battlePaused = 0;
    roundExitFadeTick = 0.0;
    screenshotCaptureActive = 0;
    screenshotFrameIndex = 0;
    fpsFrameCounter = 0;
    fpsLastSampleTime = 0;
    fpsDisplayValue = 0;
    contextOwner->roundOverState = 0;
    contextOwner->roundIntroPhase = 1;
    numberStyles[0] = MakeSurfaceRect(0,0xea,8,10);
    numberStyles[1] = MakeSurfaceRect(0,0xd2,0x10,0xf);
    numberStyles[2] = MakeSurfaceRect(0,0xe1,7,9);
    numberStyles[3] = MakeSurfaceRect(0,0x11a,0xe,0x16);
    numberStyles[4] = MakeSurfaceRect(0,0x160,8,0xc);
    numberStyles[5] = MakeSurfaceRect(0,0x154,8,0xc);
    numberStyles[6] = MakeSurfaceRect(0,0x148,8,0xc);
    numberStyles[7] = MakeSurfaceRect(0,0x13c,8,0xc);
    numberStyles[8] = MakeSurfaceRect(0,0x130,8,0xc);
    numberStyles[9] = MakeSurfaceRect(0,0x16c,7,10);
    numberStyles[10] = MakeSurfaceRect(0,0x176,7,10);
    numberStyles[11] = MakeSurfaceRect(0,0x180,7,10);
    numberStyles[12] = MakeSurfaceRect(0,0x18a,7,10);
    numberStyles[13] = MakeSurfaceRect(0,0x194,7,10);
    numberStyles[14] = MakeSurfaceRect(0,0x19e,7,10);
    numberStyles[15] = MakeSurfaceRect(0,0x1a8,7,10);
    numberStyles[16] = MakeSurfaceRect(0,0x1b2,7,10);
}

Scene3::~Scene3()
{
}

unsigned char Scene3::Step()
{
    int frame;
    if (timeGetTime() - fpsLastSampleTime >= 1000) {
        fpsLastSampleTime = timeGetTime();
        fpsDisplayValue = fpsFrameCounter;
        fpsFrameCounter = 0;
    }
    ++fpsFrameCounter;
    if (phase == 1) {
        contextOwner->roundIntroPhase = 1;
        secondary[0] = *secondarySlotA;
        secondary[1] = *secondarySlotB;
        cameraTargetBiasX = 0;
        cameraTargetBiasY = -50;
        cameraBiasX = cameraTargetBiasX;
        cameraBiasY = cameraTargetBiasY;
        cameraBiasStepY = 5;
        cameraBaseX = -160;
        cameraBaseY = 0;
        playbackStepsPerFrame = 3;
        practiceIcTarget = 0;
        practiceHealthTarget = 9999;
        UpdateCamera();
        Slot0();
        FadeIn(contextOwner->characterPalette, 0);
        phase = 0;
    } else if (exitRequested == 1) {
        FadeOut(contextOwner->characterPalette, 1, 0, 100);
        delete *secondarySlotA;
        *secondarySlotA = 0;
        delete *secondarySlotB;
        *secondarySlotB = 0;
        if (contextOwner->blob != 0) {
            delete contextOwner->blob;
            contextOwner->blob = 0;
        }
        exitRequested = 0;
        phase = 1;
        if (contextOwner->replayMode > 0) {
            contextOwner->replayFile.Close();
            contextOwner->replayMode = 0;
            contextOwner->ReleaseMusic();
            return 8;
        }
        if (contextOwner->gameMode == 6) return 0;
        return 1;
    }
    PollKeyboard();
    if (battlePaused != 0) return 3;
    {
        if (exitRequested == 2) {
            playbackStepsPerFrame = 1;
            if (UpdateRoundExit() != 0) {
                exitRequested = 0;
                phase = 1;
                if (contextOwner->replayMode > 0) {
                    contextOwner->replayFile.Close();
                    contextOwner->replayMode = 0;
                    contextOwner->ReleaseMusic();
                    delete *secondarySlotA;
                    *secondarySlotA = 0;
                    delete *secondarySlotB;
                    *secondarySlotB = 0;
                    if (contextOwner->blob != 0) {
                        delete contextOwner->blob;
                        contextOwner->blob = 0;
                    }
                    return 8;
                }
                return 5;
            }
        } else if (contextOwner->playbackSpeedPending != 0) {
            playbackStepsPerFrame = contextOwner->requestedPlaybackSpeed;
            contextOwner->playbackSpeedPending = 0;
        }
        for (frame = 0; frame < (int)(unsigned int)playbackStepsPerFrame; ++frame) {
            secondary[0]->UpdateInput();
            secondary[1]->UpdateInput();
            UpdateIntro();
            secondary[0]->DispatchState();
            secondary[1]->DispatchState();
            secondary[0]->Slot08();
            secondary[1]->Slot08();
            secondary[0]->Slot06();
            secondary[1]->Slot06();
            secondary[0]->Slot07();
            secondary[1]->Slot07();
            if (contextOwner->roundOverState == 0 && contextOwner->roundIntroPhase == 0) DispatchCollisions();
            ResolvePushboxes();
            secondary[0]->UpdateMovement();
            secondary[1]->UpdateMovement();
            if (secondary[0]->hitstunFrames > 0) --secondary[0]->hitstunFrames;
            else secondary[0]->hitstunFrames = 0;
            if (secondary[1]->hitstunFrames > 0) --secondary[1]->hitstunFrames;
            else secondary[1]->hitstunFrames = 0;
            secondary[0]->UpdateTimers();
            secondary[1]->UpdateTimers();
            PlayCharacterSounds();
            PlayEffectSounds();
            UpdateRound();
        }
        contextOwner->UpdatePaletteFade();
        contextOwner->UpdateFrameControls();
        UpdateCamera();
        if (contextOwner->frameRateSetting != 0 || (contextOwner->frameRateSetting == 0 && contextOwner->framePhase != 0)) Slot0();
        contextOwner->UpdateEffects();
        if (contextOwner->blob != 0) contextOwner->blob->Update();
    }
    return 3;
}

void Scene3::Slot0()
{
    secondary[0]->AdvanceTrail();
    secondary[1]->AdvanceTrail();
    RenderBackground();
    RenderHealthBars();
    RenderShadows();
    contextOwner->RenderEffects(cameraRenderX, cameraRenderY, 0);
    secondary[0]->RenderLocalEffects(cameraRenderX, cameraRenderY, 0);
    secondary[1]->RenderLocalEffects(cameraRenderX, cameraRenderY, 0);
    if (secondary[1]->actionState >= 200) {
        secondary[0]->Render(cameraRenderX + secondary[0]->IsStateGroupB() * (secondary[0]->hitstopFrames % 2) * 2, cameraRenderY);
        secondary[1]->Render(cameraRenderX + secondary[1]->IsStateGroupB() * (secondary[1]->hitstopFrames % 2) * 2, cameraRenderY);
    } else {
        secondary[1]->Render(cameraRenderX + secondary[1]->IsStateGroupB() * (secondary[1]->hitstopFrames % 2) * 2, cameraRenderY);
        secondary[0]->Render(cameraRenderX + secondary[0]->IsStateGroupB() * (secondary[0]->hitstopFrames % 2) * 2, cameraRenderY);
    }
    secondary[0]->RenderLocalEffects(cameraRenderX, cameraRenderY, 1);
    secondary[1]->RenderLocalEffects(cameraRenderX, cameraRenderY, 1);
    contextOwner->RenderEffects(cameraRenderX, cameraRenderY, 1);
    contextOwner->RenderEffects(cameraRenderX, cameraRenderY, 2);
    contextOwner->RenderEffects(cameraRenderX, cameraRenderY, 3);
    if (contextOwner->blob != 0 && secondary[0]->screenFlashFrames == 0 && secondary[1]->screenFlashFrames == 0 && contextOwner->blackoutFrames == 0) {
        contextOwner->blob->Render(cameraRenderX, cameraRenderY, 1);
    }
    if (contextOwner->hudHideFrames == 0) {
        secondary[0]->Slot01();
        secondary[1]->Slot01();
    }
    RenderHud();
    if (secondary[0]->comboDisplayHitCount > 1 && secondary[0]->comboDisplayTimer > 0) RenderCombo(secondary[0]);
    if (secondary[1]->comboDisplayHitCount > 1 && secondary[1]->comboDisplayTimer > 0) RenderCombo(secondary[1]);
    if (screenshotCaptureActive != 0) {
        if (screenshotFrameIndex % 2 == 0) videoOwner->SaveScreenshot(screenshotFrameIndex / 2, contextOwner->characterPalette);
        ++screenshotFrameIndex;
    }
    // Disabled diagnostics are present in the complete original /Od contribution.
    if (false) {
        DrawNumber(80, 100, secondary[0]->health, 2, 0, 0);
        DrawNumber(80, 110, secondary[0]->actionState, 2, 0, 0);
        DrawNumber(80, 120, secondary[0]->animationFrame, 2, 0, 0);
        DrawNumber(80, 130, (unsigned short)secondary[0]->frameTick, 2, 0, 0);
        DrawNumber(280, 100, secondary[1]->health, 2, 0, 0);
        DrawNumber(280, 110, secondary[1]->actionState, 2, 0, 0);
        DrawNumber(280, 120, secondary[1]->animationFrame, 2, 0, 0);
        DrawNumber(280, 130, (unsigned short)secondary[1]->frameTick, 2, 0, 0);
    }
    ClipFrame();
}

void Scene3::UpdateCamera()
{
    int y;
    int x;
    cameraBiasX = cameraTargetBiasX;
    if (contextOwner->cameraOverrideXFrames > 0) {
        cameraBiasX = contextOwner->cameraOverrideX;
        if (secondary[0]->hitstopFrames == 0 && secondary[1]->hitstopFrames == 0 &&
            secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) {
            --contextOwner->cameraOverrideXFrames;
        }
    }
    x = 160 - (int)((secondary[0]->positionX * (cameraBiasX + 50) + secondary[1]->positionX * (50 - cameraBiasX)) / 100.0);
    if (x < -319) x = -319;
    else if (x > 0) x = 0;
    if (cameraBaseX < x) {
        cameraBaseX -= (cameraBaseX - x) / 15 - 1;
        if (cameraBaseX > x) cameraBaseX = x;
    } else {
        cameraBaseX -= (cameraBaseX - x) / 15 + 1;
        if (cameraBaseX < x) cameraBaseX = x;
    }
    if (cameraBiasY < cameraTargetBiasY) {
        cameraBiasY += cameraBiasStepY;
        if (cameraBiasY > cameraTargetBiasY) cameraBiasY = cameraTargetBiasY;
    } else {
        cameraBiasY += cameraBiasStepY;
        if (cameraBiasY > cameraTargetBiasY) cameraBiasY = cameraTargetBiasY;
    }
    if (secondary[0]->positionY < -240.0 || secondary[1]->positionY < -240.0) {
        cameraBiasY = cameraTargetBiasY;
    } else {
        cameraBiasY = 20;
    }
    if (contextOwner->cameraOverrideYFrames > 0) {
        cameraBiasY = contextOwner->cameraOverrideY * (1 - (secondary[0]->positionY < secondary[1]->positionY) * 2);
        if (secondary[0]->hitstopFrames == 0 && secondary[1]->hitstopFrames == 0 &&
            secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) {
            --contextOwner->cameraOverrideYFrames;
        }
    }
    y = -(((int)secondary[0]->positionY - (secondary[0]->positionY < 0.0) + (int)secondary[1]->positionY - (secondary[1]->positionY < 0.0)) / 2)
        + (((int)secondary[0]->positionY - (secondary[0]->positionY < 0.0) - (int)secondary[1]->positionY + (secondary[1]->positionY < 0.0)) * cameraBiasY / 100)
          * ((secondary[0]->positionY - secondary[1]->positionY < 0.0) * 2 - 1);
    if (y < 0) y = 0;
    else if (y > 240) y = 240;
    if (cameraBaseY < y) {
        cameraBaseY -= (cameraBaseY - y) / 10 - 1;
        if (cameraBaseY > y) cameraBaseY = y;
    } else {
        cameraBaseY -= (cameraBaseY - y) / 10 + 1;
        if (cameraBaseY < y) cameraBaseY = y;
    }
    contextOwner->UpdateCameraShake();
    contextOwner->cameraBounds = MakeSurfaceRect(-cameraBaseX, -cameraBaseY - 210, 320, 240);
    cameraRenderX = cameraBaseX + contextOwner->cameraShakeOffsetX;
    cameraRenderY = cameraBaseY + contextOwner->cameraShakeOffsetY;
}

void Scene3::PlayCharacterSounds()
{
    if (exitRequested == 2) {
        for (int i = 0; i < 2; ++i) {
            secondary[i]->pendingContextSoundSlot = -1;
            secondary[i]->pendingCharacterSoundSlot = -1;
        }
    } else {
        for (int i = 0; i < 2; ++i) {
            if (secondary[i]->pendingContextSoundSlot >= 0 && secondary[i]->pendingContextSoundSlot < 65) {
                audioOwner->StartSound(contextOwner->soundSlots[secondary[i]->pendingContextSoundSlot], 0);
                secondary[i]->pendingContextSoundSlot = -1;
            }
            if (secondary[i]->pendingCharacterSoundSlot >= 0 && secondary[i]->pendingCharacterSoundSlot < 50) {
                audioOwner->StartSound(secondary[i]->soundSlots[secondary[i]->pendingCharacterSoundSlot], 0);
                secondary[i]->pendingCharacterSoundSlot = -1;
            }
        }
    }
}

void Scene3::PlayEffectSounds()
{
    int clearIndex;
    int soundIndex;
    if (exitRequested == 2) {
        clearIndex = contextOwner->effectRead;
        while (clearIndex != contextOwner->effectWrite) {
            contextOwner->effects[clearIndex].palette = 255;
            ++clearIndex;
            if (clearIndex >= 640) clearIndex = 0;
        }
    } else {
        soundIndex = contextOwner->effectRead;
        while (soundIndex != contextOwner->effectWrite) {
            if ((char)contextOwner->effects[soundIndex].palette >= 0 && (char)contextOwner->effects[soundIndex].palette < 65) {
                audioOwner->StartSound(contextOwner->soundSlots[(char)contextOwner->effects[soundIndex].palette], 0);
                contextOwner->effects[soundIndex].palette = 255;
            }
            ++soundIndex;
            if (soundIndex >= 640) soundIndex = 0;
        }
    }
}

void Scene3::UpdateRound()
{
    if (practiceIcTarget != 0) return;
    if (contextOwner->gameMode == 1) return;
    {
        if (contextOwner->roundOverState != 0) {
            secondary[0]->buttonPulse[0] = 0;
            secondary[0]->buttonPulse[1] = 0;
            secondary[0]->buttonPulse[2] = 0;
            secondary[0]->buttonPulse[3] = 0;
            secondary[1]->buttonPulse[0] = 0;
            secondary[1]->buttonPulse[1] = 0;
            secondary[1]->buttonPulse[2] = 0;
            secondary[1]->buttonPulse[3] = 0;
            if ((secondary[0]->actionState >= 50 && secondary[0]->IsStateGroupC() == 0) ||
                (secondary[1]->actionState >= 50 && secondary[1]->IsStateGroupC() == 0) || exitRequested == 2) return;
            contextOwner->roundOverState = 0;
            secondary[0]->health = 9999;
            secondary[1]->health = 9999;
            contextOwner->roundIntroPhase = 2;
        } else {
            EffectSpawn effect;
            if (secondary[0]->health <= 0 && secondary[1]->health <= 0) {
                ++secondary[0]->roundsWon;
                ++secondary[1]->roundsWon;
                if (secondary[0]->roundsWon >= (char)contextOwner->roundsToWin) --secondary[0]->roundsWon;
                if (secondary[1]->roundsWon >= (char)contextOwner->roundsToWin) --secondary[1]->roundsWon;
                secondary[0]->actionState = 59;
                secondary[0]->ResetPose();
                secondary[1]->actionState = 59;
                secondary[1]->ResetPose();
                contextOwner->roundOverState = 1;
                if (contextOwner->effectSelector < 9) ++contextOwner->effectSelector;
            } else if (secondary[0]->health <= 0 && secondary[0]->koDelayFrames == 0) {
                secondary[1]->accumulatedWinHealth += secondary[1]->health;
                if (secondary[1]->roundsWon < (char)contextOwner->roundsToWin - 1) {
                    ++secondary[1]->roundsWon;
                    secondary[0]->hitstunFrames += 180;
                    secondary[1]->hitstunFrames += 180;
                    secondary[0]->ResetPose();
                    effect.owner = 0;
                    effect.x = 80.0;
                    effect.y = 100.0;
                    effect.facing = 0;
                    effect.group = 0;
                    effect.layer = 2;
                    effect.payload = 1;
                    effect.type = 19;
                    effect.palette = 29;
                    contextOwner->EmitEffect(&effect);
                    contextOwner->roundOverState = 1;
                    if (contextOwner->effectSelector < 9) ++contextOwner->effectSelector;
                } else {
                    ++secondary[1]->roundsWon;
                    secondary[0]->ResetPose();
                    contextOwner->roundOverState = 1;
                    exitRequested = 2;
                    roundExitFadeTick = 0.0;
                    contextOwner->matchWinner = 1;
                }
            } else if (secondary[1]->health <= 0 && secondary[1]->koDelayFrames == 0) {
                secondary[0]->accumulatedWinHealth += secondary[0]->health;
                if (secondary[0]->roundsWon < (char)contextOwner->roundsToWin - 1) {
                    ++secondary[0]->roundsWon;
                    secondary[0]->hitstunFrames += 180;
                    secondary[1]->hitstunFrames += 180;
                    effect.owner = 0;
                    effect.x = 240.0;
                    effect.y = 100.0;
                    effect.facing = 0;
                    effect.group = 0;
                    effect.layer = 2;
                    effect.payload = 1;
                    effect.type = 19;
                    effect.palette = 29;
                    contextOwner->EmitEffect(&effect);
                    secondary[1]->ResetPose();
                    contextOwner->roundOverState = 1;
                    if (contextOwner->effectSelector < 9) ++contextOwner->effectSelector;
                } else {
                    ++secondary[0]->roundsWon;
                    secondary[1]->ResetPose();
                    contextOwner->roundOverState = 1;
                    exitRequested = 2;
                    roundExitFadeTick = 0.0;
                    contextOwner->matchWinner = 0;
                }
            }
        }
    }
}

void Scene3::PollKeyboard()
{
    char state[256];
    {
        HRESULT result;
        result = inputOwner->keyboard->GetDeviceState(256, state);
        if (result < 0) { if (result == DIERR_INPUTLOST) inputOwner->keyboard->Acquire(); }
        if (contextOwner->replayMode == 1 && contextOwner->replayFile.exhausted != 0) {
            contextOwner->replayFile.exhausted = 0;
            exitRequested = 1;
        }
        if (exitRequested == 0 && contextOwner->gameMode == 6) {
            contextOwner->PollInput();
            if (contextOwner->buttonA[0] != 0 || contextOwner->buttonA[1] != 0 || contextOwner->buttonB[0] != 0 || contextOwner->buttonB[1] != 0 || (state[DIK_ESCAPE] & 0x80)) {
                exitRequested = 1;
                contextOwner->ReleaseMusic();
                battlePaused = 0;
            }
        }
        if (exitRequested == 0 && (state[DIK_ESCAPE] & 0x80)) {
            exitRequested = 1;
            battlePaused = 0;
        }
        if ((state[DIK_F4] & 0x80) && contextOwner->roundIntroPhase == 0 && contextOwner->roundOverState == 0 &&
            contextOwner->gameMode != 0 && contextOwner->gameMode != 2 && contextOwner->gameMode != 6) {
            practiceIcTarget += 5;
            if (practiceIcTarget > 2000) practiceIcTarget = 0;
            practiceHealthTarget = 9999;
            secondary[0]->practiceIcTarget = practiceIcTarget;
            secondary[1]->practiceIcTarget = practiceIcTarget;
            secondary[0]->practiceHealthTarget = practiceHealthTarget;
            secondary[1]->practiceHealthTarget = practiceHealthTarget;
        } else if ((state[DIK_F5] & 0x80) && battleKeyHeld == 0 && contextOwner->gameMode != 0 && contextOwner->gameMode != 2 && contextOwner->gameMode != 6) {
            if (practiceIcTarget == 1000) {
                if (practiceHealthTarget == 3332) practiceIcTarget = 2000;
                else practiceHealthTarget = 3332;
            } else practiceIcTarget = 1000;
            secondary[0]->practiceIcTarget = practiceIcTarget;
            secondary[1]->practiceIcTarget = practiceIcTarget;
            secondary[0]->practiceHealthTarget = practiceHealthTarget;
            secondary[1]->practiceHealthTarget = practiceHealthTarget;
            battleKeyHeld = 1;
        }
        if (contextOwner->gameMode == 1) {
            if ((state[DIK_F6] & 0x80) && battleKeyHeld == 0) {
                ++contextOwner->practiceDummyStance;
                if ((char)contextOwner->practiceDummyStance > 2) contextOwner->practiceDummyStance = 0;
                battleKeyHeld = 1;
            } else if ((state[DIK_F7] & 0x80) && battleKeyHeld == 0) {
                contextOwner->practiceDummyGuard = contextOwner->practiceDummyGuard == 0;
                battleKeyHeld = 1;
            }
        } else if (contextOwner->gameMode == 5 && contextOwner->replayMode == 2 && (state[DIK_F6] & 0x80)) {
            ResetReplay();
        }
        if ((state[DIK_F8] & 0x80) && battleKeyHeld == 0) {
            battlePaused = battlePaused == 0;
            battleKeyHeld = 1;
        }
        if (practiceIcTarget == 2000) {
            practiceIcTarget = 0;
            practiceHealthTarget = 9999;
            secondary[0]->practiceIcTarget = practiceIcTarget;
            secondary[1]->practiceIcTarget = practiceIcTarget;
            secondary[0]->practiceHealthTarget = practiceHealthTarget;
            secondary[1]->practiceHealthTarget = practiceHealthTarget;
            secondary[0]->health = 9999;
            secondary[1]->health = 9999;
        }
        if ((state[DIK_F5] & 0x80) || (state[DIK_F6] & 0x80) || (state[DIK_F7] & 0x80) || (state[DIK_F8] & 0x80)) battleKeyHeld = 1;
        else battleKeyHeld = 0;
        // The retail target retains this constant-true skip and full disabled controls.
        if (true) {
        } else {
            if (state[DIK_F1] & 0x80) playbackStepsPerFrame = 1;
            if (state[DIK_F2] & 0x80) playbackStepsPerFrame = 2;
            if (state[DIK_F3] & 0x80) playbackStepsPerFrame = 3;
            if (state[DIK_F9] & 0x80) screenshotCaptureActive = 1;
            if (state[DIK_F10] & 0x80) screenshotCaptureActive = 0;
            if (state[DIK_F11] & 0x80) screenshotFrameIndex = 0;
            if (state[DIK_F12] & 0x80) {
                secondary[0]->health = 1;
                secondary[1]->health = 1;
            }
        }
        if (contextOwner->replayMode == 1 && battlePaused == 0) {
            if (contextOwner->replayHasPracticeHeader > 0) {
                practiceIcTarget = contextOwner->replayFile.ReadWord();
                practiceHealthTarget = contextOwner->replayFile.ReadWord();
            } else {
                practiceIcTarget = 1000;
                practiceHealthTarget = 9999;
            }
            secondary[0]->practiceIcTarget = practiceIcTarget;
            secondary[1]->practiceIcTarget = practiceIcTarget;
            secondary[0]->practiceHealthTarget = practiceHealthTarget;
            secondary[1]->practiceHealthTarget = practiceHealthTarget;
        } else if (contextOwner->replayMode == 2 && battlePaused == 0) {
            contextOwner->replayFile.WriteWord(practiceIcTarget);
            contextOwner->replayFile.WriteWord(practiceHealthTarget);
        }
    }
}

int Scene3::UpdateRoundExit()
{
    if (roundExitFadeTick < 100.0) {
        videoOwner->LightenPalette(contextOwner->characterPalette, 0, 255, (int)(100.0 - roundExitFadeTick));
        audioOwner->SetSoundVolume(contextOwner->audioMode, (int)(-roundExitFadeTick * 100.0 / 2.0) + contextOwner->currentVolume);
    }
    roundExitFadeTick = roundExitFadeTick + 1.0;
    if (roundExitFadeTick >= 200.0) return 1;
    return 0;
}

void Scene3::UpdateIntro()
{
    if (contextOwner->roundIntroPhase == 0) return;
    EffectSpawn effect;
    switch (contextOwner->roundIntroPhase) {
    case 1:
        effect.owner = 0;
        effect.x = 160.0;
        effect.y = 120.0;
        effect.facing = 0;
        effect.group = 2;
        effect.layer = 2;
        effect.payload = 1;
        effect.type = 27;
        effect.palette = 255;
        contextOwner->EmitEffect(&effect);
        contextOwner->roundIntroPhase = 99;
        contextOwner->roundIntroTimer = 300;
        break;
    case 2:
        effect.owner = 0;
        effect.x = 160.0;
        effect.y = 120.0;
        effect.facing = 0;
        effect.group = 2;
        effect.layer = 2;
        effect.payload = 1;
        effect.type = 5;
        effect.palette = contextOwner->effectSelector + 11;
        contextOwner->EmitEffect(&effect);
        contextOwner->roundIntroPhase = 99;
        contextOwner->roundIntroTimer = 270;
        break;
    }
}

void Scene3::ResetReplay()
{
    char path[40];
    char number[8];
    if (contextOwner->gameMode == 5 && contextOwner->replayMode == 2) {
        FadeOut(contextOwner->characterPalette, 0, 0, 0);
        contextOwner->replayFile.Close();
        std::strcpy(path, "replay\\data");
        _itoa(contextOwner->replaySlotRow + 1, number, 10);
        std::strcat(path, number);
        std::strcat(path, "-");
        _itoa(contextOwner->replaySlotColumn + 1, number, 10);
        std::strcat(path, number);
        std::strcat(path, ".rep");
        contextOwner->replayFile.OpenWrite(path);
        contextOwner->replayFile.WriteWord((short)(*secondarySlotA)->characterId);
        contextOwner->replayFile.WriteWord((short)(*secondarySlotB)->characterId);
        contextOwner->replayFile.WriteWord(104);
        contextOwner->replayFile.WriteWord((short)contextOwner->stageId);
        contextOwner->replayFile.WriteWord((short)(*secondarySlotA)->paletteIndex);
        contextOwner->replayFile.WriteWord((short)(*secondarySlotB)->paletteIndex);
        contextOwner->ResetState();
        (*secondarySlotA)->LoadResources();
        (*secondarySlotB)->LoadResources();
        secondary[0]->practiceIcTarget = practiceIcTarget;
        secondary[1]->practiceIcTarget = practiceIcTarget;
        contextOwner->roundIntroPhase = 1;
        cameraTargetBiasX = 0;
        cameraTargetBiasY = -50;
        cameraBiasX = cameraTargetBiasX;
        cameraBiasY = cameraTargetBiasY;
        cameraBiasStepY = 5;
        cameraBaseX = -160;
        cameraBaseY = 0;
        playbackStepsPerFrame = 3;
        UpdateCamera();
        Slot0();
        FadeIn(contextOwner->characterPalette, 0);
    }
}
