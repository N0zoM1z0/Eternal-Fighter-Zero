// Kanna's original lifecycle, local-effect slots and empty virtual delegates.
#include "CharacterViews.h"

void Character19::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    idlePoseThreshold = 60;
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
}

void Character19::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character19::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character19::Slot03()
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
                if (actionState != 0 && actionState != 1 && actionState != 2) ResetPose();
                actionState = 1;
                return;
            } else {
                if (actionState != 0 && actionState != 1 && actionState != 2) ResetPose();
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
            if (actionState != 0 && actionState != 1 && actionState != 2) ResetPose();
            actionState = 0;
            FaceOpponent();
        }
    }
}

void Character19::Slot04()
{
    if (actionState < 200) {
        actionBufferedInput = 0;
    }
    if (stateGroupCBufferFrames <= 0) {
        stateGroupCBufferedInput = 0;
    } else {
        --stateGroupCBufferFrames;
    }
    if (stateGroupCBufferedInput == 0) {
        stateGroupCBufferFrames = 0;
    }

    if ((recognizedCommand == 0x34) &&
        (((icGauge >= 500.0 || icActive > 0) &&
          (attackCollisionResult > 1 && attackCollisionResult != 6) &&
          ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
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
        if (((((recognizedCommand == 0x66) && (meter >= 3000)) && (health < 0xd05)) &&
             (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
              (positionY == 0.0))) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
               (actionState < 200)) &&
              (sequences[actionState].cancelThreshold <= sequences[309].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            return;
        }
        if (((((recognizedCommand == 0x65) && (meter >= 3000)) && (positionY < 0.0)) &&
             ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            ((((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
               (actionState < 200)) &&
              (sequences[actionState].cancelThreshold <= sequences[306].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x132;
            return;
        }
        if (((((recognizedCommand == 100) && (meter >= 3000)) &&
              ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
             (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
               (actionState < 200)) &&
              (sequences[actionState].cancelThreshold <= sequences[300].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 300;
            return;
        }
        if (((((recognizedCommand == 0x65) && (meter >= 3000)) &&
              (positionY == 0.0)) &&
             ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
              (actionState < 200)) &&
             (sequences[actionState].cancelThreshold <= sequences[303].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            return;
        }
        if (((recognizedCommand == 0x48) &&
             (((icGauge >= 500.0 || icActive > 0) &&
               ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
              (positionY == 0.0))) &&
            (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
              (actionState < 200)) &&
             (sequences[actionState].cancelThreshold <= sequences[267].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10b;
            return;
        }
        if (((((recognizedCommand == 0x47) || (recognizedCommand == 0x48)) &&
              ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
             (positionY == 0.0)) &&
            (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
              (actionState < 200)) &&
             (sequences[actionState].cancelThreshold <= sequences[266].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10a;
            return;
        }
        if (((recognizedCommand == 0x46) &&
             ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (positionY == 0.0) &&
            (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
              (actionState < 200)) &&
             (sequences[actionState].cancelThreshold <= sequences[266].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10a;
            return;
        }
        if (((((recognizedCommand == 0x16) &&
               (icGauge >= 500.0 || icActive > 0)) &&
              ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
             (positionY == 0.0)) &&
            (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
              (actionState < 200)) &&
             (sequences[actionState].cancelThreshold <= sequences[257].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x101;
            return;
        }
        if (((((recognizedCommand == 0x14) || (recognizedCommand == 0x15)) ||
              (recognizedCommand == 0x16)) &&
             (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0) &&
              (positionY == 0.0))) &&
            (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
              (actionState < 200)) &&
             (sequences[actionState].cancelThreshold <= sequences[256].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            return;
        }
        if (((((recognizedCommand == 0x20) && (positionY == 0.0)) &&
              ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
             (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
               (actionState < 200)) &&
              (sequences[actionState].cancelThreshold <= sequences[265].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x109;
            return;
        }
        if (((((recognizedCommand == 0x1f) &&
               (positionY == 0.0)) &&
              ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
             (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
               (actionState < 200)) &&
              (sequences[actionState].cancelThreshold <= sequences[264].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x108;
            return;
        }
        if (((((recognizedCommand == 0x1e) &&
               (positionY == 0.0)) &&
              ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
             (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
               (actionState < 200)) &&
              (sequences[actionState].cancelThreshold <= sequences[263].cancelRank)))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x107;
            return;
        }
        if (((((recognizedCommand == 0xc) &&
               (icGauge >= 500.0 || icActive > 0)) &&
              ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
             (positionY == 0.0)) &&
            (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
              (actionState < 200)) &&
             (sequences[actionState].cancelThreshold <= sequences[251].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            return;
        }
        if (((((recognizedCommand == 10) || (recognizedCommand == 11)) ||
              (recognizedCommand == 12)) &&
             ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
            (((actionState >= 200 && (attackCollisionResult >= 2 && attackCollisionResult != 6)) ||
              (actionState < 200)) &&
             (sequences[actionState].cancelThreshold <= sequences[250].cancelRank))) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            if (positionY < 0.0) {
                actionState = 0xfd;
            }
            return;
        }
    }

    if (movementRestrictionLevel < 1 && (recognizedCommand == 0 || recognizedCommand == 1) &&
        positionY == 0.0 && (sequences[actionState].data[animationFrame].frameFlags & 8) > 0) {
        if ((((*opponentSlot)->positionX - positionX) *
             (1 - recognizedCommand * 2) < 0.0 ||
             ((*opponentSlot)->positionX - positionX == 0.0 &&
              (int)(char)facing == ((1 - recognizedCommand * 2) * -1))) &&
            sequences[actionState].cancelThreshold <= sequences[163].cancelRank &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
             actionState < 200)) {
            if (actionState != 0xa3) ResetPose();
            actionState = 0xa3;
            FaceOpponent();
            ++dashMomentumFlag;
            actionBufferedInput = 0;
            return;
        }
        if ((0.0 < ((*opponentSlot)->positionX - positionX) *
             (1 - recognizedCommand * 2) ||
             ((*opponentSlot)->positionX - positionX == 0.0 &&
              (int)(char)facing == 1 - recognizedCommand * 2)) &&
            sequences[actionState].cancelThreshold <= sequences[164].cancelRank &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
             actionState < 200)) {
            if (actionState != 0xa4) ResetPose();
            actionState = 0xa4;
            FaceOpponent();
            ++dashMomentumFlag;
            actionBufferedInput = 0;
            return;
        }
    }

    if (buttonPulse[0] == 1 || (actionBufferedInput & 0x10) != 0 ||
        (stateGroupCBufferedInput & 0x10) != 0) {
        if (positionY < 0.0) {
            if (sequences[actionState].cancelThreshold <= sequences[207].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
                 actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcf;
            }
            return;
        }
        if ((inputY == 1 || (actionBufferedInput & 4) != 0 ||
             (stateGroupCBufferedInput & 4) != 0) &&
            sequences[actionState].cancelThreshold <= sequences[204].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
             actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcc;
            return;
        }
        if ((inputY == 0 || (actionBufferedInput & 4) == 0 ||
             (stateGroupCBufferedInput & 4) == 0) &&
            sequences[actionState].cancelThreshold <= sequences[200].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
             actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 200;
            return;
        }
    }

    if (buttonPulse[1] == 1 || (actionBufferedInput & 0x20) != 0 ||
        (stateGroupCBufferedInput & 0x20) != 0) {
        if (positionY < 0.0) {
            if (sequences[actionState].cancelThreshold <= sequences[208].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
                 actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd0;
            }
            return;
        }
        if ((inputY == 1 || (actionBufferedInput & 4) != 0 ||
             (stateGroupCBufferedInput & 4) != 0) &&
            sequences[actionState].cancelThreshold <= sequences[205].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
             actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xcd;
            return;
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 ||
            (stateGroupCBufferedInput & 4) == 0) {
            if (sequences[actionState].cancelThreshold <= sequences[201].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                positionX - (*opponentSlot)->positionX > -110.0 &&
                positionX - (*opponentSlot)->positionX < 110.0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
                 actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xc9;
                return;
            }
            if (sequences[actionState].cancelThreshold <= sequences[202].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
                 actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xca;
                return;
            }
        }
    }

    if (buttonPulse[2] == 1 || (actionBufferedInput & 0x40) != 0 ||
        (stateGroupCBufferedInput & 0x40) != 0) {
        if (positionY < 0.0) {
            if (sequences[actionState].cancelThreshold <= sequences[209].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
                 actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd1;
            }
        } else {
            if ((inputY == 1 || (actionBufferedInput & 4) != 0 ||
                 (stateGroupCBufferedInput & 4) != 0) &&
                sequences[actionState].cancelThreshold <= sequences[206].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
                 actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xce;
            } else if ((inputY == 0 || (actionBufferedInput & 4) == 0 ||
                        (stateGroupCBufferedInput & 4) == 0) &&
                       sequences[actionState].cancelThreshold <= sequences[203].cancelRank &&
                       (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                       ((actionState >= 200 && attackCollisionResult >= 2 && attackCollisionResult != 6) ||
                        actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcb;
            }
        }
    }
}

void Character19::Slot01()
{
}

void Character19::Slot08()
{
}

void Character19::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}
