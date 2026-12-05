// Native winner/result scene initialization at original 0x007712F0.
// Both packed .dat and fallback .bmp paths remain normal C++ source.
#include "Engine.h"
#include <new>
#include <cstdlib>
#include <cstring>
typedef char Scene9LayoutMustMatch[(sizeof(Scene9) == 0x474) ? 1 : -1];

extern SurfaceRect __cdecl MakeSurfaceRect(int left, int top, int width, int height);
extern double __cdecl IntegerPowerAsDouble(int base, int exponent);

extern const char resultsWinnerDat[] = "system\\winner.dat";
extern const char resultsSummaryDat[] = "system\\result.dat";
extern const char resultsWinnerBmp[] = "system\\winner.bmp";
extern const char resultsSummaryBmp[] = "system\\result.bmp";
extern const char resultsSystemPrefix[] = "system\\";
extern const char resultsPathSeparator[] = "\\";
extern const char resultsDataExtension[] = ".dat";
extern const char resultsPortraitBmpExtension[] = ".bmp";
extern const char resultsOverlaySystemPrefix[] = "system\\";
extern const char resultsNumberExtension[] = "\\";
extern const char resultsNumberZero[] = "0";
extern const char resultsOverlayDatExtension[] = ".dat";
extern const char resultsOverlayBmpExtension[] = ".bmp";

Scene9::Scene9(HWND handle, Secondary **first, Secondary **second, Context *context,
               Video *video, Input *input, Audio *audio)
: Scene(handle, first, second, context, video, input, audio)
{
    if (true) {
        contextOwner->LoadObjectFile(&winnerSurface, resultsWinnerDat, 0, 0xaf);
        contextOwner->LoadObjectFile(&resultSurface, resultsSummaryDat, 0, 0xaf);
    } else {
        videoOwner->LoadSurface(&winnerSurface, resultsWinnerBmp, 0xaf);
        videoOwner->LoadSurface(&resultSurface, resultsSummaryBmp, 0xaf);
    }
    resultOverlaySurface = 0;
    resultBackdropSurface = 0;
    phase = 1;
    exitRequested = 0;
    resultTransitionState = 0;
}

Scene9::~Scene9()
{
    if (winnerSurface) {
        winnerSurface->Release();
        winnerSurface = 0;
    }
    if (resultSurface) {
        resultSurface->Release();
        resultSurface = 0;
    }
    if (resultOverlaySurface) {
        resultOverlaySurface->Release();
        resultOverlaySurface = 0;
    }
    if (resultBackdropSurface) {
        resultBackdropSurface->Release();
        resultBackdropSurface = 0;
    }
}

unsigned char Scene9::Step()
{
    if (phase == 1) {
        resultPhase = 0;
        resultTransitionState = 0;
        secondary[0] = *secondarySlotA;
        secondary[1] = *secondarySlotB;
        PrepareResults();
        contextOwner->ReleaseMusic();
        FadeIn(contextOwner->characterPalette, 1);
        phase = 0;
    } else if (exitRequested == 1) {
        FadeOut(contextOwner->characterPalette, contextOwner->gameMode != 0, 0, 100);
        contextOwner->visitedStagesMask |= 1 << contextOwner->stageId;
        if (contextOwner->blob) {
            void *releasedBackground = contextOwner->blob;
            ::operator delete(releasedBackground);
            contextOwner->blob = 0;
        }
        if (contextOwner->replayMode > 0)
            contextOwner->replayFile.Close();
        if (contextOwner->gameMode == 0) {
            if (contextOwner->matchWinner == (char)contextOwner->selectedPlayer) {
                if (contextOwner->arcadeStageNumber == 8) {
                    delete *secondarySlotA;
                    delete *secondarySlotB;
                    *secondarySlotA = 0;
                    *secondarySlotB = 0;
                    exitRequested = 0;
                    phase = 1;
                    return 7;
                }
                if ((char)contextOwner->selectedPlayer == 1) {
                    contextOwner->defeatedCharactersMask |= 1 << (*secondarySlotA)->characterId;
                    delete *secondarySlotA;
                    *secondarySlotA = 0;
                } else {
                    contextOwner->defeatedCharactersMask |= 1 << (*secondarySlotB)->characterId;
                    delete *secondarySlotB;
                    *secondarySlotB = 0;
                }
                ++contextOwner->arcadeStageNumber;
                contextOwner->arcadeContinueState[0] = 0;
                exitRequested = 0;
                phase = 1;
                return 2;
            }
            if ((unsigned char)contextOwner->arcadeContinueState[0] > 0) {
                exitRequested = 0;
                phase = 1;
                return 2;
            }
            delete *secondarySlotA;
            delete *secondarySlotB;
            *secondarySlotA = 0;
            *secondarySlotB = 0;
            exitRequested = 0;
            phase = 1;
            return 1;
        }
        if (contextOwner->gameMode == 2 &&
            contextOwner->matchWinner == (char)contextOwner->selectedPlayer &&
            contextOwner->arcadeStageNumber < 8) {
            if ((char)contextOwner->selectedPlayer == 1) {
                contextOwner->defeatedCharactersMask |= 1 << (*secondarySlotA)->characterId;
                delete *secondarySlotA;
                *secondarySlotA = 0;
            } else {
                contextOwner->defeatedCharactersMask |= 1 << (*secondarySlotB)->characterId;
                delete *secondarySlotB;
                *secondarySlotB = 0;
            }
            ++contextOwner->arcadeStageNumber;
            exitRequested = 0;
            phase = 1;
            return 2;
        }
        if (contextOwner->gameMode == 6) {
            delete *secondarySlotA;
            delete *secondarySlotB;
            *secondarySlotA = 0;
            *secondarySlotB = 0;
            exitRequested = 0;
            phase = 1;
            return 0;
        }
        delete *secondarySlotA;
        delete *secondarySlotB;
        *secondarySlotA = 0;
        *secondarySlotB = 0;
        exitRequested = 0;
        phase = 1;
        return 1;
    }

    PollKeyboard();
    if (resultIntroTimer < 60) {
        ++resultIntroTimer;
        if (contextOwner->matchWinner == 1) {
            secondary[0]->Slot06();
            secondary[0]->UpdateMovement();
            secondary[0]->Slot06();
            secondary[0]->UpdateMovement();
            secondary[0]->Slot06();
            secondary[0]->UpdateMovement();
            if (secondary[0]->pendingContextSoundSlot >= 0 &&
                secondary[0]->pendingContextSoundSlot < 65) {
                audioOwner->StartSound(contextOwner->soundSlots[secondary[0]->pendingContextSoundSlot], 0);
                secondary[0]->pendingContextSoundSlot = -1;
            }
        } else {
            secondary[1]->Slot06();
            secondary[1]->UpdateMovement();
            secondary[1]->Slot06();
            secondary[1]->UpdateMovement();
            secondary[1]->Slot06();
            secondary[1]->UpdateMovement();
            if (secondary[1]->pendingContextSoundSlot >= 0 &&
                secondary[1]->pendingContextSoundSlot < 65) {
                audioOwner->StartSound(contextOwner->soundSlots[secondary[1]->pendingContextSoundSlot], 0);
                secondary[1]->pendingContextSoundSlot = -1;
            }
        }
        if (resultIntroTimer == 60) {
                        if (secondary[(char)contextOwner->matchWinner]->characterId == 19 || secondary[(char)contextOwner->matchWinner]->characterId == 20 ||
                secondary[(char)contextOwner->matchWinner]->characterId == 21 || secondary[(char)contextOwner->matchWinner]->characterId == 23)
                contextOwner->LoadMusic(4);
            else if (secondary[(char)contextOwner->matchWinner]->characterId == 14)
                contextOwner->LoadMusic(9);
            else if (secondary[(char)contextOwner->matchWinner]->characterId == 1 || secondary[(char)contextOwner->matchWinner]->characterId == 16 ||
                     secondary[(char)contextOwner->matchWinner]->characterId == 17 || secondary[(char)contextOwner->matchWinner]->characterId == 13 ||
                     secondary[(char)contextOwner->matchWinner]->characterId == 15 || secondary[(char)contextOwner->matchWinner]->characterId == 2 ||
                     secondary[(char)contextOwner->matchWinner]->characterId == 3 || secondary[(char)contextOwner->matchWinner]->characterId == 8 ||
                     secondary[(char)contextOwner->matchWinner]->characterId == 9 || secondary[(char)contextOwner->matchWinner]->characterId == 10)
                contextOwner->LoadMusic(2);
            else
                contextOwner->LoadMusic(3);
            resultPhase = 1;
        }
    }
    if (resultPanelY > 40 && resultIntroTimer >= 60) {
        resultPanelY -= resultPanelSpeed / 3;
        if (resultPanelY < 120 && resultPanelSpeed > 1)
            --resultPanelSpeed;
    }
    contextOwner->PollInput();
    if (resultPhase == 2) {
        if (contextOwner->directionX[(char)contextOwner->selectedPlayer] && !confirmHeld) {
            ++resultTransitionState;
            contextOwner->PlayEffectSound(8);
            if (resultTransitionState > 1)
                resultTransitionState = 0;
            confirmHeld = 1;
        }
        if (!contextOwner->directionX[(char)contextOwner->selectedPlayer])
            confirmHeld = 0;
        if (contextOwner->buttonA[(char)contextOwner->selectedPlayer]) {
            contextOwner->PlayEffectSound(6);
            if (resultTransitionState == 0) {
                if (contextOwner->arcadeStageNumber < 8)
                    contextOwner->arcadeContinueState[1] = contextOwner->arcadeStageNumber;
                else
                    contextOwner->arcadeContinueState[1] = 0;
                contextOwner->arcadeContinueState[0] = 1;
                exitRequested = 1;
            } else {
                contextOwner->arcadeContinueState[0] = 0;
                exitRequested = 1;
            }
        }
    } else if (contextOwner->buttonA[0] || contextOwner->buttonB[0] ||
               contextOwner->buttonC[0] || contextOwner->buttonD[0] ||
               contextOwner->buttonA[1] || contextOwner->buttonB[1] ||
               contextOwner->buttonC[1] || contextOwner->buttonD[1]) {
        if (contextOwner->gameMode == 0 &&
            contextOwner->matchWinner != (char)contextOwner->selectedPlayer &&
            resultPhase < 2) {
            if (resultPhase == 0) {
                                if (secondary[(char)contextOwner->matchWinner]->characterId == 19 || secondary[(char)contextOwner->matchWinner]->characterId == 20 ||
                    secondary[(char)contextOwner->matchWinner]->characterId == 21 || secondary[(char)contextOwner->matchWinner]->characterId == 23)
                    contextOwner->LoadMusic(4);
                else if (secondary[(char)contextOwner->matchWinner]->characterId == 1 || secondary[(char)contextOwner->matchWinner]->characterId == 2 ||
                         secondary[(char)contextOwner->matchWinner]->characterId == 3 || secondary[(char)contextOwner->matchWinner]->characterId == 8 ||
                         secondary[(char)contextOwner->matchWinner]->characterId == 9 || secondary[(char)contextOwner->matchWinner]->characterId == 10)
                    contextOwner->LoadMusic(2);
                else
                    contextOwner->LoadMusic(3);
            }
            resultPhase = 2;
            resultPanelX = -160;
            resultPanelYStart = 0;
            resultPanelY = 40;
            resultPanelAcceleration = 160;
            resultIntroTimer = 60;
        } else if (contextOwner->gameMode == 2 && resultPhase < 2) {
            if (resultPhase == 0) {
                                if (secondary[(char)contextOwner->matchWinner]->characterId == 19 || secondary[(char)contextOwner->matchWinner]->characterId == 20 ||
                    secondary[(char)contextOwner->matchWinner]->characterId == 21 || secondary[(char)contextOwner->matchWinner]->characterId == 23)
                    contextOwner->LoadMusic(4);
                else if (secondary[(char)contextOwner->matchWinner]->characterId == 1 || secondary[(char)contextOwner->matchWinner]->characterId == 2 ||
                         secondary[(char)contextOwner->matchWinner]->characterId == 3 || secondary[(char)contextOwner->matchWinner]->characterId == 8 ||
                         secondary[(char)contextOwner->matchWinner]->characterId == 9 || secondary[(char)contextOwner->matchWinner]->characterId == 10)
                    contextOwner->LoadMusic(2);
                else
                    contextOwner->LoadMusic(3);
            }
            resultPhase = 3;
            resultPanelX = -160;
            resultPanelYStart = 0;
            resultPanelY = 40;
            resultPanelAcceleration = 160;
            resultIntroTimer = 60;
        } else {
            exitRequested = 1;
        }
    }
    resultScrollA += 2;
    if (resultScrollA >= 320)
        resultScrollA = 0;
    resultScrollB = resultScrollB + 1;
    if (resultScrollB >= 240)
        resultScrollB = 0;
    resultScrollC -= 2;
    if (resultScrollC < 0)
        resultScrollC = 320;
    resultScrollD = resultScrollD - 1;
    if (resultScrollD < 0)
        resultScrollD = 240;
    if (resultPanelAcceleration < 160 && resultPanelX <= -80) {
        resultPanelAcceleration += resultPanelXDeceleration;
        if (resultPanelAcceleration > 115)
            --resultPanelXDeceleration;
    }
    if (resultPanelX > -160 && resultPanelY < 160) {
        resultPanelX -= resultPanelYDeceleration;
        if (resultPanelX < -40)
            --resultPanelYDeceleration;
    }
    if (resultPanelYStart < 0 && resultPanelAcceleration > 120) {
        resultPanelYStart += resultPanelYOffset;
        if (resultPanelYStart >= 0 && contextOwner->gameMode == 6)
            exitRequested = 1;
        if (resultPanelYStart > -120)
            --resultPanelYOffset;
    }
    Slot0();
    return 5;
}

#define DRAW(dest, surface, source, color) \
    videoOwner->DrawSurface(MakeSurfaceRect dest, surface, MakeSurfaceRect source, color, 0)
#define FILL(rect, color) videoOwner->FillRectangle(MakeSurfaceRect rect, color)

void Scene9::Slot0()
{
    // Background and top view of the victorious character.
    DRAW((0, 0, 320, 160), contextOwner->extraA,
         ((int)resultPanelY, 320, 320, 160), 0);
    FILL((0, 160, 320, 80), 0xb0);
    if (contextOwner->matchWinner == 1) {
        secondary[0]->Render(-resultPanelY, -80);
    } else {
        secondary[1]->Render(-resultPanelY, -80);
    }
    FILL((320 - resultPanelAcceleration, 0, resultPanelAcceleration, 240), 0xe7);
    FILL((0, 0, resultPanelAcceleration, 240), 0xe7);

    // Two bands of seven strips with wrapping, each source area is 160 wide.
    int shift;
    for (shift = -240; shift <= 240; shift += 80) {
        if (resultScrollC <= 160) {
            DRAW((resultPanelAcceleration - 160, resultScrollD + shift, 160, 48), winnerSurface,
                 (resultScrollC, 48, 160, 48), contextOwner->colorKey);
            DRAW((((160 - resultPanelAcceleration) + 160), resultScrollD + shift,
                  160 - resultScrollC, 48), winnerSurface,
                 (resultScrollC + 160, 48, 160 - resultScrollC, 48), contextOwner->colorKey);
            DRAW((((160 - resultPanelAcceleration) + 320) - resultScrollC, resultScrollD + shift,
                  resultScrollC, 48), winnerSurface,
                 (0, 48, resultScrollC, 48), contextOwner->colorKey);
        } else {
            DRAW((resultPanelAcceleration - 160, resultScrollD + shift,
                  320 - resultScrollC, 48), winnerSurface,
                 (resultScrollC, 48, 320 - resultScrollC, 48), contextOwner->colorKey);
            DRAW(((resultPanelAcceleration + 160) - resultScrollC, resultScrollD + shift,
                  resultScrollC - 160, 48), winnerSurface,
                 (0, 48, resultScrollC - 160, 48), contextOwner->colorKey);
            DRAW((((160 - resultPanelAcceleration) + 160), resultScrollD + shift, 160, 48),
                 winnerSurface, (resultScrollC - 160, 48, 160, 48), contextOwner->colorKey);
        }
    }
    for (shift = -240; shift <= 240; shift += 80) {
        if (resultScrollA <= 160) {
            DRAW((resultPanelAcceleration - 160, resultScrollB + shift, 160, 48), winnerSurface,
                 (resultScrollA, 0, 160, 48), contextOwner->colorKey);
            DRAW((((160 - resultPanelAcceleration) + 160), resultScrollB + shift,
                  160 - resultScrollA, 48), winnerSurface,
                 (resultScrollA + 160, 0, 160 - resultScrollA, 48), contextOwner->colorKey);
            DRAW((((160 - resultPanelAcceleration) + 320) - resultScrollA, resultScrollB + shift,
                  resultScrollA, 48), winnerSurface,
                 (0, 0, resultScrollA, 48), contextOwner->colorKey);
        } else {
            DRAW((resultPanelAcceleration - 160, resultScrollB + shift,
                  320 - resultScrollA, 48), winnerSurface,
                 (resultScrollA, 0, 320 - resultScrollA, 48), contextOwner->colorKey);
            DRAW(((resultPanelAcceleration + 160) - resultScrollA, resultScrollB + shift,
                  resultScrollA - 160, 48), winnerSurface,
                 (0, 0, resultScrollA - 160, 48), contextOwner->colorKey);
            DRAW((((160 - resultPanelAcceleration) + 160), resultScrollB + shift, 160, 48),
                 winnerSurface, (resultScrollA - 160, 0, 160, 48), contextOwner->colorKey);
        }
    }

    DRAW((resultPanelX + 80, 0, 320, 240), resultBackdropSurface,
         (0, 0, 320, 240), colorKey);
    if (resultPhase < 2) {
        DRAW((0, resultPanelYStart, 320, 240), resultOverlaySurface,
             (0, 0, 320, 240), contextOwner->colorKey);
    } else if (resultPhase == 2) {
        DRAW((87, 90, 153, 25), resultSurface,
             (0, 474, 153, 25), contextOwner->colorKey);
        if (resultTransitionState == 0) {
            DRAW((104, 124, 51, 21), resultSurface,
                 (0, 499, 51, 21), contextOwner->colorKey);
            DRAW((180, 126, 30, 16), resultSurface,
                 (38, 520, 30, 16), contextOwner->colorKey);
        } else {
            DRAW((110, 126, 38, 15), resultSurface,
                 (0, 520, 38, 15), contextOwner->colorKey);
            DRAW((175, 124, 39, 20), resultSurface,
                 (51, 500, 39, 20), contextOwner->colorKey);
        }
    } else if (resultPhase == 3) {
        DRAW((73, 9, 214, 42), resultSurface,
             (0, ((int)contextOwner->arcadeStageNumber - 1) * 42, 214, 42), contextOwner->colorKey);
        DRAW((9, 59, 52, 18), resultSurface,
             (0, 353, 52, 18), contextOwner->colorKey);
        DrawResultNumber(310, 58, healthBonus);
        DRAW((9, 86, 106, 29), resultSurface,
             (0, 371, 106, 29), contextOwner->colorKey);
        DrawResultNumber(310, 91, comboBonus);
        DRAW((9, 117, 117, 33), resultSurface,
             (0, 400, 117, 33), contextOwner->colorKey);
        DrawResultNumber(310, 124, damageBonus);
        DRAW((9, 156, 126, 22), resultSurface,
             (0, 433, 126, 22), contextOwner->colorKey);
        DrawResultNumber(310, 157, winBonus);
        DRAW((9, 190, 74, 18), resultSurface,
             (52, 353, 74, 18), contextOwner->colorKey);
        DRAW((298, 187, 11, 17), resultSurface,
             (178, 456, 11, 17), contextOwner->colorKey);
        DrawResultNumber(296, 186, secondary[(char)contextOwner->selectedPlayer]->scoreMultiplier);
        DrawResultNumber(310, 215, secondary[(char)contextOwner->selectedPlayer]->scoreLow);
        if (secondary[(char)contextOwner->selectedPlayer]->scoreHigh > 0) {
            DrawResultNumber(198, 215, secondary[(char)contextOwner->selectedPlayer]->scoreHigh);
            for (int digit = 1; digit < 8; ++digit) {
                if ((double)secondary[(char)contextOwner->selectedPlayer]->scoreLow / IntegerPowerAsDouble(10, 8 - digit) < 1.0) {
                    DrawResultNumber(digit * 14 + 198, 215, 0);
                }
            }
        }
    }
    videoOwner->Present();
}

#undef DRAW
#undef FILL

void Scene9::DrawResultNumber(int x, int y, unsigned int value)
{
    struct NumberWork {
        SurfaceRect source;
        unsigned int digit;
        SurfaceRect destination;
        unsigned int remaining;
        int edge;
    } work;
    work.remaining = value;
    work.edge = x;
    do {
        work.digit = work.remaining % 10;
        work.source.top = 0x1c7;
        work.source.bottom = 0x1da;
        work.source.left = work.digit << 4;
        work.source.right = (work.digit + 1) << 4;
        work.destination.top = y;
        work.destination.bottom = y + 0x13;
        work.destination.right = work.edge;
        work.destination.left = work.edge - 0x10;
        videoOwner->DrawSurface(work.destination, resultSurface,
                                work.source, contextOwner->colorKey, 0);
        work.edge -= 0xe;
        work.remaining /= 10;
    } while (work.remaining > 0);
}

void Scene9::PrepareResults()
{
    char digits[8];
    {
    char path[40];
    {
    int image;
    {
    int i;
    {
    image = std::rand() % secondary[(char)contextOwner->matchWinner]->commandCount;
    if (resultBackdropSurface) { resultBackdropSurface->Release(); resultBackdropSurface = 0; }
    if (resultOverlaySurface) { resultOverlaySurface->Release(); resultOverlaySurface = 0; }
    std::strcpy(path, resultsSystemPrefix);
    std::strcat(path, secondary[(char)contextOwner->matchWinner]->resourceName);
    std::strcat(path, resultsPathSeparator);
    std::strcat(path, secondary[(char)contextOwner->matchWinner]->resourceName);
    if (true) {
        std::strcat(path, resultsDataExtension);
        contextOwner->LoadObjectFile(&resultBackdropSurface, path, 0, (char)contextOwner->matchWinner * 40 + 95);
        videoOwner->LoadPalette(contextOwner->characterPalette, path,
            (char)secondary[(char)contextOwner->matchWinner]->paletteIndex * 40,
            (char)contextOwner->matchWinner * 40 + 95, 40);
    } else {
        std::strcat(path, resultsPortraitBmpExtension);
        videoOwner->LoadSurface(&resultBackdropSurface, path, (char)contextOwner->matchWinner * 40 + 95);
        videoOwner->LoadBitmapPalette(contextOwner->characterPalette, path,
            (char)secondary[(char)contextOwner->matchWinner]->paletteIndex * 40,
            (char)contextOwner->matchWinner * 40 + 95, 40);
    }
    colorKey = videoOwner->SurfaceProperty(resultBackdropSurface);
    for (i = 0; i < 20; ++i) {
        if (secondary[1 - (char)contextOwner->matchWinner]->characterId ==
            secondary[(char)contextOwner->matchWinner]->commands[i]) {
            image = i + 10;
        }
    }
    std::strcpy(path, resultsOverlaySystemPrefix);
    std::strcat(path, secondary[(char)contextOwner->matchWinner]->resourceName);
    std::strcat(path, resultsNumberExtension);  // separator for result variants
    _itoa(image, digits, 10);
    if (image < 10) std::strcat(path, resultsNumberZero);
    std::strcat(path, digits);
    if (true) {
        std::strcat(path, resultsOverlayDatExtension);
        contextOwner->LoadObjectFile(&resultOverlaySurface, path, 0, 175);
    } else {
        std::strcat(path, resultsOverlayBmpExtension);
        videoOwner->LoadSurface(&resultOverlaySurface, path, 175);
    }

    if (contextOwner->gameMode == 4) {
        if (contextOwner->matchWinner == 0) {
            secondary[0]->statistics.Read(secondary[0]->resourceName);
            ++secondary[0]->statistics.values[1];
            secondary[0]->statistics.Write(secondary[0]->resourceName);
            secondary[1]->statistics.Read(secondary[1]->resourceName);
            ++secondary[1]->statistics.values[2];
            secondary[1]->statistics.Write(secondary[1]->resourceName);
        } else {
            secondary[1]->statistics.Read(secondary[1]->resourceName);
            ++secondary[1]->statistics.values[1];
            secondary[1]->statistics.Write(secondary[1]->resourceName);
            secondary[0]->statistics.Read(secondary[0]->resourceName);
            ++secondary[0]->statistics.values[2];
            secondary[0]->statistics.Write(secondary[0]->resourceName);
        }
    }
    if (contextOwner->gameMode == 2) {
        healthBonus = (unsigned)secondary[(char)contextOwner->selectedPlayer]->accumulatedWinHealth / 100;
        secondary[(char)contextOwner->selectedPlayer]->scoreMultiplier += healthBonus;
        comboBonus = secondary[(char)contextOwner->selectedPlayer]->maxComboHits << 1;
        secondary[(char)contextOwner->selectedPlayer]->scoreMultiplier += comboBonus;
        damageBonus = secondary[(char)contextOwner->selectedPlayer]->maxComboDamage / 100;
        secondary[(char)contextOwner->selectedPlayer]->scoreMultiplier += damageBonus;
        winBonus = (char)contextOwner->arcadeStageNumber * 50 *
                   (secondary[1 - (char)contextOwner->selectedPlayer]->roundsWon == 0);
        secondary[(char)contextOwner->selectedPlayer]->scoreMultiplier += winBonus;
        secondary[(char)contextOwner->selectedPlayer]->statistics.Read(
            secondary[(char)contextOwner->selectedPlayer]->resourceName);
        if ((unsigned)secondary[(char)contextOwner->selectedPlayer]->statistics.values[4] <
            secondary[(char)contextOwner->selectedPlayer]->scoreHigh) {
            secondary[(char)contextOwner->selectedPlayer]->statistics.values[3] =
                secondary[(char)contextOwner->selectedPlayer]->scoreLow;
            secondary[(char)contextOwner->selectedPlayer]->statistics.values[4] =
                secondary[(char)contextOwner->selectedPlayer]->scoreHigh;
        } else if ((unsigned)secondary[(char)contextOwner->selectedPlayer]->statistics.values[4] ==
            secondary[(char)contextOwner->selectedPlayer]->scoreHigh &&
            (unsigned)secondary[(char)contextOwner->selectedPlayer]->statistics.values[3] <
            secondary[(char)contextOwner->selectedPlayer]->scoreLow) {
            secondary[(char)contextOwner->selectedPlayer]->statistics.values[3] =
                secondary[(char)contextOwner->selectedPlayer]->scoreLow;
        }
        secondary[(char)contextOwner->selectedPlayer]->statistics.Write(
            secondary[(char)contextOwner->selectedPlayer]->resourceName);
    }
    if ((char)contextOwner->damageScaleSetting == 2) {
        if (contextOwner->cpuPlayer[0] == 0) {
            secondary[0]->statistics.Read(secondary[0]->resourceName);
            if ((unsigned)secondary[0]->statistics.values[6] < secondary[0]->maxComboHits)
                secondary[0]->statistics.values[6] = secondary[0]->maxComboHits;
            if ((unsigned)secondary[0]->statistics.values[7] < secondary[0]->maxComboDamage)
                secondary[0]->statistics.values[7] = secondary[0]->maxComboDamage;
            secondary[0]->statistics.Write(secondary[0]->resourceName);
        }
        if (contextOwner->cpuPlayer[1] == 0) {
            secondary[1]->statistics.Read(secondary[1]->resourceName);
            if ((unsigned)secondary[1]->statistics.values[6] < secondary[1]->maxComboHits)
                secondary[1]->statistics.values[6] = secondary[1]->maxComboHits;
            if ((unsigned)secondary[1]->statistics.values[7] < secondary[1]->maxComboDamage)
                secondary[1]->statistics.values[7] = secondary[1]->maxComboDamage;
            secondary[1]->statistics.Write(secondary[1]->resourceName);
        }
    }
    resultPanelY = 240;
    resultPanelSpeed = 18;
    resultScrollA = 0;
    resultScrollB = 0;
    resultScrollC = 0;
    resultScrollD = 0;
    resultPanelAcceleration = -2;
    resultPanelX = 320;
    resultPanelYStart = -240;
    resultPanelXDeceleration = 9;
    resultPanelYDeceleration = 15;
    resultPanelYOffset = 15;
    resultIntroTimer = 0;
    if (contextOwner->matchWinner == 1) {
        secondary[0]->positionX = 480.0;
        secondary[0]->positionY = -240.0;
        secondary[0]->facing = -1;
        secondary[0]->actionState = 47;
        secondary[0]->ResetPose();
        secondary[0]->ResetFrame();
        secondary[0]->tintFrames = 0;
        secondary[0]->trail.pending = 0;
        secondary[0]->trail.held = 0;
        secondary[0]->blendMode = 0;
        secondary[0]->outgoingPushbackVelocityX = 0.0;
        secondary[1]->outgoingPushbackVelocityX = 0.0;
    } else {
        secondary[1]->positionX = 480.0;
        secondary[1]->positionY = -240.0;
        secondary[1]->facing = -1;
        secondary[1]->actionState = 47;
        secondary[1]->ResetPose();
        secondary[1]->ResetFrame();
        secondary[1]->tintFrames = 0;
        secondary[1]->trail.pending = 0;
        secondary[1]->trail.held = 0;
        secondary[1]->blendMode = 0;
        secondary[0]->outgoingPushbackVelocityX = 0.0;
        secondary[1]->outgoingPushbackVelocityX = 0.0;
    }
    }
    }
    }
    }
}

void Scene9::PollKeyboard()
{
    char state[256];
    {
        HRESULT result;
        result = inputOwner->keyboard->GetDeviceState(256, state);
        if (result < 0) {
            if (result == DIERR_INPUTLOST)
                inputOwner->keyboard->Acquire();
        }
        if (state[1] & 0x80) {
            exitRequested = 1;
            contextOwner->arcadeContinueState[0] = 0;
        }
    }
}
