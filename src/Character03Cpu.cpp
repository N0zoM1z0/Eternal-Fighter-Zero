// Makoto CPU input generation and command selection.
#include "CharacterViews.h"
#include <math.h>

void Character03::Slot05()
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
        (float)((cpuBehaviorState == 3) * 400) + (float)((actionState == 0xaa ? 1 : 0) * 300)) {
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
            ((*opponentSlot)->animationFrame < 3)) && ((distance.vertical < 100.0 && (distance.forward < 150.0)))) {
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
            if ((distance.forward < 45.0) &&
                (
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 2)) {
                buttonPulse[0] = 1;
                inputY = 0;
                return;
            }
            if ((distance.forward < 60.0) &&
                (
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 2)) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
        }
        if ((((((*opponentSlot)->actionState == 0xc9) ||
            ((*opponentSlot)->actionState == 0xca)) ||
            ((*opponentSlot)->actionState == 0xcd)) &&
            ((((*opponentSlot)->actionState < 0xfa &&
            ((*opponentSlot)->positionY == 0.0)) &&
            (((*opponentSlot)->remainingHitCount == 0 && ((distance.forward > 60.0 && (distance.forward < 70.0)))
            ))))) &&
            ( (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f)) {
            buttonPulse[1] = 1;
            inputY = 1;
            inputX = 0;
            return;
        }
    }
    if ((actionState == 0xa8) || (actionState == 0xa9)) {
        if (distance.forward < 100.0) {
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) && (icGauge > 500.0))
            {
                recognizedCommand = 0x14;
                return;
            }
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) && (icGauge > 500.0))
            {
                recognizedCommand = 0x16;
                return;
            }
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 2) &&
                (icGauge > 500.0)) {
                recognizedCommand = 0x2a;
                return;
            }
            if ((distance.forward < 60.0) &&
                ( (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f)) {
                buttonPulse[0] = 1;
                inputY = 0;
                return;
            }
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f) && (meter >= 1000)) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x6e;
                return;
            }
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) && (meter >= 2000)) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x79;
                return;
            }
        }
        if ((distance.forward < 150.0) && (distance.forward > 100.0)) {
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) && (icGauge > 500.0))
            {
                recognizedCommand = 0x2a;
                return;
            }
            if ((distance.forward < 120.0) &&
                ( (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f)) {
                buttonPulse[0] = 2;
                inputY = 0;
                return;
            }
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 2) &&
                (meter >= 2000)) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x79;
                return;
            }
        }
        if (distance.forward > 150.0) {
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f) && (icGauge > 500.0))
            {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x28;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f) {
                recognizedCommand = (unsigned short)RandomRange(0, 2) + 0xb;
                return;
            }
        }
    }
    if (((actionState == 0xaa) && (animationFrame == 1)) &&
        ((unsigned short)frameTick == 0)) {
        if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            cpuBehaviorState = 3;
            return;
        }
        if (((positionY - (*opponentSlot)->positionY < 0.0) &&
            (-40.0 < positionY - (*opponentSlot)->positionY)) &&
            ((distance.forward < 80.0 &&
            ( (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f)))) {
            buttonPulse[0] = 1;
            return;
        }
        if (((0.0 < positionY - (*opponentSlot)->positionY) &&
            (positionY - (*opponentSlot)->positionY < 50.0)) &&
            ((distance.forward < 100.0 &&
            ( (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f)))) {
            buttonPulse[1] = 1;
            return;
        }
        if ((((positionY - (*opponentSlot)->positionY < -20.0) &&
            (-90.0 < positionY - (*opponentSlot)->positionY)) &&
            (distance.forward < 110.0)) &&
            ( (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f)) {
            buttonPulse[2] = 1;
            inputY = 0;
            return;
        }
        if ((distance.vertical < 100.0) &&
            ( (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f)) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
            return;
        }
    }
    if (((((*opponentSlot)->actionState == 0xa8) ||
        ((*opponentSlot)->actionState == 0xa9)) ||
        ((*opponentSlot)->actionState == 0xaa)) &&
        ((((positionY == 0.0 &&
        ( (float)(unsigned short)RandomRange(0, 100) < 15.0f * cpuDifficultyLevel)) &&
        (cpuBehaviorState != 2)) && ((*opponentSlot)->hitstunFrames == 0)))) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 100);
        if (((cpuDecisionRoll < 3) && (icGauge > 500.0)) && (distance.forward < 80.0)) {
            recognizedCommand = 0x14;
            return;
        }
        if (((cpuDecisionRoll < 5) && (icGauge > 500.0)) && (distance.forward < 80.0)) {
            recognizedCommand = 0x16;
            return;
        }
        if ((((cpuDecisionRoll < 10) && (5 < cpuDecisionRoll)) && (icGauge > 500.0)
            ) && (distance.forward < 150.0)) {
            recognizedCommand = 0x2a;
            return;
        }
        if (((cpuDecisionRoll < 0x11) && (0xc < cpuDecisionRoll)) &&
            ((meter >= 1000 && (distance.forward < 100.0)))) {
            recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
            return;
        }
        if (((cpuDecisionRoll < 0x11) && (0xc < cpuDecisionRoll)) &&
            ((meter >= 1000 && (distance.forward > 90.0)))) {
            recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x6e;
            return;
        }
        if (0x41 < cpuDecisionRoll) {
            cpuBehaviorState = 2;
            return;
        }
    }
    if (((((((*opponentSlot)->actionState == 0xa8) ||
        ((*opponentSlot)->actionState == 0xa9)) ||
        ((*opponentSlot)->actionState == 0xaa)) &&
        ((positionY < 0.0 &&
        ( (float)(unsigned short)RandomRange(0, 100) < 15.0f * cpuDifficultyLevel)))) &&
        (cpuBehaviorState != 2)) && ((*opponentSlot)->hitstunFrames == 0)) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 100);
        if (((cpuDecisionRoll < 0x11) && (0xc < cpuDecisionRoll)) &&
            ((meter >= 1000 && (distance.forward > 50.0)))) {
            recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x6e;
            return;
        }
        if (0x3c < cpuDecisionRoll) {
            cpuBehaviorState = 2;
            return;
        }
    }
    if ((icGauge > 500.0 || icActive > 0) &&
        (float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel &&
        (*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 157 &&
        (actionState == 256 || (actionState == 232 && (unsigned short)RandomRange(0, 10) == 0) ||
        actionState == 257 || actionState == 238)) {
        recognizedCommand = 52; return;
    }
    if (((0 < cpuBehaviorState) && (0x31 < actionState)) &&
        (actionState < 0x9e)) {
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
        if (((actionState == 4) || (actionState == 5)) || (actionState == 6)) {
            recognizedCommand = (unsigned short)(facing == '\x01');
            if (actionState == 0xa5) {
                cpuBehaviorState = 0;
            }
            inputY = 0;
            inputX = 0;
            return;
        }
    }
    if ((cpuBehaviorState == 5) && (actionState < 0x32)) {
        recognizedCommand = (unsigned short)(facing == '\x01');
        if (actionState == 0xa3) {
            cpuBehaviorState = 0;
        }
    }
    else if ((cpuBehaviorState == 6) && (actionState < 0x32)) {
        recognizedCommand = (unsigned short)(facing == '\x01');
        if (actionState == 0xa3) {
            cpuBehaviorState = 7;
        }
    }
    else if ((cpuBehaviorState == 7) && (actionState == 0xa3)) {
        buttonPulse[0] = 1;
        if (actionState == 0xe6) {
            cpuBehaviorState = 0;
        }
    }
    else if ((cpuBehaviorState == 8) && (actionState < 0x32)) {
        recognizedCommand = (unsigned short)(facing == '\x01');
        if (actionState == 0xa3) {
            cpuBehaviorState = 9;
        }
    }
    else if ((cpuBehaviorState == 9) && (actionState == 0xa3)) {
        buttonPulse[1] = 1;
        if (actionState == 0xe7) {
            cpuBehaviorState = 0;
        }
    }
    else if ((cpuBehaviorState == 10) && (actionState < 0x32)) {
        recognizedCommand = (unsigned short)(facing == '\x01');
        if (actionState == 0xa3) {
            cpuBehaviorState = 0xb;
        }
    }
    else if ((cpuBehaviorState == 0xb) && (actionState == 0xa3)) {
        buttonPulse[2] = 1;
        if (actionState == 0xe8) {
            cpuBehaviorState = 0;
        }
    }
    else if ((cpuBehaviorState == 0xc) && (actionState < 0x32)) {
        recognizedCommand = (unsigned short)(facing == '\x01');
        if (actionState == 0xa3) {
            cpuBehaviorState = 0xd;
        }
    }
    else if ((cpuBehaviorState == 0xd) && (actionState == 0xa3)) {
        buttonPulse[0] = 1;
        inputY = 1;
        if (actionState == 0xe6) {
            cpuBehaviorState = 0;
        }
    }
    else if ((cpuBehaviorState == 0xe) && (actionState < 0x32)) {
        recognizedCommand = (unsigned short)(facing == '\x01');
        if (actionState == 0xa3) {
            cpuBehaviorState = 0xf;
        }
    }
    else if ((cpuBehaviorState == 0xf) && (actionState == 0xa3)) {
        buttonPulse[1] = 1;
        inputY = 1;
        if (actionState == 0xe7) {
            cpuBehaviorState = 0;
        }
    }
    else if ((cpuBehaviorState == 0x10) && (actionState < 0x32)) {
        recognizedCommand = (unsigned short)(facing == '\x01');
        if (actionState == 0xa3) {
            cpuBehaviorState = 0x11;
        }
    }
    else if ((cpuBehaviorState == 0x11) && (actionState == 0xa3)) {
        buttonPulse[2] = 1;
        inputY = 1;
        if (actionState == 0xe8) {
            cpuBehaviorState = 0;
        }
    }
    else if ((cpuBehaviorState == 0x14) && (actionState < 0x32)) {
        buttonPulse[0] = 1;
        inputY = 1;
        if (actionState == 0xcc) {
            cpuBehaviorState = 0;
        }
    }
    else {
        if ((((1 < attackCollisionResult) && (hitstopFrames == 0)) &&
            ( (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 25.0f))
            && ((cpuBehaviorState != 1 && (cpuBehaviorState != 2)))) {
            cpuDecisionRoll = (unsigned short)RandomRange(0, 1000);
            if (actionState == 200) {
                if (((*opponentSlot)->positionY < 0.0) && (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (((distance.forward < 45.0) && (0 < cpuDecisionRoll)) && (cpuDecisionRoll < 300)) {
                    buttonPulse[0] = 1;
                    inputY = (unsigned short)RandomRange(0, 2);
                    return;
                }
                if (((distance.forward < 80.0) && (0 < cpuDecisionRoll)) && (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if (((distance.forward < 70.0) && (300 < cpuDecisionRoll)) && (cpuDecisionRoll < 600)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (0x3ca < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (600 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xc;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xe;
                    }
                    if (distance.forward < 50.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            cpuBehaviorState = 0x14;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xc9) {
                if ((((*opponentSlot)->positionY < 0.0) && (cpuDecisionRoll < 300)) &&
                    (attackCollisionResult == 3)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x15;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) && (300 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 0x226)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x28;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) && (0x226 < cpuDecisionRoll))
                    && ((cpuDecisionRoll < 600 && (meter >= 1000)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) && (600 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 0x2ee)) {
                    inputX = facing;
                    inputY = 0xff;
                    return;
                }
                if (cpuDecisionRoll < 100) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (((100 < cpuDecisionRoll) && (cpuDecisionRoll < 0x15e)) && (distance.forward < 130.0)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) && (0x1c2 < cpuDecisionRoll))
                    && ((cpuDecisionRoll < 600 && (distance.forward < 70.0)))) {
                    buttonPulse[2] = 1;
                    return;
                }
                if ((600 < cpuDecisionRoll) && (cpuDecisionRoll < 0x2ee)) {
                    inputX = facing;
                    inputY = 0xff;
                    return;
                }
                if (0x3d4 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (500 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xc;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xe;
                    }
                    if (distance.forward < 50.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            cpuBehaviorState = 0x14;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xca) {
                if (((((*opponentSlot)->positionY < 0.0) && (0x96 < cpuDecisionRoll))
                    && (cpuDecisionRoll < 200)) && ((meter >= 1000 && (distance.forward < 120.0))))
                {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                    return;
                }
                if ((0 < cpuDecisionRoll) && (cpuDecisionRoll < 200)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((200 < cpuDecisionRoll) && (cpuDecisionRoll < 500)) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (500 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xc;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xe;
                    }
                    return;
                }
            }
            if (actionState == 0xcb) {
                if ((0 < cpuDecisionRoll) && (cpuDecisionRoll < 300)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x28;
                    return;
                }
                if ((300 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) {
                    recognizedCommand = 10;
                    if (distance.forward > 160.0) {
                        recognizedCommand = 0xb;
                        if ((unsigned short)RandomRange(0, 3) == 0) {
                            recognizedCommand = 0xc;
                        }
                    }
                    return;
                }
                if ((600 < cpuDecisionRoll) && (cpuDecisionRoll < 0x28a)) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if (((0x28a < cpuDecisionRoll) && (cpuDecisionRoll < 0x29e)) &&
                    (meter >= 1000)) {
                    recognizedCommand = 0x65;
                    return;
                }
                if (900 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xcc) {
                if (((*opponentSlot)->positionY < 0.0) && (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (((distance.forward < 45.0) && (0 < cpuDecisionRoll)) && (cpuDecisionRoll < 300)) {
                    buttonPulse[0] = 1;
                    inputY = (unsigned short)RandomRange(0, 2);
                    return;
                }
                if (((distance.forward < 90.0) && (0 < cpuDecisionRoll)) && (cpuDecisionRoll < 400)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if (((distance.forward < 100.0) && (300 < cpuDecisionRoll)) && (cpuDecisionRoll < 600)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (0x3ca < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (600 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xc;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xe;
                    }
                    if (distance.forward < 50.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            cpuBehaviorState = 0x14;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xcd) {
                if ((((*opponentSlot)->positionY < 0.0) && (cpuDecisionRoll < 300)) &&
                    (attackCollisionResult == 3)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x15;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) && (300 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 0x226)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x28;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) && (0x226 < cpuDecisionRoll))
                    && ((cpuDecisionRoll < 600 && (meter >= 1000)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) && (600 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 0x2ee)) {
                    inputX = facing;
                    inputY = 0xff;
                    return;
                }
                if (cpuDecisionRoll < 100) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (((100 < cpuDecisionRoll) && (cpuDecisionRoll < 0x15e)) && (distance.forward < 130.0)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) && (0x1c2 < cpuDecisionRoll))
                    && ((cpuDecisionRoll < 600 && (distance.forward < 70.0)))) {
                    buttonPulse[2] = 1;
                    return;
                }
                if ((600 < cpuDecisionRoll) && (cpuDecisionRoll < 0x2ee)) {
                    inputX = facing;
                    inputY = 0xff;
                    return;
                }
                if (0x3d4 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (500 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xc;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 0xe;
                    }
                    if (distance.forward < 50.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            cpuBehaviorState = 0x14;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xce) {
                if ((cpuDecisionRoll > 600 - (attackCollisionResult == 3) * 400) &&
                    (cpuDecisionRoll < 0x28a)) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if ((0 < cpuDecisionRoll) && (cpuDecisionRoll < 300)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x28;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    return;
                }
                if ((300 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) {
                    recognizedCommand = 10;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if (distance.forward > 160.0) {
                        recognizedCommand = 0xb;
                        if ((unsigned short)RandomRange(0, 3) == 0) {
                            recognizedCommand = 0xc;
                        }
                    }
                    return;
                }
                if (((0x28a < cpuDecisionRoll) && (cpuDecisionRoll < 0x29e)) &&
                    (meter >= 1000)) {
                    recognizedCommand = 0x65;
                    return;
                }
                if (900 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xcf) {
                if (((*opponentSlot)->positionY < 0.0) && (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    return;
                }
                if ((distance.forward < 60.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[0] = 1;
                    return;
                }
                if (((distance.forward < 125.0) && (399 < cpuDecisionRoll)) && (cpuDecisionRoll < 700)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if (699 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        cpuBehaviorState = 3;
                    }
                    return;
                }
            }
            if (actionState == 0xd0) {
                if (((0x14 < cpuDecisionRoll) && (cpuDecisionRoll < 0x3c)) &&
                    ((attackCollisionResult == 3 && ((*opponentSlot)->positionY < 0.0)))) {
                    recognizedCommand = 10;
                    return;
                }
                if ((0x50 < cpuDecisionRoll) && (cpuDecisionRoll < 300)) {
                    buttonPulse[2] = 1;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 3;
                    return;
                }
            }
            if (actionState == 0xd1) {
                if (0x3b6 < cpuDecisionRoll) {
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 3;
                    return;
                }
            }
            if (actionState == 0xe7) {
                if ((0 < cpuDecisionRoll) && (cpuDecisionRoll < 200)) {
                    recognizedCommand = 10;
                    return;
                }
                if (((200 < cpuDecisionRoll) && (cpuDecisionRoll < 0xd2)) &&
                    (icGauge > 350.0)) {
                    recognizedCommand = 0x34;
                    return;
                }
                if ((0xdc < cpuDecisionRoll) && (cpuDecisionRoll < 300)) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if ((300 < cpuDecisionRoll) && (cpuDecisionRoll < 0x154)) {
                    recognizedCommand = 0x29;
                    return;
                }
                if (400 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        cpuBehaviorState = 0xc;
                    }
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        cpuBehaviorState = 0xe;
                    }
                    if (distance.forward < 50.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            cpuBehaviorState = 0x14;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xea) {
                if ((0 < cpuDecisionRoll) && (cpuDecisionRoll < 200)) {
                    recognizedCommand = 10;
                    return;
                }
                if (((200 < cpuDecisionRoll) && (cpuDecisionRoll < 0xd2)) &&
                    (icGauge > 350.0)) {
                    recognizedCommand = 0x34;
                    return;
                }
                if ((0xdc < cpuDecisionRoll) && (cpuDecisionRoll < 300)) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if ((300 < cpuDecisionRoll) && (cpuDecisionRoll < 0x154)) {
                    recognizedCommand = 0x29;
                    return;
                }
                if (400 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        cpuBehaviorState = 0xc;
                    }
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        cpuBehaviorState = 0xe;
                    }
                    if (distance.forward < 50.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            cpuBehaviorState = 0x14;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xeb) {
                if ((0 < cpuDecisionRoll) && (cpuDecisionRoll < 200)) {
                    recognizedCommand = 10;
                    return;
                }
                if (((200 < cpuDecisionRoll) && (cpuDecisionRoll < 0xd2)) &&
                    (icGauge > 350.0)) {
                    recognizedCommand = 0x34;
                    return;
                }
                if ((0xdc < cpuDecisionRoll) && (cpuDecisionRoll < 300)) {
                    recognizedCommand = 0x1e;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    return;
                }
                if ((300 < cpuDecisionRoll) && (cpuDecisionRoll < 0x154)) {
                    recognizedCommand = 0x29;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    return;
                }
                if (900 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                }
            }
            if ((actionState == 0xe9) && (500 < cpuDecisionRoll)) {
                cpuBehaviorState = 1;
                if (distance.forward < 50.0) {
                    cpuBehaviorState = 0x14;
                }
                return;
            }
        }
        if ((float)(unsigned short)RandomRange(0, 100) < 25.0f * cpuDifficultyLevel) {
            cpuDecisionRoll = (unsigned short)RandomRange(0, 1000);
            if (positionY == 0.0) {
                if (((*opponentSlot)->positionY == 0.0) &&
                    ((*opponentSlot)->actionState != 99)) {
                    if ((distance.forward < 40.0) &&
                        (((*opponentSlot)->positionY == 0.0 && (cpuDecisionRoll < 5)))) {
                        buttonPulse[2] = 1;
                        inputX = -facing;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < 60.0) {
                        if (cpuDecisionRoll < ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0xf + 0x14) {
                            buttonPulse[0] = 1;
                            inputY = 1;
                            return;
                        }
                    }
                    if (distance.forward < 45.0) {
                        if (cpuDecisionRoll < ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0xf + 0x14) {
                            buttonPulse[0] = 1;
                            inputY = 0;
                            return;
                        }
                    }
                    if ((distance.forward > 50.0) && (distance.forward < 80.0)) {
                        if ((cpuDecisionRoll < ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0xf + 0x41) && (0x28 < cpuDecisionRoll)) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                    }
                    if (((double)(0x46 - ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x46) < distance.forward) && (distance.forward < 95.0)) {
                        if ((cpuDecisionRoll < ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x14 + 0x50) && (0x46 < cpuDecisionRoll)) {
                            cpuBehaviorState = 0xc;
                            return;
                        }
                    }
                    if (((double)(0x50 - ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x46) < distance.forward) && (distance.forward < 110.0)) {
                        if ((cpuDecisionRoll < ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0xf + 0x80) && (0x78 < cpuDecisionRoll)) {
                            cpuBehaviorState = 8;
                            return;
                        }
                    }
                    if ((((distance.forward < 180.0) && (distance.forward > 150.0)) && (cpuDecisionRoll < 0xaa)) &&
                        (0x96 < cpuDecisionRoll)) {
                        cpuBehaviorState = 0x10;
                        return;
                    }
                    if (((distance.forward < 130.0) && (distance.forward > 100.0)) &&
                        ((cpuDecisionRoll < 0xc3 && (0xaa < cpuDecisionRoll)))) {
                        buttonPulse[1] = 1;
                        inputY = 0;
                        return;
                    }
                    if (((double)(0x50 - ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x50) < distance.forward) && (distance.forward < 120.0)) {
                        if ((cpuDecisionRoll < ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x19 + 0xb9) && (0xaa < cpuDecisionRoll)) {
                            cpuBehaviorState = 0xe;
                            return;
                        }
                    }
                    if (((double)(0x5a - ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x5a) < distance.forward) && (distance.forward < 120.0)) {
                        if ((cpuDecisionRoll < ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x19 + 0xe1) && (0xd2 < cpuDecisionRoll)) {
                            cpuBehaviorState = 10;
                            return;
                        }
                    }
                    if ((((distance.forward > 130.0) && (distance.forward < 170.0)) && (cpuDecisionRoll < 0x104)) &&
                        (0xfa < cpuDecisionRoll)) {
                        cpuBehaviorState = 10;
                        return;
                    }
                    if (((distance.forward < 80.0) && (cpuDecisionRoll < 0x113)) &&
                        ((0x104 < cpuDecisionRoll &&
                        ((icGauge > 500.0 &&
                        (199 < (*opponentSlot)->actionState)))))) {
                        recognizedCommand = 0x16;
                        return;
                    }
                    if ((((distance.forward < 80.0) && (cpuDecisionRoll < 0x118)) && (0x113 < cpuDecisionRoll)) &&
                        ((meter >= 1000 && (199 < (*opponentSlot)->actionState))
                        )) {
                        recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x65;
                        return;
                    }
                    if (((distance.forward > 160.0) && (cpuDecisionRoll < 0x136)) && (300 < cpuDecisionRoll)) {
                        recognizedCommand = 0x28;
                        return;
                    }
                    if ((((distance.forward > 100.0) && (distance.forward < 160.0)) && (cpuDecisionRoll < 0x140)) &&
                        (0x136 < cpuDecisionRoll)) {
                        recognizedCommand = 0x29;
                        return;
                    }
                    if (((distance.forward > 100.0) && (distance.forward < 160.0)) &&
                        ((cpuDecisionRoll < 0x145 && (0x140 < cpuDecisionRoll)))) {
                        recognizedCommand = 0x2a;
                        return;
                    }
                    if (((distance.forward > 100.0) && (distance.forward < 160.0)) &&
                        ((cpuDecisionRoll < 0x154 && (0x14a < cpuDecisionRoll)))) {
                        recognizedCommand = 10;
                        return;
                    }
                    if (((distance.forward > 160.0) && (cpuDecisionRoll < 0x168)) && (0x154 < cpuDecisionRoll)) {
                        recognizedCommand = 0xb;
                        return;
                    }
                    if (((distance.forward > 160.0) && (cpuDecisionRoll < 0x168)) && (0x154 < cpuDecisionRoll)) {
                        recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x1e;
                        return;
                    }
                    if (((cpuDecisionRoll < 800) && (700 < cpuDecisionRoll)) &&
                        ((0x31 < (*opponentSlot)->actionState &&
                        (((*opponentSlot)->actionState < 0x9c && (distance.forward > 100.0)))))) {
                        cpuBehaviorState = 5;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if ((*opponentSlot)->velocityY < 0.0) {
                        if (((distance.forward < 80.0) && (distance.vertical < 120.0)) && (cpuDecisionRoll < 10)) {
                            inputY = 0xff;
                            inputX = -facing;
                            return;
                        }
                        if (((distance.forward < 90.0) && (distance.vertical < 140.0)) &&
                            (((distance.vertical > 80.0 && (cpuDecisionRoll < 6)) &&
                            ((icGauge > 500.0 || ('\0' < icActive)))))) {
                            recognizedCommand = 0x15;
                            return;
                        }
                    }
                    if ((*opponentSlot)->velocityY > 0.0) {
                        if (((((distance.forward < 90.0) && (distance.vertical < 140.0)) && (distance.vertical > 80.0)) &&
                            (cpuDecisionRoll < 6)) &&
                            ((icGauge > 500.0 || ('\0' < icActive)))) {
                            recognizedCommand = 0x16;
                            return;
                        }
                        if (((distance.forward < 90.0) && (distance.vertical < 140.0)) &&
                            ((distance.vertical > 80.0 && (cpuDecisionRoll < 0xf)))) {
                            recognizedCommand = 0x15;
                            return;
                        }
                        if (((((distance.forward < 120.0) && (distance.forward > 80.0)) && (distance.vertical < 140.0)) &&
                            ((distance.vertical > 80.0 && (cpuDecisionRoll < 0x19)))) &&
                            ((0xf < cpuDecisionRoll &&
                            ((icGauge > 500.0 || ('\0' < icActive)))))) {
                            recognizedCommand = 0x2a;
                            return;
                        }
                        if ((((distance.forward < 160.0) && (distance.forward > 120.0)) && (distance.vertical < 300.0)) &&
                            (((distance.vertical > 160.0 && (cpuDecisionRoll < 0x28)) && (0x1e < cpuDecisionRoll)))) {
                            recognizedCommand = 0x28;
                            return;
                        }
                        if (((distance.forward > 130.0) && (distance.forward < 150.0)) &&
                            ((distance.vertical < 150.0 &&
                            (((distance.vertical > 120.0 && (cpuDecisionRoll < 0x6e)) && (0x50 < cpuDecisionRoll))))))
                        {
                            buttonPulse[1] = 1;
                            inputY = 0;
                            return;
                        }
                        if (((distance.forward < 70.0) && (cpuDecisionRoll < 0xdc)) &&
                            (((200 < cpuDecisionRoll &&
                            (((*opponentSlot)->positionY < -50.0 && (distance.vertical < 90.0))))
                            && (meter >= 2000)))) {
                            recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x79;
                            return;
                        }
                    }
                }
            }
            if ((positionY < 0.0) && (cpuBehaviorState != 3)) {
                if ((*opponentSlot)->positionY == 0.0) {
                    if (((distance.forward < 80.0) && (distance.vertical < 100.0)) && (cpuDecisionRoll < 100)) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if ((((distance.forward > 60.0) && (distance.forward < 100.0)) &&
                        ((distance.vertical > 60.0 && ((distance.vertical < 120.0 && (0xb4 < cpuDecisionRoll)))))) &&
                        (cpuDecisionRoll < 0xf0)) {
                        buttonPulse[2] = 1;
                        return;
                    }
                    if ((((distance.forward > 150.0) && (0xf0 < cpuDecisionRoll)) && (cpuDecisionRoll < 0xf5)) &&
                        (distance.vertical > 80.0)) {
                        recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x6e;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if (((distance.forward < 80.0) && (distance.vertical < 100.0)) && (cpuDecisionRoll < 0x14)) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if ((((distance.forward > 20.0) && (distance.forward < 100.0)) &&
                        ((distance.vertical > 0.0 &&
                        (((distance.vertical < 90.0 &&
                        ((*opponentSlot)->positionY < positionY)) &&
                        (0x14 < cpuDecisionRoll)))))) && (cpuDecisionRoll < 0x3c)) {
                        buttonPulse[1] = 1;
                        return;
                    }
                }
            }
        }
        if (actionState < 50 &&
            (((*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 156) ||
            ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 59)) &&
            positionY == 0.0 && (float)(unsigned short)RandomRange(0, 100) < 5.0f * cpuDifficultyLevel &&
            distance.forward > 120.0) {
            recognizedCommand = (unsigned short)(facing == 1); return;
        }
        if (actionState < 50 && (*opponentSlot)->actionState < 50 &&
            distance.forward > 800.0 && distance.forward < 80.0 &&
            (float)(unsigned short)RandomRange(0, 100) < 3.0f * cpuDifficultyLevel &&
            positionX > 150.0 && positionX < 490.0) {
            recognizedCommand = (unsigned short)(facing != 1); return;
        }
        if ((unsigned short)RandomRange(0, 1000) < 2) {
            cpuBehaviorState = 4;
            return;
        }
        if ((unsigned short)RandomRange(0, 100) < 2) {
            if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel) {
                cpuBehaviorState = 3;
            } else { cpuBehaviorState = 0; }
            if (((distance.forward > 180.0) && (positionY == 0.0)) &&
                ( (unsigned short)RandomRange(0, 100) < 2)) {
                inputX = 0;
                inputY = 0xff;
                return;
            }
            if ((((distance.forward < 170.0) && (distance.forward > 140.0)) && (positionY == 0.0)
                ) && ((*opponentSlot)->actionState < 0x32)) {
                inputX = facing;
                inputY = 0xff;
                return;
            }
        }
        if (cpuMoveRightFrames > 0) {
            if ((CollisionSide() != '\0') && (0xf < cpuMoveRightFrames)) {
                cpuMoveRightFrames = 0xf;
            }
            inputX = 1;
            return;
        }
        if (cpuMoveLeftFrames > 0) {
            if ((CollisionSide() != '\0') && (0xf < cpuMoveLeftFrames)) {
                cpuMoveLeftFrames = 0xf;
            }
            inputX = 0xff;
            return;
        }
        if (((unsigned short)RandomRange(0, 100) < 0x32) && (distance.forward < 120.0)) {
            if (facing == '\x01') {
                cpuMoveLeftFrames = ((unsigned short)RandomRange(0, 200)) + 0x3c;
            }
            else {
                cpuMoveRightFrames = ((unsigned short)RandomRange(0, 200)) + 0x3c;
            }
        }
        if ((unsigned short)RandomRange(0, 100) < 0x32) {
            if (facing == '\x01') {
                cpuMoveRightFrames = ((unsigned short)RandomRange(0, 200)) + 0x3c;
            }
            else {
                cpuMoveLeftFrames = ((unsigned short)RandomRange(0, 200)) + 0x3c;
            }
        }
        else if (facing == -1) {
            cpuMoveRightFrames = ((unsigned short)RandomRange(0, 200)) + 0x3c;
        }
        else {
            cpuMoveLeftFrames = ((unsigned short)RandomRange(0, 200)) + 0x3c;
        }
    }
    return;
}
