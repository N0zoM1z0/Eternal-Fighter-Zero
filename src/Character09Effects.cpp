// Sayuri's targeted recovery of a hit-state tint transition and local-effect
// accounting; source and addresses follow the original Character09 vtable.
#include "CharacterViews.h"

 // Original 11,119-byte action/command decision owner at 0x00446780.

void Character09::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character09::Slot03()
{
    UpdateLocomotionState();
}

void Character09::Slot04()
{
    if (actionState < 200)
        actionBufferedInput = 0;
    if (stateGroupCBufferFrames <= 0)
        stateGroupCBufferedInput = 0;
    else
        --stateGroupCBufferFrames;
    if (stateGroupCBufferedInput == '\0')
        stateGroupCBufferFrames = 0;

    if (movementRestrictionLevel < 2 && actionState > 149 && actionState < 156 &&
        animationFrame == 0 && frameTick == 0) {
        if ((*opponentSlot)->actionState == capturedOpponentState) {
            poseStateA = 1;
            SetCharacterTint(0xb1, 10);
        } else {
            poseStateA = 0;
        }
    }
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
        if (health < 0xd05 && recognizedCommand == 0x62 && meter >= 3000 &&
            positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[315].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x13b;
            return;
        }
        if (recognizedCommand == 0xac && meter >= 3000 &&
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
        if ((recognizedCommand == 0xab || recognizedCommand == 0xac) &&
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
        if ((recognizedCommand == 0xaa || recognizedCommand == 0xab ||
             recognizedCommand == 0xac) &&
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
        if (recognizedCommand == 0xa2 &&
            meter >= 3000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[313].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x139;
            return;
        }
        if ((recognizedCommand == 0xa1 || recognizedCommand == 0xa2) &&
            meter >= 2000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[311].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x137;
            return;
        }
        if ((recognizedCommand == 0xa0 || recognizedCommand == 0xa1 ||
             recognizedCommand == 0xa2) &&
            meter >= 1000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[309].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x135;
            return;
        }
        if (recognizedCommand == 0x70 &&
            meter >= 3000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[308].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x134;
            return;
        }
        if ((recognizedCommand == 0x6f || recognizedCommand == 0x70) &&
            meter >= 2000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[307].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x133;
            return;
        }
        if ((recognizedCommand == 0x6e || recognizedCommand == 0x6f ||
             recognizedCommand == 0x70) &&
            meter >= 1000 && positionY == 0.0 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[306].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x132;
            return;
        }
        if (recognizedCommand == 0x2a &&
            (icGauge >= 500.0 || icActive > 0) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY < 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[261].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x105;
            return;
        }
        if ((recognizedCommand == 0x29 || recognizedCommand == 0x2a) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY < 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            actionState != 0x10c &&
            sequences[actionState].cancelThreshold <= sequences[260].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x104;
            return;
        }
        if (recognizedCommand == 0x28 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY < 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[259].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x103;
            return;
        }
        // Command-16 meter permission and three grounded follow-up tiers.
        if (recognizedCommand == 0x16 &&
            (icGauge >= 500.0 || icActive > 0) &&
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
        if ((recognizedCommand == 0x15 || recognizedCommand == 0x16) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[263].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x107;
            return;
        }
        if (recognizedCommand == 0x14 &&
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
        // Standard grounded special-command families, after the air tiers.
        if ((recognizedCommand == 0x1e || recognizedCommand == 0x1f ||
             recognizedCommand == 0x20) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[256].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0x100;
            return;
        }
        if (recognizedCommand == 0x48 &&
            (icGauge >= 500.0 || icActive > 0) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[255].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xff;
            return;
        }
        if ((recognizedCommand == 0x47 || recognizedCommand == 0x48) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[254].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfe;
            return;
        }
        if (recognizedCommand == 0x46 &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            positionY == 0.0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[253].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfd;
            return;
        }
        // Action 0x0C permits meter, alternate meter, or already-airborne
        // execution; the lower tiers have independent EX-mode suppression.
        if (recognizedCommand == 0x0c &&
            (icGauge >= 500.0 || icActive > 0 || positionY < 0.0) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            activeProjectileCount == 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[252].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfc;
            if (positionY < 0.0)
                actionState = 0x10b;
            return;
        }
        if ((recognizedCommand == 0x0b || recognizedCommand == 0x0c) &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            activeProjectileCount == 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[251].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfb;
            if (positionY < 0.0)
                actionState = 0x10a;
            return;
        }
        if (recognizedCommand == 0x0a &&
            (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            activeProjectileCount == 0 &&
            ((actionState >= 200 && attackCollisionResult >= 2 &&
              attackCollisionResult != 6) || actionState < 200) &&
            sequences[actionState].cancelThreshold <= sequences[250].cancelRank) {
            ResetPose();
            ClearBufferedButtons();
            actionState = 0xfa;
            if (positionY < 0.0)
                actionState = 0x109;
            return;
        }
    }
    // Air dash when the opponent lies on the command's chosen side.
    if (movementRestrictionLevel < 1 && (recognizedCommand == 0 || recognizedCommand == 1)) {
        if (positionY < 0.0 && airDashCount < 1) {
            if ((((*opponentSlot)->positionX - positionX) *
                     (double)(1 - recognizedCommand * 2) < 0.0 ||
                 (((*opponentSlot)->positionX - positionX == 0.0) &&
                  facing == (1 - recognizedCommand * 2) * -1)) &&
                sequences[actionState].cancelThreshold <= sequences[165].cancelRank &&
                actionState != 0xaa && positionY < -40.0 &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                if (actionState != 0xa5)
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
                if (actionState != 0xa6)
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
                ++dashMomentumFlag;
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
                actionState = 0xcf;
            }
            // Air attack has priority: a failed eligibility check still
            // leaves this state handler, without trying the ground attacks.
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
                actionState = 0xd0;
            }
            return;
        }
        if (inputY == 1 || (actionBufferedInput & 4) != 0 ||
            (stateGroupCBufferedInput & 4) != 0) {
            if (sequences[actionState].cancelThreshold <=
                    sequences[205].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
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
                    sequences[201].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                positionX - (*opponentSlot)->positionX > -70.0 &&
                positionX - (*opponentSlot)->positionX < 70.0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xc9;
                return;
            }
            if (sequences[actionState].cancelThreshold <=
                    sequences[202].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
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
                actionState = 0xf8;
                return;
            }
            if (sequences[actionState].cancelThreshold <=
                    sequences[209].cancelRank &&
                (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
                ((actionState >= 200 && attackCollisionResult >= 2 &&
                  attackCollisionResult != 6) || actionState < 200)) {
                ResetPose();
                ClearBufferedButtons();
                actionState = 0xd1;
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
                  attackCollisionResult != 6) || actionState < 200)) {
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
            }
        }
    }
}

void Character09::Slot01()
{
}

void Character09::Slot08()
{
    if (animationFrame == 0 && frameTick == 0 &&
        actionState > 0x95 && actionState < 0x9c &&
        (*opponentSlot)->attackCollisionResult == 2 &&
        (*opponentSlot)->actionState == capturedOpponentState) {
        poseStateA = 1;
        SetCharacterTint(0xb1, 10);
    }
}
