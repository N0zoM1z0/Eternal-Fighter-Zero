// Original Secondary translation unit: the shared character base class,
// 0x0040E630..0x004136CF in original link order.
#include "Engine.h"

#include <cstdlib>

#include "SceneBattle.h"
extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

#include <cstring>
extern const char secondaryDatAltSeparator[] = "\\";
extern const char secondaryDatAltExtension[] = ".pal";
extern const char secondaryDatFallbackSeparator[] = "\\";
extern const char secondaryDatFallbackExtension[] = ".dat";
extern const char secondaryDatSeparator[] = "\\";
extern const char secondaryDatExtension[] = ".dat";
extern const char secondaryBmpAltSeparator[] = "\\";
extern const char secondaryBmpAltExtension[] = ".pal";
extern const char secondaryBmpFallbackSeparator[] = "\\000.bmp";
extern const char secondaryBmpSeparator[] = "\\000.bmp";

#include "PatternReader.h"
extern const char characterImagesDatSeparator[] = "\\";
extern const char characterImagesDatExtension[] = ".dat";
extern const char characterImagesAltSeparator[] = "\\";
extern const char characterImagesAltExtension[] = ".pal";
extern const char characterImagesBmpSeparator[] = "\\";
extern const char characterImagesLargePrefix[] = "A";
extern const char characterImagesLargeExtension[] = ".bmp";
extern const char characterImagesHundredZero[] = "0";
extern const char characterImagesTenZero[] = "0";
extern const char characterImagesBmpExtension[] = ".bmp";
extern const char characterImagesBmpAltSeparator[] = "\\";
extern const char characterImagesBmpAltExtension[] = ".pal";
extern const char characterImagesPaletteBitmap[] = "\\000.bmp";
extern const char characterPatternSeparator[] = "\\";
extern const char characterPatternExtension[] = ".pat";
extern const char characterWaveSeparator[] = "\\wave\\";
extern const char characterWaveZero[] = "0";
extern const char characterWaveExtension[] = ".wav";

int Secondary::FaceOpponent()
{
    char previous = facing;
    if (positionX < (*opponentSlot)->positionX) {
        facing = 1;
        return facing != previous;
    }
    if (positionX > (*opponentSlot)->positionX) {
        facing = -1;
        return facing != previous;
    }
    return 0;
}

int Secondary::FacePosition(double x)
{
    char previous = facing;
    if (positionX < x) {
        facing = 1;
        return facing != previous;
    }
    if (positionX > x) {
        facing = -1;
        return facing != previous;
    }
    return 0;
}

void Secondary::UpdateLocomotionState()
{
    if (positionY == 0.0) {
        airDashCount = 0;
        airActionCount = 0;
    }
    if (positionY >= 0.0 && actionState != 4 && actionState != 5 && actionState != 6
    && actionState != 10 && actionState != 11 && actionState != 12) {
        if (movementRestrictionLevel < 3 && inputY == -1) {
            FaceOpponent();
            if (recognizedCommand >= 3 && recognizedCommand <= 5) {
                if (recognizedCommand == 3) {
                    if (actionState != 10) ResetPose();
                    actionState = 10;
                    return;
                }
                if (recognizedCommand == 4) {
                    if (actionState != 11) ResetPose();
                    actionState = 11;
                    return;
                }
                if (recognizedCommand == 5) {
                    if (actionState != 12) ResetPose();
                    actionState = 12;
                    return;
                }
            } else {
                if (inputX == 0) {
                    if (actionState != 4) ResetPose();
                    actionState = 4;
                    return;
                }
                if (inputX == facing) {
                    if (actionState != 5) ResetPose();
                    actionState = 5;
                    return;
                }
                if (inputX == -facing) {
                    if (actionState != 6) ResetPose();
                    actionState = 6;
                    return;
                }
            }
        }
        if (inputY == 1) {
            if (actionState != 8 && actionState != 3) {
                actionState = 8;
                ResetPose();
                FaceOpponent();
                return;
            } else if (actionState != 8) {
                actionState = 3;
                FaceOpponent();
                return;
            }
            return;
        } else if (inputX != 0) {
            FaceOpponent();
            if (inputX == facing) {
                if (actionState != 1) ResetPose();
                actionState = 1;
                return;
            } else {
                if (actionState != 2) ResetPose();
                actionState = 2;
                return;
            }
        } else if (actionState == 3 || actionState == 8) {
            actionState = 7;
            FaceOpponent();
            ResetPose();
        } else if (actionState == 7 || actionState == 13) {
            FaceOpponent();
        } else {
            if (actionState != 0) ResetPose();
            actionState = 0;
            FaceOpponent();
        }
    }
}

Secondary::Secondary(Secondary **opponent, Context *context, Video *video, Input *input, Audio *audio, char id)
: opponentSlot(opponent)
{
    int i;
    contextOwner = context;
    videoOwner = video;
    inputOwner = input;
    audioOwner = audio;
    player = id;
    characterId = 0;
    paletteIndex = 0;
    for (i = 0; i < 50; ++i) soundSlots[i] = 150;
    for (i = 0; i < 20; ++i) commands[i] = -1;
    surfaces = 0;
    patterns = new PatternSequence[505];
    sequences = new SecondarySequence[505];
    scoreLow = 0;
    scoreHigh = 0;
    scoreMultiplier = 0;
    maxComboHits = 0;
    maxComboDamage = 0;
    resourcesLoaded = 0;
}

Secondary::~Secondary()
{
    int i;
    if (surfaces) {
        for (i = 0; i < surfaceCount + 1; ++i) {
            if (surfaces[i]) { surfaces[i]->Release(); surfaces[i] = 0; }
        }
        delete[] surfaces;
    }
    for (i = 0; i < 50; ++i) {
        if (soundSlots[i] != 150) audioOwner->ReleaseSound(soundSlots[i]);
    }
    delete[] patterns;
    delete[] sequences;
}

void Secondary::InitializeState()
{
    int i;
    positionX = player * 160 + 240;
    positionY = 0.0;
    facing = 1 - player * 2;
    ResetFrame();
    velocityXCorrection = 0.0;
    outgoingPushbackActive = 0;
    actionState = 0;
    animationFrame = 0;
    frameTick = 0;
    tintFrames = 0;
    screenFlashFrames = 0;
    health = 9999;
    damageTrailHealth = 9999;
    animatedHealth = 9999;
    meter = 0;
    icGauge = 0.0;
    icActive = 0;
    hitstunFrames = 0;
    airDashCount = 0;
    dashMomentumFlag = 0;
    airActionCount = 0;
    guardInputFrames = 0;
    guardInputLatched = 0;
    roundsWon = 0;
    superArmorFrames = 0;
    guardDisabledFrames = 0;
    hitInvulnerabilityFrames = 0;
    invisibleFrames = 0;
    koDelayFrames = 0;
    movementRestrictionLevel = 0;
    statusEffectLevel = 0;
    attackCollisionResult = 0;
    hitstopFrames = 0;
    airActionGauge = 0;
    comboHitCount = 0;
    comboDisplayHitCount = 0;
    comboDisplayTimer = 0;
    comboDamageScale = 10000.0;
    comboDamageScaleDisplay = 10000.0;
    attackWasGuarded = 0;
    defenseScale = 1.0;
    actionBufferedInput = 0;
    stateGroupCBufferedInput = 0;
    recognizedCommand = 99;
    inputHistoryWriteIndex = 0;
    for (i = 0; i < 180; ++i) history[i] = 0;
    pendingCharacterSoundSlot = -1;
    pendingContextSoundSlot = -1;
    effectWrite = 0;
    effectRead = 0;
    ClearLocalEffects();
    trail.position = 0;
    trail.pending = 0;
    trail.held = 0;
    hudAnimationTick = 0;
    practiceIcTarget = 0;
    blendMode = 0;
    castShadow = 1;
    accumulatedWinHealth = 0;
    maxComboHits = 0;
    maxComboDamage = 0;
}

void Secondary::ResetPose()
{
    animationFrame = 0;
    frameTick = 0;
    outgoingPushbackVelocityX = 0.0;
    attackCollisionResult = 0;
    attackWasGuarded = 0;
    trail.FinishSample();
}

void Secondary::ClearBufferedButtons() { actionBufferedInput = 0; stateGroupCBufferedInput = 0; }

void Secondary::ClearInputHistory()
{
    for (int i = 0; i < 180; ++i) history[i] = 0;
    recognizedCommand = 99;
}

void Secondary::ResetFrame()
{
    velocityX = 0.0;
    velocityY = 0.0;
    horizontalDeceleration = 0.0;
    gravity = 0.0;
    outgoingPushbackVelocityX = 0.0;
}

void Secondary::DispatchState()
{
    if (hitstopFrames == 0 && (*opponentSlot)->hitstunFrames == 0) {
        if (actionState < 50 || actionState > 150 || actionState == 96) {
            airActionLockFrames = 0;
            knockdownOnLanding = 0;
            (*opponentSlot)->comboHitCount = 0;
            if ((*opponentSlot)->comboDamageScale > 10000.0) (*opponentSlot)->comboDamageScale -= 20.0;
            else (*opponentSlot)->comboDamageScale = 10000.0;
        }
        if (actionState < 50) {
            Slot03();
            outgoingPushbackVelocityX = 0.0;
            (*opponentSlot)->outgoingPushbackVelocityX = 0.0;
            if (practiceIcTarget != 0 && (*opponentSlot)->actionState < 50) {
                meter = 3000;
                health = practiceHealthTarget;
                if (practiceIcTarget > 0) {
                    if (practiceIcTarget < 1000) {
                        icGauge = practiceIcTarget;
                        icActive = 0;
                    } else {
                        icGauge = 2000 - practiceIcTarget;
                        icActive = 1;
                    }
                }
            }
        }
        if (actionState >= 50 && actionState < 150 && airActionGauge <= 0.0f
        && (sequences[actionState].data[animationFrame].attackFlags & 0x400) == 0) CheckAirAction();
        Slot04();
    }
}

void Secondary::CheckAirAction()
{
    if (airActionLockFrames > 0) --airActionLockFrames;
    else if (positionY < 0.0 && airActionDisabled == 0
    && (buttonPulse[0] != 0 || buttonPulse[1] != 0 || buttonPulse[2] != 0 || buttonPulse[3] != 0)) {
        if (inputX == facing) {
            if (actionState != 157) ResetPose();
            actionState = 157;
        } else if (inputX == -facing) {
            if (actionState != 158) ResetPose();
            actionState = 158;
        }
    }
}

void Secondary::UpdateMovement()
{
    int i = effectRead;
    if (hitstopFrames == 0 && (*opponentSlot)->hitstunFrames == 0) {
        if ((CollisionSide() * facing) * (velocityX + velocityXCorrection + (*opponentSlot)->outgoingPushbackVelocityX
        * ((*opponentSlot)->outgoingPushbackActive != 0 && hitstunFrames == 0)) >= 0.0) {
            positionX = (velocityX + velocityXCorrection + (*opponentSlot)->outgoingPushbackVelocityX
            * ((*opponentSlot)->outgoingPushbackActive != 0 && hitstunFrames == 0)) * facing + positionX;
        }
        if (positionX < 20 + ((*opponentSlot)->CollisionSide() == 1 && (*opponentSlot)->positionX <= 20.0)) {
            positionX = 20 + ((*opponentSlot)->CollisionSide() == 1 && (*opponentSlot)->positionX <= 20.0);
        } else {
            if (positionX > 619 - ((*opponentSlot)->CollisionSide() == -1 && (*opponentSlot)->positionX >= 619.0)) {
                positionX = 619 - ((*opponentSlot)->CollisionSide() == -1 && (*opponentSlot)->positionX >= 619.0);
            }
        }
        positionY = positionY + velocityY;
        if (positionY > 0.0) positionY = 0.0;
    }
    while (i != effectWrite) {
        if (effectActive[i] != 0 && (hitstunFrames <= 0 || effects[i].ignoreOwnerHitstun != 0)
        && effects[i].hitstopFrames == 0 && (*opponentSlot)->hitstunFrames == 0) {
            effects[i].x += (effects[i].vx + 0.0 * effects[i].unusedVelocityX) * effects[i].direction;
            effects[i].y = effects[i].y + effects[i].vy;
        }
        ++i;
        if (i >= 64) i = 0;
    }
}

void Secondary::UpdateTimers()
{
    int i;
    if ((*opponentSlot)->hitstunFrames > 0) goto ClampState;
    {
        if (hitstopFrames > 0) --hitstopFrames;
        else hitstopFrames = 0;
        if (IsStateGroupA() == 0) {
            if (IsStateGroupB() != 0) airActionGauge -= float(1.0 / ((positionY == 0.0) * 4 + 1));
            else airActionGauge -= 0.075f;
            if (airActionGauge < 0.0f) airActionGauge = 0.0f;
        }
        if (throwInvulnerabilityFrames > 0) --throwInvulnerabilityFrames;
        else throwInvulnerabilityFrames = 0;
        if ((sequences[actionState].data[animationFrame].frameFlags & 0x40) > 0) throwInvulnerabilityFrames = 27;
        if (superArmorFrames > 0) --superArmorFrames;
        else superArmorFrames = 0;
        if (guardDisabledFrames > 0) --guardDisabledFrames;
        else guardDisabledFrames = 0;
        if (hitInvulnerabilityFrames > 0) --hitInvulnerabilityFrames;
        else hitInvulnerabilityFrames = 0;
        if (invisibleFrames > 0) --invisibleFrames;
        else invisibleFrames = 0;
        if (koDelayFrames > 0) --koDelayFrames;
        else koDelayFrames = 0;
        icGauge = double((IsStateGroupA() + 1) * (IsStateGroupB() == 0 && icActive == 0)
        * ((icGauge < 500.0) * 2 + 1)) / 10.0 + icGauge;
        if (icGauge >= 1000.0 && icActive == 0) {
            icActive = 1;
            icGauge = 1000.0;
        } else if (icGauge <= 0.0) {
            icActive = 0;
            icGauge = 0.0;
        }
        i = effectRead;
        while (i != effectWrite) {
            if (effectActive[i] != 0) {
                if (effects[i].hitstopFrames > 0) --effects[i].hitstopFrames;
                else effects[i].hitstopFrames = 0;
            }
            ++i;
            if (i >= 64) i = 0;
        }
        if ((*opponentSlot)->IsStateGroupB() != 0) {
            scoreDecayTimer = 900;
            scoreDecayStep = 12;
        }
        if (((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState >= 200)
        && contextOwner->roundIntroPhase == 0 && contextOwner->roundOverState == 0) {
            if (scoreDecayTimer > 0) --scoreDecayTimer;
            else {
                if (scoreDecayStep > 1) --scoreDecayStep;
                if (scoreMultiplier > 0) --scoreMultiplier;
                scoreDecayTimer = scoreDecayStep * 5 * 3;
            }
        }
    }
    ClampState:
    if (meter < 0) meter = 0;
    else if (meter > 3000) meter = 3000;
    if (icGauge < 0.0) icGauge = 0.0;
    else if (icGauge > 1000.0) icGauge = 1000.0;
    --hudAnimationTick;
    if (hudAnimationTick <= 0) hudAnimationTick = 12600;
    if (comboDisplayTimer > 0 && comboHitCount == 0) --comboDisplayTimer;
}

char Secondary::CollisionSide()
{
    if (positionX - 20.0 <= ((*opponentSlot)->positionX <= 20.0)
    || (*opponentSlot)->positionX - positionX > 280.0) return 1;
    if (positionX + 20.0 >= 639 - ((*opponentSlot)->positionX >= 619.0)
    || positionX - (*opponentSlot)->positionX > 280.0) return -1;
    return 0;
}

int Secondary::CanGuard(const SecondaryFrame *attack, const SecondaryFrame *defense)
{
    if (guardDisabledFrames > 0) return 0;
    if ((attack->attackFlags & 0x80) > 0) return 0;
    if ((defense->frameFlags & 0x10) == 0) return 0;
    if ((attack->attackFlags & 4) == 0 && positionY < 0.0 && guardInputFrames < 30) return 0;
    if (GuardInput(attack) == 0) return 0;
    return 1;
}

int Secondary::GuardInput(const SecondaryFrame *attack)
{
    if (cpuControlled != 0) {
        if (contextOwner->gameMode == 1) {
            if (contextOwner->practiceDummyGuard == 0) return 0;
        } else {
            if (float(std::rand()) > cpuDifficultyLevel * 10000.0f) return 0;
            if ((attack->attackFlags & 1) == 0) inputY = 1;
            else if ((attack->attackFlags & 2) == 0) inputY = 0;
        }
        if (((attack->attackFlags & 2) == 0 && inputY == 1 && positionY == 0.0)
        || ((attack->attackFlags & 1) == 0 && inputY != 1 && positionY == 0.0)) return 0;
    } else {
        if (inputX != 1 - 2 * ((*opponentSlot)->positionX - positionX > 0.0)
        && (IsStateGroupA() == 0 || inputX == 0)) return 0;
        if (((attack->attackFlags & 2) == 0 && inputY == 1 && positionY == 0.0)
        || ((attack->attackFlags & 1) == 0 && inputY != 1 && positionY == 0.0)) return 0;
    }
    return 1;
}

int Secondary::AirActionReady()
{
    return (airActionLockFrames <= 0 && positionY < 0.0 && airActionDisabled == 0 && IsStateGroupB() != 0) ? 1 : 0;
}

int Secondary::IsStateGroupA()
{
    return ((actionState < 150 || actionState > 156) && (actionState < 168 || actionState > 171)) ? 0 : 1;
}

int Secondary::IsStateGroupB()
{
    return (actionState >= 50 && actionState < 150 && (*opponentSlot)->actionState != 97
    && (*opponentSlot)->actionState != 98 && (*opponentSlot)->actionState != 99
    && (*opponentSlot)->actionState != 96) ? 1 : 0;
}

int Secondary::IsStateGroupC()
{
    return (actionState == 163 || actionState == 164 || actionState == 165 || actionState == 166) ? 1 : 0;
}

double Secondary::DamageFactor()
{
    if (contextOwner->gameMode == 2) return icGauge / 10000.0 + 1.0;
    else if ((char)contextOwner->damageScaleSetting == 1) return (icGauge / 10000.0 + 1.0) / 2.0;
    else if ((char)contextOwner->damageScaleSetting == 2) return icGauge / 10000.0 + 1.0;
    else return (icGauge / 10000.0 + 1.0) * 2.0;
}

double Secondary::HealthFactor()
{
    return (health * 0.5 / 10000.0 + 0.5) * defenseScale;
}

double Secondary::ComboFactor()
{
    if (comboDamageScale / 10000.0 > 1.0) return 1.0;
    return comboDamageScale / 10000.0;
}

void Secondary::ApplyDamage(int damage, double scaling)
{
    if (comboHitCount == 0) (*opponentSlot)->damageTrailHealth = (*opponentSlot)->health;
    (*opponentSlot)->health -= int(damage * DamageFactor() * (*opponentSlot)->HealthFactor() * ComboFactor());
    comboDamageScaleDisplay = comboDamageScale / 100.0;
    comboDamageScale = (scaling / 1000.0) * comboDamageScale;
    if (comboDamageScale > 10000.0) comboDamageScale = (scaling / 1000.0) * comboDamageScale;
    ++comboHitCount;
    comboDisplayHitCount = comboHitCount;
    comboDisplayTimer = 180;
    comboDamage = (*opponentSlot)->damageTrailHealth - (*opponentSlot)->health;
    if (comboHitCount > maxComboHits) maxComboHits = comboHitCount;
    if (comboDamage > maxComboDamage) maxComboDamage = comboDamage;
    ++scoreMultiplier;
    AddScore((damage / 100) * scoreMultiplier * maxComboHits * comboHitCount);
}

void Secondary::AwardComboScore(const SecondaryFrame *attack)
{
    if (comboHitCount > maxComboHits) maxComboHits = comboHitCount;
    if (comboDamage > maxComboDamage) maxComboDamage = comboDamage;
    ++scoreMultiplier;
    AddScore((attack->damage / 100) * scoreMultiplier * maxComboHits * comboHitCount);
}

void Secondary::AddScore(unsigned int amount)
{
    scoreLow += amount;
    while (scoreLow >= 100000000) {
        scoreLow -= 100000000;
        ++scoreHigh;
    }
}

short Secondary::RandomRange(short low, short high)
{
    short result;
    {
        unsigned short value = std::rand();
        if (contextOwner->replayMode == 1) value = contextOwner->replayFile.ReadWord();
        else if (contextOwner->replayMode == 2) contextOwner->replayFile.WriteWord(value);
        result = low + (high - low) * value / 32768;
    }
    return result;
}

void Secondary::AdvanceTrail()
{
    if ((*opponentSlot)->hitstunFrames == 0) {
        if (trail.pending > 0) {
            trail.Capture(this);
            trail.held = 0;
        } else if (trail.held > 0) --trail.held;
    }
}

void Secondary::StartTrail(unsigned char spacing)
{
    trail.Begin(this, spacing);
}

void Secondary::SetVerticalShake(int magnitude, int hold)
{
    contextOwner->cameraShakeMagnitude = magnitude;
    contextOwner->cameraShakeHoldFrames = hold;
}

void Secondary::SetHorizontalOffset(int magnitude, int hold)
{
    contextOwner->cameraOverrideX = (1 - player * 2) * magnitude;
    contextOwner->cameraOverrideXFrames = hold;
}

void Secondary::SetHorizontalShake(int magnitude, int hold)
{
    contextOwner->cameraOverrideY = (1 - player * 2) * magnitude;
    contextOwner->cameraOverrideYFrames = hold;
}

void Secondary::SetCharacterTint(unsigned char value, int duration)
{
    tintColor = value;
    tintFrames = duration;
    if (contextOwner->frameRateSetting == 0) {
        tintFrames = tintFrames / 2;
    }
}

void Secondary::SetTint(unsigned char value, int duration)
{
    screenFlashColor = value;
    screenFlashFrames = duration;
    if (contextOwner->frameRateSetting == 0) {
        screenFlashFrames = screenFlashFrames / 2;
    }
    contextOwner->screenFlashOwner = player;
}

void Secondary::LoadResources()
{
    char path[32];
    char digits[8];
    if (resourcesLoaded == 0) {
        LoadImages();
        LoadPatterns();
        LoadSounds();
        resourcesLoaded = 1;
    } else {
        if (true) {
            if (contextOwner->alternateStyle[player] != 0) {
                std::strcpy(path, resourceName);
                std::strcat(path, secondaryDatAltSeparator);
                std::strcat(path, resourceName);
                _itoa(paletteIndex + 1, digits, 10);
                std::strcat(path, digits);
                std::strcat(path, secondaryDatAltExtension);
                if (videoOwner->LoadPalette(contextOwner->characterPalette, path, 0, player * 40 + 0x5f, 40) == 0) {
                    std::strcpy(path, resourceName);
                    std::strcat(path, secondaryDatFallbackSeparator);
                    std::strcat(path, resourceName);
                    std::strcat(path, secondaryDatFallbackExtension);
                    videoOwner->LoadPalette(contextOwner->characterPalette, path, paletteIndex * 40, player * 40 + 0x5f, 40);
                }
            } else {
                std::strcpy(path, resourceName);
                std::strcat(path, secondaryDatSeparator);
                std::strcat(path, resourceName);
                std::strcat(path, secondaryDatExtension);
                videoOwner->LoadPalette(contextOwner->characterPalette, path, paletteIndex * 40, player * 40 + 0x5f, 40);
            }
        } else {
            if (contextOwner->alternateStyle[player] != 0) {
                std::strcpy(path, resourceName);
                std::strcat(path, secondaryBmpAltSeparator);
                std::strcat(path, resourceName);
                _itoa(paletteIndex + 1, digits, 10);
                std::strcat(path, digits);
                std::strcat(path, secondaryBmpAltExtension);
                if (videoOwner->LoadPalette(contextOwner->characterPalette, path, 0, player * 40 + 0x5f, 40) == 0) {
                    std::strcpy(path, resourceName);
                    std::strcat(path, secondaryBmpFallbackSeparator);
                    videoOwner->LoadBitmapPalette(contextOwner->characterPalette, path, paletteIndex * 40, player * 40 + 0x5f, 40);
                }
            } else {
                std::strcpy(path, resourceName);
                std::strcat(path, secondaryBmpSeparator);
                videoOwner->LoadBitmapPalette(contextOwner->characterPalette, path, paletteIndex * 40, player * 40 + 0x5f, 40);
            }
        }
    }
    InitializeState();
    if (cpuControlled == 0) {
        if ((contextOwner->gameMode == 0 || contextOwner->gameMode == 2) && contextOwner->arcadeStageNumber == 1) {
            statistics.Read(resourceName);
            ++statistics.values[0];
            statistics.Write(resourceName);
        } else if (contextOwner->gameMode == 1 || contextOwner->gameMode == 3 || contextOwner->gameMode == 4) {
            statistics.Read(resourceName);
            ++statistics.values[0];
            statistics.Write(resourceName);
        }
    }
}

void Secondary::LoadImages()
{
    char path[32];
    char digits[8];
    surfaces = new IUnknown *[surfaceCount + 1];
    if (true) {
        HANDLE file;
        {
            int consumed;
            {
                int offset = 0;
                {
                    DWORD size;
                    {
                        DWORD transferred;
                        {
                            unsigned char *data;
                            {
                                int i;
                                {
                                    char error[32];
                                    std::strcpy(path, resourceName);
                                    std::strcat(path, characterImagesDatSeparator);
                                    std::strcat(path, resourceName);
                                    std::strcat(path, characterImagesDatExtension);
                                    file = CreateFileA(path, GENERIC_READ, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
                                    size = GetFileSize(file, 0);
                                    data = new unsigned char[size];
                                    ReadFile(file, data, size, &transferred, 0);
                                    offset = data[0] * 3 + 1;
                                    for (i = 0; i <= surfaceCount; ++i) {
                                        consumed = videoOwner->DecodeCharacterSurface(&surfaces[i], data + offset, 128, player * 40 + 0x5f);
                                        if (consumed == 0) {
                                            _itoa(i, error, 10);
                                            MessageBoxA(0, error, 0, 0);
                                        } else offset += consumed;
                                    }
                                    CloseHandle(file);
                                    delete[] data;
                                    if (contextOwner->alternateStyle[player] != 0) {
                                        std::strcpy(path, resourceName);
                                        std::strcat(path, characterImagesAltSeparator);
                                        std::strcat(path, resourceName);
                                        _itoa(paletteIndex + 1, digits, 10);
                                        std::strcat(path, digits);
                                        std::strcat(path, characterImagesAltExtension);
                                        videoOwner->LoadPalette(contextOwner->characterPalette, path, 0, player * 40 + 0x5f, 40);
                                    } else {
                                        videoOwner->LoadPalette(contextOwner->characterPalette, path, paletteIndex * 40, player * 40 + 0x5f, 40);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        for (int i = 0; i <= surfaceCount; ++i) {
            std::strcpy(path, resourceName);
            std::strcat(path, characterImagesBmpSeparator);
            if (i >= 1000) {
                std::strcat(path, characterImagesLargePrefix);
                _itoa(i, digits, 10);
                std::strcat(path, digits);
                std::strcat(path, characterImagesLargeExtension);
                videoOwner->LoadBitmapSurface(&surfaces[i], path, player * 40 + 0x5f);
            } else {
                if (i < 100) std::strcat(path, characterImagesHundredZero);
                if (i < 10) std::strcat(path, characterImagesTenZero);
                _itoa(i, digits, 10);
                std::strcat(path, digits);
                std::strcat(path, characterImagesBmpExtension);
                videoOwner->LoadBitmapSurface(&surfaces[i], path, player * 40 + 0x5f);
            }
        }
        if (contextOwner->alternateStyle[player] != 0) {
            std::strcpy(path, resourceName);
            std::strcat(path, characterImagesBmpAltSeparator);
            std::strcat(path, resourceName);
            _itoa(paletteIndex + 1, digits, 10);
            std::strcat(path, digits);
            std::strcat(path, characterImagesBmpAltExtension);
            videoOwner->LoadPalette(contextOwner->characterPalette, path, 0, player * 40 + 0x5f, 40);
        } else {
            std::strcpy(path, resourceName);
            std::strcat(path, characterImagesPaletteBitmap);
            videoOwner->LoadBitmapPalette(contextOwner->characterPalette, path, paletteIndex * 40, player * 40 + 0x5f, 40);
        }
    }
    colorKey = videoOwner->SurfaceProperty(surfaces[0]);
}

void Secondary::LoadPatterns()
{
    int count;
    char path[32];
    std::strcpy(path, resourceName);
    std::strcat(path, characterPatternSeparator);
    std::strcat(path, resourceName);
    std::strcat(path, characterPatternExtension);
    PatternReader reader(path, 1);
    count = reader.ReadInt();
    {
        int id;
        {
            int frames;
            {
                int i;
                {
                    int j;
                    {
                        PatternFrame *frame;
                        {
                            SecondaryFrame *extra;
                            {
                                int k;
                                for (i = 0; i < count; ++i) {
                                    id = reader.ReadInt();
                                    sequences[id].cancelRank = reader.ReadInt();
                                    sequences[id].cancelThreshold = reader.ReadInt();
                                    patterns[id].count = reader.ReadInt();
                                    frames = patterns[id].count;
                                    sequences[id].Allocate(frames);
                                    patterns[id].Allocate(frames);
                                    for (j = 0; j < frames; ++j) {
                                        frame = &patterns[id].frames[j];
                                        extra = &sequences[id].data[j];
                                        frame->duration = (short)reader.ReadInt() * 3;
                                        frame->texture = reader.ReadInt();
                                        frame->width = reader.ReadInt();
                                        frame->height = reader.ReadInt();
                                        frame->u = reader.ReadInt();
                                        frame->v = reader.ReadInt();
                                        extra->damage = reader.ReadInt();
                                        extra->attackFlags = reader.ReadInt();
                                        extra->airHitState = reader.ReadInt();
                                        extra->frameFlags = reader.ReadInt();
                                        extra->airActionLockFrames = reader.ReadInt();
                                        extra->guardDamage = reader.ReadInt();
                                        extra->hitMeterGain = reader.ReadInt();
                                        extra->guardMeterGain = reader.ReadInt();
                                        extra->outgoingPushbackVelocityY = reader.ReadShort();
                                        extra->outgoingPushbackVelocityY = extra->outgoingPushbackVelocityY / 100.0f;
                                        extra->outgoingPushbackVelocityX = reader.ReadShort();
                                        extra->outgoingPushbackVelocityX = extra->outgoingPushbackVelocityX / -100.0f;
                                        extra->hitEffectPalette = reader.ReadShort();
                                        extra->hitEffectType = reader.ReadShort();
                                        extra->attackerHitstopFrames = reader.ReadInt();
                                        extra->defenderHitstopFrames = reader.ReadInt();
                                        extra->comboDamageScale = reader.ReadInt();
                                        extra->groundHitState = reader.ReadInt();
                                        reader.Read(&extra->bodyBox, 16);
                                        for (k = 0; k < 2; ++k) reader.Read(&extra->hurtBoxes[k], 16);
                                        reader.Read(&extra->attackBoxes[0], 16);
                                        for (k = 2; k < 5; ++k) reader.Read(&extra->hurtBoxes[k], 16);
                                        for (k = 1; k < 4; ++k) reader.Read(&extra->attackBoxes[k], 16);
                                    }
                                }
                                for (i = 0; i < 64; ++i) effects[i].patterns = patterns;
                            }
                        }
                    }
                }
            }
        }
    }
}

void Secondary::LoadSounds()
{
    char path[32];
    char digits[8];
    for (int i = 0; i < 50; ++i) {
        std::strcpy(path, resourceName);
        std::strcat(path, characterWaveSeparator);
        if (i < 10) std::strcat(path, characterWaveZero);
        _itoa(i, digits, 10);
        std::strcat(path, digits);
        std::strcat(path, characterWaveExtension);
        soundSlots[i] = audioOwner->LoadWave(path);
        audioOwner->SetSoundVolume(soundSlots[i], -500);
    }
}

void Secondary::UpdateInput()
{
    unsigned char state;
    if (cpuControlled != 0) {
        if (contextOwner->gameMode == 1) {
            buttonPulse[0] = 0;
            buttonPulse[1] = 0;
            buttonPulse[2] = 0;
            buttonPulse[3] = 0;
            inputX = 0;
            if ((char)contextOwner->practiceDummyStance == 1) inputY = -1;
            else if ((char)contextOwner->practiceDummyStance == 2) inputY = 1;
            else inputY = 0;
            return;
        }
        Slot05();
        if (contextOwner->roundIntroPhase != 0 || contextOwner->roundOverState != 0) {
            buttonPulse[0] = 0;
            buttonPulse[1] = 0;
            buttonPulse[2] = 0;
            buttonPulse[3] = 0;
            recognizedCommand = 99;
        }
    } else {
        state = inputOwner->ReadState(player);
        if (contextOwner->replayMode == 1) state = contextOwner->replayFile.ReadWord();
        else if (contextOwner->replayMode == 2) contextOwner->replayFile.WriteWord(state);
        inputX = 0;
        inputY = 0;
        buttonPulse[0] = 0;
        buttonPulse[1] = 0;
        buttonPulse[2] = 0;
        buttonPulse[3] = 0;
        if ((state & 8) > 0) inputY = -1;
        else if ((state & 4) > 0) inputY = 1;
        if (facing > 0) {
            if ((state & 2) > 0) inputX = -1;
            else if ((state & 1) > 0) inputX = 1;
        } else {
            if ((state & 1) > 0) inputX = 1;
            else if ((state & 2) > 0) inputX = -1;
        }
        if ((state & 16) > 0) { buttonPulse[0] = buttonHeld[0] == 0; buttonHeld[0] = 1; }
        else buttonHeld[0] = 0;
        if ((state & 32) > 0) { buttonPulse[1] = buttonHeld[1] == 0; buttonHeld[1] = 1; }
        else buttonHeld[1] = 0;
        if ((state & 64) > 0) { buttonPulse[2] = buttonHeld[2] == 0; buttonHeld[2] = 1; }
        else buttonHeld[2] = 0;
        if ((state & 128) > 0) { buttonPulse[3] = buttonHeld[3] == 0; buttonHeld[3] = 1; }
        else buttonHeld[3] = 0;
        if (contextOwner->roundIntroPhase != 0 || contextOwner->roundOverState != 0) {
            buttonPulse[0] = 0;
            buttonPulse[1] = 0;
            buttonPulse[2] = 0;
            buttonPulse[3] = 0;
            recognizedCommand = 99;
        }
        history[inputHistoryWriteIndex] = (inputX == 1) + (inputX == -1) * 2
        + (inputY == 1) * 4 + (inputY == -1) * 8
        + buttonPulse[0] * 16 + buttonPulse[1] * 32 + buttonPulse[2] * 64 + buttonPulse[3] * 128;
        if (history[inputHistoryWriteIndex] >= 16) {
            if (actionState >= 200) actionBufferedInput = history[inputHistoryWriteIndex];
            if (actionState >= 163 && actionState <= 166) {
                stateGroupCBufferedInput = history[inputHistoryWriteIndex];
                stateGroupCBufferFrames = 15;
            }
        }
        ++inputHistoryWriteIndex;
        if (inputHistoryWriteIndex >= 180) inputHistoryWriteIndex = 0;
        if (inputX == 1 - 2 * ((*opponentSlot)->positionX - positionX > 0.0)
        && guardInputFrames == 0 && guardInputLatched == 0) guardInputFrames = 60;
        if ((*opponentSlot)->hitstopFrames == 0 && guardInputFrames > 0) --guardInputFrames;
        if (inputX == 0) guardInputLatched = 0;
        else guardInputLatched = 1;
        Slot02();
    }
}

void Secondary::Render(int offsetX, int offsetY)
{
    int i;
    {
        SurfaceRect destination;
        {
            PatternFrame frame;
            {
                SurfaceRect source;
                {
                    int index;
                    if (trail.pending > 0 || trail.held > 0) {
                        index = trail.position - (trail.pending * 3 + trail.held);
                        for (i = 0; i < trail.held + trail.pending * 3; i += trail.stride) {
                            if (index >= 60) index -= 60;
                            if (index < 0) index += 60;
                            frame = patterns[trail.type[index]].frames[trail.frame[index]];
                            source.left = 0;
                            source.top = 0;
                            source.right = frame.width;
                            source.bottom = frame.height;
                            destination.left = int(trail.x[index]) + offsetX - frame.u * (trail.facing[index] == 1)
                            - (frame.width - frame.u) * (trail.facing[index] == -1);
                            destination.top = int(trail.y[index]) + 210 - (trail.y[index] < 0.0) - frame.v + offsetY;
                            destination.right = frame.width + destination.left;
                            destination.bottom = frame.height + destination.top;
                            videoOwner->DrawBlendedSurface(destination, surfaces[frame.texture], source, colorKey,
                            trail.facing[index] == -1, 0);
                            index += trail.stride;
                        }
                    }
                    frame = patterns[actionState].frames[animationFrame];
                    source.left = 0;
                    source.top = 0;
                    source.right = frame.width;
                    source.bottom = frame.height;
                    destination.left = int(positionX) + offsetX - frame.u * (facing == 1)
                    - (frame.width - frame.u) * (facing == -1);
                    destination.top = int(positionY) + 210 - (positionY < 0.0) - frame.v + offsetY;
                    destination.right = frame.width + destination.left;
                    destination.bottom = frame.height + destination.top;
                    if (destination.top < 240) {
                        if (tintFrames == 0) {
                            if (blendMode == 3) videoOwner->DrawCharacterSpecial(destination, surfaces[frame.texture], source, colorKey, facing == -1);
                            else if (blendMode > 0) videoOwner->DrawBlendedSurface(destination, surfaces[frame.texture], source, colorKey, facing == -1, blendMode - 1);
                            else videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, facing == -1);
                        } else {
                            videoOwner->DrawCharacterTint(destination, surfaces[frame.texture], source, colorKey, facing == -1, tintColor);
                            --tintFrames;
                        }
                    } else if (invisibleFrames == 0) {
                        frame = patterns[49].frames[0];
                        source.left = 0;
                        source.top = 0;
                        source.right = frame.width;
                        source.bottom = frame.height;
                        destination.left = int(positionX) + offsetX - frame.u * (facing == 1)
                        - (frame.width - frame.u) * (facing == -1);
                        destination.top = 239 - frame.v;
                        destination.right = frame.width + destination.left;
                        destination.bottom = frame.height + destination.top;
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, facing == -1);
                    }
                }
            }
        }
    }
}

SecondarySequence::SecondarySequence() { data = 0; }

SecondaryTrail::SecondaryTrail() { position = 0; pending = 0; held = 0; }

SecondarySequence::~SecondarySequence() { if (data) delete[] data; }

void SecondaryTrail::FinishSample() { held = pending * 3; pending = 0; }

void SecondaryTrail::Capture(const SecondaryPose *pose)
{
    stride = pending;
    held = 0;
    x[position] = pose->positionX;
    y[position] = pose->positionY;
    facing[position] = pose->facing;
    type[position] = pose->actionState;
    frame[position] = pose->animationFrame;
    ++position;
    if (position >= 60) position = 0;
}

void SecondaryTrail::Begin(const SecondaryPose *pose, unsigned char spacing)
{
    if (pending == 0 && held == 0) {
        for (int i = 0; i < 60; ++i) {
            x[i] = pose->positionX;
            y[i] = pose->positionY;
            facing[i] = pose->facing;
            type[i] = pose->actionState;
            frame[i] = pose->animationFrame;
        }
    }
    pending = spacing;
    stride = spacing;
}

void SecondarySequence::Allocate(int count)
{
    if (count > 0) data = new SecondaryFrame[count];
}

void Secondary::EmitLocalEffect(SecondaryEffectSpawn *spawn)
{
    effectActive[effectWrite] = 1;
    effectOwner[effectWrite] = spawn->owner;
    effects[effectWrite].type = spawn->type;
    effects[effectWrite].frame = 0;
    effects[effectWrite].tick = 0;
    effects[effectWrite].x = spawn->x;
    effects[effectWrite].y = spawn->y;
    effects[effectWrite].vx = 0.0;
    effects[effectWrite].vy = 0.0;
    effects[effectWrite].ax = 0.0;
    effects[effectWrite].ay = 0.0;
    effects[effectWrite].direction = spawn->direction;
    effects[effectWrite].facing = spawn->facing;
    effects[effectWrite].group = spawn->group;
    effects[effectWrite].palette = spawn->palette;
    effects[effectWrite].payload = spawn->payload;
    effects[effectWrite].layer = spawn->layer;
    effects[effectWrite].castShadow = spawn->castShadow;
    effects[effectWrite].ignoreOwnerHitstun = spawn->ignoreOwnerHitstun;
    effects[effectWrite].visibleDuringFreeze = 0;
    effects[effectWrite].bounds = spawn->bounds;
    effects[effectWrite].collisionState = 0;
    effects[effectWrite].remainingHitCount = 0;
    effects[effectWrite].hitstopFrames = 0;
    effects[effectWrite].unusedVelocityX = 0.0;
    effects[effectWrite].unusedVelocityY = 0.0;
    AdvanceEffectWrite();
}

void Secondary::RemoveLocalEffect(short index)
{
    effectActive[index] = 0;
    effectOwner[index] = 0;
    if (index == effectRead) {
        while (effectRead != effectWrite && effectActive[effectRead] == 0) {
            ++effectRead;
            if (effectRead >= 64) effectRead = 0;
        }
    }
}

void Secondary::AdvanceEffectWrite()
{
    int scanned = 0;
    do {
        ++effectWrite;
        if (effectWrite >= 64) effectWrite = 0;
        if (effectWrite == effectRead) {
            ++effectRead;
            if (effectRead >= 64) effectRead = 0;
            while (effectRead != effectWrite && effectActive[effectRead] == 0) {
                ++effectRead;
                if (effectRead >= 64) effectRead = 0;
            }
        }
        ++scanned;
    } while (effectOwner[effectWrite] != 0 && scanned < 63);
}

void Secondary::ClearLocalEffects()
{
    for (int i = 0; i < 64; ++i) {
        effectActive[i] = 0;
        effectOwner[i] = 0;
    }
}

void Secondary::ResetLocalEffectSpawn(SecondaryEffectSpawn *spawn)
{
    spawn->owner = 0;
    spawn->group = 0;
    spawn->palette = 255;
    spawn->payload = 0;
    spawn->castShadow = 0;
    spawn->ignoreOwnerHitstun = 0;
    spawn->bounds.top = 0;
    spawn->bounds.bottom = 0;
    spawn->bounds.left = 0;
    spawn->bounds.right = 0;
}

void Secondary::RenderLocalEffects(int offsetX, int offsetY, unsigned char layer)
{
    int i;
    {
        SurfaceRect destination;
        {
            PatternFrame *frame;
            {
                SurfaceRect source;
                {
                    i = effectRead;
                    while (i != effectWrite) {
                        if (effectActive[i] != 0 && layer == effects[i].layer
                        && (effects[i].visibleDuringFreeze != 0 || contextOwner->superFreezeFrames == 0)) {
                            frame = &patterns[effects[i].type].frames[effects[i].frame];
                            source = MakeSurfaceRect(0, 0, frame->width, frame->height);
                            if (effects[i].direction == -1) {
                                destination.left = int(effects[i].x) + (effects[i].payload == 0) * offsetX
                                - (frame->width - frame->u);
                                destination.top = (offsetY + 210) * (effects[i].payload == 0)
                                + int(effects[i].y) - frame->v;
                                destination.right = frame->width + destination.left;
                                destination.bottom = frame->height + destination.top;
                            } else {
                                destination.left = int(effects[i].x) + (effects[i].payload == 0) * offsetX - frame->u;
                                destination.top = (offsetY + 210) * (effects[i].payload == 0)
                                + int(effects[i].y) - frame->v;
                                destination.right = frame->width + destination.left;
                                destination.bottom = frame->height + destination.top;
                            }
                            if (effects[i].bounds.top != effects[i].bounds.bottom) {
                                if (destination.left < effects[i].bounds.left) {
                                    source.left = (effects[i].bounds.left - destination.left) + source.left;
                                    destination.left = effects[i].bounds.left;
                                }
                                if (destination.right > effects[i].bounds.right) {
                                    source.right = source.right - (destination.right - effects[i].bounds.right);
                                    destination.right = effects[i].bounds.right;
                                }
                                if (destination.top < effects[i].bounds.top) {
                                    source.top = (effects[i].bounds.top - destination.top) + source.top;
                                    destination.top = effects[i].bounds.top;
                                }
                                if (destination.bottom > effects[i].bounds.bottom) {
                                    source.bottom = source.bottom - (destination.bottom - effects[i].bounds.bottom);
                                    destination.bottom = effects[i].bounds.bottom;
                                }
                            }
                            if (effects[i].group == 3) {
                                videoOwner->DrawCharacterSpecial(destination, surfaces[frame->texture], source,
                                colorKey, effects[i].direction == -1);
                            } else if (effects[i].group > 0) {
                                videoOwner->DrawBlendedSurface(destination, surfaces[frame->texture], source,
                                colorKey, effects[i].direction == -1, effects[i].group - 1);
                            } else {
                                videoOwner->DrawSurface(destination, surfaces[frame->texture], source,
                                colorKey, effects[i].direction == -1);
                            }
                        }
                        ++i;
                        if (i >= 64) i = 0;
                    }
                }
            }
        }
    }
}
