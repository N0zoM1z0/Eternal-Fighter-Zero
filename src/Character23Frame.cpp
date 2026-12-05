// Misuzu construction, initialization and local-effect ownership.
#include "CharacterViews.h"
#include <cstring>
SurfaceRect MakeSurfaceRect(int, int, int, int);

Character23::Character23(Secondary **opponent, Context *context, Video *video,
    Input *input, Audio *audio, char player)
    : Secondary(opponent, context, video, input, audio, player)
{
    std::strcpy(resourceName, "misuzu");
    surfaceCount = 872;
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    trackedEffectX = 0;
    trackedEffectY = 0;
    poisonLevel = 0;
    spreadAngleStep = 0;
    trackedEffectActive = 0;
    poisonDamageTick = 0;
    poisonTimer = 0;
    chargeStock = 0;
    effectTriggerFlag = 0;
    activeSpecialFlagA = 0;
    activeSpecialFlagB = 0;
    activeSpecialFlagC = 0;
    activeSpecialFlagD = 0;
    activeSpecialFlagE = 0;
    activeSpecialFlagF = 0;
    grabAnchorOffsetX[0] = -2;
    grabAnchorOffsetY[0] = -62;
    grabAnchorOffsetX[1] = 1;
    grabAnchorOffsetY[1] = -10;
    grabAnchorOffsetX[2] = 24;
    grabAnchorOffsetY[2] = -18;
    grabAnchorOffsetX[3] = -11;
    grabAnchorOffsetY[3] = -23;
    grabAnchorOffsetX[4] = 21;
    grabAnchorOffsetY[4] = -22;
    commandCount = 5;
    commands[0] = 1;
    commands[1] = 19;
    commands[2] = 2;
    commands[3] = 0;
    commands[4] = 1;
    commands[5] = 6;
    commands[10] = 23;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
}

void Character23::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    trackedEffectX = 0;
    trackedEffectY = 0;
    poisonLevel = 0;
    poisonDamageTick = 0;
    poisonTimer = 0;
    spreadAngleStep = 0;
    trackedEffectActive = 0;
    chargeStock = 0;
    effectTriggerFlag = 0;
    activeSpecialFlagA = 0;
    activeSpecialFlagB = 0;
    activeSpecialFlagC = 0;
    activeSpecialFlagD = 0;
    activeSpecialFlagE = 0;
    activeSpecialFlagF = 0;
    grabAnchorOffsetX[0] = -13;
    grabAnchorOffsetY[0] = -60;
    grabAnchorOffsetX[1] = 14;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 17;
    grabAnchorOffsetY[2] = -6;
    grabAnchorOffsetX[3] = 7;
    grabAnchorOffsetY[3] = -25;
    grabAnchorOffsetX[4] = 27;
    grabAnchorOffsetY[4] = -25;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
    EffectSpawn spawn;
    ResetLocalEffectSpawn(&spawn);
    spawn.type = 400;
    spawn.x = 320.0;
    spawn.y = -320.0;
    spawn.group = 0;
    spawn.layer = 1;
    spawn.castShadow = 1;
    spawn.owner = 1;
    spawn.direction = facing;
    EmitLocalEffect(&spawn);
}

void Character23::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character23::RemoveLocalEffect(short slot)
{
    localEffectA[slot] = 0;
    localEffectB[slot] = 0;
    localEffectC[slot] = 0;
    Secondary::RemoveLocalEffect(slot);
}

void Character23::Slot03() { UpdateLocomotionState(); }

void Character23::Slot04()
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
    if ((recognizedCommand == 0x34) && (((((icGauge >= 500.0 || ('\0' < (char)icActive)) && (1 < attackCollisionResult)) &&
        ((attackCollisionResult != 6 && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
        (sequences[actionState].cancelThreshold <= sequences[167].cancelRank)))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0) {
actionState = 0xab;
}
return;
    }
    if (movementRestrictionLevel < 2) {
        if ((((health < 0xd05) && (recognizedCommand == 0x5d)) && ((meter >= 3000 && (((positionY == 0.0 &&
            (attackCollisionResult != 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) &&
            (sequences[actionState].cancelThreshold <= sequences[316].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13c;
            return;
        }
        if ((((recognizedCommand == 0x70) && (positionY == 0.0) ) && ((meter >= 3000 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((((actionState >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <=
            sequences[302].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12e;
            if (positionY < 0.0) {
actionState = 0x132;
}
return;
        }
        if (((((recognizedCommand == 0x6f) || (recognizedCommand == 0x70)) && (positionY == 0.0)) && ((meter >= 2000 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold
            <= sequences[301].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            if (positionY < 0.0) {
actionState = 0x131;
}
return;
        }
        if (((((((recognizedCommand == 0x6e) || (recognizedCommand == 0x6f)) || (recognizedCommand == 0x70)) && ((positionY == 0.0 &&
            (meter >= 1000)))) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <= sequences[300].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            if (positionY < 0.0) {
actionState = 0x130;
}
return;
        }
        if ((((((recognizedCommand == 0x84) && (meter >= 1000)) && (positionY == 0.0)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((((actionState >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && (sequences[actionState].cancelThreshold <=
            sequences[310].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x136;
            return;
        }
        if ((((recognizedCommand == 0x83) || (recognizedCommand == 0x84)) && ((meter >= 1000 && ((positionY == 0.0 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && ((((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold
            <= sequences[310].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x136;
            return;
        }
        if (((((recognizedCommand == 0x82) || (recognizedCommand == 0x83)) || (recognizedCommand == 0x84)) && (((meter >= 1000 &&
            (positionY == 0.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
            (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[310].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x136;
            return;
        }
        if (((((recognizedCommand == 0x66) && (positionY == 0.0)) && (meter >= 3000)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <=
            sequences[309].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            return;
        }
        if ((((recognizedCommand == 0x65) || (recognizedCommand == 0x66)) && ((positionY == 0.0 && ((meter >= 2000 &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && ((((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) && (sequences[actionState].cancelThreshold
            <= sequences[308].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x134;
            return;
        }
        if (((((recognizedCommand == 100) || (recognizedCommand == 0x65)) || (recognizedCommand == 0x66)) && (((positionY == 0.0 &&
            (meter >= 1000)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
            (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[307].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x133;
            return;
        }
        if (((((trackedEffectActive == 0) && (recognizedCommand == 0x48)) && (((icGauge >= 500.0 || (('\0' < (char)icActive
            || (0 < chargeStock)))) && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY
            == 0.0)))))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState <
            200)))) && ((sequences[actionState].cancelThreshold <= sequences[258].cancelRank && (((((double)(trackedEffectX
            + -0x32) < positionX && (positionX < (double)(trackedEffectX + 0x32))) && ((char)facing == '\x01')) ||
            (((positionX < (double)(trackedEffectX + 0x32) && ((double)(trackedEffectX + -0x32) < positionX)) &&
            ((char)facing == -1)))))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x102;
            if (chargeStock > 0) {
actionState = 0x13b;
}
return;
        }
        if (((trackedEffectActive == 0) && ((((recognizedCommand == 0x47 || (recognizedCommand == 0x48)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)))) &&
            (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            ((sequences[actionState].cancelThreshold <= sequences[257].cancelRank && (((((double)(trackedEffectX + -0x32) <
            positionX && (positionX < (double)(trackedEffectX + 0x32))) && ((char)facing == '\x01')) ||
            (((positionX < (double)(trackedEffectX + 0x32) && ((double)(trackedEffectX + -0x32) < positionX)) &&
            ((char)facing == -1)))))))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            if (chargeStock > 0) {
actionState = 0x13a;
}
return;
        }
        if ((((trackedEffectActive == 0) && (recognizedCommand == 0x46)) && (((sequences[actionState].data[animationFrame].frameFlags &
            8) > 0 && (positionY == 0.0)))) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
            || (actionState < 200)) && ((sequences[actionState].cancelThreshold <= sequences[256].cancelRank &&
            (((((double)(trackedEffectX + -0x32) < positionX && (positionX < (double)(trackedEffectX + 0x32))) &&
            ((char)facing == '\x01')) || (((positionX < (double)(trackedEffectX + 0x32) && ((double)(trackedEffectX +
            -0x32) < positionX)) && ((char)facing == -1)))))))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            if (chargeStock > 0) {
actionState = 0x139;
}
return;
        }
        if ((((recognizedCommand == 0x16) && ((icGauge >= 500.0 || ('\0' < (char)icActive)))) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((((actionState >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && (sequences[actionState].cancelThreshold <=
            sequences[261].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            if (positionY < 0.0) {
actionState = 0x108;
}
return;
        }
        if (((recognizedCommand == 0x15) || (recognizedCommand == 0x16)) && (((sequences[actionState].data[animationFrame].frameFlags
            & 8) > 0 && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))
            && (sequences[actionState].cancelThreshold <= sequences[260].cancelRank)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            if (positionY < 0.0) {
actionState = 0x107;
}
return;
        }
        if (((recognizedCommand == 0x14) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[259].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x103;
            if (positionY < 0.0) {
actionState = 0x106;
}
return;
        }
        if ((((activeSpecialFlagC == 0) && (recognizedCommand == 0x20)) && ((icGauge >= 500.0 || ('\0' < (char)icActive))))
            && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (((((actionState >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && ((sequences[actionState].cancelThreshold
            <= sequences[252].cancelRank && (positionY == 0.0)))))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            return;
        }
        if (((recognizedCommand == 0x3e) && ((icGauge >= 500.0 || ('\0' < (char)icActive)))) &&
            (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (((((actionState >= 200 && (attackCollisionResult
            >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) && ((sequences[actionState].cancelThreshold <=
            sequences[267].cancelRank && (positionY == 0.0)))))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10b;
            return;
        }
        if ((((recognizedCommand == 0x3d) || (recognizedCommand == 0x3e)) && (((sequences[actionState].data[animationFrame].frameFlags
            & 8) > 0 && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState <
            200)))))) && ((sequences[actionState].cancelThreshold <= sequences[266].cancelRank && (positionY == 0.0))))
            {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10a;
            return;
        }
        if ((((recognizedCommand == 0x3c) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) &&
            ((sequences[actionState].cancelThreshold <= sequences[265].cancelRank && (positionY == 0.0)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x109;
            return;
        }
        if ((((activeSpecialFlagB == 0) && (((recognizedCommand == 0x1f || (recognizedCommand == 0x20)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && ((((actionState >= 200 &&
            (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) && ((sequences[actionState].cancelThreshold
            <= sequences[251].cancelRank && (positionY == 0.0)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            return;
        }
        if ((((activeSpecialFlagA == 0) && (recognizedCommand == 0x1e)) && ((sequences[actionState].data[animationFrame].frameFlags &
            8) > 0)) && (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200))
            && ((sequences[actionState].cancelThreshold <= sequences[250].cancelRank && (positionY == 0.0)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            return;
        }
        if ((((activeSpecialFlagF == 0) && (recognizedCommand == 0xc)) && ((icGauge >= 500.0 || ('\0' < (char)icActive))))
            && (((((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 && (positionY == 0.0)) &&
            (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <= sequences[255].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            return;
        }
        if (((activeSpecialFlagE == 0) && ((((recognizedCommand == 0xb || (recognizedCommand == 0xc)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (positionY == 0.0)))) &&
            (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
            (sequences[actionState].cancelThreshold <= sequences[254].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            return;
        }
        if (((((activeSpecialFlagD == 0) && (recognizedCommand == 10)) && (((sequences[actionState].data[animationFrame].frameFlags &
            8) > 0 && (positionY == 0.0)))) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
            || (actionState < 200)))) && (sequences[actionState].cancelThreshold <= sequences[253].cancelRank)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfd;
            return;
        }
    }
    if ((movementRestrictionLevel < 1) && ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
        if ((positionY < 0.0) && (airDashCount < 1)) {
            if (((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0 ) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1)))))
                && (sequences[actionState].cancelThreshold <= sequences[165].cancelRank)) && (((actionState != 0xaa &&
                (positionY < -30.0)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
                (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)) &&
                (actionState != 0xfd)))) {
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
            if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) > 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == 1 - recognizedCommand * 2)))) &&
                ((actionState != 0xaa && ((sequences[actionState].cancelThreshold <= sequences[166].cancelRank &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) && (((actionState >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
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
            if ((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == ((1 - recognizedCommand * 2) * -1)))))
                && (sequences[actionState].cancelThreshold <= sequences[163].cancelRank)) && ((((actionState >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                if (actionState != 0xa3) {
                    ResetPose();
                }
                actionState = 0xa3;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
            if (((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) > 0.0) || ((0.0 ==
                (*opponentSlot)->positionX - positionX && ((int)(char)facing == 1 - recognizedCommand * 2)))) &&
                ((sequences[actionState].cancelThreshold <= sequences[164].cancelRank && ((((actionState >= 200 &&
                (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))))) {
                if (actionState != 0xa4) {
                    ResetPose();
                }
                actionState = 0xa4;
                FaceOpponent();
                ++dashMomentumFlag;
                actionBufferedInput = 0;
                return;
            }
        }
    }
    if ((((((movementRestrictionLevel < 3) && (recognizedCommand == 6)) && ((sequences[actionState].data[animationFrame].frameFlags & 8) >
        0)) && ((positionY < 0.0 && (airActionCount < 1)))) && (sequences[actionState].cancelThreshold <=
        sequences[14].cancelRank)) && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
        (actionState < 200)))) {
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
        if ((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) || ((stateGroupCBufferedInput & 4) != 0)) &&
            (((sequences[actionState].cancelThreshold <= sequences[204].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 && ((attackCollisionResult
            >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcc;
            return;
        }
        if (((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) &&
            ((sequences[actionState].cancelThreshold <= sequences[200].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 200;
            return;
        }
    }
    if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) || ((stateGroupCBufferedInput & 0x20) != 0)) {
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
            ((sequences[actionState].cancelThreshold <= sequences[205].cancelRank &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) && (((actionState >= 200 &&
            ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcd;
            return;
        }
        if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) || ((stateGroupCBufferedInput & 4) == 0)) {
            if ((((sequences[actionState].cancelThreshold <= sequences[201].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && ((positionX -
                (*opponentSlot)->positionX > -70.0 && (positionX - (*opponentSlot)->positionX < 70.0)))) &&
                ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xc9;
                return;
            }
            if (((sequences[actionState].cancelThreshold <= sequences[202].cancelRank) &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) && (((actionState >= 200 &&
                ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) || (actionState < 200)))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xca;
                return;
            }
        }
    }
    if (buttonPulse[2] == 1 || (actionBufferedInput & 0x40) != 0 || (stateGroupCBufferedInput & 0x40) != 0) {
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
            if ((*opponentSlot)->positionY == 0.0 && inputX != 0 &&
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
            if (sequences[actionState].cancelThreshold <= sequences[211].cancelRank &&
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

void Character23::Slot01()
{
    SurfaceRect destination, source;
    PatternFrame frame;
    if (chargeStock > 0) {
        frame = patterns[42].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(32 - frame.u, 218 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 277) - frame.width, 218 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (chargeStock > 1) {
        frame = patterns[42].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(42 - frame.u, 218 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 267) - frame.width, 218 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (chargeStock > 2) {
        frame = patterns[42].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(52 - frame.u, 218 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 257) - frame.width, 218 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (poisonLevel > 0) {
        frame = patterns[43].frames[0];
        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 271) - frame.width, 31 - frame.v, frame.width, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
    if (poisonLevel > 0) {
        frame = patterns[44].frames[0];
        source = MakeSurfaceRect(0, 0, (poisonTimer * frame.width) / 3000, frame.height);
        if (player == 0) {
            destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, (poisonTimer * frame.width) / 3000,
                frame.height);
        } else {
            destination = MakeSurfaceRect((frame.u + 271) - (poisonTimer * frame.width) / 3000, 31 - frame.v,
                (poisonTimer * frame.width) / 3000, frame.height);
        }
        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
    }
}

void Character23::Slot08()
{
    if (poisonTimer > 0) {
        --poisonTimer;
    }
    if (poisonLevel > 0) {
        (*opponentSlot)->SetCharacterTint(203, 3);
        ++poisonDamageTick;
        if (poisonDamageTick > 45 - poisonLevel * 7) {
            (*opponentSlot)->health = (*opponentSlot)->health - 10;
            if ((*opponentSlot)->health <= 0) {
                (*opponentSlot)->health = 1;
            }
            poisonDamageTick = 0;
        }
        if (actionState > 49 && actionState < 150) {
            poisonLevel = 0;
            poisonTimer = 0;
        }
    }
    if ((poisonTimer <= 0 && poisonLevel > 0) || (*opponentSlot)->health <= 0) {
        poisonLevel = 0;
        poisonTimer = 0;
    }
}

void Character23::EmitLocalEffect(SecondaryEffectSpawn *spawn)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(spawn);
}
