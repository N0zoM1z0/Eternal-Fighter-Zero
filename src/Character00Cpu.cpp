// Nanase CPU input and command decisions, including the two pattern banks.
#include "CharacterViews.h"
#include <math.h>

// Nanase's 0x344C bank flag is not part of Secondary's common layout.
struct Character00CpuChild {
    unsigned char inherited[0x344c];
    int summonActive;
};
#define C00 (reinterpret_cast<Character00CpuChild *>(this))

void Character00::Slot05()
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

    // Native Nanase mode-0 0xFB air-intercept: descending velocity, height and random
    // windows are read from original EFZ.exe floating literal operands.
    if ((actionState == 0xfb) && (C00->summonActive == 0)) {
        if ((*opponentSlot)->velocityY > 0.0 &&
            (*opponentSlot)->positionY > -280.0 &&
            (*opponentSlot)->positionY < -20.0 &&
            (unsigned short)RandomRange(0, 1000) < 2) {
            recognizedCommand = 10;
            return;
        }
        if ((*opponentSlot)->velocityY > 0.0 &&
            (*opponentSlot)->positionY > -220.0 &&
            (*opponentSlot)->positionY < -20.0) {
            if ((unsigned short)RandomRange(0, 1000) < 30) {
                recognizedCommand = 0xb;
            }
            if ((unsigned short)RandomRange(0, 1000) < 10 &&
                meter == 3000 && (*opponentSlot)->positionY < -100.0) {
                recognizedCommand = 0xc;
            }
            return;
        }
    }
    if ((actionState == 0xa8) && ((unsigned short)frameTick < 6)) {
        if (((*opponentSlot)->actionState != 200) &&
            ((*opponentSlot)->actionState != 0xcc) &&
            ((*opponentSlot)->actionState < 0xfa) &&
            ((*opponentSlot)->positionY == 0.0) &&
            ((*opponentSlot)->remainingHitCount == 0)) {
            if (distance.forward < 40.0 &&
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 0x46;
                return;
            }
            if (distance.forward < 60.0 &&
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                C00->summonActive == 0) {
                buttonPulse[0] = 1;
                inputY = 0;
                return;
            }
            if (distance.forward < 60.0 &&
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                C00->summonActive == 1) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
        }
        if (((*opponentSlot)->actionState == 0xc9 ||
             (*opponentSlot)->actionState == 0xca ||
             (*opponentSlot)->actionState == 0xcd) &&
            (*opponentSlot)->actionState < 0xfa &&
            (*opponentSlot)->positionY == 0.0 &&
            (*opponentSlot)->remainingHitCount == 0) {
            if (distance.forward > 40.0 && distance.forward < 80.0 &&
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) {
                buttonPulse[1] = 1;
                inputY = 0;
                inputX = 0;
                return;
            }
            if (distance.forward > 60.0 && distance.forward < 120.0 &&
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
        }
    }
    if ((actionState == 0xa8) || (actionState == 0xa9)) {
        if (distance.forward < 100.0) {
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 2.0f &&
                (*opponentSlot)->positionY == 0.0 &&
                distance.forward < 40.0 &&
                (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 0x46;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                icGauge > 500.0 && C00->summonActive == 0) {
                recognizedCommand = 0x14;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) <
                 cpuDifficultyLevel * 3.0f + (float)((icGauge > 500.0 ? 1 : 0) << 1) &&
                C00->summonActive == 0 && (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 0xc;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) <
                 cpuDifficultyLevel * 3.0f + (float)((icGauge > 500.0 ? 1 : 0) << 1) &&
                C00->summonActive == 0) {
                recognizedCommand = 0x1f + ((unsigned short)RandomRange(0, 1) == 1);
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                meter >= 1000 && C00->summonActive == 0 &&
                (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 0x6e;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
                distance.forward < 150.0 && meter >= 1000 &&
                C00->summonActive == 1 && (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 100;
                return;
            }
        }
        if (distance.forward < 160.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f &&
            icGauge > 500.0) {
            recognizedCommand = 0xc;
            return;
        }
        if (distance.forward < 220.0 && distance.forward > 160.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
            return;
        }
        if (distance.forward > 220.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f &&
            icGauge > 500.0) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
            return;
        }
    }
    if ((actionState == 0xaa) && (animationFrame == 1) && (frameTick == 0)) {
        if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            cpuBehaviorState = 3;
            return;
        }
        if ((positionY - (*opponentSlot)->positionY < 0.0) &&
            (-60.0 < positionY - (*opponentSlot)->positionY) &&
            distance.forward < 80.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            buttonPulse[0] = 1;
            return;
        }
        if ((distance.vertical < 80.0) && (distance.forward < 100.0) &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f &&
            C00->summonActive == 0) {
            buttonPulse[1] = 1;
            return;
        }
        if ((positionY - (*opponentSlot)->positionY < 0.0) &&
            (-60.0 < positionY - (*opponentSlot)->positionY) &&
            distance.forward < 80.0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            buttonPulse[2] = 1;
            return;
        }
    }
    // Nanase's grounded and airborne responses to the opponent's startup.
    if (((*opponentSlot)->actionState == 0xa8 ||
         (*opponentSlot)->actionState == 0xa9 ||
         (*opponentSlot)->actionState == 0xaa) &&
        positionY == 0.0 &&
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * cpuDifficultyLevel &&
        cpuBehaviorState != 2 && (*opponentSlot)->hitstunFrames == 0) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 100);
        if (cpuDecisionRoll < 3 && icGauge > 500.0 && C00->summonActive == 0) {
            recognizedCommand = 0x14;
            return;
        }
        if (cpuDecisionRoll < 7 && icGauge > 500.0 && C00->summonActive == 0) {
            recognizedCommand = 0xc;
            return;
        }
        if (cpuDecisionRoll < 10 && icGauge > 500.0 && C00->summonActive == 0) {
            recognizedCommand = 0x20;
            return;
        }
        if (cpuDecisionRoll < 13 && icGauge > 500.0 && C00->summonActive == 0) {
            recognizedCommand = 0x16;
            return;
        }
        if (cpuDecisionRoll < 17 && cpuDecisionRoll > 12 && meter >= 1000 &&
            C00->summonActive == 0) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
            return;
        }
        if (cpuDecisionRoll < 18 && cpuDecisionRoll > 22 && meter >= 1000 &&
            C00->summonActive == 1) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) + 100;
            return;
        }
    }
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
        if (distance.forward < 200.0 && cpuDecisionRoll < 32 &&
            (*opponentSlot)->positionY == 0.0 &&
            distance.vertical < distance.forward * 0.5 &&
            distance.forward * 0.3 < distance.vertical) {
            recognizedCommand = 0x16;
            return;
        }
    }
    // The two native command-0x34 gates have distinct RNG and state tests.
    if ((icGauge > 500.0 || icActive > 0) &&
        (float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel &&
        (*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 157 &&
        (actionState == 256 || actionState == 257 || actionState == 259 ||
         actionState == 300 || actionState == 301 || actionState == 302)) {
        recognizedCommand = 0x34;
        return;
    }
    if ((icGauge > 500.0 || icActive > 0) &&
        (float)(unsigned short)RandomRange(0, 100) < 1.0f * cpuDifficultyLevel &&
        attackCollisionResult == 3 &&
        ((actionState == 0xfd && animationFrame == 13) ||
         (actionState == 0xfe && animationFrame == 13))) {
        recognizedCommand = 0x34;
        return;
    }
    if ((0 < cpuBehaviorState) &&
        ((0x31 < actionState && (actionState < 0x9e)))) {
        cpuBehaviorState = 0;
    }
    if ((cpuBehaviorState == 1) && (actionState < 200)) {
        cpuBehaviorState = 0;
    }
    if ((cpuBehaviorState == 2) && (attackWasGuarded != 1)) {
        cpuBehaviorState = 0;
        return;
    }
    if (cpuBehaviorState == 4) {
        inputY = 0xff;
        inputX = (unsigned short)RandomRange(0, 2) + -1;
        if (((actionState == 4) || (actionState == 5)) || (actionState == 6)
            ) {
            recognizedCommand = (unsigned short)(facing == '\x01');
            if (actionState == 0xa5) {
                cpuBehaviorState = 0;
            }
            inputY = 0;
            inputX = 0;
            return;
        }
    }
    if (cpuBehaviorState == 5 && actionState < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (actionState == 0xa3) cpuBehaviorState = 0;
    }
    else if (cpuBehaviorState == 6 && actionState < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (actionState == 0xa3) cpuBehaviorState = 7;
    }
    else if (cpuBehaviorState == 7 && actionState == 0xa3) {
        buttonPulse[0] = 1;
        if (actionState == 0xe6) cpuBehaviorState = 0;
    }
    else if (cpuBehaviorState == 8 && actionState < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (actionState == 0xa3) cpuBehaviorState = 9;
    }
    else if (cpuBehaviorState == 9 && actionState == 0xa3) {
        buttonPulse[0] = 2;
        if (actionState == 0xe7) cpuBehaviorState = 0;
    }
    else if (cpuBehaviorState == 10 && actionState < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (actionState == 0xa3) cpuBehaviorState = 0xb;
    }
    else if (cpuBehaviorState == 0xb && actionState == 0xa3) {
        buttonPulse[0] = 3;
        if (actionState == 0xe8) cpuBehaviorState = 0;
    }
    else if (cpuBehaviorState == 0xc && actionState < 0x32) {
        recognizedCommand = 0x46;
        if (actionState == 0xfa) cpuBehaviorState = 0;
    }
    else {
        if (attackCollisionResult > 1 && hitstopFrames == 0 &&
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 25.0f &&
            cpuBehaviorState != 1 && cpuBehaviorState != 2) {
            cpuDecisionRoll = (unsigned short)RandomRange(0, 1000);
            if (actionState == 200) {
                if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (distance.forward < 40.0 && cpuDecisionRoll < 10) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 125.0 && cpuDecisionRoll > 100 && cpuDecisionRoll < 400) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (cpuDecisionRoll > 400 && cpuDecisionRoll < 440) {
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
                    if ((unsigned short)RandomRange(0, 1) == 0) cpuBehaviorState = 6;
                    if (attackCollisionResult == 3 &&
                        (unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xc;
                    }
                    return;
                }
            }
            if (actionState == 0xc9) {
                if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 200 &&
                    attackCollisionResult == 3) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                    return;
                }
                if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 200 &&
                    attackCollisionResult == 3) {
                    inputX = facing;
                    inputY = -1;
                    return;
                }
                if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll > 320 &&
                    cpuDecisionRoll < 600 && distance.forward < 100.0) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if (cpuDecisionRoll < 200 && attackCollisionResult == 3 &&
                    (*opponentSlot)->positionY == 0.0 && distance.forward < 80.0) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if (cpuDecisionRoll < 400 && attackCollisionResult == 3 &&
                    (*opponentSlot)->positionY == 0.0 && distance.forward < 80.0) {
                    recognizedCommand = 10;
                    return;
                }
                if (cpuDecisionRoll < 350 && (*opponentSlot)->positionY == 0.0) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
                    return;
                }
                if (cpuDecisionRoll > 350 && cpuDecisionRoll < 550 && distance.forward < 90.0) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll > 550 && cpuDecisionRoll < 700) {
                    buttonPulse[2] = 1;
                    inputY = (unsigned short)RandomRange(0, 1) == 0;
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
            if (actionState == 0xca) {
                if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300 &&
                    attackCollisionResult == 3) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                    return;
                }
                if (cpuDecisionRoll < 100) {
                    buttonPulse[2] = 1;
                    inputY = (unsigned short)RandomRange(0, 1) == 0;
                    return;
                }
                if (cpuDecisionRoll > 100 && cpuDecisionRoll < 400 && attackCollisionResult == 3) {
                    recognizedCommand = 10;
                    return;
                }
                if (cpuDecisionRoll > 100 && cpuDecisionRoll < 300) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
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
            if (actionState == 0xcb) {
                if (cpuDecisionRoll > 350 && cpuDecisionRoll < 400 && icGauge > 500.0) {
                    recognizedCommand = 0x34;
                    return;
                }
                if (cpuDecisionRoll > 0 && cpuDecisionRoll < 400 && C00->summonActive == 1) {
                    recognizedCommand = 0x46;
                    return;
                }
            }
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
            if (actionState == 0xcd) {
                if (cpuDecisionRoll < 400 && distance.forward < 80.0 && attackCollisionResult == 3) {
                    recognizedCommand = 10;
                    return;
                }
                if (cpuDecisionRoll < 100 && (*opponentSlot)->positionY == 0.0) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (cpuDecisionRoll > 300 && cpuDecisionRoll < 600) {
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
                    return;
                }
            }
            if (actionState == 0xce) {
                if (cpuDecisionRoll > 0 && cpuDecisionRoll < 400 && C00->summonActive == 1) {
                    recognizedCommand = 0x46;
                    return;
                }
                if (cpuDecisionRoll > 0 && cpuDecisionRoll < 300) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
                    return;
                }
                if (cpuDecisionRoll > 350 && cpuDecisionRoll < 400 && icGauge > 500.0) {
                    recognizedCommand = 0x34;
                    return;
                }
                if (cpuDecisionRoll > 400 && cpuDecisionRoll < 450 && attackCollisionResult == 3 &&
                    meter >= 1000 && distance.forward < 90.0) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                    return;
                }
                if (cpuDecisionRoll > 700) {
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
                if (distance.forward < 125.0 && cpuDecisionRoll > 399 && cpuDecisionRoll < 700) {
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
            if (actionState == 0xd0) {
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
            if (actionState == 0xd1) {
                if (cpuDecisionRoll > 950) {
                    inputX = (unsigned short)RandomRange(0, 2) - 1;
                    return;
                }
                if (cpuDecisionRoll > 649) {
                    cpuBehaviorState = 3;
                    return;
                }
            }
            if (actionState == 0xe7) {
                if ((*opponentSlot)->positionY < 0.0 && cpuDecisionRoll < 300 &&
                    attackCollisionResult == 3) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                    return;
                }
                if (cpuDecisionRoll > 0 && cpuDecisionRoll < 400 && C00->summonActive == 1) {
                    recognizedCommand = 0x46;
                    return;
                }
                if (cpuDecisionRoll > 0 && cpuDecisionRoll < 200) {
                    recognizedCommand = 10;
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
                if (cpuDecisionRoll > 649 && (unsigned short)RandomRange(0, 3) == 0) {
                    cpuBehaviorState = 6;
                    if (distance.forward > 110.0) cpuBehaviorState = 8;
                }
            }
        }
        if ((float)(unsigned short)RandomRange(0, 100) < 25.0f * cpuDifficultyLevel) {
            if (C00->summonActive == 1) buttonPulse[3] = 1;
            cpuDecisionRoll = (unsigned short)RandomRange(0, 1000);
            if (positionY == 0.0) {
                if ((*opponentSlot)->positionY == 0.0 && (*opponentSlot)->actionState != 99) {
                    if (distance.forward < 40.0 && (*opponentSlot)->positionY == 0.0 &&
                        cpuDecisionRoll < 3) {
                        buttonPulse[2] = 1;
                        inputX = -facing;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < 50.0 && (*opponentSlot)->positionY == 0.0 &&
                        cpuDecisionRoll < 8) {
                        recognizedCommand = 0x46;
                        return;
                    }
                    if (distance.forward < (double)(100 - (C00->summonActive == 1) * 30) &&
                        cpuDecisionRoll < 20) {
                        buttonPulse[0] = 1;
                        inputY = 1;
                        return;
                    }
                    if (distance.forward < 80.0 && cpuDecisionRoll < 30) {
                        buttonPulse[0] = 1;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < (double)(100 + (C00->summonActive == 1) * 10) &&
                        distance.forward > 70.0 && cpuDecisionRoll < 15) {
                        buttonPulse[1] = 1;
                        inputY = 1;
                        return;
                    }
                    if (distance.forward < (double)(140 - (C00->summonActive == 1) * 40) &&
                        cpuDecisionRoll < 20) {
                        buttonPulse[1] = 1;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward > 160.0 && cpuDecisionRoll < 26) {
                        cpuBehaviorState = 8;
                        return;
                    }
                    if (distance.forward > 160.0 && cpuDecisionRoll < 32) {
                        cpuBehaviorState = 10;
                        return;
                    }
                    if (distance.forward < (double)(170 - (C00->summonActive == 1) * 60) &&
                        distance.forward > (double)(120 - (C00->summonActive == 1) * 40) &&
                        cpuDecisionRoll < 37) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                        return;
                    }
                    if (distance.forward < 220.0 && distance.forward > 70.0 && cpuDecisionRoll < 40) {
                        buttonPulse[2] = 1;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < 80.0 && cpuDecisionRoll < 42 && cpuDecisionRoll > 40) {
                        recognizedCommand = 0x14;
                        return;
                    }
                    if (cpuDecisionRoll < 42 && cpuDecisionRoll > 50) {
                        recognizedCommand = (short)facing;
                        cpuBehaviorState = 5;
                        return;
                    }
                    if (distance.forward > 180.0 && cpuDecisionRoll > 250 && cpuDecisionRoll < 252 &&
                        meter >= 1000) {
                        recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if ((*opponentSlot)->velocityY < 0.0) {
                        if (distance.forward < 80.0 && distance.vertical < 120.0 && cpuDecisionRoll < 10) {
                            inputY = -1;
                            inputX = -facing;
                            return;
                        }
                        if (distance.forward < 120.0 && cpuDecisionRoll < 30 && C00->summonActive == 0) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                        if (distance.forward > 80.0 && distance.forward < 120.0 &&
                            distance.vertical > 70.0 && cpuDecisionRoll < 30 && C00->summonActive == 1) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                        if (distance.forward > 120.0 && distance.forward < 180.0 &&
                            distance.vertical > 90.0 && cpuDecisionRoll < 30 && C00->summonActive == 1) {
                            cpuBehaviorState = 10;
                            return;
                        }
                        if (distance.forward < 80.0 && distance.vertical < 120.0 && cpuDecisionRoll < 35) {
                            recognizedCommand = 0x15;
                            return;
                        }
                    }
                    if ((*opponentSlot)->velocityY > 0.0) {
                        if (distance.forward < 80.0 && distance.vertical < 120.0) {
                            if (cpuDecisionRoll < (int)(icGauge > 500.0 || icActive > 0) * 5 + 6) {
                                recognizedCommand = 0x14;
                                return;
                            }
                        }
                        if (distance.forward < 90.0 && distance.vertical < 120.0 &&
                            distance.vertical > 90.0 && cpuDecisionRoll < 15) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                        if (distance.forward < 120.0 && distance.vertical < 100.0 &&
                            cpuDecisionRoll < 17 && meter == 3000) {
                            recognizedCommand = 0x99;
                            return;
                        }
                    }
                }
            }
            if (positionY < 0.0 && cpuBehaviorState != 3) {
                if ((*opponentSlot)->positionY == 0.0) {
                    if (distance.forward < 100.0 && distance.vertical < 100.0 &&
                        cpuDecisionRoll < ((*opponentSlot)->positionY == 0.0) * 100 + 100) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (distance.forward < 120.0 && distance.vertical < 100.0 &&
                        cpuDecisionRoll > 200 && cpuDecisionRoll < 260) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (distance.forward < 140.0 && distance.forward > 80.0 &&
                        distance.vertical > 40.0 && distance.vertical < 80.0 &&
                        cpuDecisionRoll > 260 && cpuDecisionRoll < 265) {
                        buttonPulse[2] = 1;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if (distance.forward < 120.0 && distance.vertical < 90.0 &&
                        (*opponentSlot)->positionY > positionY && cpuDecisionRoll < 110) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (distance.forward < 120.0 && distance.vertical < 90.0 && cpuDecisionRoll < 310) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (distance.forward < 150.0 && distance.forward > 100.0 &&
                        distance.vertical < 90.0 && cpuDecisionRoll < 400) {
                        buttonPulse[2] = 1;
                        return;
                    }
                }
            }
        }
        if (actionState < 50 &&
            (((*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 156) ||
             ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 59)) &&
            positionY == 0.0 &&
            (float)(unsigned short)RandomRange(0, 100) < 3.0f * cpuDifficultyLevel) {
            recognizedCommand = (unsigned short)(facing == 1);
            return;
        }
        if (actionState < 50 && (*opponentSlot)->actionState < 50 &&
            distance.forward > 60.0 && distance.forward < 100.0 &&
            (float)(unsigned short)RandomRange(0, 100) < 1.0f * cpuDifficultyLevel) {
            recognizedCommand = (unsigned short)(facing != 1);
            return;
        }
        if ((unsigned short)RandomRange(0, 1000) < 2) {
            cpuBehaviorState = 4;
            return;
        }
        if ((unsigned short)RandomRange(0, 100) < 2) {
            if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel) {
                cpuBehaviorState = 3;
            } else {
                cpuBehaviorState = 0;
            }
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
            if (distance.forward < 170.0 && distance.forward > 120.0 && positionY == 0.0) {
                inputX = facing;
                inputY = -1;
                return;
            }
        }
        if (cpuMoveRightFrames > 0) {
            if (CollisionSide() != 0 && cpuMoveRightFrames > 15) cpuMoveRightFrames = 15;
            inputX = 1;
            return;
        }
        if (cpuMoveLeftFrames > 0) {
            if (CollisionSide() != 0 && cpuMoveLeftFrames > 15) cpuMoveLeftFrames = 15;
            inputX = -1;
            return;
        }
        if ((unsigned short)RandomRange(0, 100) < 50 && distance.forward < 120.0) {
            if (facing == 1) {
                cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 60;
            } else {
                cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 60;
            }
        }
        if ((unsigned short)RandomRange(0, 100) < 60) {
            if (facing == 1) {
                cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 30;
            } else {
                cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 30;
            }
            return;
        }
        if (facing == -1) {
            cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 30;
            return;
        }
        cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 30;
    }
    return;
}

#undef C00
