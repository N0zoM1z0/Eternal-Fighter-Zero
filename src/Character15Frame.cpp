// Mishio construction, initialization, indicators and frame control.
#include "CharacterViews.h"
#include <cstring>
SurfaceRect MakeSurfaceRect(int, int, int, int);

Character15::Character15(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "mishio");
    surfaceCount = 1303;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    specialEffectActiveA = 0;
    specialEffectActiveB = 0;
    followupHitCount = 0;
    followupHitLimit = 0;
    stanceMode = 0;
    modeAuraCooldown = 0;
    modeTintTick = 0;
    modeIconTick = 0;
    modeGauge = 0;
    unconsumedState316C = 0;
    unconsumedState3170 = 0;
    grabAnchorOffsetX[0] = -4;
    grabAnchorOffsetY[0] = -57;
    grabAnchorOffsetX[1] = 18;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 21;
    grabAnchorOffsetY[2] = -12;
    grabAnchorOffsetX[3] = 18;
    grabAnchorOffsetY[3] = -15;
    grabAnchorOffsetX[4] = 38;
    grabAnchorOffsetY[4] = -39;
    commandCount = 7;
    commands[0] = 3;
    commands[10] = 15;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}

void Character15::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    specialEffectActiveA = 0;
    specialEffectActiveB = 0;
    followupHitCount = 0;
    followupHitLimit = 0;
    stanceMode = 0;
    modeAuraCooldown = 0;
    modeTintTick = 0;
    modeIconTick = 0;
    modeGauge = 0;
    unconsumedState316C = 0;
    unconsumedState3170 = 0;
    grabAnchorOffsetX[0] = -4;
    grabAnchorOffsetY[0] = -57;
    grabAnchorOffsetX[1] = 18;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 21;
    grabAnchorOffsetY[2] = -12;
    grabAnchorOffsetX[3] = 18;
    grabAnchorOffsetY[3] = -15;
    grabAnchorOffsetX[4] = 38;
    grabAnchorOffsetY[4] = -39;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

void Character15::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character15::RemoveLocalEffect(short slot)
{
    localEffectA[slot] = 0;
    localEffectB[slot] = 0;
    localEffectC[slot] = 0;
    Secondary::RemoveLocalEffect(slot);
}

void Character15::Slot03() { UpdateLocomotionState(); }

void Character15::Slot04()
{
    if (actionState < 200) {
        actionBufferedInput = 0;
    }
    if (stateGroupCBufferFrames <= 0) {
        stateGroupCBufferedInput = 0;
    }
    else {
        --stateGroupCBufferFrames;
    }
    if (stateGroupCBufferedInput == '\0') {
        stateGroupCBufferFrames = 0;
    }
    if ((recognizedCommand == 0x34) && ((((icGauge >= 500.0 && (1 < attackCollisionResult)) || ('\0' < (char)icActive && (1 <
        attackCollisionResult && (attackCollisionResult != 6)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        (sequences[actionState].cancelThreshold <= sequences[167].cancelRank))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
            actionState = 0xab;
        }
        return;
    }
    if (movementRestrictionLevel < 2) {
        if ((((((health < 0xd05) && (recognizedCommand == 0x62)) && (meter >= 3000)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0))) && (attackCollisionResult !=
            6)) && (sequences[actionState].cancelThreshold <= sequences[318].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13e;
            return;
        }
        if (((((stanceMode == 2) || (stanceMode == 3)) && (recognizedCommand == 0x7a && ((meter >= 3000 &&
            (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
            (((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) &&
            (sequences[actionState].cancelThreshold <= sequences[314].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13a;
            return;
        }
        if (((((stanceMode == 2) || (stanceMode == 3)) && ((recognizedCommand == 0x7a || (recognizedCommand == 0x79)) &&
            ((meter >= 2000 && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags &
            8) > 0)))) && (((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))
            && (sequences[actionState].cancelThreshold <= sequences[313].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x139;
            return;
        }
        if ((((stanceMode == 2) || (stanceMode == 3)) && (recognizedCommand == 0x78 || (recognizedCommand == 0x79 || (recognizedCommand
            == 0x7a)) )) && (((meter >= 1000 && (positionY == 0.0 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))) && ((actionState >= 200 && (attackCollisionResult
            >= 2 && (attackCollisionResult != 6))) || (actionState < 200))) && (sequences[actionState].cancelThreshold <=
            sequences[312].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x138;
            return;
        }
        if (((((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 0x70)) && (meter >= 3000 &&
            (positionY == 0.0))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) &&
            (sequences[actionState].cancelThreshold <= sequences[305].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x131;
            return;
        }
        if ((((stanceMode == 1) || (stanceMode == 3)) && ((recognizedCommand == 0x70 || (recognizedCommand == 0x6f)) &&
            ((meter >= 2000 && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags &
            8) > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))
            && (sequences[actionState].cancelThreshold <= sequences[304].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x130;
            return;
        }
        if (((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 0x6e || (recognizedCommand == 0x6f || (recognizedCommand
            == 0x70)) )) && (meter >= 1000 && (positionY == 0.0 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && (attackCollisionResult
            >= 2 && (attackCollisionResult != 6))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <=
            sequences[303].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            return;
        }
        if (((((stanceMode == 2) || (stanceMode == 3)) && (recognizedCommand == 0x66)) && ((meter >= 3000 &&
            (positionY < 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[302].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13d;
            return;
        }
        if ((((stanceMode == 2) || (stanceMode == 3)) && ((recognizedCommand == 0x66 || (recognizedCommand == 0x65)) &&
            ((meter >= 2000 && (positionY < 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8)
            > 0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[301].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13c;
            return;
        }
        if (((stanceMode == 2) || (stanceMode == 3)) && (((recognizedCommand == 100 || (recognizedCommand == 0x65 || (recognizedCommand
            == 0x66)) ) && (meter >= 1000 && (positionY < 0.0 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 && (attackCollisionResult
            >= 2 && (attackCollisionResult != 6))) || (actionState < 200)) && (sequences[actionState].cancelThreshold <=
            sequences[300].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13b;
            return;
        }
        if ((((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 0x66)) && (meter >= 3000 &&
            (positionY == 0.0))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (((actionState
            >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <= sequences[302].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12e;
            return;
        }
        if (((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 0x66 || (recognizedCommand == 0x65))) &&
            ((meter >= 2000 && (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags &
            8) > 0))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))
            && (sequences[actionState].cancelThreshold <= sequences[301].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            return;
        }
        if ((((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 100 || (recognizedCommand == 0x65 || (recognizedCommand
            == 0x66) ))) && (meter >= 1000 && (positionY == 0.0 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((actionState >= 200 && (attackCollisionResult
            >= 2 && (attackCollisionResult != 6))) || (actionState < 200))) && (sequences[actionState].cancelThreshold <=
            sequences[300].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            return;
        }
        if (((((stanceMode == 2) || (stanceMode == 3)) && (specialEffectActiveB == 0)) && ((recognizedCommand == 0x33 && (positionY
            == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))) && ((((actionState >= 200
            && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold
            <= sequences[272].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x110;
            return;
        }
        if ((((((stanceMode == 2) || (stanceMode == 3)) && (specialEffectActiveB == 0)) && (recognizedCommand == 0x32 && (positionY
            == 0.0) )) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200
            && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold
            <= sequences[271].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10f;
            return;
        }
        if ((((((stanceMode == 2) || (stanceMode == 3)) && (specialEffectActiveA == 0)) && ((icGauge >= 500.0 || ('\0' <
            (char)icActive)) && (recognizedCommand == 0x2a && (positionY == 0.0) ))) && ((icGauge >= 500.0 || ('\0'
            < (char)icActive)) || (positionY == 0.0))) && ((sequences[actionState].data[animationFrame].frameFlags &
            8) > 0 && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[270].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10e;
            return;
        }
        if (((((stanceMode == 2) || (stanceMode == 3)) && (specialEffectActiveA == 0 && (recognizedCommand == 0x29 || (recognizedCommand ==
            0x2a)) )) && (positionY == 0.0)) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            (((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) &&
            (sequences[actionState].cancelThreshold <= sequences[269].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10d;
            return;
        }
        if (((((stanceMode == 2) || (stanceMode == 3)) && (specialEffectActiveA == 0 && (recognizedCommand == 0x28 && (positionY ==
            0.0) ))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <=
            sequences[256].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10c;
            return;
        }
        if (((((recognizedCommand == 0x16) && (icGauge >= 500.0 || ('\0' < (char)icActive))) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0))) && (((actionState
            >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) &&
            (sequences[actionState].cancelThreshold <= sequences[252].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            if (stanceMode == 0) {
                actionState = 0xfc;
            }
            if (stanceMode == 1) {
                actionState = 0x113;
            }
            if (stanceMode == 2) {
                actionState = 0x116;
            }
            if (stanceMode == 3) {
                actionState = 0x119;
            }
            return;
        }
        if (((((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) && ((sequences[actionState].data[animationFrame].frameFlags
            & 8) > 0)) && (positionY == 0.0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult !=
            6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <= sequences[251].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            if (stanceMode == 0) {
                actionState = 0xfb;
            }
            if (stanceMode == 1) {
                actionState = 0x112;
            }
            if (stanceMode == 2) {
                actionState = 0x115;
            }
            if (stanceMode == 3) {
                actionState = 0x117;
            }
            return;
        }
        if (((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionY
            == 0.0 && (((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) &&
            (sequences[actionState].cancelThreshold <= sequences[250].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            if (stanceMode == 0) {
                actionState = 0xfa;
            }
            if (stanceMode == 1) {
                actionState = 0x111;
            }
            if (stanceMode == 2) {
                actionState = 0x114;
            }
            if (stanceMode == 3) {
                actionState = 0x117;
            }
            return;
        }
        if ((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 0x20 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))) && ((((actionState >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <=
            sequences[258].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            if (positionY < 0.0) {
                actionState = 0x105;
            }
            return;
        }
        if (((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 0x1f || (recognizedCommand == 0x20))) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <=
            sequences[257].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            if (positionY < 0.0) {
                actionState = 0x104;
            }
            return;
        }
        if (((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 0x1e &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))) && (((actionState >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) && (sequences[actionState].cancelThreshold <=
            sequences[257].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            if (positionY < 0.0) {
                actionState = 0x103;
            }
            return;
        }
        if (((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 0xc)) && (icGauge >= 500.0 || ('\0' <
            (char)icActive))) && ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8)
            > 0)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[255].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            return;
        }
        if (((((stanceMode == 1) || (stanceMode == 3)) && (recognizedCommand == 0xb || (recognizedCommand == 0xc))) &&
            ((positionY == 0.0 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((actionState
            >= 200 && (attackCollisionResult >= 2 && (attackCollisionResult != 6))) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <= sequences[253].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfd;
            return;
        }
        if (((((((stanceMode == 1) || (stanceMode == 3)) && (actionState != 0xfe)) && (recognizedCommand == 10 &&
            (positionY == 0.0)) ) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) &&
            (sequences[actionState].cancelThreshold <= sequences[254].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            return;
        }
    }
    if ((movementRestrictionLevel < 1) && (recognizedCommand == 0 || (recognizedCommand == 1))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2) < 0.0 ) || (0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1))))
                && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) && ((actionState != 0xaa &&
                (positionY < -40.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))) &&
                (((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) {
                if (actionState != 0xa5) {
                    ResetPose();
                }
                actionState = 0xa5;
                FaceOpponent();
                ++airDashCount;
                ++airActionCount;
                actionBufferedInput = 0;
                return;
            }
            if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2)) || (0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == 1 - recognizedCommand * 2))) &&
                (sequences[actionState].cancelThreshold <= sequences[166].cancelRank && (actionState != 0xaa &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((actionState >= 200 &&
                (attackCollisionResult >= 2 && (attackCollisionResult != 6))) || (actionState < 200))) {
                if (actionState != 0xa6) {
                    ResetPose();
                }
                actionState = 0xa6;
                FaceOpponent();
                ++airDashCount;
                ++airActionCount;
                actionBufferedInput = 0;
                return;
            }
        }
        if ((positionY == 0.0) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) {
            if ((((((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2) < 0.0) || (0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1))))
                && (sequences[actionState].cancelThreshold <= sequences[163].cancelRank)) && (((actionState >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) {
                if (actionState != 0xa3) {
                    ResetPose();
                }
                actionState = 0xa3;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
            if ((((0.0 < ((*opponentSlot)->positionX - positionX) * (1 - recognizedCommand * 2)) || (0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == 1 - recognizedCommand * 2))) &&
                (sequences[actionState].cancelThreshold <= sequences[164].cancelRank)) && (((actionState >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) {
                if (actionState != 0xa4) {
                    ResetPose();
                }
                actionState = 0xa4;
                FaceOpponent();
                actionBufferedInput = 0;
                return;
            }
        }
    }
    if ((((((movementRestrictionLevel < 3) && (recognizedCommand == 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) >
        0)) && (positionY < 0.0 && (airActionCount < 1))) && (sequences[actionState].cancelThreshold <=
        sequences[14].cancelRank)) && (((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
        (actionState < 200))) {
        ResetPose();
        ClearBufferedButtons();
        ++airActionCount;
        actionState = 0xe;
        if ((char)inputX == (char)facing) {
            actionState = 0xf;
        }
        if ((int)inputX == -(int)facing) {
            actionState = 0x10;
        }
        return;
    }
    if (((buttonPulse[0] == '\x01') || ((actionBufferedInput & 0x10) != 0)) || ((stateGroupCBufferedInput & 0x10) != 0)) {
        if ((actionState == 0xa3) && ((int)(char)inputX != -(int)(char)facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe6;
            if (inputY == 1) {
                actionState = 0xe9;
            }
            return;
        }
        if (positionY < 0.0) {
            if (sequences[actionState].cancelThreshold <= sequences[207].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 207;
            }
            return;
        }
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            (sequences[actionState].cancelThreshold <= sequences[204].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))) && ((actionState >= 200 && (attackCollisionResult
            >= 2 && (attackCollisionResult != 6))) || (actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcc;
            return;
        }
        if (((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) &&
            (sequences[actionState].cancelThreshold <= sequences[200].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))) && ((actionState >= 200 && (attackCollisionResult
            >= 2 && (attackCollisionResult != 6))) || (actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 200;
            return;
        }
    }
    if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0)) {
        if ((actionState == 0xa3) && ((int)(char)inputX != -(int)(char)facing)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xe7;
            if (inputY == 1) {
                actionState = 0xea;
            }
            return;
        }
        if (positionY < 0.0) {
            if (sequences[actionState].cancelThreshold <= sequences[208].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 208;
            }
            return;
        }
        if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            (sequences[actionState].cancelThreshold <= sequences[205].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0))) && ((actionState >= 200 && (attackCollisionResult
            >= 2 && (attackCollisionResult != 6))) || (actionState < 200))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcd;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((stanceMode == 2) || (stanceMode == 3)) && ((char)inputX == (char)facing &&
                (sequences[actionState].cancelThreshold <= sequences[210].cancelRank &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((actionState >= 200 &&
                (attackCollisionResult >= 2 && (attackCollisionResult != 6))) || (actionState < 200))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd2;
                return;
            }
            if (((((sequences[actionState].cancelThreshold <= sequences[201].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionX -
                (*opponentSlot)->positionX > -90.0)) && (positionX - (*opponentSlot)->positionX < 90.0)) &&
                (((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xc9;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[202].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((actionState >= 200 &&
                (attackCollisionResult >= 2 && (attackCollisionResult != 6))) || (actionState < 200))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xca;
                return;
            }
        }
    }
    if (buttonPulse[2] == 1 || (actionBufferedInput & 0x40) != 0 || (stateGroupCBufferedInput & 0x40) != 0) {
        if (actionState == 163 && (int)inputX != -(int)facing) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 232;
            if (inputY == 1) {
                actionState = 235;
            }
            return;
        }
        if (positionY < 0.0) {
            if (inputX == facing && inputY == 0 &&
                positionX - (*opponentSlot)->positionX > -100.0 &&
                positionX - (*opponentSlot)->positionX < 100.0 &&
                (*opponentSlot)->positionY < 0.0 &&
                sequences[actionState].cancelThreshold <= sequences[248].cancelRank &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 248;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[209].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 209;
            }
            return;
        }
        if ((inputY == 1 || (actionBufferedInput & 4) != 0 || (stateGroupCBufferedInput & 4) != 0) &&
            sequences[actionState].cancelThreshold <= sequences[206].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 206;
            return;
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 || (stateGroupCBufferedInput & 4) == 0) {
            if (inputX != 0 && (*opponentSlot)->positionY == 0.0 &&
                positionX - (*opponentSlot)->positionX > -30.0 &&
                positionX - (*opponentSlot)->positionX < 30.0 &&
                sequences[actionState].cancelThreshold <= sequences[220].cancelRank &&
                ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 220;
                return;
            }
            if ((stanceMode == 1 || stanceMode == 3) &&
                sequences[actionState].cancelThreshold <= sequences[211].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && inputX == facing &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 211;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[203].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 203;
            }
        }
    }
    return;
}

void Character15::Slot01()
{
    SurfaceRect destination, source;
    PatternFrame frame;
    ++modeIconTick;
    if (modeIconTick > 29) {
        modeIconTick = 0;
    }
    if (stanceMode == 0) {
        frame = patterns[39].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(11 - frame.u, 196 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 310) - frame.width, 196 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (stanceMode == 1) {
        frame = patterns[40].frames[modeIconTick / 6];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(11 - frame.u, 196 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 310) - frame.width, 196 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (stanceMode == 2) {
        frame = patterns[41].frames[modeIconTick / 6];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(11 - frame.u, 196 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 310) - frame.width, 196 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (stanceMode == 3) {
        frame = patterns[42].frames[modeIconTick / 6];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(11 - frame.u, 196 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 310) - frame.width, 196 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (modeGauge > 0) {
        frame = patterns[43].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 271) - frame.width, 31 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (modeGauge > 0) {
        frame = patterns[44].frames[0];
        source = MakeSurfaceRect(0, 0, (modeGauge * frame.width) / 4500, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, (modeGauge * frame.width) / 4500, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 271) - (modeGauge * frame.width) / 4500, 31 - frame.v, (modeGauge * frame.width) / 4500, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
}

void Character15::Slot08()
{
    EffectSpawn spawn;
    ResetLocalEffectSpawn(&spawn);
    if (modeGauge > 0 && stanceMode == 3) {
        if (actionState != 318) {
            --modeGauge;
        }
        if (modeGauge <= 0) {
            stanceMode = 0;
        }
    }
    if (stanceMode > 0) {
        --modeAuraCooldown;
        if (stanceMode == 3) {
            ++modeTintTick;
            if (modeTintTick > 144) {
                modeTintTick = 0;
            }
            if (modeTintTick == 18) {
                SetCharacterTint(209, 27);
            }
            if (modeTintTick == 36) {
                SetCharacterTint(208, 27);
            }
            if (modeTintTick == 54) {
                SetCharacterTint(207, 27);
            }
            if (modeTintTick == 72) {
                SetCharacterTint(177, 27);
            }
            if (modeTintTick == 90) {
                SetCharacterTint(207, 27);
            }
            if (modeTintTick == 108) {
                SetCharacterTint(208, 27);
            }
            if (modeTintTick == 126) {
                SetCharacterTint(209, 27);
            }
            if (modeTintTick == 144) {
                SetCharacterTint(210, 27);
            }
        }
        if (modeAuraCooldown <= 0 && (actionState < 50 || actionState > 149)) {
            if (stanceMode == 1) {
                spawn.type = 34;
            }
            if (stanceMode == 2) {
                spawn.type = 36;
            }
            if (stanceMode == 3) {
                if ((unsigned short)RandomRange(0, 100) <= 50) {
                    spawn.type = 34;
                } else {
                    spawn.type = 36;
                }
            }
            spawn.x = (double)(int(positionX) + (20 - (unsigned short)RandomRange(0, 40)) * facing);
            spawn.y = (double)(int(positionY) - (unsigned short)RandomRange(0, 90));
            spawn.group = 2;
            spawn.layer = 1;
            contextOwner->EmitEffect(&spawn);
            modeAuraCooldown = 2;
        }
    }
}

void Character15::EmitLocalEffect(SecondaryEffectSpawn *spawn)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(spawn);
}
