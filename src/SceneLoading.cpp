// Loading interlude and battle resource preparation.
#include "Engine.h"
#include "Backgrounds.h"
#include "Character24.h"
#include <cstring>
#include <cstdlib>
extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

extern const char loadingPrefix[] = "system\\nl\\nl";
extern const char loadingZeroHundreds[] = "0";
extern const char loadingZeroTens[] = "0";
extern const char loadingDat[] = ".dat";
extern const char loadingBmp[] = ".bmp";
extern const char loadingReplayPrefix[] = "replay\\data";
extern const char loadingReplaySeparator[] = "-";
extern const char loadingReplayExtension[] = ".rep";
extern const char loadingBgZeroDat[] = "system\\bg\\bg0";
extern const char loadingBgDat[] = "system\\bg\\bg";
extern const char loadingBgExtension[] = ".dat";
extern const char loadingBgLayerZeroDat[] = "system\\bg\\bg0";
extern const char loadingBgLayerPrefixDat[] = "system\\bg\\bg";
extern const char loadingBgLayerDat[] = "b.dat";
extern const char loadingBgBitmapExtension[] = ".bmp";
extern const char loadingBgZeroBmp[] = "system\\bg\\bg0";
extern const char loadingBgBmp[] = "system\\bg\\bg";
extern const char loadingBgLayerBmp[] = "b.bmp";

Scene2::Scene2(HWND handle, Secondary **first, Secondary **second, Context *context, Video *video, Input *input, Audio *audio)
: Scene(handle, first, second, context, video, input, audio)
{
    loadingSurface = 0;
}

Scene2::~Scene2()
{
    if (loadingSurface) { loadingSurface->Release(); loadingSurface = 0; }
}

unsigned char Scene2::Step()
{
    char path[40];
    {
        char digits[8];
        {
            int image;
            image = std::rand() % 175;
            if (false) image = 112;
            secondary[0] = *secondarySlotA;
            secondary[1] = *secondarySlotB;
            std::strcpy(path, loadingPrefix);
            if (image < 100) std::strcat(path, loadingZeroHundreds);
            if (image < 10) std::strcat(path, loadingZeroTens);
            _itoa(image, digits, 10);
            std::strcat(path, digits);
            if (true) {
                std::strcat(path, loadingDat);
                contextOwner->LoadObjectFile(&loadingSurface, path, 0, 1);
                videoOwner->LoadPalette(palette, path, 0, 1, 254);
            } else {
                std::strcat(path, loadingBmp);
                videoOwner->LoadSurface(&loadingSurface, path, 1);
                videoOwner->LoadBitmapPalette(palette, path, 0, 1, 254);
            }
            Slot0();
            FadeIn(palette, 0);
            PrepareBattle();
            FadeOut(palette, 0, -500, 200);
            if (loadingSurface) { loadingSurface->Release(); loadingSurface = 0; }
            contextOwner->LoadMusic(contextOwner->stageId + 10);
            return 3;
        }
    }
}

void Scene2::Slot0()
{
    videoOwner->DrawSurface(MakeSurfaceRect(0, 0, 320, 240), loadingSurface,
        MakeSurfaceRect(0, 0, 320, 240), 0, 0);
    videoOwner->Present();
}

void Scene2::PrepareBattle()
{
    char digits[8];
    {
        int choice;
        {
            char path[40];
            if (contextOwner->gameMode == 6) {
                choice = 22;
                while (choice == 19 || choice == 22) {
                    choice = std::rand() % 24;
                    if (contextOwner->characterDataMode == 0 && (choice == 20 || choice == 21 || choice == 23)) choice = 22;
                    if (contextOwner->characterDataMode == -1 && (choice == 12 || choice == 13 || choice == 14 || choice == 15)) choice = 22;
                }
                LoadCharacter(secondarySlotA, secondarySlotB, 0, (char)choice);
                choice = 22;
                while (choice == 19 || choice == 22) {
                    choice = std::rand() % 24;
                    if (contextOwner->characterDataMode == 0 && (choice == 20 || choice == 21 || choice == 23)) choice = 22;
                    if (contextOwner->characterDataMode == -1 && (choice == 12 || choice == 13 || choice == 14 || choice == 15)) choice = 22;
                }
                LoadCharacter(secondarySlotB, secondarySlotA, 1, (char)choice);
                (*secondarySlotA)->paletteIndex = 0;
                (*secondarySlotB)->paletteIndex = (*secondarySlotB)->characterId == (*secondarySlotA)->characterId;
                (*secondarySlotA)->cpuControlled = 1;
                (*secondarySlotB)->cpuControlled = 1;
                choice = 23;
                while (choice == 23) {
                    choice = std::rand() % 23;
                    if (contextOwner->characterDataMode == 0 && choice >= 13 && choice <= 16) choice = 23;
                    if (contextOwner->characterDataMode == -1 && choice >= 18 && choice <= 22) choice = 23;
                }
                contextOwner->stageId = (char)choice;
                contextOwner->alternateStyle[0] = 0;
                contextOwner->alternateStyle[1] = 0;
            } else if (contextOwner->gameMode == 5) {
                std::strcpy(path, loadingReplayPrefix);
                _itoa(contextOwner->replaySlotRow + 1, digits, 10);
                std::strcat(path, digits);
                std::strcat(path, loadingReplaySeparator);
                _itoa(contextOwner->replaySlotColumn + 1, digits, 10);
                std::strcat(path, digits);
                std::strcat(path, loadingReplayExtension);
                if (contextOwner->replayMode == 1) {
                    contextOwner->replayFile.OpenRead(path);
                    LoadCharacter(secondarySlotA, secondarySlotB, 0, (char)contextOwner->replayFile.ReadWord());
                    LoadCharacter(secondarySlotB, secondarySlotA, 1, (char)contextOwner->replayFile.ReadWord());
                    contextOwner->stageId = (char)contextOwner->replayFile.ReadWord();
                    if (contextOwner->stageId > 100) {
                        contextOwner->replayHasPracticeHeader = contextOwner->stageId;
                        contextOwner->stageId = (char)contextOwner->replayFile.ReadWord();
                    } else contextOwner->replayHasPracticeHeader = 0;
                    (*secondarySlotA)->paletteIndex = (char)contextOwner->replayFile.ReadWord();
                    (*secondarySlotB)->paletteIndex = (char)contextOwner->replayFile.ReadWord();
                } else if (contextOwner->replayMode == 2) {
                    contextOwner->replayFile.OpenWrite(path);
                    contextOwner->replayFile.WriteWord((short)(*secondarySlotA)->characterId);
                    contextOwner->replayFile.WriteWord((short)(*secondarySlotB)->characterId);
                    contextOwner->replayFile.WriteWord(104);
                    contextOwner->replayFile.WriteWord((short)contextOwner->stageId);
                    contextOwner->replayFile.WriteWord((short)(*secondarySlotA)->paletteIndex);
                    contextOwner->replayFile.WriteWord((short)(*secondarySlotB)->paletteIndex);
                }
            } else if ((contextOwner->gameMode == 0 && (unsigned char)contextOwner->arcadeContinueState[0] == 0) || contextOwner->gameMode == 2) {
                choice = 22;
                while (((1 << choice) & contextOwner->defeatedCharactersMask) != 0 || choice == 18 || choice == 19 || choice == 22) {
                    choice = std::rand() % 24;
                    if (contextOwner->characterDataMode == 0 && (choice == 20 || choice == 21 || choice == 23)) choice = 22;
                    if (contextOwner->characterDataMode == -1 && (choice == 12 || choice == 13 || choice == 14 || choice == 15)) choice = 22;
                }
                if (contextOwner->gameMode == 0) {
                    if (contextOwner->arcadeStageNumber == 8) {
                        if ((unsigned char)contextOwner->arcadeContinueState[1] == 0 || (unsigned char)contextOwner->arcadeContinueState[1] == 8) choice = 19;
                        else choice = 24;
                        if (contextOwner->characterDataMode == 0) choice = 24;
                    }
                } else if (contextOwner->characterDataMode == 0) {
                    if (contextOwner->arcadeStageNumber == 8) choice = 24;
                } else {
                    if (contextOwner->arcadeStageNumber == 8) choice = 19;
                    if (contextOwner->arcadeStageNumber == 7) choice = 24;
                }
                if (contextOwner->cpuPlayer[0] == 1) {
                    LoadCharacter(secondarySlotA, secondarySlotB, 0, (char)choice);
                    (*secondarySlotA)->paletteIndex = 0;
                    if ((*secondarySlotA)->characterId == (*secondarySlotB)->characterId && (*secondarySlotB)->paletteIndex == 0) (*secondarySlotA)->paletteIndex = 1;
                } else {
                    LoadCharacter(secondarySlotB, secondarySlotA, 1, (char)choice);
                    (*secondarySlotB)->paletteIndex = 0;
                    if ((*secondarySlotB)->characterId == (*secondarySlotA)->characterId && (*secondarySlotA)->paletteIndex == 0) (*secondarySlotB)->paletteIndex = 1;
                }
                switch (choice) {
                case 0: contextOwner->stageId = 4; break;
                case 1: contextOwner->stageId = 7; break;
                case 2: contextOwner->stageId = 0; break;
                case 3: contextOwner->stageId = 6; break;
                case 4: contextOwner->stageId = 10; break;
                case 5: contextOwner->stageId = 11; break;
                case 6: contextOwner->stageId = 3; break;
                case 7: contextOwner->stageId = 5; break;
                case 8: contextOwner->stageId = 22; break;
                case 9: contextOwner->stageId = 2; break;
                case 10: contextOwner->stageId = 8; break;
                case 11: contextOwner->stageId = 9; break;
                case 12: contextOwner->stageId = 4; break;
                case 13: contextOwner->stageId = 1; break;
                case 14: contextOwner->stageId = 19; break;
                case 15: contextOwner->stageId = 20; break;
                case 16: contextOwner->stageId = 17; break;
                case 17: contextOwner->stageId = 8; break;
                case 18: contextOwner->stageId = 12; break;
                case 19: contextOwner->stageId = 16; break;
                case 20: contextOwner->stageId = 14; break;
                case 21: contextOwner->stageId = 13; break;
                case 23: contextOwner->stageId = 15; break;
                case 24: contextOwner->stageId = 12; break;
                }
            }
            _itoa(contextOwner->stageId, digits, 10);
            if (contextOwner->stageId < 10) std::strcpy(path, loadingBgZeroDat);
            else std::strcpy(path, loadingBgDat);
            std::strcat(path, digits);
            if (true) {
                std::strcat(path, loadingBgExtension);
                if (contextOwner->extraA) { contextOwner->extraA->Release(); contextOwner->extraA = 0; }
                contextOwner->LoadObjectFile(&contextOwner->extraA, path, 0, 1);
                videoOwner->LoadPalette(contextOwner->characterPalette, path, 0, 1, 94);
                _itoa(contextOwner->stageId, digits, 10);
                if (contextOwner->stageId < 10) std::strcpy(path, loadingBgLayerZeroDat);
                else std::strcpy(path, loadingBgLayerPrefixDat);
                std::strcat(path, digits);
                std::strcat(path, loadingBgLayerDat);
                if (contextOwner->extraB) { contextOwner->extraB->Release(); contextOwner->extraB = 0; }
                contextOwner->LoadObjectFile(&contextOwner->extraB, path, 0, 175);
            } else {
                std::strcat(path, loadingBgBitmapExtension);
                if (contextOwner->extraA) { contextOwner->extraA->Release(); contextOwner->extraA = 0; }
                videoOwner->LoadSurface(&contextOwner->extraA, path, 1);
                videoOwner->LoadBitmapPalette(contextOwner->characterPalette, path, 0, 1, 94);
                _itoa(contextOwner->stageId, digits, 10);
                if (contextOwner->stageId < 10) std::strcpy(path, loadingBgZeroBmp);
                else std::strcpy(path, loadingBgBmp);
                std::strcat(path, digits);
                std::strcat(path, loadingBgLayerBmp);
                if (contextOwner->extraB) { contextOwner->extraB->Release(); contextOwner->extraB = 0; }
                videoOwner->LoadSurface(&contextOwner->extraB, path, 175);
            }
            switch (contextOwner->stageId) {
            case 1: {
                if (contextOwner->blob) {
                    // The previous background pointer is simply overwritten.
                }
                contextOwner->blob = new Background01(videoOwner);
                break;
            }
            case 10: { contextOwner->blob = new Background10(videoOwner); break; }
            case 12: { contextOwner->blob = new Background12(videoOwner); break; }
            case 16: { contextOwner->blob = new Background16(videoOwner); break; }
            }
            if (contextOwner->stageId == 16) contextOwner->backgroundScale = 0.125;
            else contextOwner->backgroundScale = 1.0;
            (*secondarySlotA)->LoadResources();
            (*secondarySlotB)->LoadResources();
            if (contextOwner->gameMode == 2) {
                (*secondarySlotA)->cpuDifficultyLevel = (float)contextOwner->arcadeStageNumber / 1.5f;
                (*secondarySlotB)->cpuDifficultyLevel = (float)contextOwner->arcadeStageNumber / 1.5f;
            } else {
                (*secondarySlotA)->cpuDifficultyLevel = (float)(char)contextOwner->cpuDifficultySetting;
                (*secondarySlotB)->cpuDifficultyLevel = (float)(char)contextOwner->cpuDifficultySetting;
            }
            contextOwner->ResetState();
            videoOwner->BuildBlendTables(contextOwner->characterPalette);
        }
    }
}

void Scene2::PollKeyboard() {}

void Scene2::LoadCharacter(Secondary **created, Secondary **opponent, char player, char character)
{
    switch (character) {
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
    case 24: *created = new Character24(opponent, contextOwner, videoOwner, inputOwner, audioOwner, player); break;
    }
    (*created)->characterId = character;
    secondary[player] = *created;
    (*created)->cpuControlled = contextOwner->cpuPlayer[player];
}
