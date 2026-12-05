// Nagamori's complete CPU decision owner at original 0x004B2AC0.
// All action-specific and generic branches are reconstructed in natural C++.
#include "CharacterViews.h"
#include <math.h>

void Character06::Slot05()
{
    // Both distances are used throughout the original decision owner.
    struct { double forward, vertical; } distance;
    recognizedCommand = 99;
    if (0 < cpuMoveRightFrames) {
        --cpuMoveRightFrames;
    }
    if (0 < cpuMoveLeftFrames) {
        --cpuMoveLeftFrames;
    }
    inputX = 0;
    inputY = 0;
    buttonPulse[0] = 0;
    buttonPulse[1] = 0;
    buttonPulse[2] = 0;
    buttonPulse[3] = 0;
    guardInputFrames = 0;
    if ((float)(unsigned short)RandomRange(0, 1000) <
        25.0f * cpuDifficultyLevel + (positionY < 0.0 ? 1 : 0) * 30 * cpuDifficultyLevel +
        (float)((cpuBehaviorState == 3) * 400) + (float)((actionState == 0xaa ? 1 : 0) * 300))
    {
        guardInputFrames = 0x3c;
    }
    if ((double)(unsigned short)RandomRange(0, 2000) <
        ((double)(throwInvulnerabilityFrames > 0) * 4.0 + 1.0) * 8.0 * cpuDifficultyLevel *
        ((actionState > 149 && actionState < 157 ? 1 : 0) * 2 + 1)) {
        guardInputFrames = 0x3c;
    }
    if (((float)(unsigned short)RandomRange(0, 1000) < 40.0f * cpuDifficultyLevel) && (199 < actionState)) {
        guardInputFrames = 0x3c;
    }
    if ((attackWasGuarded == 1) && (cpuBehaviorState == 2)) {
        guardInputFrames = 0x1e;
        if (actionState < 200) {
            cpuBehaviorState = 0;
        }
        return;
    }
    if ((*opponentSlot)->actionState == 0x60) { return; }
    distance.forward = ((*opponentSlot)->positionX - positionX) * facing;
    distance.vertical = fabs(positionY - (*opponentSlot)->positionY);
    if (!( ((actionState < 0x32) || (0x96 < actionState)) ||
        ((unsigned short)frameTick != 0) )) {
        if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel) {
            cpuBehaviorState = 3;
        } else { cpuBehaviorState = 0; }
        inputX = 1 - ((unsigned short)RandomRange(0, 100) < 50) * 2;
        buttonPulse[3] = (double)(unsigned short)RandomRange(0, 0xf0) < distance.vertical;
        buttonPulse[3] = (double)(unsigned short)RandomRange(0, 0x140) < distance.forward;
        if ((((199 < (*opponentSlot)->actionState) &&
            ((*opponentSlot)->actionState < 0xfa)) &&
            ((*opponentSlot)->animationFrame < 3)) &&
            ((distance.vertical < 100.0 && (distance.forward < 150.0)))) {
            buttonPulse[3] = 0;
        }
        return;
    }
    if (((actionState >= 4 && actionState <= 6) ||
        (actionState >= 10 && actionState <= 12)) && positionY == 0.0) { return; }
    if ((*opponentSlot)->actionState >= 50 && (*opponentSlot)->actionState < 150 &&
        actionState == 264 && remainingHitCount > 1) { return; }
    if ((actionState == 0xa8) && ((unsigned short)frameTick < 6)) {
        if (((*opponentSlot)->actionState != 200) &&
            (((((*opponentSlot)->actionState != 0xcc &&
            ((*opponentSlot)->actionState < 0xfa)) &&
            ((*opponentSlot)->positionY == 0.0)) &&
            ((*opponentSlot)->remainingHitCount == 0)))) {
            if ((distance.forward < 40.0) &&
                (
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if ((distance.forward < 60.0) &&
                (
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[0] = 1;
                inputY = 0;
                return;
            }
        }
        // Both choices share the opponent-state/grounded/no-hit guard.
        // The original 0x004B3172 branch skips *both* attempts on failure.
        if (((*opponentSlot)->actionState == 0xc9 ||
              (*opponentSlot)->actionState == 0xca ||
              (*opponentSlot)->actionState == 0xcd) &&
            (*opponentSlot)->actionState < 0xfa &&
            (*opponentSlot)->positionY == 0.0 &&
            (*opponentSlot)->remainingHitCount == 0) {
            if (distance.forward > 40.0 && distance.forward < 80.0 &&
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) {
                buttonPulse[1] = 1;
                inputY = 1;
                inputX = 0;
                return;
            }
            if (distance.forward > 60.0 && distance.forward < 120.0 &&
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) {
                buttonPulse[0] = 3;
                inputY = 1;
                return;
            }
        }
    }
    if (actionState == 0xa8 || actionState == 0xa9) {
        if (distance.forward < 100.0) {
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                icGauge > 500.0) {
                recognizedCommand = 0x0c;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) <
                cpuDifficultyLevel * 3.0f + (float)((icGauge > 500.0 ? 1 : 0) << 1)) {
                recognizedCommand = 0x48;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) <
                cpuDifficultyLevel * 3.0f + (float)((icGauge > 500.0 ? 1 : 0) << 1)) {
                recognizedCommand = ((unsigned short)RandomRange(0, 1) == 1) * 2 + 0x14;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                distance.forward < 60.0 && meter >= 2000) {
                recognizedCommand = 0x65;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                distance.forward < 150.0 && meter == 3000) {
                recognizedCommand = 0x66;
                return;
            }
        }
        if (distance.forward < 160.0) {
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                icGauge > 500.0) {
                recognizedCommand = 0x0c;
                return;
            }
        }
        if (distance.forward < 220.0 && distance.forward > 160.0) {
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x46;
                return;
            }
        }
        if (distance.forward > 220.0) {
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f &&
                icGauge > 500.0) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x0a;
                return;
            }
        }
    }
    // Opening aerial-state priority logic (original 0x004B35F2 onward).
    // Preserve repeated signed height differences, float multiplications and
    // individual random checks rather than precomputing a shared comparison.
    if (actionState == 0xaa && (unsigned short)animationFrame == 1 &&
        (unsigned short)frameTick == 0) {
        if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            cpuBehaviorState = 3;
            return;
        }
        if (positionY - (*opponentSlot)->positionY < 0.0 &&
            positionY - (*opponentSlot)->positionY > -40.0 &&
            distance.forward < 80.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            buttonPulse[0] = 1;
            return;
        }
        if (positionY - (*opponentSlot)->positionY > -30.0 &&
            positionY - (*opponentSlot)->positionY < 0.0 &&
            distance.forward < 100.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            buttonPulse[1] = 1;
            return;
        }
        if (positionY - (*opponentSlot)->positionY > -50.0 &&
            positionY - (*opponentSlot)->positionY < 50.0 &&
            distance.vertical < 60.0 && distance.forward < 120.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            buttonPulse[2] = 1;
            inputY = 0;
            return;
        }
        if (distance.vertical < 50.0 && distance.forward < 100.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 2.0f) {
            recognizedCommand = 0x16;
            return;
        }
    }
    // Opponent aerial-state command selection, original 0x004B3891 onward.
    if (((*opponentSlot)->actionState == 0xa8 ||
         (*opponentSlot)->actionState == 0xa9 ||
         (*opponentSlot)->actionState == 0xaa) &&
        positionY == 0.0 &&
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * cpuDifficultyLevel &&
        cpuBehaviorState != 2 && (*opponentSlot)->hitstunFrames == 0) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 100);
        if (cpuDecisionRoll < 3 && icGauge > 500.0) {
            recognizedCommand = 0x48;
            return;
        }
        if (cpuDecisionRoll < 7 && icGauge > 500.0) {
            recognizedCommand = 0x0c;
            return;
        }
        if (cpuDecisionRoll < 10 && icGauge > 500.0) {
            recognizedCommand = 0x14;
            return;
        }
        if (cpuDecisionRoll < 13 && icGauge > 500.0) {
            recognizedCommand = 0x16;
            return;
        }
        if (cpuDecisionRoll < 17 && cpuDecisionRoll > 12 && meter >= 2000) {
            recognizedCommand = (unsigned short)RandomRange(0, 1) + 0x65;
            return;
        }
    }
    // While airborne, the same opponent action states can prompt a change
    // of CPU state or a close-range 0x16 command (0x004B3A75 onward).
    if (((*opponentSlot)->actionState == 0xa8 ||
         (*opponentSlot)->actionState == 0xa9 ||
         (*opponentSlot)->actionState == 0xaa) &&
        positionY < 0.0 &&
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * cpuDifficultyLevel &&
        cpuBehaviorState != 2 && (*opponentSlot)->hitstunFrames == 0) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 100);
        if (cpuDecisionRoll < 20) {
            cpuBehaviorState = 2;
            return;
        }
        if (distance.forward < 100.0 && cpuDecisionRoll < 22) {
            recognizedCommand = 0x16;
            return;
        }
    }
    // Meter/air-combo special command when the opponent is in 150..156.
    if ((icGauge > 500.0 || icActive > 0) &&
        (float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel &&
        (*opponentSlot)->actionState > 0x95 &&
        (*opponentSlot)->actionState < 0x9d &&
        (actionState == 0xfa || actionState == 0xfb || actionState == 0xfc ||
         actionState == 0x10e || actionState == 0x10f || actionState == 0x110)) {
        recognizedCommand = 0x34;
        return;
    }
    // CPU state recovery and state-4 steering (0x004B3C74 onward).
    if (cpuBehaviorState > 0 && actionState > 49 && actionState < 158)
        cpuBehaviorState = 0;
    if (cpuBehaviorState == 1 && actionState < 200)
        cpuBehaviorState = 0;
    if (cpuBehaviorState == 2 && attackWasGuarded != 1) {
        cpuBehaviorState = 0;
        return;
    }
    if (cpuBehaviorState == 4) {
        inputY = -1;
        inputX = (unsigned short)RandomRange(0, 2) - 1;
        if (actionState == 4 || actionState == 5 || actionState == 6) {
            recognizedCommand = facing == 1;
            if (actionState == 0xa5) cpuBehaviorState = 0;
            inputY = 0;
            inputX = 0;
            return;
        }
    }
    // State 5..11 direction commands and attack pulses.  These state
    // tests are intentionally kept separate, matching the original priority.
    if (cpuBehaviorState == 5 && actionState < 50) {
        recognizedCommand = facing == 1;
        if (actionState == 0xa3) cpuBehaviorState = 0;
        return;
    }
    if (cpuBehaviorState == 6 && actionState < 50) {
        recognizedCommand = facing == 1;
        if (actionState == 0xa3) cpuBehaviorState = 7;
        return;
    }
    if (cpuBehaviorState == 7 && actionState == 0xa3) {
        buttonPulse[0] = 1;
        if (actionState == 0xe6) cpuBehaviorState = 0;
        return;
    }
    if (cpuBehaviorState == 8 && actionState < 50) {
        recognizedCommand = facing == 1;
        if (actionState == 0xa3) cpuBehaviorState = 9;
        return;
    }
    if (cpuBehaviorState == 9 && actionState == 0xa3) {
        buttonPulse[1] = 1;
        if (actionState == 0xe7) cpuBehaviorState = 0;
        return;
    }
    if (cpuBehaviorState == 10 && actionState < 50) {
        recognizedCommand = facing == 1;
        if (actionState == 0xa3) cpuBehaviorState = 11;
        return;
    }
    if (cpuBehaviorState == 11 && actionState == 0xa3) {
        buttonPulse[2] = 1;
        if (actionState == 0xe8) cpuBehaviorState = 0;
        return;
    }
    // Attack-collision follow-up: the original skips this entire randomized
    // decision group when permission, hitstop, or CPU-state gates fail.
    if (attackCollisionResult > 1 && hitstopFrames == 0 &&
        (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 25.0f &&
        cpuBehaviorState != 1 && cpuBehaviorState != 2) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 1000);
        if (actionState == 0xc8) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }
            if (distance.forward < 40.0 && cpuDecisionRoll < 400) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if (distance.forward < 50.0 && cpuDecisionRoll < 400) {
                buttonPulse[0] = 1;
                inputY = 0;
                if (attackCollisionResult == 2 &&
                    (unsigned short)RandomRange(0, 100) < 30) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                }
                return;
            }
            if (distance.forward < 125.0 && cpuDecisionRoll > 399 && cpuDecisionRoll < 700) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }
            if (cpuDecisionRoll > 400 && cpuDecisionRoll < 440 && attackCollisionResult == 2) {
                buttonPulse[1] = 1;
                inputY = 0;
                inputX = facing;
                return;
            }
            if (cpuDecisionRoll > 950) {
                cpuBehaviorState = 4;
                inputY = -1;
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 699) {
                cpuBehaviorState = 1;
                if ((unsigned short)RandomRange(0, 1) == 0) cpuBehaviorState = 6;
                return;
            }
        }
        // Next action branch, 0xC9: preserve the original ordered
        // thresholds, one nested random button, and distinct exit sites.
        if (actionState == 0xc9) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300 &&
                attackCollisionResult == 3) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 299 && cpuDecisionRoll < 320) {
                recognizedCommand = 0x1f;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 320 && cpuDecisionRoll < 600 &&
                distance.forward < 100.0) {
                buttonPulse[2] = 1;
                return;
            }
            if (cpuDecisionRoll < 200) {
                buttonPulse[2] = 1;
                inputY = 1;
                return;
            }
            if (cpuDecisionRoll > 200 && cpuDecisionRoll < 450 && distance.forward < 90.0) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 450 && cpuDecisionRoll < 700) {
                buttonPulse[2] = 1;
                return;
            }
            if (cpuDecisionRoll > 920) {
                cpuBehaviorState = 4;
                inputY = -1;
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 700) {
                cpuBehaviorState = 1;
                if ((unsigned short)RandomRange(0, 1) == 0) {
                    cpuBehaviorState = 6;
                    if (distance.forward > 110.0) cpuBehaviorState = 8;
                    return;
                }
            }
        }
        // Action 0xCA: additional input and command priorities.
        if (actionState == 0xca) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300 &&
                attackCollisionResult == 3) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 299 && cpuDecisionRoll < 320) {
                recognizedCommand = 0x1f;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 320 && cpuDecisionRoll < 600 &&
                distance.forward < 100.0) {
                buttonPulse[2] = 1;
                return;
            }
            if (cpuDecisionRoll < 500 && attackCollisionResult == 3 &&
                distance.forward < 80.0) {
                buttonPulse[2] = 1;
                inputY = 0;
                return;
            }
            if (cpuDecisionRoll > 499 && cpuDecisionRoll < 550) {
                recognizedCommand = ((unsigned short)RandomRange(0, 2) == 0) *
                    2 * (icGauge > 500.0) + 0x0a;
                return;
            }
            if (cpuDecisionRoll > 549 && cpuDecisionRoll < 680) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x1e;
                return;
            }
            if (cpuDecisionRoll > 950) {
                cpuBehaviorState = 4;
                inputY = -1;
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 700) {
                cpuBehaviorState = 1;
                if ((unsigned short)RandomRange(0, 1) == 0) {
                    cpuBehaviorState = 6;
                    if (distance.forward > 110.0) cpuBehaviorState = 8;
                    return;
                }
            }
        }
        // Action 0xCB: wider random intervals and meter-based commands.
        if (actionState == 0xcb) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300 &&
                attackCollisionResult == 3) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 299 && cpuDecisionRoll < 320) {
                recognizedCommand = 0x1f;
                return;
            }
            if (cpuDecisionRoll > 0 && cpuDecisionRoll < 200) {
                recognizedCommand = ((unsigned short)RandomRange(0, 3) == 0) *
                    2 * (icGauge > 500.0) + 0x0a;
                return;
            }
            if (cpuDecisionRoll > 200 && cpuDecisionRoll < 250 &&
                distance.forward < 90.0 && attackCollisionResult == 3) {
                recognizedCommand = 0x14;
                return;
            }
            if (cpuDecisionRoll > 250 && cpuDecisionRoll < 350 &&
                distance.forward < 120.0 && icGauge > 500.0) {
                recognizedCommand = 0x48;
                return;
            }
            if (cpuDecisionRoll > 350 && cpuDecisionRoll < 400 && icGauge > 500.0) {
                recognizedCommand = 0x34;
                return;
            }
            if (cpuDecisionRoll > 400 && cpuDecisionRoll < 430 &&
                attackCollisionResult == 3 && meter >= 1000 &&
                distance.forward < 90.0) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x64;
                return;
            }
            if (cpuDecisionRoll > 430 && cpuDecisionRoll < 540) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x1e;
                return;
            }
            if (cpuDecisionRoll > 540 && cpuDecisionRoll < 570 && meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                return;
            }
            if (cpuDecisionRoll > 910 && attackCollisionResult == 3) {
                cpuBehaviorState = 4;
                inputY = -1;
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 649) {
                cpuBehaviorState = 1;
                return;
            }
        }
        // Action 0xCC: prioritize air response before distance-tier attacks.
        if (actionState == 0xcc) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300) {
                buttonPulse[1] = 1;
                inputY = 1;
                return;
            }
            if (distance.forward < 40.0 && cpuDecisionRoll < 400) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if (distance.forward < 50.0 && cpuDecisionRoll < 400) {
                buttonPulse[0] = 1;
                inputY = 0;
                if (attackCollisionResult == 2 &&
                    (unsigned short)RandomRange(0, 100) < 20) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                }
                return;
            }
            if (distance.forward < 135.0 && cpuDecisionRoll < 600) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }
            if (cpuDecisionRoll > 950) {
                cpuBehaviorState = 4;
                inputY = -1;
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 699) {
                cpuBehaviorState = 1;
                if ((unsigned short)RandomRange(0, 1) == 0) cpuBehaviorState = 5;
                return;
            }
        }
        // Action 0xCD: a separate grounded/airborne follow-up priority.
        if (actionState == 0xcd) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300 &&
                attackCollisionResult == 3) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 299 && cpuDecisionRoll < 320) {
                recognizedCommand = 0x1f;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 320 && cpuDecisionRoll < 600 &&
                distance.forward < 100.0) {
                buttonPulse[2] = 1;
                return;
            }
            if (cpuDecisionRoll < 100) {
                buttonPulse[2] = 1;
                inputY = 1;
                return;
            }
            if (cpuDecisionRoll > 100 && cpuDecisionRoll < 300 &&
                distance.forward < 100.0) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 300 && cpuDecisionRoll < 600) {
                buttonPulse[2] = 1;
                return;
            }
            if (cpuDecisionRoll > 900) {
                cpuBehaviorState = 4;
                inputY = -1;
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 700) {
                cpuBehaviorState = 1;
                if ((unsigned short)RandomRange(0, 1) == 0) {
                    cpuBehaviorState = 6;
                    if (distance.forward > 110.0) cpuBehaviorState = 8;
                }
                return;
            }
        }
        // Action 0xCE follow-up: the original random windows are deliberately
        // disjoint; preserve the Boolean meter factor before command selection.
        if (actionState == 0xce) {
            if (cpuDecisionRoll > 0 && cpuDecisionRoll < 150) {
                recognizedCommand = ((unsigned short)RandomRange(0, 3) == 0) *
                    2 * (icGauge > 500.0) + 0x0a;
                return;
            }
            if (cpuDecisionRoll > 150 && cpuDecisionRoll < 350 &&
                distance.forward < 90.0 && attackCollisionResult == 3) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                return;
            }
            if (cpuDecisionRoll > 350 && cpuDecisionRoll < 400 && icGauge > 500.0) {
                recognizedCommand = 0x34;
                return;
            }
            if (cpuDecisionRoll > 400 && cpuDecisionRoll < 450 &&
                attackCollisionResult == 3 && meter >= 1000 &&
                distance.forward < 90.0) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x64;
                return;
            }
            if (cpuDecisionRoll > 450 && cpuDecisionRoll < 640) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x1e;
                return;
            }
            if (cpuDecisionRoll > 640 && cpuDecisionRoll < 700 && meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                return;
            }
            if (cpuDecisionRoll > 700) {
                cpuBehaviorState = 1;
                if ((unsigned short)RandomRange(0, 1) == 0) {
                    cpuBehaviorState = 6;
                    if (distance.forward > 110.0) cpuBehaviorState = 8;
                }
                return;
            }
        }
        // Action 0xCF: close-range follow-ups without changing vertical
        // input on the first two choices.
        if (actionState == 0xcf) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300) {
                buttonPulse[1] = 1;
                return;
            }
            if (distance.forward < 60.0 && cpuDecisionRoll < 400) {
                buttonPulse[0] = 1;
                return;
            }
            if (distance.forward < 125.0 &&
                cpuDecisionRoll > 399 && cpuDecisionRoll < 700) {
                buttonPulse[2] = 1;
                inputY = 0;
                return;
            }
            if (cpuDecisionRoll > 699) {
                cpuBehaviorState = 1;
                if ((unsigned short)RandomRange(0, 4) == 0) cpuBehaviorState = 3;
                return;
            }
        }
        // Action 0xD0: short hit-confirm windows, an optional meter special,
        // and later movement/CPU-state fallbacks.
        if (actionState == 0xd0) {
            if (cpuDecisionRoll < 20 && attackCollisionResult == 3 &&
                (*opponentSlot)->positionY < 0.0) {
                recognizedCommand = 0x14;
                return;
            }
            if (cpuDecisionRoll > 20 && cpuDecisionRoll < 60 &&
                attackCollisionResult == 3 &&
                (*opponentSlot)->positionY < 0.0) {
                recognizedCommand = 0x1f;
                return;
            }
            if (cpuDecisionRoll > 60 && cpuDecisionRoll < 80 && meter >= 1000 &&
                (*opponentSlot)->positionY < 0.0) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                return;
            }
            if (cpuDecisionRoll > 80 && cpuDecisionRoll < 300) {
                buttonPulse[2] = 1;
                return;
            }
            if (cpuDecisionRoll > 950) {
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 649) {
                cpuBehaviorState = 3;
                return;
            }
        }
        // Action 0xD1: related short windows, but no meter branch.
        if (actionState == 0xd1) {
            if (cpuDecisionRoll < 20 && attackCollisionResult == 3 &&
                (*opponentSlot)->positionY < 0.0) {
                recognizedCommand = 0x14;
                return;
            }
            if (cpuDecisionRoll > 20 && cpuDecisionRoll < 90 &&
                attackCollisionResult == 3 &&
                (*opponentSlot)->positionY < 0.0) {
                recognizedCommand = 0x1f;
                return;
            }
            if (cpuDecisionRoll > 950) {
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 649) {
                cpuBehaviorState = 3;
                return;
            }
        }
        // Action 0xE7 remains in the collision-confirm priority tree.
        // The last failed/random-miss path falls through into the generic AI.
        if (actionState == 0xe7) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300 &&
                attackCollisionResult == 3) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 299 && cpuDecisionRoll < 320) {
                recognizedCommand = 0x1f;
                return;
            }
            if (cpuDecisionRoll > 0 && cpuDecisionRoll < 200) {
                recognizedCommand = ((unsigned short)RandomRange(0, 3) == 0) *
                    2 * (icGauge > 500.0) + 0x0a;
                return;
            }
            if (cpuDecisionRoll > 200 && cpuDecisionRoll < 250 &&
                distance.forward < 90.0 && attackCollisionResult == 3) {
                recognizedCommand = 0x14;
                return;
            }
            if (cpuDecisionRoll > 250 && cpuDecisionRoll < 350 &&
                distance.forward < 120.0 && icGauge > 500.0) {
                recognizedCommand = 0x48;
                return;
            }
            if (cpuDecisionRoll > 350 && cpuDecisionRoll < 400 && icGauge > 500.0) {
                recognizedCommand = 0x34;
                return;
            }
            if (cpuDecisionRoll > 400 && cpuDecisionRoll < 700) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x1e;
                return;
            }
            if (cpuDecisionRoll > 700 && cpuDecisionRoll < 730 && meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                return;
            }
            if (cpuDecisionRoll > 649 && (unsigned short)RandomRange(0, 3) == 0) {
                cpuBehaviorState = 6;
                if (distance.forward > 110.0) cpuBehaviorState = 8;
            }
        }
    }
    // General-purpose randomized CPU logic after the action-specific trees.
    if ((float)(unsigned short)RandomRange(0, 100) < 25.0f * cpuDifficultyLevel) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 1000);
        if (positionY == 0.0) {
            if ((*opponentSlot)->positionY == 0.0 &&
                (*opponentSlot)->actionState != 99) {
                if (distance.forward < 40.0 &&
                    (*opponentSlot)->positionY == 0.0 &&
                    cpuDecisionRoll < 5) {
                    buttonPulse[2] = 1;
                    inputX = -facing;
                    inputY = 0;
                    return;
                }
                if (distance.forward < 55.0 && cpuDecisionRoll < 20) {
                    buttonPulse[0] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 70.0 && cpuDecisionRoll < 30) {
                    buttonPulse[0] = 1;
                    inputY = 0;
                    return;
                }
                if (distance.forward < 100.0 && distance.forward > 70.0 &&
                    cpuDecisionRoll < 15) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 120.0 && cpuDecisionRoll < 20) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (distance.forward > 120.0 && cpuDecisionRoll < 30) {
                    cpuBehaviorState = 8;
                    return;
                }
                if (distance.forward < 80.0 && cpuDecisionRoll < 80 &&
                    cpuDecisionRoll > 37 &&
                    (*opponentSlot)->actionState > 49 &&
                    (*opponentSlot)->actionState < 157) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 90.0 && distance.forward > 60.0 &&
                    cpuDecisionRoll < 37) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 100.0 && distance.forward > 70.0 &&
                    cpuDecisionRoll < 40) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if (distance.forward < 80.0 && cpuDecisionRoll < 42 &&
                    cpuDecisionRoll > 40) {
                    recognizedCommand = 0x14;
                    return;
                }
                // Preserve the original, apparently unreachable roll window.
                if (cpuDecisionRoll < 42 && cpuDecisionRoll > 50) {
                    recognizedCommand = (short)facing;
                    cpuBehaviorState = 5;
                    return;
                }
                if ((double)(unsigned short)RandomRange(0, 0x140) <
                        distance.forward - 70.0 &&
                    velocityY > 0.0 && (*opponentSlot)->positionY > positionY &&
                    cpuDecisionRoll > 235 && cpuDecisionRoll < 250) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x1e;
                    return;
                }
                if (distance.forward > 180.0 &&
                    cpuDecisionRoll > 250 && cpuDecisionRoll < 252 && meter >= 1000) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                    return;
                }
            }
            // Airborne opponent: separate rising and falling attack windows.
            if ((*opponentSlot)->positionY < 0.0) {
                if ((*opponentSlot)->velocityY < 0.0) {
                    if (distance.forward < 80.0 && distance.vertical < 120.0 &&
                        cpuDecisionRoll < 10) {
                        inputY = -1;
                        inputX = -facing;
                        return;
                    }
                    if (distance.forward < 80.0 && cpuDecisionRoll < 15) {
                        buttonPulse[2] = 1;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < 80.0 && distance.vertical < 120.0 &&
                        cpuDecisionRoll < 17) {
                        recognizedCommand = 0x15;
                        return;
                    }
                }
                if ((*opponentSlot)->velocityY > 0.0) {
                    if (distance.forward < 80.0 && distance.vertical < 120.0) {
                        if (cpuDecisionRoll <
                            (icGauge > 500.0 || icActive > 0) * 5 + 6) {
                            recognizedCommand = 0x15;
                            return;
                        }
                    }
                    if (distance.forward < 90.0 && distance.vertical < 120.0 &&
                        distance.vertical > 90.0 && cpuDecisionRoll < 15) {
                        buttonPulse[2] = 1;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < 120.0 && distance.vertical < 100.0 &&
                        cpuDecisionRoll < 17 && meter >= 2000) {
                        recognizedCommand = (unsigned short)RandomRange(0, 1) + 0x65;
                        return;
                    }
                }
            }
        }
        // Self-airborne follow-up: separate opponent ground/air branches.
        if (positionY < 0.0 && cpuBehaviorState != 3) {
            if ((*opponentSlot)->positionY == 0.0) {
                if (distance.forward < 70.0 && distance.vertical < 100.0 &&
                    cpuDecisionRoll < ((*opponentSlot)->positionY == 0.0) * 100 + 100) {
                    buttonPulse[0] = 1;
                    return;
                }
                if (distance.forward < 120.0 &&
                    distance.vertical > 50.0 && distance.vertical < 60.0 &&
                    cpuDecisionRoll > 200 && cpuDecisionRoll < 260) {
                    buttonPulse[1] = 1;
                    return;
                }
                if (distance.forward < 130.0 &&
                    distance.vertical > 40.0 && distance.vertical < 80.0 &&
                    cpuDecisionRoll > 260 && cpuDecisionRoll < 265) {
                    buttonPulse[2] = 1;
                    return;
                }
                if ((double)(unsigned short)RandomRange(0, 0x140) <
                        distance.forward - 70.0 &&
                    cpuDecisionRoll > 270 && cpuDecisionRoll < 350) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x1e;
                    return;
                }
                if (distance.forward > 180.0 &&
                    cpuDecisionRoll > 350 && cpuDecisionRoll < 352 && meter >= 1000) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                    return;
                }
            }
            if ((*opponentSlot)->positionY < 0.0) {
                if (distance.forward < 80.0 && distance.vertical < 80.0 &&
                    (*opponentSlot)->positionY < positionY &&
                    cpuDecisionRoll < (icGauge > 500.0 || icActive > 0) * 20 + 6) {
                    recognizedCommand = 0x14;
                    return;
                }
                if (distance.forward < 140.0 && distance.vertical > 90.0 &&
                    cpuDecisionRoll < 110) {
                    buttonPulse[1] = 1;
                    return;
                }
                if (distance.forward < 150.0 && distance.vertical < 90.0 &&
                    cpuDecisionRoll < 200) {
                    buttonPulse[2] = 1;
                    return;
                }
                if (distance.forward > 180.0 &&
                    cpuDecisionRoll > 235 && cpuDecisionRoll < 250) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x1e;
                    return;
                }
                if (distance.forward > 180.0 &&
                    cpuDecisionRoll > 250 && cpuDecisionRoll < 252 && meter >= 1000) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                    return;
                }
            }
        }
    }
    // This common continuation is reached both when the 25x generic AI
    // probability fails and after all its candidate decisions fall through.
    if (actionState < 50 &&
        (((*opponentSlot)->actionState > 149 &&
          (*opponentSlot)->actionState < 156) ||
         ((*opponentSlot)->actionState > 49 &&
          (*opponentSlot)->actionState < 59)) &&
        positionY == 0.0 &&
        (float)(unsigned short)RandomRange(0, 100) < 3.0f * cpuDifficultyLevel) {
        recognizedCommand = facing == 1;
        return;
    }

    if ((unsigned short)RandomRange(0, 1000) < 2) {
        cpuBehaviorState = 4;
        return;
    }
    if ((unsigned short)RandomRange(0, 100) < 2) {
        if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel)
            cpuBehaviorState = 3;
        else
            cpuBehaviorState = 0;
        if (distance.forward > 160.0 && positionY == 0.0 &&
            (unsigned short)RandomRange(0, 100) < 2) {
            inputX = 0;
            inputY = -1;
            return;
        }
        if (distance.forward < 100.0 && positionY == 0.0 &&
            (unsigned short)RandomRange(0, 100) < 2) {
            inputX = 0;
            inputY = -1;
            return;
        }
        if (distance.forward < 170.0 && distance.forward > 120.0 &&
            positionY == 0.0) {
            inputX = facing;
            inputY = -1;
            return;
        }
    }
    if (cpuMoveRightFrames > 0) {
        if (CollisionSide() != 0 && cpuMoveRightFrames > 15)
            cpuMoveRightFrames = 15;
        inputX = 1;
        return;
    }
    if (cpuMoveLeftFrames > 0) {
        if (CollisionSide() != 0 && cpuMoveLeftFrames > 15)
            cpuMoveLeftFrames = 15;
        inputX = -1;
        return;
    }
    if ((unsigned short)RandomRange(0, 100) < 50 &&
        distance.forward < 100.0) {
        if (facing == 1)
            cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 30;
        else
            cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 30;
    }
    if ((unsigned short)RandomRange(0, 100) < 60) {
        if (facing == 1)
            cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 30;
        else
            cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 30;
    }
    else if (facing == -1) {
        cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 30;
    }
    else {
        cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 30;
    }
}
