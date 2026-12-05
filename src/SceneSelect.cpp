// Character selection scene; provisional fields follow reviewed target accesses.
#include "Engine.h"

#include <cmath>
extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

#include "CharacterViews.h"
#include <cstring>

extern const char selectBackgroundDat[] = "system\\chr_sel_bg.dat";
extern const char selectObjectsDat[] = "system\\chr_sel_ob.dat";
extern const char selectStagesDat[] = "system\\stage\\all.dat";
extern const char selectPaletteDat[] = "system\\chr_sel_ob.dat";
extern const char selectBackgroundBmp[] = "system\\chr_sel_bg.bmp";
extern const char selectObjectsBmp[] = "system\\chr_sel_ob.bmp";
extern const char selectStagesBmp[] = "system\\stage\\all.bmp";
extern const char selectPaletteBmp[] = "system\\chr_sel_ob.bmp";
extern const char selectStagePrefixZero[] = "system\\stage\\0";
extern const char selectStagePrefix[] = "system\\stage\\";
extern const char selectDatExtension[] = ".dat";
extern const char selectStagePaletteDat[] = "system\\stage\\all.dat";
extern const char selectBmpExtension[] = ".bmp";
extern const char selectStagePaletteBmp[] = "system\\stage\\all.bmp";
extern const char characterSystemDat[] = "system\\";
extern const char characterSeparatorDat[] = "\\";
extern const char characterExtensionDat[] = ".dat";
extern const char characterSystemBmp[] = "system\\";
extern const char characterSeparatorBmp[] = "\\";
extern const char characterExtensionBmp[] = ".bmp";
extern const char selectReloadStagePrefixZero[] = "system\\stage\\0";
extern const char selectReloadStagePrefix[] = "system\\stage\\";
extern const char selectReloadDatExtension[] = ".dat";
extern const char selectReloadBmpExtension[] = ".bmp";
extern const char selectPlayerPrefixDat[] = "system\\";
extern const char selectPlayerSeparatorDat[] = "\\";
extern const char selectPlayerExtensionDat[] = ".dat";
extern const char selectPlayerPrefixBmp[] = "system\\";
extern const char selectPlayerSeparatorBmp[] = "\\";
extern const char selectPlayerExtensionBmp[] = ".bmp";
extern const char selectEnterPaletteDat[] = "system\\chr_sel_bg.dat";
extern const char selectEnterPaletteBmp[] = "system\\chr_sel_bg.bmp";

Scene1::Scene1(HWND handle, Secondary **first, Secondary **second, Context *context, Video *video, Input *input, Audio *audio)
: Scene(handle, first, second, context, video, input, audio)
{
    if (true) {
        contextOwner->LoadObjectFile(&backgroundSurface, selectBackgroundDat, 0, 1);
        contextOwner->LoadObjectFile(&objectSurface, selectObjectsDat, 0, 1);
        contextOwner->LoadObjectFile(&stageSurface, selectStagesDat, 0, 0xaf);
        videoOwner->LoadPalette(palette, selectPaletteDat, 0, 1, 0xae);
    } else {
        videoOwner->LoadSurface(&backgroundSurface, selectBackgroundBmp, 1);
        videoOwner->LoadSurface(&objectSurface, selectObjectsBmp, 1);
        videoOwner->LoadSurface(&stageSurface, selectStagesBmp, 0xaf);
        videoOwner->LoadBitmapPalette(palette, selectPaletteBmp, 0, 1, 0xae);
    }
    colorKey = videoOwner->SurfaceProperty(objectSurface);
    stageColorKey = videoOwner->SurfaceProperty(stageSurface);
    playerSurfaces[0] = 0;
    playerSurfaces[1] = 0;
    portraitSurface = 0;
    phase = 1;
    exitRequested = 0;
    directionHeld[0] = 0;
    directionHeld[1] = 0;
    backgroundScrollY = 0.0;
    backgroundSlideAngle = 60;
    leftRibbonOffsetX = 50.0;
    playerDelta[0] = 0;
    rightRibbonOffsetX = 50.0;
    playerDelta[1] = 0;
    ribbonScrollY = 0.0;
    unusedField0484 = 0;
    rosterGridOffsetY = -240.0;
    rosterSlideAngle = 60;
    stagePanelAngle = 0;
    stageScrollAngle = 0;
    portraitOffsetX[0] = 300;
    portraitOffsetX[1] = 300;
    portraitSlideAngle[0] = 180;
    portraitSlideAngle[1] = 180;
    selectPhase[0] = 5;
    selectPhase[1] = 5;
    selectedCharacter[0] = 2;
    selectedCharacter[1] = 9;
    selectedPalette[0] = 0;
    selectedPalette[1] = 0;
    randomRollTimer[0] = 0;
    randomRollTimer[1] = 0;
    cursorCol[0] = 0;
    cursorRow[0] = 0;
    cursorCol[1] = 2;
    cursorRow[1] = 0;
    gridCharacters[0] = 6;
    gridCharacters[1] = 0;
    gridCharacters[2] = 4;
    gridCharacters[3] = 7;
    gridCharacters[4] = 5;
    gridCharacters[5] = 11;
    gridCharacters[6] = 1;
    gridCharacters[7] = 10;
    gridCharacters[8] = 3;
    gridCharacters[9] = 8;
    gridCharacters[10] = 2;
    gridCharacters[11] = 9;
    gridCharacters[12] = 23;
    gridCharacters[13] = 20;
    gridCharacters[14] = 21;
    gridCharacters[15] = 14;
    gridCharacters[16] = 12;
    gridCharacters[17] = 18;
    gridCharacters[18] = 17;
    gridCharacters[19] = 15;
    gridCharacters[20] = 13;
    gridCharacters[21] = 16;
    gridCharacters[22] = -1;
    gridCharacters[23] = 19;
    portraitOffsets[0] = -40;
    portraitOffsets[1] = -10;
    portraitOffsets[2] = -5;
    portraitOffsets[3] = 0;
    portraitOffsets[4] = -5;
    portraitOffsets[5] = -5;
    portraitOffsets[6] = -30;
    portraitOffsets[7] = -30;
    portraitOffsets[8] = -20;
    portraitOffsets[9] = -10;
    portraitOffsets[10] = -40;
    portraitOffsets[11] = -5;
    portraitOffsets[12] = -50;
    portraitOffsets[13] = 0;
    portraitOffsets[14] = -15;
    portraitOffsets[15] = -15;
    portraitOffsets[16] = -20;
    portraitOffsets[17] = -20;
    portraitOffsets[18] = -45;
    portraitOffsets[19] = 10;
    portraitOffsets[20] = -20;
    portraitOffsets[21] = 0;
    portraitOffsets[22] = 0;
    portraitOffsets[23] = -20;
    characterOrder[0] = 5;
    characterOrder[1] = 7;
    characterOrder[2] = 11;
    characterOrder[3] = 9;
    characterOrder[4] = 0;
    characterOrder[5] = 4;
    characterOrder[6] = 2;
    characterOrder[7] = 1;
    characterOrder[8] = 10;
    characterOrder[9] = 12;
    characterOrder[10] = 8;
    characterOrder[11] = 3;
    characterOrder[12] = 21;
    characterOrder[13] = 13;
    characterOrder[14] = 20;
    characterOrder[15] = 14;
    characterOrder[16] = 15;
    characterOrder[17] = 8;
    characterOrder[18] = 6;
    characterOrder[19] = 19;
    characterOrder[20] = 17;
    characterOrder[21] = 18;
    characterOrder[22] = -1;
    characterOrder[23] = 16;
    characterOrder[24] = 6;
}

Scene1::~Scene1()
{
    if (backgroundSurface) { backgroundSurface->Release(); backgroundSurface = 0; }
    if (objectSurface) { objectSurface->Release(); objectSurface = 0; }
    if (stageSurface) { stageSurface->Release(); stageSurface = 0; }
    if (portraitSurface) { portraitSurface->Release(); portraitSurface = 0; }
    if (playerSurfaces[0]) { playerSurfaces[0]->Release(); playerSurfaces[0] = 0; }
    if (playerSurfaces[1]) { playerSurfaces[1]->Release(); playerSurfaces[1] = 0; }
}

#include <cmath>
#include <cstdlib>
#include <cstring>

unsigned char Scene1::Step()
{
    int i;
    if (phase > 0) Enter();
    if (exitRequested > 0) {
        FadeOut(palette, 0, 0, 100);
        phase = 1;
        contextOwner->stageId = 0;
        exitRequested = 0;
        contextOwner->ReleaseMusic();
        if (contextOwner->gameMode == 5) return 8;
        return 0;
    }
    PollKeyboard();
    contextOwner->PollInput();
    for (i = 0; i < 2; ++i) {
        if (contextOwner->gameMode == 0 && contextOwner->cpuPlayer[i] == 1) {
            contextOwner->directionX[i] = 0;
            contextOwner->directionY[i] = 0;
            contextOwner->buttonA[i] = 0;
            contextOwner->buttonB[i] = 0;
            contextOwner->buttonC[i] = 0;
            contextOwner->buttonD[i] = 0;
        }
        if (contextOwner->cpuPlayer[i] == 1 &&
            (contextOwner->gameMode == 1 || contextOwner->gameMode == 3 || contextOwner->gameMode == 5)) {
            if (selectPhase[i] < 4 && selectPhase[1 - i] == 6) {
                contextOwner->directionX[i] = contextOwner->directionX[1 - i];
                contextOwner->directionY[i] = contextOwner->directionY[1 - i];
                contextOwner->buttonA[i] = contextOwner->buttonA[1 - i];
                contextOwner->buttonC[i] = contextOwner->buttonC[1 - i];
                contextOwner->buttonD[i] = contextOwner->buttonD[1 - i];
                contextOwner->directionX[1 - i] = 0;
                contextOwner->directionY[1 - i] = 0;
                contextOwner->buttonA[1 - i] = 0;
                contextOwner->buttonC[1 - i] = 0;
                contextOwner->buttonD[1 - i] = 0;
            }
            contextOwner->buttonB[i] = contextOwner->buttonB[1 - i];
        }
    }
    for (i = 0; i < 2; ++i) {
        switch (selectPhase[i]) {
        case 0:
            contextOwner->alternateStyle[i] = 0;
            playerDelta[i] = 2;
            if ((contextOwner->buttonC[i] != 0 && randomRollTimer[i] == 0) ||
                (contextOwner->buttonA[i] != 0 && cursorCol[i] == 1 && cursorRow[i] == 7))
                randomRollTimer[i] = 60;
            if (randomRollTimer[i] > 0) {
                --randomRollTimer[i];
                contextOwner->directionX[i] = std::rand() % 3 - 1;
                contextOwner->directionY[i] = std::rand() % 2;
                contextOwner->buttonA[i] = 0;
                directionHeld[i] = 0;
                if (randomRollTimer[i] == 0) {
                    selectedCharacter[i] = gridCharacters[cursorCol[i] + cursorRow[i] * 3];
                    if (selectedCharacter[i] < 0) ++randomRollTimer[i];
                    if (contextOwner->characterDataMode == 0 &&
                        (selectedCharacter[i] == 19 || selectedCharacter[i] == 20 || selectedCharacter[i] == 21 || selectedCharacter[i] == 23)) ++randomRollTimer[i];
                    if (contextOwner->characterDataMode == -1 &&
                        (selectedCharacter[i] == 12 || selectedCharacter[i] == 13 || selectedCharacter[i] == 14 || selectedCharacter[i] == 15)) ++randomRollTimer[i];
                }
                if (randomRollTimer[i] == 0) {
                    contextOwner->directionX[i] = 0;
                    contextOwner->directionY[i] = 0;
                    contextOwner->buttonA[i] = 1;
                }
            }
            if (directionHeld[i] == 0) {
                if (contextOwner->directionY[i] < 0) {
                    cursorRow[i] = (cursorRow[i] + 7) % 8;
                    contextOwner->PlayEffectSound(8);
                    directionHeld[i] = 1;
                } else if (contextOwner->directionY[i] > 0) {
                    cursorRow[i] = (cursorRow[i] + 1) % 8;
                    contextOwner->PlayEffectSound(8);
                    portraitSlideAngle[i] = 40;
                    directionHeld[i] = 1;
                } else if (contextOwner->directionX[i] < 0) {
                    cursorCol[i] = (cursorCol[i] + 2) % 3;
                    contextOwner->PlayEffectSound(8);
                    portraitSlideAngle[i] = 40;
                    directionHeld[i] = 1;
                } else if (contextOwner->directionX[i] > 0) {
                    cursorCol[i] = (cursorCol[i] + 1) % 3;
                    contextOwner->PlayEffectSound(8);
                    portraitSlideAngle[i] = 40;
                    directionHeld[i] = 1;
                }
                selectedCharacter[i] = gridCharacters[cursorCol[i] + cursorRow[i] * 3];
            } else if (contextOwner->directionX[i] == 0 && contextOwner->directionY[i] == 0) directionHeld[i] = 0;
            if (contextOwner->characterDataMode == 0 &&
                (selectedCharacter[i] == 19 || selectedCharacter[i] == 20 || selectedCharacter[i] == 21 || selectedCharacter[i] == 23)) contextOwner->buttonA[i] = 0;
            if (contextOwner->characterDataMode == -1 &&
                (selectedCharacter[i] == 12 || selectedCharacter[i] == 13 || selectedCharacter[i] == 14 || selectedCharacter[i] == 15)) contextOwner->buttonA[i] = 0;
            if (contextOwner->buttonA[i] != 0 && contextOwner->directionY[i] == 0 && contextOwner->directionX[i] == 0) {
                if (selectPhase[1 - i] < 7 && selectPhase[1 - i] > 0 && selectedPalette[0] == selectedPalette[1] && selectedCharacter[0] == selectedCharacter[1]) {
                    ++selectedPalette[i];
                    if (selectedPalette[i] >= 6) selectedPalette[i] = 0;
                }
                contextOwner->PlayEffectSound(6);
                if (i == 0) LoadCharacter(secondarySlotA, secondarySlotB, 0);
                else LoadCharacter(secondarySlotB, secondarySlotA, 1);
                selectPhase[i] = 1;
                portraitSlideAngle[i] = 90;
            }
            break;
        case 1:
            playerDelta[i] = -2;
            portraitOffsetX[i] = (std::cos(portraitSlideAngle[i] / (180.0 / 3.141592)) + 1.0) * 300.0;
            portraitSlideAngle[i] += 5;
            if (portraitSlideAngle[i] > 180) {
                selectPhase[i] = 3;
                contextOwner->PlayEffectSound(selectedCharacter[i] + 40);
            }
            if (contextOwner->buttonB[i] != 0) {
                selectPhase[i] = 2;
                randomRollTimer[i] = 0;
            }
            break;
        case 2:
            if (portraitSlideAngle[i] >= 90) {
                portraitOffsetX[i] = (std::cos(portraitSlideAngle[i] / (180.0 / 3.141592)) + 1.0) * 300.0;
                portraitSlideAngle[i] -= 5;
            } else selectPhase[i] = 0;
            break;
        case 3:
            contextOwner->alternateStyle[i] = contextOwner->directionY[i] > 0;
            if (directionHeld[i] == 0 && contextOwner->directionX[i] != 0) {
                contextOwner->PlayEffectSound(8);
                selectedPalette[i] += contextOwner->directionX[i];
                if (selectedPalette[i] >= 6) selectedPalette[i] = 0;
                else if (selectedPalette[i] < 0) selectedPalette[i] = 5;
                if (selectPhase[1 - i] > 0 && selectedPalette[0] == selectedPalette[1] && selectedCharacter[0] == selectedCharacter[1]) {
                    selectedPalette[i] += contextOwner->directionX[i];
                    if (selectedPalette[i] >= 6) selectedPalette[i] = 0;
                    else if (selectedPalette[i] < 0) selectedPalette[i] = 5;
                }
                LoadPlayerPalette(i);
            }
            if (contextOwner->buttonA[i] != 0 || contextOwner->buttonD[i] != 0) {
                if (contextOwner->buttonD[i] != 0) contextOwner->alternateStyle[i] = 1;
                secondary[i]->paletteIndex = selectedPalette[i];
                contextOwner->PlayEffectSound(6);
                selectPhase[i] = 6;
                if (contextOwner->gameMode == 0 || contextOwner->gameMode == 2) {
                    FadeOut(palette, 0, 0, 50);
                    phase = 2;
                    contextOwner->arcadeStageNumber = 1;
                    contextOwner->defeatedCharactersMask = 0;
                    contextOwner->visitedStagesMask = 0;
                    return 2;
                }
            }
            if (contextOwner->buttonB[i] != 0) selectPhase[i] = 2;
            break;
        case 4:
            if (selectPhase[1 - i] == 4) {
                if (randomRollTimer[0] > 0) {
                    --randomRollTimer[0];
                    if (randomRollTimer[0] == 0) {
                        if (contextOwner->characterDataMode == 0 && contextOwner->stageId >= 13 && contextOwner->stageId <= 16)
                            randomRollTimer[0] = std::rand() % 23 + 1;
                        if (contextOwner->characterDataMode == -1 && contextOwner->stageId >= 18 && contextOwner->stageId <= 22)
                            randomRollTimer[0] = std::rand() % 23 + 1;
                    }
                    if (randomRollTimer[0] == 0) {
                        contextOwner->PlayEffectSound(6);
                        LoadStage();
                        FadeOut(palette, 0, 0, 50);
                        phase = 2;
                        contextOwner->arcadeStageNumber = 1;
                        contextOwner->defeatedCharactersMask = 0;
                        contextOwner->visitedStagesMask = 0;
                        return 2;
                    }
                    ++contextOwner->stageId;
                    if (contextOwner->stageId >= 23) contextOwner->stageId = 0;
                } else {
                    if (contextOwner->directionY[i] > 0 || contextOwner->directionX[i] > 0) {
                        contextOwner->PlayEffectSound(8);
                        selectPhase[0] = 10;
                        selectPhase[1] = 10;
                    } else if (contextOwner->directionX[i] < 0 || contextOwner->directionY[i] < 0) {
                        contextOwner->PlayEffectSound(8);
                        selectPhase[0] = 9;
                        selectPhase[1] = 9;
                    }
                    if (contextOwner->characterDataMode == 0 && contextOwner->stageId >= 13 && contextOwner->stageId <= 16) contextOwner->buttonA[i] = 0;
                    if (contextOwner->characterDataMode == -1 && contextOwner->stageId >= 18 && contextOwner->stageId <= 22) contextOwner->buttonA[i] = 0;
                    if (contextOwner->buttonA[i] != 0) {
                        contextOwner->PlayEffectSound(6);
                        FadeOut(palette, 0, 0, 50);
                        phase = 2;
                        contextOwner->arcadeStageNumber = 1;
                        contextOwner->defeatedCharactersMask = 0;
                        contextOwner->visitedStagesMask = 0;
                        return 2;
                    }
                }
                if (contextOwner->buttonC[i] != 0 && randomRollTimer[0] == 0 && true) randomRollTimer[0] = std::rand() % 23 + 60;
            }
            if (contextOwner->buttonB[i] != 0) {
                selectPhase[i] = 8;
                selectPhase[1 - i] = 8;
                randomRollTimer[0] = 0;
                randomRollTimer[1] = 0;
            }
            break;
        }
        if ((selectPhase[0] == 0 && contextOwner->buttonB[0] != 0 && contextOwner->cpuPlayer[0] == 0) ||
            (selectPhase[1] == 0 && contextOwner->buttonB[1] != 0 && contextOwner->cpuPlayer[1] == 0)) exitRequested = 1;
        directionHeld[i] = contextOwner->directionX[i] != 0 || contextOwner->directionY[i] != 0;
    }
    if (selectPhase[0] == 6 && selectPhase[1] == 6) {
        if (portraitSlideAngle[0] >= 90) {
            portraitOffsetX[0] = (std::cos(portraitSlideAngle[0] / (180.0 / 3.141592)) + 1.0) * 300.0;
            portraitOffsetX[1] = (std::cos(portraitSlideAngle[1] / (180.0 / 3.141592)) + 1.0) * 300.0;
            portraitSlideAngle[0] -= 5;
            portraitSlideAngle[1] -= 5;
        } else if (rosterSlideAngle < 60) {
            rosterGridOffsetY = (int)(((std::cos(rosterSlideAngle / (180.0 / 3.141592)) - 0.5) * 2.0 - 1.0) * 240.0);
            rosterSlideAngle += 3;
        } else {
            char path[40];
            {
                char digits[8];
                selectPhase[0] = 7;
                selectPhase[1] = 7;
                if (contextOwner->stageId < 10) std::strcpy(path, selectStagePrefixZero);
                else std::strcpy(path, selectStagePrefix);
                _itoa(contextOwner->stageId, digits, 10);
                std::strcat(path, digits);
                if (true) {
                    std::strcat(path, selectDatExtension);
                    contextOwner->LoadObjectFile(&portraitSurface, path, 0, 0xbf);
                    videoOwner->LoadPalette(palette, selectStagePaletteDat, 0, 0xaf, 0x10);
                    videoOwner->LoadPalette(palette, path, 0, 0xbf, 0x40);
                } else {
                    std::strcat(path, selectBmpExtension);
                    videoOwner->LoadSurface(&portraitSurface, path, 0xbf);
                    videoOwner->LoadBitmapPalette(palette, selectStagePaletteBmp, 0, 0xaf, 0x50);
                    videoOwner->LoadBitmapPalette(palette, path, 0, 0xbf, 0x40);
                }
                portraitColorKey = videoOwner->SurfaceProperty(portraitSurface);
                videoOwner->ApplyPaletteRange(palette, 0xaf, 0x50);
            }
        }
    } else if (selectPhase[0] == 6) {
        if (contextOwner->buttonB[0] != 0) selectPhase[0] = 2;
    } else if (selectPhase[1] == 6) {
        if (contextOwner->buttonB[1] != 0) selectPhase[1] = 2;
    } else if (selectPhase[0] == 7) {
        if (stagePanelAngle < 85) stagePanelAngle += 5;
        else {
            stagePanelAngle = 90;
            selectPhase[0] = 4;
            selectPhase[1] = 4;
        }
    } else if (selectPhase[0] == 8 || selectPhase[1] == 8) {
        if (stagePanelAngle > 0) stagePanelAngle -= 4;
        else if (rosterSlideAngle > 0) {
            rosterGridOffsetY = (int)(((std::cos(rosterSlideAngle / (180.0 / 3.141592)) - 0.5) * 2.0 - 1.0) * 240.0);
            rosterSlideAngle -= 3;
        } else {
            selectPhase[0] = 0;
            selectPhase[1] = 0;
        }
    }
    if (selectPhase[0] == 5 || selectPhase[1] == 5) {
        if (backgroundSlideAngle > 0) {
            backgroundScrollY = (int)(std::cos(backgroundSlideAngle * 1.5 / (180.0 / 3.141592)) * 240.0);
            --backgroundSlideAngle;
        }
        if (rosterSlideAngle > 0) {
            rosterGridOffsetY = (int)(((std::cos(rosterSlideAngle / (180.0 / 3.141592)) - 0.5) * 2.0 - 1.0) * 240.0);
            --rosterSlideAngle;
            if (rosterSlideAngle == 0) {
                selectPhase[0] = 0;
                selectPhase[1] = 0;
            }
        }
    }
    leftRibbonOffsetX -= playerDelta[0];
    if (leftRibbonOffsetX < 0.0) leftRibbonOffsetX = 0.0;
    if (leftRibbonOffsetX > 50.0) leftRibbonOffsetX = 50.0;
    rightRibbonOffsetX -= playerDelta[1];
    if (rightRibbonOffsetX < 0.0) rightRibbonOffsetX = 0.0;
    if (rightRibbonOffsetX > 50.0) rightRibbonOffsetX = 50.0;
    ribbonScrollY += 1.0;
    if (ribbonScrollY >= 240.0) ribbonScrollY -= 240.0;
    Slot0();
    if (selectPhase[0] == 9) {
        if (stageScrollAngle < 90) stageScrollAngle += 10;
        else {
            stageScrollAngle = 0;
            selectPhase[0] = 4;
            selectPhase[1] = 4;
            ++contextOwner->stageId;
            if (contextOwner->characterDataMode == 0 && contextOwner->stageId == 13) contextOwner->stageId = 17;
            if (contextOwner->characterDataMode == -1 && contextOwner->stageId == 18) contextOwner->stageId = 0;
            if (contextOwner->stageId >= 23) contextOwner->stageId = 0;
            LoadStage();
        }
    } else if (selectPhase[0] == 10) {
        if (stageScrollAngle < 90) stageScrollAngle += 10;
        else {
            stageScrollAngle = 0;
            selectPhase[0] = 4;
            selectPhase[1] = 4;
            --contextOwner->stageId;
            if (contextOwner->stageId < 0) contextOwner->stageId = 22;
            if (contextOwner->characterDataMode == 0 && contextOwner->stageId == 16) contextOwner->stageId = 12;
            if (contextOwner->characterDataMode == -1 && contextOwner->stageId == 22) contextOwner->stageId = 17;
            LoadStage();
        }
    }
    return 1;
}

void Scene1::Slot0()
{
    SurfaceRect source;
    {
        SurfaceRect destination;
        source = MakeSurfaceRect(0, (int)backgroundScrollY, 320, 240);
        destination = MakeSurfaceRect(0, 0, 320, 240);
        videoOwner->DrawSurface(destination, backgroundSurface, source, 0, 0);
        if (contextOwner->cpuPlayer[0] != 1 || contextOwner->gameMode != 0) {
            source = MakeSurfaceRect(133, 128, 22, 240);
            destination = MakeSurfaceRect(5 - (int)leftRibbonOffsetX, (int)ribbonScrollY, 22, 240);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            destination = MakeSurfaceRect(5 - (int)leftRibbonOffsetX, (int)ribbonScrollY - 240, 22, 240);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
        }
        if (contextOwner->cpuPlayer[1] != 1 || contextOwner->gameMode != 0) {
            source = MakeSurfaceRect(165, 128, 22, 240);
            destination = MakeSurfaceRect((int)rightRibbonOffsetX + 292, 0 - (int)ribbonScrollY, 22, 240);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            destination = MakeSurfaceRect((int)rightRibbonOffsetX + 292, 0 - (int)ribbonScrollY + 240, 22, 240);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
        }
        if (selectPhase[0] > 0) {
            if ((contextOwner->gameMode != 0 && contextOwner->gameMode != 2) || contextOwner->cpuPlayer[0] != 1) {
                source = MakeSurfaceRect(0, 0, 320, 240);
                destination = MakeSurfaceRect(-80 - portraitOffsetX[0] + portraitOffsets[cursorCol[0] + cursorRow[0] * 3], 0, 320, 240);
                videoOwner->DrawSurface(destination, playerSurfaces[0], source, playerColorKey[0], 1);
                source = MakeSurfaceRect(192, 9, 122, 95);
                destination = MakeSurfaceRect(0 - portraitOffsetX[0] / 2, 137, 122, 95);
                videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
                source = MakeSurfaceRect(0, characterOrder[selectedCharacter[0]] * 32 + 256, 122, 32);
                destination = MakeSurfaceRect(0 - portraitOffsetX[0] / 2, 192, 122, 32);
                videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            }
            if (contextOwner->alternateStyle[0]) {
                source = MakeSurfaceRect(0, 224, 128, 32);
                destination = MakeSurfaceRect(-16 - portraitOffsetX[0] / 2, 5, 128, 32);
                videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            }
        }
        if (selectPhase[1] > 0) {
            if ((contextOwner->gameMode != 0 && contextOwner->gameMode != 2) || contextOwner->cpuPlayer[1] != 1) {
                source = MakeSurfaceRect(0, 0, 320, 240);
                destination = MakeSurfaceRect(portraitOffsetX[1] + 80 - portraitOffsets[cursorCol[1] + cursorRow[1] * 3], 0, 320, 240);
                videoOwner->DrawSurface(destination, playerSurfaces[1], source, playerColorKey[1], 0);
                source = MakeSurfaceRect(198, 137, 122, 95);
                destination = MakeSurfaceRect(portraitOffsetX[1] / 2 + 198, 137, 122, 95);
                videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
                source = MakeSurfaceRect(198, characterOrder[selectedCharacter[1]] * 32 + 256, 122, 32);
                destination = MakeSurfaceRect(portraitOffsetX[1] / 2 + 198, 192, 122, 32);
                videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            }
            if (contextOwner->alternateStyle[1]) {
                source = MakeSurfaceRect(0, 224, 128, 32);
                destination = MakeSurfaceRect(portraitOffsetX[1] / 2 + 207, 5, 128, 32);
                videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            }
        }
        source = MakeSurfaceRect(0, 0, 128, 217);
        destination = MakeSurfaceRect(96, (int)rosterGridOffsetY, 128, 217);
        videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
        source = MakeSurfaceRect(138, 96, 41, 25);
        if (contextOwner->characterDataMode == 0) {
            destination = MakeSurfaceRect(103, (int)rosterGridOffsetY + 114, 41, 25);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            destination = MakeSurfaceRect(143, (int)rosterGridOffsetY + 114, 41, 25);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            destination = MakeSurfaceRect(183, (int)rosterGridOffsetY + 114, 41, 25);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            destination = MakeSurfaceRect(177, (int)rosterGridOffsetY + 192, 41, 25);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
        }
        if (contextOwner->characterDataMode == -1) {
            destination = MakeSurfaceRect(97, (int)rosterGridOffsetY + 140, 41, 25);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            destination = MakeSurfaceRect(137, (int)rosterGridOffsetY + 140, 41, 25);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            destination = MakeSurfaceRect(143, (int)rosterGridOffsetY + 166, 41, 25);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            destination = MakeSurfaceRect(183, (int)rosterGridOffsetY + 166, 41, 25);
            videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
        }
        if (rosterGridOffsetY == 0.0) {
            if (selectedCharacter[0] == selectedCharacter[1] &&
                (contextOwner->cpuPlayer[0] != 1 || contextOwner->gameMode != 0) &&
                (contextOwner->cpuPlayer[1] != 1 || contextOwner->gameMode != 0)) {
                source = MakeSurfaceRect(129, 64, 63, 24);
                destination = MakeSurfaceRect(cursorCol[0] * 40 + 88 + (cursorRow[0] % 2 == 0) * 6, cursorRow[0] * 26 + 10, 63, 24);
                videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            } else {
                if (contextOwner->cpuPlayer[1] != 1 || contextOwner->gameMode != 0) {
                    source = MakeSurfaceRect(129, 32, 63, 24);
                    destination = MakeSurfaceRect(cursorCol[1] * 40 + 88 + (cursorRow[1] % 2 == 0) * 6, cursorRow[1] * 26 + 10, 63, 24);
                    videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
                }
                if (contextOwner->cpuPlayer[0] != 1 || contextOwner->gameMode != 0) {
                    source = MakeSurfaceRect(129, 0, 63, 24);
                    destination = MakeSurfaceRect(cursorCol[0] * 40 + 88 + (cursorRow[0] % 2 == 0) * 6, cursorRow[0] * 26 + 10, 63, 24);
                    videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
                }
            }
        }
        if ((selectPhase[0] == 7 || selectPhase[0] == 8 || selectPhase[0] == 4) &&
            contextOwner->gameMode != 0 && contextOwner->gameMode != 2) {
            if (randomRollTimer[0] == 0) {
                int skipped = 0;
                for (int row = 1; row <= 7; ++row) {
                    while (stageUnavailable[(contextOwner->stageId + row + skipped) % 23]) ++skipped;
                    source = MakeSurfaceRect(0, ((contextOwner->stageId + row + skipped) % 23) * 32, 160, 32);
                    destination = MakeSurfaceRect(row * 11 + 170, 205 - row * 33 + (int)((190 + row * 33) * std::cos(stagePanelAngle / (180.0 / 3.141592))), 160, 32);
                    videoOwner->DrawSurface(destination, stageSurface, source, stageColorKey, 0);
                }
                source = MakeSurfaceRect(160, contextOwner->stageId * 32, 160, 32);
                destination = MakeSurfaceRect(170, (int)(std::cos(stagePanelAngle / (180.0 / 3.141592)) * 190.0) + 205, 160, 32);
                videoOwner->DrawSurface(destination, stageSurface, source, stageColorKey, 0);
                source = MakeSurfaceRect(1, 0, 195, 222);
                destination = MakeSurfaceRect(0 - (int)(std::cos(stagePanelAngle / (180.0 / 3.141592)) * 230.0), 0, 195, 222);
                videoOwner->DrawSurface(destination, portraitSurface, source, portraitColorKey, 0);
            } else {
                int skipped = 0;
                for (int row = 0; row <= 8; ++row) {
                    while (stageUnavailable[(contextOwner->stageId + row + skipped) % 23]) ++skipped;
                    source = MakeSurfaceRect(0, ((contextOwner->stageId + row + skipped) % 23) * 32, 160, 32);
                    destination = MakeSurfaceRect(row * 11 + 170, 205 - row * 33 + (int)((190 + row * 33) * std::cos(stagePanelAngle / (180.0 / 3.141592))), 160, 32);
                    videoOwner->DrawSurface(destination, stageSurface, source, stageColorKey, 0);
                }
                source = MakeSurfaceRect(0, 985, 195, 222);
                destination = MakeSurfaceRect(0 - (int)(std::cos(stagePanelAngle / (180.0 / 3.141592)) * 230.0), 0, 195, 222);
                videoOwner->DrawSurface(destination, objectSurface, source, colorKey, 0);
            }
        } else if (selectPhase[0] == 9) {
            int skipped = 0;
            for (int row = 0; row <= 8; ++row) {
                while (stageUnavailable[(contextOwner->stageId + row + skipped) % 23]) ++skipped;
                source = MakeSurfaceRect(0, ((contextOwner->stageId + row + skipped) % 23) * 32, 160, 32);
                destination = MakeSurfaceRect(row * 11 + 170 - (int)(std::sin(stageScrollAngle / (180.0 / 3.141592)) * 11.0),
                    205 - row * 33 + (int)((190 + row * 33) * std::cos(stagePanelAngle / (180.0 / 3.141592))) + (int)(std::sin(stageScrollAngle / (180.0 / 3.141592)) * 33.0), 160, 32);
                videoOwner->DrawSurface(destination, stageSurface, source, stageColorKey, 0);
            }
            source = MakeSurfaceRect(1, 0, 195, 222);
            destination = MakeSurfaceRect(0 - (int)(std::cos(stagePanelAngle / (180.0 / 3.141592)) * 230.0), 0, 195, 222);
            videoOwner->DrawSurface(destination, portraitSurface, source, portraitColorKey, 0);
        } else if (selectPhase[0] == 10) {
            int skipped = 0;
            int row;
            for (row = 0; row <= 8; ++row) {
                while (stageUnavailable[(contextOwner->stageId + row + 23 + skipped) % 23]) ++skipped;
                source = MakeSurfaceRect(0, ((contextOwner->stageId + row + 23 + skipped) % 23) * 32, 160, 32);
                destination = MakeSurfaceRect(row * 11 + (int)(std::sin(stageScrollAngle / (180.0 / 3.141592)) * 11.0) + 170,
                    205 - row * 33 + (int)((190 + row * 33) * std::cos(stagePanelAngle / (180.0 / 3.141592))) - (int)(std::sin(stageScrollAngle / (180.0 / 3.141592)) * 33.0), 160, 32);
                videoOwner->DrawSurface(destination, stageSurface, source, stageColorKey, 0);
            }
            row = -1;
            skipped = 0;
            while (stageUnavailable[(contextOwner->stageId + row + 23 + skipped) % 23]) --skipped;
            source = MakeSurfaceRect(0, ((contextOwner->stageId + row + 23 + skipped) % 23) * 32, 160, 32);
            destination = MakeSurfaceRect(row * 11 + (int)(std::sin(stageScrollAngle / (180.0 / 3.141592)) * 11.0) + 170,
                205 - row * 33 + (int)((190 + row * 33) * std::cos(stagePanelAngle / (180.0 / 3.141592))) - (int)(std::sin(stageScrollAngle / (180.0 / 3.141592)) * 33.0), 160, 32);
            videoOwner->DrawSurface(destination, stageSurface, source, stageColorKey, 0);
            source = MakeSurfaceRect(1, 0, 195, 222);
            destination = MakeSurfaceRect(0 - (int)(std::cos(stagePanelAngle / (180.0 / 3.141592)) * 230.0), 0, 195, 222);
            videoOwner->DrawSurface(destination, portraitSurface, source, portraitColorKey, 0);
        }
        videoOwner->Present();
    }
}

void Scene1::LoadCharacter(Secondary **created, Secondary **opponent, char player)
{
    char path[40];
    switch (selectedCharacter[player]) {
    case 0: *created = new Character00(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 1: *created = new Character01(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 2: *created = new Character04(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 3: *created = new Character03(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 4: *created = new Character02(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 5: *created = new Character05(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 6: *created = new Character06(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 7: *created = new Character07(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 8: *created = new Character08(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 9: *created = new Character09(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 10: *created = new Character10(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 11: *created = new Character11(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 12: *created = new Character12(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 13: *created = new Character13(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 14: *created = new Character14(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 15: *created = new Character15(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 16: *created = new Character16(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 17: *created = new Character17(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 18: *created = new Character18(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 19: *created = new Character19(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 20: *created = new Character20(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 21: *created = new Character21(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 22: *created = new Character10(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    case 23: *created = new Character23(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    }
    (*created)->characterId = selectedCharacter[player];
    secondary[player] = *created;
    (*created)->cpuControlled = contextOwner->cpuPlayer[player];
    if (true) {
        std::strcpy(path, characterSystemDat);
        std::strcat(path, (*created)->resourceName);
        std::strcat(path, characterSeparatorDat);
        std::strcat(path, (*created)->resourceName);
        std::strcat(path, characterExtensionDat);
        contextOwner->LoadObjectFile(&playerSurfaces[player], path, 0, player * 40 + 0xaf);
        videoOwner->LoadPalette(palette, path, selectedPalette[player] * 40, player * 40 + 0xaf, 40);
    } else {
        std::strcpy(path, characterSystemBmp);
        std::strcat(path, (*created)->resourceName);
        std::strcat(path, characterSeparatorBmp);
        std::strcat(path, (*created)->resourceName);
        std::strcat(path, characterExtensionBmp);
        videoOwner->LoadSurface(&playerSurfaces[player], path, player * 40 + 0xaf);
        videoOwner->LoadBitmapPalette(palette, path, selectedPalette[player] * 40, player * 40 + 0xaf, 40);
    }
    videoOwner->ApplyPalette(palette);
    playerColorKey[player] = videoOwner->SurfaceProperty(playerSurfaces[player]);
}

extern "C" unsigned char __cdecl ReadConfigByte(unsigned char);

void Scene1::LoadStage()
{
    char path[40];
    {
        char digits[8];
        if (contextOwner->stageId < 10) std::strcpy(path, selectReloadStagePrefixZero);
        else std::strcpy(path, selectReloadStagePrefix);
        _itoa(contextOwner->stageId, digits, 10);
        std::strcat(path, digits);
        if (true) {
            std::strcat(path, selectReloadDatExtension);
            contextOwner->LoadObjectFile(&portraitSurface, path, 0, 0xbf);
            videoOwner->LoadPalette(palette, path, 0, 0xbf, 0x40);
        } else {
            std::strcat(path, selectReloadBmpExtension);
            videoOwner->LoadSurface(&portraitSurface, path, 0xbf);
            videoOwner->LoadBitmapPalette(palette, path, 0, 0xbf, 0x40);
        }
        portraitColorKey = videoOwner->SurfaceProperty(portraitSurface);
        videoOwner->ApplyPaletteRange(palette, 0xaf, 0x50);
    }
}

void Scene1::LoadPlayerPalette(char player)
{
    char path[40];
    if (true) {
        std::strcpy(path, selectPlayerPrefixDat);
        std::strcat(path, secondary[player]->resourceName);
        std::strcat(path, selectPlayerSeparatorDat);
        std::strcat(path, secondary[player]->resourceName);
        std::strcat(path, selectPlayerExtensionDat);
        videoOwner->LoadPalette(palette, path, selectedPalette[player] * 40, player * 40 + 0xaf, 40);
    } else {
        std::strcpy(path, selectPlayerPrefixBmp);
        std::strcat(path, secondary[player]->resourceName);
        std::strcat(path, selectPlayerSeparatorBmp);
        std::strcat(path, secondary[player]->resourceName);
        std::strcat(path, selectPlayerExtensionBmp);
        videoOwner->LoadBitmapPalette(palette, path, selectedPalette[player] * 40, player * 40 + 0xaf, 40);
    }
    videoOwner->ApplyPaletteRange(palette, player * 40 + 0xaf, 40);
}

void Scene1::PollKeyboard()
{
    char state[256];
    {
        HRESULT result;
        result = inputOwner->keyboard->GetDeviceState(256, state);
        if (result < 0) { if (result == DIERR_INPUTLOST) inputOwner->keyboard->Acquire(); }
        if (state[1] & 0x80) exitRequested = 1;
        if (state[0x3b] & 0x80) inputOwner->Defaults();
        if (state[0x3c] & 0x80) { if (ReadConfigByte(0x98) > 0) inputOwner->Configure(1); }
        if (state[0x3d] & 0x80) { if (ReadConfigByte(0x98) > 0) inputOwner->Configure(2); }
        if (state[0x3e] & 0x80) { if (ReadConfigByte(0x98) > 0) inputOwner->Configure(3); }
    }
}

void Scene1::Enter()
{
    directionHeld[0] = 0;
    directionHeld[1] = 0;
    backgroundScrollY = 0.0;
    backgroundSlideAngle = 60;
    leftRibbonOffsetX = 50.0;
    playerDelta[0] = 0;
    rightRibbonOffsetX = 50.0;
    playerDelta[1] = 0;
    ribbonScrollY = 0.0;
    unusedField0484 = 0;
    rosterGridOffsetY = -480.0;
    rosterSlideAngle = 60;
    stagePanelAngle = 0;
    stageScrollAngle = 0;
    portraitOffsetX[0] = 300;
    portraitOffsetX[1] = 300;
    portraitSlideAngle[0] = 180;
    portraitSlideAngle[1] = 180;
    selectPhase[0] = 5;
    selectPhase[1] = 5;
    randomRollTimer[0] = 0;
    randomRollTimer[1] = 0;
    selectedPalette[0] = 0;
    selectedPalette[1] = 0;
    contextOwner->arcadeContinueState[0] = 0;
    contextOwner->arcadeContinueState[1] = 0;
    contextOwner->alternateStyle[0] = 0;
    contextOwner->alternateStyle[1] = 0;
    if (contextOwner->gameMode < 5) {
        if (true) videoOwner->LoadPalette(palette, selectEnterPaletteDat, 0, 1, 0x30);
        else videoOwner->LoadBitmapPalette(palette, selectEnterPaletteBmp, 0, 1, 0x30);
        if (contextOwner->gameMode == 0 || contextOwner->gameMode == 2) {
            if (contextOwner->cpuPlayer[0] == 1) {
                selectPhase[0] = 4;
                selectedPalette[0] = -1;
            } else {
                selectPhase[1] = 4;
                selectedPalette[1] = -1;
            }
        }
        contextOwner->replayMode = 0;
    }
    std::memset(stageUnavailable, 0, 23);
    if (contextOwner->characterDataMode == 0) {
        stageUnavailable[13] = 1;
        stageUnavailable[14] = 1;
        stageUnavailable[15] = 1;
        stageUnavailable[16] = 1;
    } else if (contextOwner->characterDataMode == -1) {
        stageUnavailable[18] = 1;
        stageUnavailable[19] = 1;
        stageUnavailable[20] = 1;
        stageUnavailable[21] = 1;
        stageUnavailable[22] = 1;
    }
    if ((contextOwner->gameMode == 5 || contextOwner->gameMode == 1) && contextOwner->characterDataMode != 0) contextOwner->LoadMusic(1);
    else contextOwner->LoadMusic(0);
    Slot0();
    FadeIn(palette, 1);
    phase = 0;
}
