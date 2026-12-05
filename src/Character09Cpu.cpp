// Sayuri Character09::Slot05 complete native CPU decision owner.
// Original [0x0044AB30,0x0044DB5A): 12,330 instruction bytes.
#include "CharacterViews.h"
#include <math.h>

void Character09::Slot05()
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
            if (distance.forward < 140.0 &&
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f) {
                recognizedCommand = 0x14;
                return;
            }
        }
        // Shared opponent collision-result follow-up. Only the
        // first 40..90 window is present in Sayuri's original tree.
        // This Sayuri-specific collision gate precedes the 40..90 response.
        if (((*opponentSlot)->actionState == 0xc9 ||
              (*opponentSlot)->actionState == 0xca ||
              (*opponentSlot)->actionState == 0xcd) &&
            (*opponentSlot)->actionState < 0xfa &&
            (*opponentSlot)->positionY == 0.0 &&
            (*opponentSlot)->remainingHitCount == 0) {
            if (distance.forward > 40.0 && distance.forward < 90.0 &&
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) {
                buttonPulse[1] = 1;
                inputY = 1;
                return;
            }
        }
    }
    // Sayuri's 0xA8/0xA9 state has its own graded special commands.
    if (actionState == 0xa8 || actionState == 0xa9) {
        if (distance.forward < 80.0) {
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f &&
                icGauge > 500.0) {
                recognizedCommand = 0x20;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) <
                cpuDifficultyLevel * 2.0f + (float)((icGauge > 500.0 ? 1 : 0) << 1)) {
                recognizedCommand = 0x0c;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f) {
                recognizedCommand = 0x14;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 4.0f &&
                meter >= 2000) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0xab;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) <
                cpuDifficultyLevel * 2.0f + (float)((icGauge > 500.0 ? 1 : 0) << 1)) {
                recognizedCommand = 0x0c;
                return;
            }
        }
        if (distance.forward < 135.0) {
            if ((float)(unsigned short)RandomRange(0, 100) <
                cpuDifficultyLevel * 2.0f + (float)((icGauge > 500.0 ? 1 : 0) << 1)) {
                recognizedCommand = 0x20;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 2.0f) {
                recognizedCommand = 0x14;
                return;
            }
        }
        if (distance.forward > 220.0) {
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
                recognizedCommand = 0x0b;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f &&
                meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x6e;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 150) < cpuDifficultyLevel * 1.0f &&
                meter >= 3000) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x6e;
                return;
            }
        }
    }
    // Sayuri's AA-state aerial hit confirms have five ordered outcomes.
    if (actionState == 0xaa && (unsigned short)animationFrame == 1 &&
        (unsigned short)frameTick == 0) {
        if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            cpuBehaviorState = 3;
            return;
        }
        if (positionY - (*opponentSlot)->positionY > 0.0 &&
            positionY - (*opponentSlot)->positionY < 40.0 &&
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
        if (positionY - (*opponentSlot)->positionY > -80.0 &&
            positionY - (*opponentSlot)->positionY < 30.0 &&
            distance.vertical > 30.0 && distance.forward < 100.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            buttonPulse[2] = 1;
            inputY = 0;
            return;
        }
        if (distance.vertical < 50.0 && distance.forward < 100.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 2.0f &&
            icGauge > 500.0) {
            recognizedCommand = 0x2a;
            return;
        }
    }
    // Grounded reaction to an opponent entering a long attack action.
    if (((*opponentSlot)->actionState == 0xa8 ||
         (*opponentSlot)->actionState == 0xa9 ||
         (*opponentSlot)->actionState == 0xaa) &&
        positionY == 0.0 &&
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * cpuDifficultyLevel &&
        cpuBehaviorState != 2 && (*opponentSlot)->hitstunFrames == 0) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 100);
        if (cpuDecisionRoll < 4 && icGauge > 500.0) {
            recognizedCommand = 0x20;
            return;
        }
        if (cpuDecisionRoll < 10 && icGauge > 500.0) {
            recognizedCommand = 0x14;
            return;
        }
        if (cpuDecisionRoll < 13 && icGauge > 500.0) {
            recognizedCommand = 0x0c;
            return;
        }
        if (cpuDecisionRoll < 17 && cpuDecisionRoll > 12 && meter >= 1000) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) * 0xaa;
            return;
        }
        // This contradictory window is present in the original native tree.
        if (cpuDecisionRoll < 16 && cpuDecisionRoll > 18 && meter == 3000) {
            recognizedCommand = 0x5d;
            return;
        }
    }
    // Airborne reaction to the same opponent attack states.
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
    // CPU state recovery, state 4 steering and state 5/6/7 transitions.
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
            if (actionState == 0xa5)
                cpuBehaviorState = 0;
            inputY = 0;
            inputX = 0;
            return;
        }
    }
    if (cpuBehaviorState == 5 && actionState < 50) {
        cpuBehaviorState = 6;
        return;
    }
    if (cpuBehaviorState == 6 && actionState == 9) {
        cpuBehaviorState = 0;
        buttonPulse[1] = 1;
        return;
    }
    if (cpuBehaviorState == 7) {
        inputY = -1;
        inputX = facing;
        if (positionY < -30.0) {
            recognizedCommand = 0x28;
            cpuBehaviorState = 0;
        }
        return;
    }
    // Randomized attack-collision follow-ups: first the 0xC8 decision tree.
    if (attackCollisionResult > 1 && hitstopFrames == 0 &&
        (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 25.0f &&
        cpuBehaviorState != 1 && cpuBehaviorState != 2) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 1000);
        if (actionState == 0xc8) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300) {
                buttonPulse[1] = 1;
                inputY = 1;
                return;
            }
            if (distance.forward < 60.0 && cpuDecisionRoll < 400) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if (distance.forward < 80.0 && cpuDecisionRoll < 400) {
                buttonPulse[0] = 1;
                inputY = 0;
            }
            if (distance.forward < 125.0 &&
                cpuDecisionRoll > 399 && cpuDecisionRoll < 550) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }
            if (distance.forward < 135.0 &&
                cpuDecisionRoll > 550 && cpuDecisionRoll < 700) {
                buttonPulse[1] = 1;
                inputY = 1;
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
                if ((unsigned short)RandomRange(0, 4) == 0)
                    cpuBehaviorState = 5;
                return;
            }
        }
        if (actionState == 0xc9) {
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll < 200 && attackCollisionResult == 3) {
                recognizedCommand = 0x1e;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 200 && cpuDecisionRoll < 450) {
                buttonPulse[2] = 1;
                inputY = 1;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 450 && cpuDecisionRoll < 500 && meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0xaa;
                return;
            }
            if (cpuDecisionRoll < 200) {
                buttonPulse[2] = 1;
                inputY = 0;
                return;
            }
            if (cpuDecisionRoll > 299 && cpuDecisionRoll < 500) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }
            if (cpuDecisionRoll > 850) {
                if ((unsigned short)RandomRange(0, 2) == 0)
                    cpuBehaviorState = 7;
                inputY = -1;
                return;
            }
            if (cpuDecisionRoll > 920) {
                cpuBehaviorState = 4;
                inputY = -1;
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 499) {
                cpuBehaviorState = 1;
                if ((unsigned short)RandomRange(0, 3) == 0)
                    cpuBehaviorState = 5;
                return;
            }
        }
        if (actionState == 0xca) {
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll < 200 && attackCollisionResult == 3) {
                recognizedCommand = 0x1e;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 199 && cpuDecisionRoll < 400) {
                recognizedCommand = 0x0b;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 399 && cpuDecisionRoll < 500 && meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0xaa;
                return;
            }
            if (cpuDecisionRoll < 400 && distance.forward < 100.0) {
                buttonPulse[2] = 1;
                inputY = 0;
                return;
            }
            if (cpuDecisionRoll > 400 && cpuDecisionRoll < 700) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x0a;
                return;
            }
            if (cpuDecisionRoll > 649) {
                cpuBehaviorState = 1;
                return;
            }
        }
        if (actionState == 0xcb) {
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll < 250 && attackCollisionResult == 3) {
                recognizedCommand = 0x0a;
                return;
            }
            if (cpuDecisionRoll > 250 && cpuDecisionRoll < 350 &&
                meter >= 1000 && attackCollisionResult == 3) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0xaa;
                return;
            }
            if (cpuDecisionRoll > 0 && cpuDecisionRoll < 650) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x0a;
                return;
            }
            if (cpuDecisionRoll > 650 && cpuDecisionRoll < 700 && icGauge > 500.0) {
                recognizedCommand = 0x34;
                return;
            }
            if (cpuDecisionRoll > 700 &&
                cpuDecisionRoll < (attackCollisionResult == 3) * 0x14 + 0x2da &&
                meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x6e;
                return;
            }
            if (cpuDecisionRoll > 649) {
                cpuBehaviorState = 1;
                return;
            }
        }
        if (actionState == 0xcc) {
            if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300) {
                buttonPulse[1] = 1;
                inputY = 1;
                return;
            }
            if (distance.forward < 60.0 && cpuDecisionRoll < 400) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if (distance.forward < 80.0 && cpuDecisionRoll < 400) {
                buttonPulse[0] = 1;
                inputY = 0;
                return;
            }
            if (distance.forward < 125.0 &&
                cpuDecisionRoll > 399 && cpuDecisionRoll < 700) {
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
                if ((unsigned short)RandomRange(0, 4) == 0)
                    cpuBehaviorState = 5;
                return;
            }
        }
        if (actionState == 0xcd) {
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll < 200 && attackCollisionResult == 3) {
                recognizedCommand = 0x1e;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 199 && cpuDecisionRoll < 400) {
                recognizedCommand = 0x0b;
                return;
            }
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll > 399 && cpuDecisionRoll < 500 && meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0xaa;
                return;
            }
            if (cpuDecisionRoll < 400 && distance.forward < 100.0) {
                buttonPulse[2] = 1;
                inputY = 0;
                return;
            }
            if (cpuDecisionRoll > 400 && cpuDecisionRoll < 700) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x0a;
                return;
            }
            if (cpuDecisionRoll > 850) {
                if ((unsigned short)RandomRange(0, 2) == 0)
                    cpuBehaviorState = 7;
                inputY = -1;
                return;
            }
            if (cpuDecisionRoll > 920) {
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
        if (actionState == 0xce) {
            if ((*opponentSlot)->positionY < 0.0 &&
                cpuDecisionRoll < 250 && attackCollisionResult == 3) {
                recognizedCommand = 0x0a;
                return;
            }
            if (cpuDecisionRoll > 250 && cpuDecisionRoll < 350 &&
                meter >= 1000 && attackCollisionResult == 3) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0xaa;
                return;
            }
            if (cpuDecisionRoll > 0 && cpuDecisionRoll < 650) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x0a;
                return;
            }
            if (cpuDecisionRoll > 850 && attackCollisionResult == 3) {
                if ((unsigned short)RandomRange(0, 2) == 0)
                    cpuBehaviorState = 7;
                inputY = -1;
                return;
            }
            if (cpuDecisionRoll > 920 && attackCollisionResult == 3) {
                cpuBehaviorState = 4;
                inputY = -1;
                inputX = (unsigned short)RandomRange(0, 2) - 1;
                return;
            }
            if (cpuDecisionRoll > 650 && cpuDecisionRoll < 700 && icGauge > 500.0) {
                recognizedCommand = 0x34;
                return;
            }
            if (cpuDecisionRoll > 700 &&
                cpuDecisionRoll < (attackCollisionResult == 3) * 0x14 + 0x2da &&
                meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x6e;
                return;
            }
            if (cpuDecisionRoll > 750 && cpuDecisionRoll < 800 && meter >= 1000) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0xaa;
                return;
            }
            if (cpuDecisionRoll > 649) {
                cpuBehaviorState = 1;
                return;
            }
        }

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
                if ((unsigned short)RandomRange(0, 4) == 0)
                    cpuBehaviorState = 3;
                return;
            }
        }
        if (actionState == 0xd0) {
            if (cpuDecisionRoll > 60 && cpuDecisionRoll < 300) {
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
        if (actionState == 0xd1) {
            if (velocityY < 0.0 && cpuDecisionRoll < 300) {
                recognizedCommand = 0x28;
                return;
            }
            if (cpuDecisionRoll > 649) {
                cpuBehaviorState = 3;
                return;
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
                if (distance.forward < 45.0 && cpuDecisionRoll < 20) {
                    buttonPulse[0] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 60.0 && cpuDecisionRoll < 30) {
                    buttonPulse[0] = 1;
                    inputY = 0;
                    return;
                }
                if (distance.forward < 140.0 && distance.forward > 100.0 &&
                    cpuDecisionRoll < 15) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 110.0 && cpuDecisionRoll < 20) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (distance.forward < 150.0 && distance.forward > 110.0 &&
                    cpuDecisionRoll < 42 && cpuDecisionRoll > 40) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if (distance.forward < 80.0 && cpuDecisionRoll < 48 &&
                    cpuDecisionRoll > 45 && (*opponentSlot)->actionState > 199) {
                    recognizedCommand = 0x14;
                    return;
                }
                if (distance.forward < 80.0 &&
                    cpuDecisionRoll < 53 && cpuDecisionRoll > 50 &&
                    (*opponentSlot)->actionState > 199 && meter >= 2000) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0xab;
                    return;
                }
                if (distance.forward > 220.0 &&
                    cpuDecisionRoll < 55 && cpuDecisionRoll > 53 &&
                    (*opponentSlot)->actionState > 199 && meter >= 3000) {
                    recognizedCommand = 0x62;
                    return;
                }
                // Retain original contradictory timer window.
                if (cpuDecisionRoll < 42 && cpuDecisionRoll > 47) {
                    recognizedCommand = (short)facing;
                    cpuBehaviorState = 5;
                    return;
                }
            }
            // Opponent airborne: distinct rising/falling Sayuri priorities.
            if ((*opponentSlot)->positionY < 0.0) {
                if ((*opponentSlot)->velocityY < 0.0) {
                    if (distance.forward < 80.0 && distance.vertical < 120.0 &&
                        cpuDecisionRoll < 10) {
                        inputY = -1;
                        inputX = -facing;
                        return;
                    }
                    if (distance.forward < 130.0 && distance.forward > 90.0 &&
                        distance.vertical < 40.0 && cpuDecisionRoll < 35) {
                        buttonPulse[1] = 1;
                        inputY = 1;
                        return;
                    }
                }
                if ((*opponentSlot)->velocityY > 0.0) {
                    if (distance.forward < 80.0 && distance.vertical < 120.0 &&
                        cpuDecisionRoll < ((*opponentSlot)->actionState > 199) * 15 + 5) {
                        recognizedCommand = 0x14;
                        return;
                    }
                    if (distance.forward < 130.0 && distance.forward > 90.0 &&
                        distance.vertical < 100.0 && cpuDecisionRoll < 35) {
                        buttonPulse[1] = 1;
                        inputY = 1;
                        return;
                    }
                    if (distance.forward < 80.0 && distance.forward > 30.0 &&
                        distance.vertical < 120.0 && distance.forward > 80.0 &&
                        cpuDecisionRoll < 50) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                        return;
                    }
                    if (distance.forward < 80.0 && distance.vertical < 100.0 &&
                        cpuDecisionRoll > 40 && cpuDecisionRoll < 45 && meter >= 2000) {
                        recognizedCommand = (unsigned short)RandomRange(0, 2) + 0xab;
                        return;
                    }
                }
            }
        }
        // Sayuri self-airborne follow-up, opponent grounded or airborne.
        if (positionY < 0.0 && cpuBehaviorState != 3) {
            if ((*opponentSlot)->positionY == 0.0) {
                if (distance.forward < 70.0 && distance.vertical < 100.0 &&
                    cpuDecisionRoll < ((*opponentSlot)->positionY == 0.0) * 100 + 100) {
                    buttonPulse[1] = 1;
                    return;
                }
                if (distance.forward < 80.0 &&
                    distance.vertical > 60.0 && distance.vertical < 80.0 &&
                    velocityY > 0.0 && (*opponentSlot)->positionY > positionY &&
                    cpuDecisionRoll > 200 && cpuDecisionRoll < 220) {
                    buttonPulse[2] = 1;
                    return;
                }
                if (distance.forward < 80.0 && distance.vertical > 140.0 &&
                    (*opponentSlot)->positionY > positionY && cpuDecisionRoll < 10) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    inputX = 0;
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
                if (distance.forward < 140.0 && distance.vertical > 60.0 &&
                    cpuDecisionRoll < 110) {
                    buttonPulse[1] = 1;
                    return;
                }
                if (distance.forward < 120.0 && distance.vertical < 90.0 &&
                    (*opponentSlot)->positionY > positionY && cpuDecisionRoll < 120) {
                    buttonPulse[2] = 1;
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
        (float)(unsigned short)RandomRange(0, 100) < 1.0f * cpuDifficultyLevel) {
        if (distance.forward < 100.0)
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
        if (distance.forward > 240.0 && positionY == 0.0 &&
            (unsigned short)RandomRange(0, 100) < 2) {
            inputX = 0;
            inputY = -1;
            return;
        }
        if (distance.forward < 80.0 && positionY == 0.0 &&
            (unsigned short)RandomRange(0, 100) < 2) {
            inputX = 0;
            inputY = -1;
            return;
        }
        if (distance.forward < 140.0 && distance.forward > 100.0 &&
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
        distance.forward < 90.0) {
        if (facing == 1)
            cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 60;
        else
            cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 60;
    }
    if ((unsigned short)RandomRange(0, 100) < 80) {
        if (facing == 1)
            cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 60;
        else
            cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 60;
    }
    else if (facing == -1) {
        cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 60;
    }
    else {
        cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 60;
    }
}
