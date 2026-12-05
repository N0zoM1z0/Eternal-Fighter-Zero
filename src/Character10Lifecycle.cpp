// Nayuki Character10 lifecycle, lightweight virtuals and local effect plumbing.
#include "CharacterViews.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

void Character10::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    powerLevel = 3;
    trackedEffectAX = 0;
    trackedEffectBX = 0;
    trackedEffectAY = 0;
    trackedEffectBY = 0;
    grabAnchorOffsetX[0] = -5;
    grabAnchorOffsetY[0] = -58;
    grabAnchorOffsetX[1] = 18;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 14;
    grabAnchorOffsetY[2] = -17;
    grabAnchorOffsetX[3] = 20;
    grabAnchorOffsetY[3] = -25;
    grabAnchorOffsetX[4] = 36;
    grabAnchorOffsetY[4] = -44;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

void Character10::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character10::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character10::Slot03()
{
    UpdateLocomotionState();
}

void Character10::Slot04()
{
    if (actionState < 200)
        actionBufferedInput = 0;
    if (stateGroupCBufferFrames <= 0)
        stateGroupCBufferedInput = 0;
    else
        --stateGroupCBufferFrames;
    if (stateGroupCBufferedInput == '\0')
        stateGroupCBufferFrames = 0;

    if (recognizedCommand == 0x34 &&
        (icGauge >= 500.0 || icActive > 0) &&
        attackCollisionResult > 1 && attackCollisionResult != 6 &&
        (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
        sequences[actionState].cancelThreshold <= sequences[167].cancelRank) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xa7;
        if (positionY < 0.0)
            actionState = 0xab;
        return;
    }
    if (movementRestrictionLevel < 2) {
        if (health < 0xd05 && recognizedCommand == 0x61 && meter >= 3000 &&
            positionY == 0.0 &&
            attackCollisionResult != 6 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            sequences[actionState].cancelThreshold <= sequences[306].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x132;
            return;
        }
        if (recognizedCommand == 0x66 && meter >= 3000 &&
            positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[302].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12e;
            return;
        }
        if ((recognizedCommand == 0x65 || recognizedCommand == 0x66) &&
            meter >= 2000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[301].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12d;
            return;
        }
        if ((recognizedCommand == 0x64 || recognizedCommand == 0x65 ||
             recognizedCommand == 0x66) &&
            meter >= 1000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[300].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12c;
            return;
        }
        if (recognizedCommand == 0x70 &&
            meter >= 3000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[305].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x131;
            return;
        }
        if ((recognizedCommand == 0x6f || recognizedCommand == 0x70) &&
            meter >= 2000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[304].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x130;
            return;
        }
        if ((recognizedCommand == 0x6e || recognizedCommand == 0x6f ||
             recognizedCommand == 0x70) &&
            meter >= 1000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[303].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x12f;
            return;
        }
        if (powerLevel > 0) {
        if (recognizedCommand == 0x48 &&
            (icGauge >= 500.0 || icActive > 0) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[266].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10a;
            return;
        }
        if ((recognizedCommand == 0x47 || recognizedCommand == 0x48) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[265].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x109;
            return;
        }
        if (recognizedCommand == 0x46 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[264].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x108;
            return;
        }
        }
        if ((recognizedCommand == 0x1e || recognizedCommand == 0x1f ||
             recognizedCommand == 0x20) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            (sequences[actionState].cancelThreshold <=
                 sequences[268].cancelRank + (powerLevel > 6) * 10 ||
             actionState == 0x108 || actionState == 0x109)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x10c;
            return;
        }
        // Command-16 meter permission and three grounded follow-up tiers.
        if (powerLevel > 1) {
        if (recognizedCommand == 0x16 &&
            (icGauge >= 500.0 || icActive > 0) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[262].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x106;
            return;
        }
        if ((recognizedCommand == 0x15 || recognizedCommand == 0x16) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[261].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            return;
        }
        if (recognizedCommand == 0x14 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[260].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            return;
        }
        }
        // Nayuki unique 0x0D move and grounded 0x0C/0x0B/0x0A tiers.
        if (recognizedCommand == 0x0d &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[279].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x117;
            return;
        }
        if (recognizedCommand == 0x0c &&
            (icGauge >= 500.0 || icActive > 0) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[252].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            return;
        }
        if ((recognizedCommand == 0x0b || recognizedCommand == 0x0c) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[251].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            return;
        }
        if (recognizedCommand == 0x0a &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[250].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            return;
        }
    }
    // Air dash when the opponent lies on the command's chosen side.
    if (movementRestrictionLevel < 1 && (recognizedCommand == 0 || recognizedCommand == 1)) {
        if (positionY < 0.0 &&
            airDashCount < 1 + (powerLevel > 2) + (powerLevel > 7)) {
            if ((((*opponentSlot)->positionX - positionX) *
                     (double)(1 - recognizedCommand * 2) < 0.0 ||
                 (((*opponentSlot)->positionX - positionX == 0.0) &&
                  facing == (1 - recognizedCommand * 2) * -1)) &&
                sequences[actionState].cancelThreshold <= sequences[165].cancelRank &&
                actionState != 0xaa && positionY < -40.0 &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                actionState = 0xa5;
                FaceOpponent();
                ++airDashCount;
                ++airActionCount;
                actionBufferedInput = 0;
                return;
            }
            // Mirrored air dash: the opposite horizontal side and the
            // matching facing condition choose the A6 movement state.
            if ((((*opponentSlot)->positionX - positionX) *
                     (double)(1 - recognizedCommand * 2) > 0.0 ||
                 (((*opponentSlot)->positionX - positionX == 0.0) &&
                  facing == (1 - recognizedCommand * 2))) &&
                sequences[actionState].cancelThreshold <= sequences[166].cancelRank &&
                actionState != 0xaa &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                actionState = 0xa6;
                FaceOpponent();
                ++airDashCount;
                ++airActionCount;
                actionBufferedInput = 0;
                return;
            }
        }
        // Grounded direction changes use the same command orientation but
        // distinct ground action priorities and air-dash flags.
        if (positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0) {
            if ((((*opponentSlot)->positionX - positionX) *
                     (double)(1 - recognizedCommand * 2) < 0.0 ||
                 (((*opponentSlot)->positionX - positionX == 0.0) &&
                  facing == (1 - recognizedCommand * 2) * -1)) &&
                sequences[actionState].cancelThreshold <= sequences[163].cancelRank &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                if (actionState != 0xa3)
                    ResetPose();
                actionState = 0xa3;
                FaceOpponent();
                actionBufferedInput = 0;
                return;
            }
            if ((((*opponentSlot)->positionX - positionX) *
                     (double)(1 - recognizedCommand * 2) > 0.0 ||
                 (((*opponentSlot)->positionX - positionX == 0.0) &&
                  facing == (1 - recognizedCommand * 2))) &&
                sequences[actionState].cancelThreshold <= sequences[164].cancelRank &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                if (actionState != 0xa4)
                    ResetPose();
                actionState = 0xa4;
                FaceOpponent();
                actionBufferedInput = 0;
                return;
            }
        }
    }
    // Aerial command 6: one action-count slot selects neutral/forward/back
    // from the buffered horizontal input, after the original frame guard.
    if (movementRestrictionLevel < 3 && recognizedCommand == 6 &&
        (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
        positionY < 0.0 && airActionCount < 1 &&
        sequences[actionState].cancelThreshold <= sequences[14].cancelRank &&
        ((actionState >= 200 && attackCollisionResult >= 2 &&
          attackCollisionResult != 6) || actionState < 200)) {
        ResetPose();
        ClearBufferedButtons();
        ++airActionCount;
        actionState = 0x0e;
        if (inputX == facing)
            actionState = 0x0f;
        if (inputX == -facing)
            actionState = 0x10;
        return;
    }
    // Attack button 0 also recognizes the two independent held-input masks.
    // Air and ground attacks choose distinct original action/state owners.
    if (buttonPulse[0] == 1 ||
        (actionBufferedInput & 0x10) != 0 ||
        (stateGroupCBufferedInput & 0x10) != 0) {
        if (positionY < 0.0) {
            if (sequences[actionState].cancelThreshold <=
                    sequences[207].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                if (actionState == 0xa3) {
                    actionState = 0xe6;
                    return;
                } else {
                    actionState = 0xcf;
                }
            }
            return;
        }
        if (inputY == 1 || (actionBufferedInput & 4) != 0 ||
            (stateGroupCBufferedInput & 4) != 0) {
            if (sequences[actionState].cancelThreshold <=
                    sequences[204].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcc;
                return;
            }
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 ||
            (stateGroupCBufferedInput & 4) == 0) {
            if (sequences[actionState].cancelThreshold <=
                    sequences[200].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xc8;
                return;
            }
        }
    }
    // Attack button 1 or the independent 0x20 held-input bits. Airborne
    // attempts exit this priority group even when its action is disallowed.
    if (buttonPulse[1] == 1 ||
        (actionBufferedInput & 0x20) != 0 ||
        (stateGroupCBufferedInput & 0x20) != 0) {
        if (positionY < 0.0) {
            if (sequences[actionState].cancelThreshold <=
                    sequences[208].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                if (actionState == 0xa3) {
                    actionState = 0xe7;
                    return;
                } else {
                    actionState = 0xd0;
                }
            }
            return;
        }
        if (inputY == 1 || (actionBufferedInput & 4) != 0 ||
            (stateGroupCBufferedInput & 4) != 0) {
            if (((sequences[actionState].cancelThreshold <= sequences[205].cancelRank &&
                  (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                  actionState != 0xc9) ||
                 (sequences[actionState].cancelThreshold <= sequences[205].cancelRank &&
                  (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                  powerLevel > 0)) &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcd;
                return;
            }
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 ||
            (stateGroupCBufferedInput & 4) == 0) {
            if (sequences[actionState].cancelThreshold <=
                    sequences[210].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                inputX == facing && powerLevel > 1 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd2;
                return;
            }
            if (sequences[actionState].cancelThreshold <=
                    sequences[201].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                positionX - (*opponentSlot)->positionX > -80.0 &&
                positionX - (*opponentSlot)->positionX < 80.0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xc9;
                return;
            }
            if ((actionState == 0xcd && powerLevel > 1) ||
                (sequences[actionState].cancelThreshold <=
                    sequences[202].cancelRank &&
                 (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                 ((actionState >= 200 && attackCollisionResult >= 2 &&
                   attackCollisionResult != 6) || actionState < 200))) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xca;
                return;
            }
        }
    }
    // Third attack button: aerial priority and grounded follow-up actions.
    if (buttonPulse[2] == 1 ||
        (actionBufferedInput & 0x40) != 0 ||
        (stateGroupCBufferedInput & 0x40) != 0) {
        if (positionY < 0.0) {
            if (inputX == facing && inputY == 0 &&
                positionX - (*opponentSlot)->positionX > -100.0 &&
                positionX - (*opponentSlot)->positionX < 100.0 &&
                (*opponentSlot)->positionY < 0.0 &&
                sequences[actionState].cancelThreshold <=
                    sequences[248].cancelRank &&
                ((*opponentSlot)->actionState < 50 ||
                 (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                if (actionState == 0xa3) {
                    actionState = 0xe8;
                    return;
                } else {
                    actionState = 0xf8;
                    return;
                }
            }
            if (((sequences[actionState].cancelThreshold <= sequences[209].cancelRank &&
                  (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                  actionState != 0xca) ||
                 (sequences[actionState].cancelThreshold <= sequences[209].cancelRank &&
                  (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                  powerLevel > 4)) &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                if (actionState == 0xa3) {
                    actionState = 0xe8;
                    return;
                } else if (actionState == 0xca) {
                    actionState = 0xd6;
                    return;
                } else {
                    actionState = 0xd1;
                }
            }
            return;
        }
        if (inputY == 1 || (actionBufferedInput & 4) != 0 ||
            (stateGroupCBufferedInput & 4) != 0) {
            if (sequences[actionState].cancelThreshold <=
                    sequences[206].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xce;
                return;
            }
        }
        if (inputY == 0 || (actionBufferedInput & 4) == 0 ||
            (stateGroupCBufferedInput & 4) == 0) {
            if (inputX != 0 && (*opponentSlot)->positionY == 0.0 &&
                positionX - (*opponentSlot)->positionX > -30.0 &&
                positionX - (*opponentSlot)->positionX < 30.0 &&
                sequences[actionState].cancelThreshold <=
                    sequences[220].cancelRank &&
                ((*opponentSlot)->actionState < 50 ||
                 (*opponentSlot)->actionState > 156) &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200) &&
                (*opponentSlot)->positionY == 0.0) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xdc;
                return;
            }
            if (sequences[actionState].cancelThreshold <=
                    sequences[203].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xcb;
                return;
            }
        }
    }
    // Nayuki's independent fourth button and 0x80 held input family.
    if (movementRestrictionLevel < 2 &&
        (buttonPulse[3] == 1 || (actionBufferedInput & 0x80) != 0 ||
         (stateGroupCBufferedInput & 0x80) != 0)) {
        if (sequences[actionState].cancelThreshold <= sequences[259].cancelRank &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            powerLevel < 9 && positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200)) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x103;
            if (inputY == 1)
                actionState = 0x118;
        }
    }
}

void Character10::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            frame = patterns[44].frames[0];
            source = MakeSurfaceRect(0, 0, frame.width, frame.height);
            if (player == 0) {
                destination = MakeSurfaceRect(2 - frame.u, 191 - frame.v, frame.width, frame.height);
            } else {
                destination = MakeSurfaceRect(frame.u + 280, 191 - frame.v, frame.width, frame.height);
            }
            videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);

            frame = patterns[34 + powerLevel].frames[0];
            source = MakeSurfaceRect(0, 0, frame.width, frame.height);
            if (player == 0) {
                destination = MakeSurfaceRect(2 - frame.u, 191 - frame.v, frame.width, frame.height);
            } else {
                destination = MakeSurfaceRect(280 - frame.u, 191 - frame.v, frame.width, frame.height);
            }
            videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
        }
    }
}

void Character10::Slot08()
{
}

void Character10::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}
