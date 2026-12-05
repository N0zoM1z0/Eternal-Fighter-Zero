// Mai CPU input generation, command selection and movement decisions.
#include "CharacterViews.h"
#include <math.h>

// Native CPU reads of the two character-specific auxiliary state words.
struct Character04CpuFields {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, assistState;
    int assistTimer, assistReady;
};
#define C04 (reinterpret_cast<Character04CpuFields *>(this))

void Character04::Slot05()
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

    if ((actionState == 0xa8) && (frameTick < 6)) {
        if (((*opponentSlot)->actionState != 200) &&
            (((((*opponentSlot)->actionState != 0xcc &&
            ((*opponentSlot)->actionState < 0xfa)) &&
            ((*opponentSlot)->positionY == 0.0)) &&
            ((*opponentSlot)->remainingHitCount == 0)))) {
            if ((distance.forward < 60.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if ((distance.forward < 60.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }
            if ((distance.forward < 100.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[1] = 1;
                inputY = 1;
                return;
            }
        }
        if (((((*opponentSlot)->actionState == 0xc9) ||
            ((*opponentSlot)->actionState == 0xca)) ||
            ((*opponentSlot)->actionState == 0xcd)) &&
            ((((*opponentSlot)->actionState < 0xfa &&
            ((*opponentSlot)->positionY == 0.0)) &&
            ((*opponentSlot)->remainingHitCount == 0)))) {
            if (((distance.forward < 80.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) &&
                (icGauge > 500.0)) {
                recognizedCommand = 0x2a;
                return;
            }
            if (((distance.forward < 120.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) &&
                (meter >= 1000)) {

                recognizedCommand = ((unsigned short)RandomRange(0,2)) + 100;
                return;
            }
        }
    }
    if ((actionState == 0xa8) || (actionState == 0xa9)) {
        if (distance.forward < 120.0) {
            if ((distance.forward < 60.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if ((distance.forward < 60.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f) &&
                (meter >= 1000)) {
                recognizedCommand = 0x6e;
                return;
            }
            if ((distance.forward < 100.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[1] = 1;
                inputY = 1;
                return;
            }
            if (((distance.forward < 80.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) &&
                (icGauge > 500.0)) {
                recognizedCommand = 0x2a;
                return;
            }
            if (((distance.forward < 120.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) &&
                (meter >= 1000)) {

                recognizedCommand = ((unsigned short)RandomRange(0,2)) + 100;
                return;
            }
        }
        if (distance.forward < 160.0) {

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f) &&
                (meter >= 1000)) {
                recognizedCommand = 0x6e;
                return;
            }

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f) &&
                (icGauge > 500.0)) {
                recognizedCommand = 0x2a;
                return;
            }

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f) &&
                (icGauge > 500.0)) {
                recognizedCommand = 0x20;
                return;
            }
        }
        if ((distance.forward < 220.0) && (distance.forward > 160.0)) {

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 2.0f) &&
                (meter == 3000)) {
                recognizedCommand = 0x66;
                return;
            }

            if ((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 2.0f) {
                recognizedCommand = 0x28;
                return;
            }

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f) &&
                (positionY == 0.0)) {
                buttonPulse[1] = 1;
                inputX = facing;
                return;
            }

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f) &&
                (positionY == 0.0)) {
                buttonPulse[2] = 1;
                inputX = facing;
                return;
            }
        }
        if ((distance.forward > 220.0) &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 2.0f)) {
            recognizedCommand = 0x28;
            return;
        }
    }
    if (((actionState == 0xaa) && (animationFrame == 1)) &&
        (frameTick == 0)) {

        if ((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f) {
            cpuBehaviorState = 3;
            return;
        }
        if (((distance.vertical < 70.0) && (distance.forward < 80.0)) &&
            ((
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f &&
            (icGauge > 500.0)))) {
            recognizedCommand = 0x16;
            return;
        }
        if (((distance.vertical < 60.0) && (distance.forward < 70.0)) &&
            ( (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f
            )) {
            recognizedCommand = 0x14;
            return;
        }
        if ((((positionY - (*opponentSlot)->positionY <
            0.0) &&
            (positionY - (*opponentSlot)->positionY > -60.0)) &&
            (distance.forward < 80.0)) &&
            ( (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f
            )) {
            buttonPulse[0] = 1;
            return;
        }
        if (((distance.vertical < 40.0) && (distance.forward < 120.0)) &&
            ( (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f
            )) {
            buttonPulse[1] = 1;
            return;
        }
        if (((positionY - (*opponentSlot)->positionY <
            0.0) &&
            (positionY - (*opponentSlot)->positionY > -60.0)) &&
            ((distance.forward < 80.0 &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f)))) {
            buttonPulse[2] = 1;
            return;
        }
    }
    if ((((((*opponentSlot)->actionState == 0xa8) ||
        ((*opponentSlot)->actionState == 0xa9)) ||
        ((*opponentSlot)->actionState == 0xaa)) &&
        ((positionY == 0.0 &&
        ( (float)((unsigned short)RandomRange(0,100)) < 15.0f * cpuDifficultyLevel
        )))) && ((cpuBehaviorState != 2 &&
        ((*opponentSlot)->hitstunFrames == 0)))) {

        cpuDecisionRoll = (unsigned short)RandomRange(0,100);
        if ((((cpuDecisionRoll < 3) && (icGauge > 500.0))
            && (distance.forward < 90.0)) &&
            ((*opponentSlot)->positionY == 0.0)) {
            recognizedCommand = 0x48;
            return;
        }
        if (((cpuDecisionRoll < 7) && (icGauge > 500.0))
            && (distance.forward < 70.0)) {
            recognizedCommand = 0x20;
            return;
        }
        if (((cpuDecisionRoll < 0x11) && (0xc < cpuDecisionRoll)) &&
            ((meter >= 1000 && (distance.forward < 140.0)))) {

            recognizedCommand = ((unsigned short)RandomRange(0,2)) + 0x6e;
            return;
        }
        if (((cpuDecisionRoll < 0x12) && (0x16 < cpuDecisionRoll)) &&
            ((meter >= 1000 && (distance.forward < 100.0)))) {

            recognizedCommand = ((unsigned short)RandomRange(0,2)) + 100;
            return;
        }
        if (cpuDecisionRoll < 0x1e) {
            cpuBehaviorState = 2;
            return;
        }
    }
    if (((((((*opponentSlot)->actionState == 0xa8) ||
        ((*opponentSlot)->actionState == 0xa9)) ||
        ((*opponentSlot)->actionState == 0xaa)) &&
        ((positionY < 0.0 &&
        (
        (float)((unsigned short)RandomRange(0,100)) < 15.0f * cpuDifficultyLevel)))) &&
        (cpuBehaviorState != 2)) &&
        ((*opponentSlot)->hitstunFrames == 0)) {

        cpuDecisionRoll = (unsigned short)RandomRange(0,100);
        if (cpuDecisionRoll < 0x1e) {
            cpuBehaviorState = 2;
            return;
        }
        if (((distance.forward < 100.0) && (cpuDecisionRoll < 0x16)) &&
            (icGauge > 500.0)) {
            recognizedCommand = 0x16;
            return;
        }
        if ((distance.forward < 100.0) && (cpuDecisionRoll < 0x2a)) {
            recognizedCommand = 0x14;
            return;
        }
    }
    if ((icGauge > 500.0 || icActive > 0) &&
        (float)(unsigned short)RandomRange(0,100) < 8.0f * cpuDifficultyLevel &&
        (*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 157 &&
        (actionState == 0xfa || actionState == 0xfb || actionState == 0xfc ||
        actionState == 0x100 || actionState == 0x12f || actionState == 0x130 || actionState == 0x131)) {
        recognizedCommand = 0x34;
        return;
    }

    if ((icGauge > 500.0 || icActive > 0) &&
        (float)(unsigned short)RandomRange(0,100) < 1.0f * cpuDifficultyLevel && attackCollisionResult == 3 &&
        (actionState == 0x100 || (actionState == 0xd4 && distance.forward < 60.0))) {
        recognizedCommand = 0x34;
        return;
    }

    if ((actionState == 0xfe || actionState == 0xff) &&
        C04->assistState == 0 && C04->assistReady == 1 &&
        (float)(unsigned short)RandomRange(0,100) < 5.0f * cpuDifficultyLevel) {
        buttonPulse[3] = 1;
        inputX = facing;
        return;
    }

    if (actionState == 0x60 && distance.forward < 120.0 &&
        C04->assistState == 0 && C04->assistReady == 1 &&
        (float)(unsigned short)RandomRange(0,100) < 5.0f * cpuDifficultyLevel) {
        buttonPulse[3] = 1;
        inputX = facing;
        return;
    }

    if ((*opponentSlot)->actionState > 58 && (*opponentSlot)->actionState < 157 &&
        C04->assistReady == 0 && (float)(unsigned short)RandomRange(0,100) < 5.0f * cpuDifficultyLevel) {
        buttonPulse[3] = 1;
        inputX = 0;
        inputY = 0;
        return;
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

        inputX = ((unsigned short)RandomRange(0,2)) + -1;
        if (((actionState == 4) || (actionState == 5)) ||
            (actionState == 6)) {
            recognizedCommand = (unsigned short)(facing == '\x01')
            ;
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
    else if (cpuBehaviorState == 6) {
        if (positionY == 0.0) {
            inputY = 0xff;
            inputX = facing;
        }
        if (positionY < 0.0) {
            recognizedCommand = 0x14;
        }
        if (((actionState == 0xfa) &&
            (cpuBehaviorState = 0, C04->assistState == 0))
            && (C04->assistReady == 1)) {
            buttonPulse[3] = 1;

            inputX =
            ((unsigned short)RandomRange(0,2) == 0) * facing;
        }
    }
    else {
        if (((1 < attackCollisionResult) && (hitstopFrames == 0)) &&
            ((
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 25.0f &&
            ((cpuBehaviorState != 1 && (cpuBehaviorState != 2)))))
            ) {

            cpuDecisionRoll = (unsigned short)RandomRange(0,1000);
            if (actionState == 200) {
                if (((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((distance.forward < 160.0) && (cpuDecisionRoll < 10)) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (((distance.forward < 125.0) && (100 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 400)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((400 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 0x1b8)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }

                if (cpuDecisionRoll > 900 - (int)(C04->assistState == 0 && C04->assistReady == 0) * 200) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }

                if (cpuDecisionRoll > 699 - (int)(C04->assistState == 0 && C04->assistReady == 1) * 300) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xc9) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 200)) &&
                    (attackCollisionResult == 3)) {
                    inputX = facing;
                    inputY = 0xff;
                    return;
                }
                if (((distance.forward < 50.0) && (attackCollisionResult == 2)) &&
                    ((cpuDecisionRoll < 0x96 &&
                    ( ((unsigned short)RandomRange(0,3)) == 0)))) {
                    cpuBehaviorState = 6;
                    inputY = 0;
                    buttonPulse[0] = 0;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (200 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 500)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if (((0 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 0x82)) &&
                    (C04->assistReady == 0)) {
                    buttonPulse[3] = 1;
                    inputX = 0;
                    inputY = 0;
                    return;
                }
                if (((0x82 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 400)) && (distance.forward < 140.0)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (((400 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 0x1cc)) && (distance.forward < 140.0)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((cpuDecisionRoll > 0x23a - (int)(C04->assistReady == 1) * 0x96) && (cpuDecisionRoll < 0x2a8))
                {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 0x28;
                    if (attackCollisionResult == 3 && icGauge > 500.0) {
                        recognizedCommand = 0x2a;
                    }
                    return;
                }
                if ((((0x1cc < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 0x230)) &&
                    ((*opponentSlot)->positionY == 0.0)) &&
                    ((distance.forward < 100.0 && (C04->assistReady == 0)))) {
                    recognizedCommand = 0x1e;
                    return;
                }

                if (cpuDecisionRoll > 900 - (int)(C04->assistState == 0 && C04->assistReady == 0) * 200) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    if (C04->assistState == 0 && C04->assistReady == 1) {
                        buttonPulse[3] = 1;

                        inputX =
                        ((unsigned short)RandomRange(0,2) == 0) * facing;
                    }
                    return;
                }

                if (((cpuDecisionRoll > 700 - (int)(C04->assistState == 0 && C04->assistReady == 0) * 200) &&
                    (cpuBehaviorState = 1,
                    C04->assistState == 0)) && (C04->assistReady == 1)
                    ) {
                    buttonPulse[3] = 1;

                    inputX =
                    ((unsigned short)RandomRange(0,2) == 0) * facing;
                }
            }
            if (actionState == 0xca) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 300)) && (distance.forward < 90.0)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (300 < cpuDecisionRoll)) &&
                    ((cpuDecisionRoll < 500 && (distance.forward > 150.0)))) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    inputX = facing;
                    return;
                }
                if (((((*opponentSlot)->positionY < 0.0) &&
                    (500 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 600)) &&
                    (C04->assistReady == 0)) {
                    buttonPulse[3] = 1;
                    inputX = 0;
                    inputY = 0;
                    return;
                }
                if ((cpuDecisionRoll < 100) && (distance.forward < 110.0)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((100 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 300)) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (((300 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 0x1c2)) &&
                    ((*opponentSlot)->positionY == 0.0)) {
                    recognizedCommand = 0x1e;
                    if (distance.forward > 120.0) {
                        recognizedCommand = 0x1f;
                    }
                    return;
                }
                if ((0x23a < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 0x26c)) {

                    recognizedCommand = ((unsigned short)RandomRange(0,1)) + 0x28;
                    if (attackCollisionResult == 3 && icGauge > 500.0) {
                        recognizedCommand = 0x2a;
                    }
                    return;
                }

                if (cpuDecisionRoll > 900 - (int)(C04->assistState == 0 && C04->assistReady == 0) * 200) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    if (C04->assistState == 0 && C04->assistReady == 1) {
                        buttonPulse[3] = 1;

                        inputX =
                        ((unsigned short)RandomRange(0,2) == 0) * facing;
                    }
                    return;
                }
                if (((700 < cpuDecisionRoll) &&
                    (cpuBehaviorState = 1,
                    C04->assistState == 0)) && (C04->assistReady == 1)
                    ) {
                    buttonPulse[3] = 1;

                    inputX =
                    ((unsigned short)RandomRange(0,2) == 0) * facing;
                }
            }
            if (actionState == 0xcb) {
                if (((200 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 500)) &&
                    (C04->assistReady == 0)) {
                    buttonPulse[3] = 1;
                    inputX = 0;
                    inputY = 0;
                    return;
                }
                if (((0 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 300)) &&
                    ((*opponentSlot)->positionY == 0.0)) {
                    buttonPulse[2] = 1;
                    inputX = facing;
                    inputY = 0;
                    return;
                }
                if (((500 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 0x226)) &&
                    ((*opponentSlot)->positionY == 0.0)) {
                    recognizedCommand = 0x1e;
                    if (distance.forward > 120.0) {
                        recognizedCommand = 0x1f;
                    }
                    return;
                }
                if ((0x28a < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 700)) {

                    recognizedCommand = ((unsigned short)RandomRange(0,1)) + 0x28;
                    if (attackCollisionResult == 3 && icGauge > 500.0) {
                        recognizedCommand = 0x2a;
                    }
                    return;
                }
                if ((0x28a < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 700)) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 0x28;
                    if (attackCollisionResult == 3 && icGauge > 500.0) {
                        recognizedCommand = 0x2a;
                    }
                    return;
                }
                if (((700 < cpuDecisionRoll) &&
                    (cpuBehaviorState = 1,
                    C04->assistState == 0)) && (C04->assistReady == 1)
                    ) {
                    buttonPulse[3] = 1;

                    inputX =
                    ((unsigned short)RandomRange(0,2) == 0) * facing;
                }
            }
            if (actionState == 0xcc) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 300)) && (distance.forward < 50.0)) {
                    buttonPulse[0] = 1;
                    inputY = 1;

                    if ((unsigned short)RandomRange(0,3) == 0) {
                        cpuBehaviorState = 6;
                        inputY = 0;
                        buttonPulse[0] = 0;
                    }
                    return;
                }
                if (((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 50.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }

                if (cpuDecisionRoll > 900 - (int)(C04->assistState == 0 && C04->assistReady == 0) * 100) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    if (C04->assistState == 0 && C04->assistReady == 1) {
                        buttonPulse[3] = 1;

                        inputX =
                        ((unsigned short)RandomRange(0,2) == 0) * facing;
                    }
                    return;
                }
                if (800 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xcd) {
                if (cpuDecisionRoll < 300) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (((cpuDecisionRoll < 400) && (distance.forward > 140.0)) &&
                    ((*opponentSlot)->positionY == 0.0)) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (((cpuDecisionRoll < 400) &&
                    (cpuDecisionRoll < 500)) && (distance.forward < 100.0)) {
                    buttonPulse[2] = 1;
                    return;
                }
                if ((cpuDecisionRoll > 0x226 - (int)(C04->assistReady == 1) * 0x96) && (cpuDecisionRoll < 700)) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 0x28;
                    if (attackCollisionResult == 3 && icGauge > 500.0) {
                        recognizedCommand = 0x2a;
                    }
                    return;
                }

                if ((cpuDecisionRoll > 900 - (int)(C04->assistState == 0 && C04->assistReady == 0) * 200) &&
                    (attackCollisionResult == 3)) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }

                if (cpuDecisionRoll > 900 - (int)(C04->assistState == 0 && C04->assistReady == 0) * 200) {
                    cpuBehaviorState = 1;
                    if (C04->assistState == 0 && C04->assistReady == 1) {
                        buttonPulse[3] = 1;

                        inputX =
                        ((unsigned short)RandomRange(0,2) == 0) * facing;
                    }
                    return;
                }
            }
            if (actionState == 0xce) {
                if (((200 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 500)) &&
                    (C04->assistReady == 0)) {
                    buttonPulse[3] = 1;
                    inputX = 0;
                    inputY = 0;
                    return;
                }
                if ((0 < cpuDecisionRoll) && (cpuDecisionRoll < 300)
                    ) {
                    recognizedCommand = 0x1f;
                    return;
                }
                if (((0x15e < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 400)) &&
                    (icGauge > 500.0)) {
                    recognizedCommand = 0x34;
                    return;
                }
                if ((cpuDecisionRoll > 0x226 - (int)(C04->assistReady == 1) * 0x96) && (cpuDecisionRoll < 700)) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 0x28;
                    if (attackCollisionResult == 3 && icGauge > 500.0) {
                        recognizedCommand = 0x2a;
                    }
                    return;
                }
                if (700 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xcf) {
                if (((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    return;
                }
                if ((distance.forward < 60.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[0] = 1;
                    return;
                }
                if (((distance.forward < 125.0) && (399 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 700)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }

                if (cpuDecisionRoll > 699 - (int)(C04->assistState == 0 && C04->assistReady == 1) * 300) {
                    cpuBehaviorState = 1;

                    if ((unsigned short)RandomRange(0,4) == 0) {
                        cpuBehaviorState = 3;
                    }
                    return;
                }
            }
            if (actionState == 0xd0) {
                if ((0x50 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < 300)) {
                    buttonPulse[2] = 1;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 3;
                    return;
                }
            }
            if (actionState == 0xd1) {
                if (0x3b6 < cpuDecisionRoll) {

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 3;
                    return;
                }
            }
        }

        if ((float)((unsigned short)RandomRange(0,100)) < 25.0f * cpuDifficultyLevel) {

            cpuDecisionRoll = (unsigned short)RandomRange(0,1000);
            if (positionY == 0.0) {
                if (((*opponentSlot)->positionY == 0.0) &&
                    ((*opponentSlot)->actionState != 99)) {
                    if ((distance.forward < 40.0) &&
                        (((*opponentSlot)->positionY == 0.0 &&
                        (cpuDecisionRoll < 3)))) {
                        buttonPulse[2] = 1;
                        inputX = -facing;
                        inputY = 0;
                        return;
                    }
                    if ((((distance.forward < 60.0) &&
                        ((*opponentSlot)->actionState < 0x32)) &&
                        ((*opponentSlot)->actionState < 0xa8)) &&
                        (cpuDecisionRoll < 5)) {
                        cpuBehaviorState = 6;
                        return;
                    }
                    if (distance.forward < 50.0) {

                        if ((cpuDecisionRoll < (int)((*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 157) * 0x32 + 0x19) &&
                            ((*opponentSlot)->actionState < 200)) {
                            buttonPulse[0] = 1;
                            inputY = 1;
                            return;
                        }
                    }
                    if ((((distance.forward < 80.0) && (cpuDecisionRoll < 10)) &&
                        (meter >= 1000)) &&
                        (199 < (*opponentSlot)->actionState)) {

                        recognizedCommand = ((unsigned short)RandomRange(0,2)) + 100;
                        return;
                    }
                    if (((distance.forward > 80.0) && (distance.forward < 120.0)) &&
                        (cpuDecisionRoll < 0x14)) {
                        buttonPulse[0] = 1;
                        inputY = 0;
                        return;
                    }
                    if (((distance.forward < 130.0) && (distance.forward > 80.0)) &&
                        ((cpuDecisionRoll < 0x1e &&
                        (0xf < cpuDecisionRoll)))) {
                        buttonPulse[1] = 1;
                        inputY = 1;
                        return;
                    }
                    if ((((distance.forward < 150.0) && (distance.forward > 90.0)) &&
                        (cpuDecisionRoll < 0x1e)) &&
                        (0x14 < cpuDecisionRoll)) {
                        buttonPulse[1] = 1;
                        inputY = 0;
                        return;
                    }
                    if (((distance.forward < 200.0) && (distance.forward > 160.0)) &&
                        ((cpuDecisionRoll < 0x2d &&
                        (0x1e < cpuDecisionRoll)))) {
                        buttonPulse[1] = 1;

                        if (((unsigned short)RandomRange(0,2)) == 0) {
                            buttonPulse[1] = 0;
                            buttonPulse[2] = 1;
                        }
                        inputY = 0;
                        inputX = facing;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if ((*opponentSlot)->velocityY < 0.0) {
                        if (((distance.forward < 80.0) && (distance.vertical < 180.0)) &&
                            ((distance.vertical > 90.0 && (cpuDecisionRoll < 0x1e)))) {
                            inputY = 0xff;
                            inputX = -facing;
                            return;
                        }
                        if ((((distance.forward > 130.0) && (distance.vertical < 180.0)) &&
                            (distance.vertical > 90.0)) &&
                            ((0x1e < cpuDecisionRoll &&
                            (cpuDecisionRoll < 0x46)))) {
                            inputY = 0xff;
                            inputX = -facing;
                            return;
                        }
                        if (((distance.forward < 150.0) && (distance.forward > 60.0)) &&
                            ((0x46 < cpuDecisionRoll &&
                            (cpuDecisionRoll < 0x6e)))) {
                            buttonPulse[0] = 1;
                            inputX = facing;
                            inputY = 0;
                            return;
                        }
                    }
                    if ((*opponentSlot)->velocityY > 0.0) {
                        if ((((distance.forward < 80.0) && (distance.vertical < 180.0)) &&
                            (distance.vertical > 90.0)) && (cpuDecisionRoll < 0x1e)) {
                            inputY = 0xff;
                            inputX = -facing;
                            return;
                        }
                        if (((distance.forward > 130.0) && (distance.vertical < 180.0)) &&
                            ((distance.vertical > 90.0 &&
                            ((0x1e < cpuDecisionRoll &&
                            (cpuDecisionRoll < 0x46)))))) {
                            inputY = 0xff;
                            inputX = -facing;
                            return;
                        }
                        if ((((distance.forward < 150.0) && (distance.forward > 60.0)) &&
                            (distance.vertical > 130.0)) &&
                            ((0x46 < cpuDecisionRoll &&
                            (cpuDecisionRoll < 0x6e)))) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                        if (((distance.forward < 100.0) && (distance.vertical > 160.0)) &&
                            ((distance.vertical < 240.0 &&
                            ((0 < cpuDecisionRoll &&
                            (cpuDecisionRoll < 0x8c)))))) {
                            buttonPulse[2] = 1;
                            inputY = 0;
                            return;
                        }
                        if ((((distance.forward < 140.0) && (distance.forward > 90.0)) &&
                            (distance.vertical > 90.0)) &&
                            ((0xa0 < cpuDecisionRoll &&
                            (cpuDecisionRoll < 0xdc)))) {
                            buttonPulse[1] = 1;
                            inputY = 0;
                            return;
                        }
                        if (((distance.forward < 130.0) && (distance.vertical < 80.0)) &&
                            ((0xdc < cpuDecisionRoll &&
                            ((cpuDecisionRoll < 300 &&
                            (icGauge > 500.0)))))) {
                            buttonPulse[1] = 1;
                            inputY = 0;
                            return;
                        }
                    }
                }
            }
            if ((positionY < 0.0) &&
                (cpuBehaviorState != 3)) {
                if ((*opponentSlot)->positionY == 0.0) {
                    if (((distance.forward < 100.0) && (distance.vertical < 100.0)) &&
                        (
                        cpuDecisionRoll < (int)((unsigned int)((*opponentSlot)->positionY ==
                        0.0) * 100 + 100))) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (((distance.forward < 140.0) && (distance.vertical < 80.0)) &&
                        ((200 < cpuDecisionRoll &&
                        (cpuDecisionRoll < 0x104)))) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (((distance.forward < 140.0) && (distance.forward > 80.0)) &&
                        ((distance.vertical > 40.0 &&
                        (((distance.vertical < 80.0 && (0x104 < cpuDecisionRoll)) &&
                        (cpuDecisionRoll < 0x109)))))) {
                        buttonPulse[2] = 1;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if (((distance.forward < 120.0) && (distance.vertical < 90.0)) &&
                        (((*opponentSlot)->positionY > positionY &&
                        (cpuDecisionRoll < 0x6e)))) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (((distance.forward < 140.0) && (distance.vertical < 90.0)) &&
                        (cpuDecisionRoll < 0xd2)) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if ((((distance.forward < 150.0) && (distance.forward > 100.0)) &&
                        (distance.vertical < 90.0)) &&
                        (((*opponentSlot)->positionY > positionY &&
                        (cpuDecisionRoll < 0x9c4)))) {
                        buttonPulse[2] = 1;
                        return;
                    }
                }
            }
        }
        if ((actionState < 0x32) &&
            ((((0x95 < (*opponentSlot)->actionState &&
            ((*opponentSlot)->actionState < 0x9c)) ||
            ((0x31 < (*opponentSlot)->actionState &&
            ((*opponentSlot)->actionState < 0x3b)))) &&
            (positionY == 0.0)))) {

            if (((float)((unsigned short)RandomRange(0,100)) <
                (float)(int)((int)((C04->assistState == 1 && C04->assistReady == 1) &&
                (((*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 157) ||
                ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 59))) * 2 +
                1 + ((*opponentSlot)->actionState == 99) * 4) *
                cpuDifficultyLevel) && (distance.forward > 80.0)) {
                recognizedCommand =
                (unsigned short)(facing == '\x01');
                return;
            }
        }
        if (actionState < 50 && (*opponentSlot)->actionState < 50 &&
            distance.forward > 60.0 && distance.forward < 140.0 &&
            (float)(unsigned short)RandomRange(0,100) < 2.0f * cpuDifficultyLevel &&
            positionX > 120.0 && positionX < 520.0 && C04->assistReady == 0) {
            recognizedCommand = (unsigned short)(facing != '\x01')
            ;
            return;
        }

        if (((unsigned short)RandomRange(0,1000)) < ((C04->assistReady == 1) + 2)) {
            cpuBehaviorState = 4;
            return;
        }

        if (((unsigned short)RandomRange(0,100)) < 2) {

            if ((float)(unsigned short)RandomRange(0,100) < 8.0f * cpuDifficultyLevel) {
                cpuBehaviorState = 3;
            } else { cpuBehaviorState = 0; }
            if (((distance.forward > 160.0) &&
                (positionY == 0.0)) &&
                ( ((unsigned short)RandomRange(0,100)) < 3)) {
                inputX = 0;
                inputY = 0xff;
                return;
            }
            if (((distance.forward < 100.0) &&
                (positionY == 0.0)) &&
                (( ((unsigned short)RandomRange(0,100)) < 2 &&
                ((*opponentSlot)->actionState < 0xa8)))) {
                inputX = 0;
                inputY = 0xff;
                return;
            }
            if (((distance.forward < 170.0) && (distance.forward > 120.0)) &&
                (positionY == 0.0)) {
                inputX = facing;
                inputY = 0xff;
                return;
            }
        }
        if (cpuMoveRightFrames > 0) {

            if (((CollisionSide()) != '\0') && (0xf < cpuMoveRightFrames)) {
                cpuMoveRightFrames = 0xf;
            }
            inputX = 1;

            return;
        }
        if (cpuMoveLeftFrames > 0) {

            if (((CollisionSide()) != '\0') && (0xf < cpuMoveLeftFrames)) {
                cpuMoveLeftFrames = 0xf;
            }
            inputX = 0xff;

            return;
        }

        if ((((unsigned short)RandomRange(0,100)) < 0x3c) && (distance.forward < 150.0)) {
            if (facing == '\x01') {

                cpuMoveLeftFrames = ((unsigned short)RandomRange(0,200)) + 0x3c;
            }
            else {

                cpuMoveRightFrames = ((unsigned short)RandomRange(0,200)) + 0x3c;
            }
        }

        if (((unsigned short)RandomRange(0,100)) < 0x28) {
            if (facing == '\x01') {

                cpuMoveRightFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
            }
            else {

                cpuMoveLeftFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
            }
        }
        else if (facing == -1) {

            cpuMoveRightFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
        }
        else {

            cpuMoveLeftFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
        }

    }

}
#undef C04
