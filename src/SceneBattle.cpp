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
    field0440 = 0;
    field0444 = -50;
    field0448 = field0440;
    field044c = field0444;
    field0450 = 5;
    field0454 = -160;
    field0458 = 0;
    phase = 1;
    flag002d = 0;
    field0574 = 0;
    field0576 = 9999;
    field0578 = 3;
    field0588 = 0;
    field0580 = 0.0;
    field058c = 0;
    field0590 = 0;
    field0434 = 0;
    field0438 = 0;
    field043c = 0;
    contextOwner->counter1354 = 0;
    contextOwner->effectFlag1350 = 1;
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
    if (timeGetTime() - field0438 >= 1000) {
        field0438 = timeGetTime();
        field043c = field0434;
        field0434 = 0;
    }
    ++field0434;
    if (phase == 1) {
        contextOwner->effectFlag1350 = 1;
        secondary[0] = *secondarySlotA;
        secondary[1] = *secondarySlotB;
        field0440 = 0;
        field0444 = -50;
        field0448 = field0440;
        field044c = field0444;
        field0450 = 5;
        field0454 = -160;
        field0458 = 0;
        field0578 = 3;
        field0574 = 0;
        field0576 = 9999;
        UpdateCamera();
        Slot0();
        FadeIn(contextOwner->characterPalette, 0);
        phase = 0;
    } else if (flag002d == 1) {
        FadeOut(contextOwner->characterPalette, 1, 0, 100);
        delete *secondarySlotA;
        *secondarySlotA = 0;
        delete *secondarySlotB;
        *secondarySlotB = 0;
        if (contextOwner->blob != 0) {
            delete contextOwner->blob;
            contextOwner->blob = 0;
        }
        flag002d = 0;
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
    if (field0588 != 0) return 3;
    {
        if (flag002d == 2) {
            field0578 = 1;
            if (UpdateRoundExit() != 0) {
                flag002d = 0;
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
        } else if (contextOwner->state1427c != 0) {
            field0578 = contextOwner->state14280;
            contextOwner->state1427c = 0;
        }
        for (frame = 0; frame < (int)(unsigned int)field0578; ++frame) {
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
            if (contextOwner->counter1354 == 0 && contextOwner->effectFlag1350 == 0) DispatchCollisions();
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
    contextOwner->RenderEffects(field045c, field0460, 0);
    secondary[0]->RenderLocalEffects(field045c, field0460, 0);
    secondary[1]->RenderLocalEffects(field045c, field0460, 0);
    if (secondary[1]->actionState >= 200) {
        secondary[0]->Render(field045c + secondary[0]->IsStateGroupB() * (secondary[0]->hitstopFrames % 2) * 2, field0460);
        secondary[1]->Render(field045c + secondary[1]->IsStateGroupB() * (secondary[1]->hitstopFrames % 2) * 2, field0460);
    } else {
        secondary[1]->Render(field045c + secondary[1]->IsStateGroupB() * (secondary[1]->hitstopFrames % 2) * 2, field0460);
        secondary[0]->Render(field045c + secondary[0]->IsStateGroupB() * (secondary[0]->hitstopFrames % 2) * 2, field0460);
    }
    secondary[0]->RenderLocalEffects(field045c, field0460, 1);
    secondary[1]->RenderLocalEffects(field045c, field0460, 1);
    contextOwner->RenderEffects(field045c, field0460, 1);
    contextOwner->RenderEffects(field045c, field0460, 2);
    contextOwner->RenderEffects(field045c, field0460, 3);
    if (contextOwner->blob != 0 && secondary[0]->screenFlashFrames == 0 && secondary[1]->screenFlashFrames == 0 && contextOwner->state14278 == 0) {
        contextOwner->blob->Render(field045c, field0460, 1);
    }
    if (contextOwner->state1420c == 0) {
        secondary[0]->Slot01();
        secondary[1]->Slot01();
    }
    RenderHud();
    if (secondary[0]->comboDisplayHitCount > 1 && secondary[0]->comboDisplayTimer > 0) RenderCombo(secondary[0]);
    if (secondary[1]->comboDisplayHitCount > 1 && secondary[1]->comboDisplayTimer > 0) RenderCombo(secondary[1]);
    if (field058c != 0) {
        if (field0590 % 2 == 0) videoOwner->SaveScreenshot(field0590 / 2, contextOwner->characterPalette);
        ++field0590;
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
    field0448 = field0440;
    if (contextOwner->state14240 > 0) {
        field0448 = contextOwner->state14238;
        if (secondary[0]->hitstopFrames == 0 && secondary[1]->hitstopFrames == 0 &&
            secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) {
            --contextOwner->state14240;
        }
    }
    x = 160 - (int)((secondary[0]->positionX * (field0448 + 50) + secondary[1]->positionX * (50 - field0448)) / 100.0);
    if (x < -319) x = -319;
    else if (x > 0) x = 0;
    if (field0454 < x) {
        field0454 -= (field0454 - x) / 15 - 1;
        if (field0454 > x) field0454 = x;
    } else {
        field0454 -= (field0454 - x) / 15 + 1;
        if (field0454 < x) field0454 = x;
    }
    if (field044c < field0444) {
        field044c += field0450;
        if (field044c > field0444) field044c = field0444;
    } else {
        field044c += field0450;
        if (field044c > field0444) field044c = field0444;
    }
    if (secondary[0]->positionY < -240.0 || secondary[1]->positionY < -240.0) {
        field044c = field0444;
    } else {
        field044c = 20;
    }
    if (contextOwner->state14244 > 0) {
        field044c = contextOwner->state1423c * (1 - (secondary[0]->positionY < secondary[1]->positionY) * 2);
        if (secondary[0]->hitstopFrames == 0 && secondary[1]->hitstopFrames == 0 &&
            secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) {
            --contextOwner->state14244;
        }
    }
    y = -(((int)secondary[0]->positionY - (secondary[0]->positionY < 0.0) + (int)secondary[1]->positionY - (secondary[1]->positionY < 0.0)) / 2)
        + (((int)secondary[0]->positionY - (secondary[0]->positionY < 0.0) - (int)secondary[1]->positionY + (secondary[1]->positionY < 0.0)) * field044c / 100)
          * ((secondary[0]->positionY - secondary[1]->positionY < 0.0) * 2 - 1);
    if (y < 0) y = 0;
    else if (y > 240) y = 240;
    if (field0458 < y) {
        field0458 -= (field0458 - y) / 10 - 1;
        if (field0458 > y) field0458 = y;
    } else {
        field0458 -= (field0458 - y) / 10 + 1;
        if (field0458 < y) field0458 = y;
    }
    contextOwner->UpdateCameraShake();
    contextOwner->cameraBounds = MakeSurfaceRect(-field0454, -field0458 - 210, 320, 240);
    field045c = field0454 + contextOwner->state1421c;
    field0460 = field0458 + contextOwner->state14220;
}

void Scene3::PlayCharacterSounds()
{
    if (flag002d == 2) {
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
    if (flag002d == 2) {
        clearIndex = contextOwner->field1382;
        while (clearIndex != contextOwner->field1380) {
            contextOwner->effects[clearIndex].palette = 255;
            ++clearIndex;
            if (clearIndex >= 640) clearIndex = 0;
        }
    } else {
        soundIndex = contextOwner->field1382;
        while (soundIndex != contextOwner->field1380) {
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
    if (field0574 != 0) return;
    if (contextOwner->gameMode == 1) return;
    {
        if (contextOwner->counter1354 != 0) {
            secondary[0]->buttonPulse[0] = 0;
            secondary[0]->buttonPulse[1] = 0;
            secondary[0]->buttonPulse[2] = 0;
            secondary[0]->buttonPulse[3] = 0;
            secondary[1]->buttonPulse[0] = 0;
            secondary[1]->buttonPulse[1] = 0;
            secondary[1]->buttonPulse[2] = 0;
            secondary[1]->buttonPulse[3] = 0;
            if ((secondary[0]->actionState >= 50 && secondary[0]->IsStateGroupC() == 0) ||
                (secondary[1]->actionState >= 50 && secondary[1]->IsStateGroupC() == 0) || flag002d == 2) return;
            contextOwner->counter1354 = 0;
            secondary[0]->health = 9999;
            secondary[1]->health = 9999;
            contextOwner->effectFlag1350 = 2;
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
                contextOwner->counter1354 = 1;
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
                    contextOwner->counter1354 = 1;
                    if (contextOwner->effectSelector < 9) ++contextOwner->effectSelector;
                } else {
                    ++secondary[1]->roundsWon;
                    secondary[0]->ResetPose();
                    contextOwner->counter1354 = 1;
                    flag002d = 2;
                    field0580 = 0.0;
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
                    contextOwner->counter1354 = 1;
                    if (contextOwner->effectSelector < 9) ++contextOwner->effectSelector;
                } else {
                    ++secondary[0]->roundsWon;
                    secondary[1]->ResetPose();
                    contextOwner->counter1354 = 1;
                    flag002d = 2;
                    field0580 = 0.0;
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
            flag002d = 1;
        }
        if (flag002d == 0 && contextOwner->gameMode == 6) {
            contextOwner->PollInput();
            if (contextOwner->buttonA[0] != 0 || contextOwner->buttonA[1] != 0 || contextOwner->buttonB[0] != 0 || contextOwner->buttonB[1] != 0 || (state[DIK_ESCAPE] & 0x80)) {
                flag002d = 1;
                contextOwner->ReleaseMusic();
                field0588 = 0;
            }
        }
        if (flag002d == 0 && (state[DIK_ESCAPE] & 0x80)) {
            flag002d = 1;
            field0588 = 0;
        }
        if ((state[DIK_F4] & 0x80) && contextOwner->effectFlag1350 == 0 && contextOwner->counter1354 == 0 &&
            contextOwner->gameMode != 0 && contextOwner->gameMode != 2 && contextOwner->gameMode != 6) {
            field0574 += 5;
            if (field0574 > 2000) field0574 = 0;
            field0576 = 9999;
            secondary[0]->practiceIcTarget = field0574;
            secondary[1]->practiceIcTarget = field0574;
            secondary[0]->practiceHealthTarget = field0576;
            secondary[1]->practiceHealthTarget = field0576;
        } else if ((state[DIK_F5] & 0x80) && battleKeyHeld == 0 && contextOwner->gameMode != 0 && contextOwner->gameMode != 2 && contextOwner->gameMode != 6) {
            if (field0574 == 1000) {
                if (field0576 == 3332) field0574 = 2000;
                else field0576 = 3332;
            } else field0574 = 1000;
            secondary[0]->practiceIcTarget = field0574;
            secondary[1]->practiceIcTarget = field0574;
            secondary[0]->practiceHealthTarget = field0576;
            secondary[1]->practiceHealthTarget = field0576;
            battleKeyHeld = 1;
        }
        if (contextOwner->gameMode == 1) {
            if ((state[DIK_F6] & 0x80) && battleKeyHeld == 0) {
                ++contextOwner->flag1346;
                if ((char)contextOwner->flag1346 > 2) contextOwner->flag1346 = 0;
                battleKeyHeld = 1;
            } else if ((state[DIK_F7] & 0x80) && battleKeyHeld == 0) {
                contextOwner->counter1348 = contextOwner->counter1348 == 0;
                battleKeyHeld = 1;
            }
        } else if (contextOwner->gameMode == 5 && contextOwner->replayMode == 2 && (state[DIK_F6] & 0x80)) {
            ResetReplay();
        }
        if ((state[DIK_F8] & 0x80) && battleKeyHeld == 0) {
            field0588 = field0588 == 0;
            battleKeyHeld = 1;
        }
        if (field0574 == 2000) {
            field0574 = 0;
            field0576 = 9999;
            secondary[0]->practiceIcTarget = field0574;
            secondary[1]->practiceIcTarget = field0574;
            secondary[0]->practiceHealthTarget = field0576;
            secondary[1]->practiceHealthTarget = field0576;
            secondary[0]->health = 9999;
            secondary[1]->health = 9999;
        }
        if ((state[DIK_F5] & 0x80) || (state[DIK_F6] & 0x80) || (state[DIK_F7] & 0x80) || (state[DIK_F8] & 0x80)) battleKeyHeld = 1;
        else battleKeyHeld = 0;
        // The retail target retains this constant-true skip and full disabled controls.
        if (true) {
        } else {
            if (state[DIK_F1] & 0x80) field0578 = 1;
            if (state[DIK_F2] & 0x80) field0578 = 2;
            if (state[DIK_F3] & 0x80) field0578 = 3;
            if (state[DIK_F9] & 0x80) field058c = 1;
            if (state[DIK_F10] & 0x80) field058c = 0;
            if (state[DIK_F11] & 0x80) field0590 = 0;
            if (state[DIK_F12] & 0x80) {
                secondary[0]->health = 1;
                secondary[1]->health = 1;
            }
        }
        if (contextOwner->replayMode == 1 && field0588 == 0) {
            if (contextOwner->flag1340 > 0) {
                field0574 = contextOwner->replayFile.ReadWord();
                field0576 = contextOwner->replayFile.ReadWord();
            } else {
                field0574 = 1000;
                field0576 = 9999;
            }
            secondary[0]->practiceIcTarget = field0574;
            secondary[1]->practiceIcTarget = field0574;
            secondary[0]->practiceHealthTarget = field0576;
            secondary[1]->practiceHealthTarget = field0576;
        } else if (contextOwner->replayMode == 2 && field0588 == 0) {
            contextOwner->replayFile.WriteWord(field0574);
            contextOwner->replayFile.WriteWord(field0576);
        }
    }
}

int Scene3::UpdateRoundExit()
{
    if (field0580 < 100.0) {
        videoOwner->LightenPalette(contextOwner->characterPalette, 0, 255, (int)(100.0 - field0580));
        audioOwner->SetSoundVolume(contextOwner->audioMode, (int)(-field0580 * 100.0 / 2.0) + contextOwner->currentVolume);
    }
    field0580 = field0580 + 1.0;
    if (field0580 >= 200.0) return 1;
    return 0;
}

void Scene3::UpdateIntro()
{
    if (contextOwner->effectFlag1350 == 0) return;
    EffectSpawn effect;
    switch (contextOwner->effectFlag1350) {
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
        contextOwner->effectFlag1350 = 99;
        contextOwner->state1352 = 300;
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
        contextOwner->effectFlag1350 = 99;
        contextOwner->state1352 = 270;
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
        secondary[0]->practiceIcTarget = field0574;
        secondary[1]->practiceIcTarget = field0574;
        contextOwner->effectFlag1350 = 1;
        field0440 = 0;
        field0444 = -50;
        field0448 = field0440;
        field044c = field0444;
        field0450 = 5;
        field0454 = -160;
        field0458 = 0;
        field0578 = 3;
        UpdateCamera();
        Slot0();
        FadeIn(contextOwner->characterPalette, 0);
    }
}
