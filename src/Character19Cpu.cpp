// Kanna CPU input generation and command/state selection, reconstructed as
// natural C++ from the complete native Slot05 decompilation.
#include "CharacterViews.h"
#include <math.h>





void Character19::Slot05()
{


  recognizedCommand = 99;
  if (0 < cpuMoveRightFrames) {
    cpuMoveRightFrames = cpuMoveRightFrames + -1;
  }
  if (0 < cpuMoveLeftFrames) {
    cpuMoveLeftFrames = cpuMoveLeftFrames + -1;
  }
  inputX = 0;
  inputY = 0;
  buttonPulse[0] = 0;
  buttonPulse[1] = 0;
  buttonPulse[2] = 0;
  buttonPulse[3] = 0;
  guardInputFrames = 0;
  cpuSpecialCooldownA = cpuSpecialCooldownA + -1;
  cpuSpecialCooldownB = cpuSpecialCooldownB + -1;
  if (cpuSpecialCooldownA < 0) {
    cpuSpecialCooldownA = 0;
  }
  if ((0x31 < actionState) && (actionState < 0xa1)) {
    cpuSpecialCooldownA = 0xb4;
  }
  if (cpuSpecialCooldownB < 0) {
    cpuSpecialCooldownB = 0;
  }
  if ((float)(unsigned short)RandomRange(0,1000) <
      25.0f * cpuDifficultyLevel +
      ((int)(positionY < 0.0) * 30) * cpuDifficultyLevel +
      (cpuBehaviorState == 3) * 400 +
      (actionState == 0xaa) * 300) {
    guardInputFrames = 0x3c;
  }
  if ((double)(unsigned short)RandomRange(0,2000) <
      ((double)('\0' < throwInvulnerabilityFrames) * 4.0 + 1.0) * 8.0
      * (double)cpuDifficultyLevel *
      (double)(((int)(actionState > 0x95 && actionState < 0x9d) * 2) + 1)) {
    guardInputFrames = 0x3c;
  }
  if (((float)(unsigned short)RandomRange(0,1000) < 40.0f * cpuDifficultyLevel) &&
      (199 < actionState)) {
    guardInputFrames = 0x3c;
  }
  if ((attackWasGuarded == 1) && (cpuBehaviorState == 2)) {
    guardInputFrames = 0x1e;
    if (actionState < 200) {
      cpuBehaviorState = 0;
    }
  }
  else {
    struct { double forward; double vertical; } distance;
    distance.forward = ((*opponentSlot)->positionX - positionX) *
            (double)(int)facing;
    distance.vertical = fabs(positionY - (*opponentSlot)->positionY);
    if (actionState >= 0x32 && actionState <= 0x96 && frameTick == 0) {


      if ((float)(unsigned short)RandomRange(0,100) < 8.0f * cpuDifficultyLevel) {
        cpuBehaviorState = 3;
      }
      else {
        cpuBehaviorState = 0;
      }

      inputX = 1 - (((unsigned short)RandomRange(0,100) < 0x32) << 1);

      buttonPulse[3] = (double)(unsigned short)RandomRange(0,0xf0) < distance.vertical;

      buttonPulse[3] = (double)(unsigned short)RandomRange(0,0x140) < distance.forward;
      if ((((199 < (*opponentSlot)->actionState) &&
           ((*opponentSlot)->actionState < 0xfa)) &&
          ((*opponentSlot)->animationFrame < 3)) &&
         ((distance.vertical < 100.0 && (distance.forward < 150.0)))) {
        buttonPulse[3] = 0;
      }

    return;
  }

      if ((actionState == 0xa8) && (frameTick < 6)) {
        if (((((*opponentSlot)->actionState != 200) &&
             ((*opponentSlot)->actionState != 0xcc)) &&
            ((*opponentSlot)->actionState < 0xfa)) &&
           (((*opponentSlot)->positionY == 0.0 &&
            ((*opponentSlot)->remainingHitCount == 0)))) {
          if ((distance.forward < 45.0) &&
             (
             (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 2.0f)) {
            buttonPulse[0] = 1;
            inputY = 1;
            return;
          }
          if ((distance.forward < 60.0) &&
             ( (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 1.0f
             )) {
            buttonPulse[0] = 1;
            inputY = 0;
            return;
          }
        }
        if (((((((*opponentSlot)->actionState == 0xc9) ||
               ((*opponentSlot)->actionState == 0xca)) ||
              ((*opponentSlot)->actionState == 0xcd)) &&
             (((*opponentSlot)->actionState < 0xfa &&
              ((*opponentSlot)->positionY == 0.0)))) &&
            (((*opponentSlot)->remainingHitCount == 0 &&
             ((distance.forward > 60.0 && (distance.forward < 80.0)))))) &&
           ( (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 1.0f))
        {
          buttonPulse[1] = 1;
          inputY = 1;
          inputX = 0;
          return;
        }
      }
      if ((actionState == 0xa8) || (actionState == 0xa9)) {

        if (((float)(unsigned short)RandomRange(0,8000) < cpuDifficultyLevel * cpuDifficultyLevel * 4.0f)
           && (icGauge > 500.0)) {
          recognizedCommand = 0xc;
          return;
        }
        if (distance.forward < 20.0) {

          if (((float)(unsigned short)RandomRange(0,0x708) < cpuDifficultyLevel * 4.0f) &&
             (icGauge > 500.0)) {
            recognizedCommand = 0x14;
            return;
          }
          if ((distance.forward < 60.0) &&
             ( (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 1.0f
             )) {
            buttonPulse[0] = 1;
            inputY = 0;
            return;
          }

          if (((float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 1.0f) &&
             (meter == 3000)) {
            recognizedCommand = 0x5c;
            return;
          }

          if ((((float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 3.0f) &&
              (distance.forward < 120.0)) && (meter >= 2000)) {
            recognizedCommand = 0x65;
            return;
          }
        }
        if ((distance.forward < 150.0) && (distance.forward > 100.0)) {

          if (((float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 3.0f) &&
             (icGauge > 500.0)) {
            recognizedCommand = 0xc;
            return;
          }
          if ((distance.forward < 120.0) &&
             ( (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 1.0f
             )) {
            buttonPulse[0] = 2;
            inputY = 0;
            return;
          }

          if ((float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 1.0f) {
            buttonPulse[2] = 1;
            inputY = 1;
            return;
          }

          if ((((float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 1.0f) &&
              (meter == 3000)) &&
             ((*opponentSlot)->actionState < 0xdc)) {
            recognizedCommand = 100;
            return;
          }
        }
        if (distance.forward > 150.0) {

          if (((float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 1.0f) &&
             (icGauge > 500.0)) {
            recognizedCommand = 0xc;
            return;
          }

          if ((float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 1.0f) {
            recognizedCommand = 100;
            return;
          }
        }
      }
      if (((actionState == 0xaa) && (animationFrame == 1)) &&
         (frameTick == 0)) {

        if ((float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 5.0f) {
          cpuBehaviorState = 3;
          return;
        }
        if ((((positionY - (*opponentSlot)->positionY <
               0.0) &&
             (-40.0 <
              positionY - (*opponentSlot)->positionY)) &&
            (distance.forward < 80.0)) &&
           ( (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 5.0f))
        {
          buttonPulse[0] = 1;
          return;
        }
        if (((-100.0 <
              positionY - (*opponentSlot)->positionY) &&
            (positionY - (*opponentSlot)->positionY <
             -50.0)) &&
           ((distance.forward < 80.0 &&
            ( (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 5.0f)
            ))) {
          buttonPulse[1] = 1;
          return;
        }
        if (((-50.0 <
              positionY - (*opponentSlot)->positionY) &&
            (positionY - (*opponentSlot)->positionY <
             -50.0)) &&
           ((distance.forward < 120.0 &&
            ( (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 5.0f)
            ))) {
          buttonPulse[1] = 1;
          inputY = 0;
          return;
        }
        if (((distance.vertical < 50.0) && (distance.forward < 100.0)) &&
           (
           (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 2.0f)) {

          recognizedCommand = (unsigned short)RandomRange(0,2) + 10;
          return;
        }

        if ((float)(unsigned short)RandomRange(0,1000) < cpuDifficultyLevel * 2.0f) {
          recognizedCommand = 100;
          return;
        }
      }
      if ((((((*opponentSlot)->actionState == 0xa8) ||
            ((*opponentSlot)->actionState == 0xa9)) ||
           ((*opponentSlot)->actionState == 0xaa)) &&
          ((positionY == 0.0 &&
           ( (float)(unsigned short)RandomRange(0,100) < 15.0f * cpuDifficultyLevel))
          )) && ((cpuBehaviorState != 2 &&
                 ((*opponentSlot)->hitstunFrames == 0)))) {

        cpuDecisionRoll = (unsigned int)(unsigned short)RandomRange(0,100);
        if ((cpuDecisionRoll < 3) && (icGauge > 500.0)) {
          recognizedCommand = 0x16;
          return;
        }
        if (((cpuDecisionRoll < 0x11) && (0xc < cpuDecisionRoll)) &&
           (meter >= 3000)) {
          recognizedCommand = 100;
          return;
        }
        if (((cpuDecisionRoll < 0x12) && (0x14 < cpuDecisionRoll)) &&
           (meter == 3000)) {
          recognizedCommand = 0x65;
          return;
        }
        if (0x41 < cpuDecisionRoll) {
          cpuBehaviorState = 2;
          return;
        }
      }
      if (((((*opponentSlot)->actionState == 0xa8) ||
           ((*opponentSlot)->actionState == 0xa9)) ||
          ((*opponentSlot)->actionState == 0xaa)) &&
         ((((positionY < 0.0 &&
            ( (float)(unsigned short)RandomRange(0,100) < 15.0f * cpuDifficultyLevel)
            ) && (cpuBehaviorState != 2)) &&
          ((*opponentSlot)->hitstunFrames == 0)))) {

        cpuDecisionRoll = (unsigned int)(unsigned short)RandomRange(0,1000);
        if ((cpuDecisionRoll < 2) && (meter >= 3000)) {
          recognizedCommand = 100;
          return;
        }
        if ((cpuDecisionRoll < 4) && (meter >= 3000)) {
          recognizedCommand = 0x65;
          return;
        }
        if (0x3a < cpuDecisionRoll) {
          cpuBehaviorState = 2;
          return;
        }
      }
      if ((((icGauge > 500.0) || (icActive > 0)) &&
           ((float)(unsigned short)RandomRange(0,100) < 8.0f * cpuDifficultyLevel) &&
           ((*opponentSlot)->actionState > 0x95 && (*opponentSlot)->actionState < 0x9d) &&
           ((actionState == 0x100) ||
            ((actionState == 0xe8) && ((unsigned short)RandomRange(0,10) == 0)) ||
            ((actionState == 0xeb) && ((unsigned short)RandomRange(0,7) == 0))))) {
        recognizedCommand = 0x34;
        return;
      }

        if ((((positionY == 0.0) && (actionState < 4)) &&
            (0x31 < (*opponentSlot)->actionState)) &&
           (((*opponentSlot)->actionState < 0x96 && (cpuBehaviorState == 0)
            ))) {
          if ((((*opponentSlot)->positionY < 0.0) &&
              ((distance.vertical < 100.0 && (distance.forward < 130.0)))) &&
             ((0x18 < (*opponentSlot)->airActionLockFrames ||
              (((*opponentSlot)->airActionDisabled == 1 ||
               (((*opponentSlot)->actionState == 0x52 &&
                ((*opponentSlot)->animationFrame < 4)))))))) {
            cpuBehaviorState = 0x1f;
            return;
          }
          if (((((*opponentSlot)->positionY < 0.0) &&
               (distance.vertical < 50.0)) && (distance.forward < 70.0)) &&
             (((0x12 < (*opponentSlot)->airActionLockFrames ||
               ((*opponentSlot)->airActionDisabled == 1)) ||
              (((*opponentSlot)->actionState == 0x52 &&
               ((*opponentSlot)->animationFrame < 4)))))) {
            cpuBehaviorState = 0x1e;
            return;
          }
          if ((((*opponentSlot)->actionState == 0x46) &&
              (meter >= 3000)) && ( (unsigned short)RandomRange(0,0) != 0)) {
            if (distance.forward < 150.0) {
              recognizedCommand = 0x65;
              return;
            }
            if (distance.forward > 150.0) {
              recognizedCommand = 100;
              return;
            }
          }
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
        }
        else {
          if ((cpuBehaviorState == 3) && (actionState == 0xd)) {
            cpuBehaviorState = 0;
          }
          if (cpuBehaviorState == 4) {
            inputY = 0xff;
            inputX = (unsigned short)RandomRange(0,2) - 1;
            if (((actionState == 4) || (actionState == 5)) ||
               (actionState == 6)) {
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
            inputX = 0;
            inputY = 0xff;
            if (actionState == 4) {
              cpuBehaviorState = 8;
            }
          }
          else if ((cpuBehaviorState == 7) && (actionState < 0x32)) {
            inputX = facing;
            inputY = 0xff;
            if (actionState == 5) {
              cpuBehaviorState = 8;
            }
          }
          else if ((cpuBehaviorState == 8) && (actionState < 0x32)) {
            inputX = facing;
            inputY = 1;
            if (actionState == 0x12) {
              cpuBehaviorState = 0;
            }
          }
          else if ((cpuBehaviorState == 9) && (actionState < 0x32)) {
            inputX = facing;
            inputY = 0xff;
            if (actionState == 5) {
              cpuBehaviorState = 10;
            }
          }
          else if ((cpuBehaviorState == 10) && (actionState < 0x32)) {
            buttonPulse[1] = 1;
            if ((actionState == 0xd0) || (positionY == 0.0))
            {
              cpuBehaviorState = 0;
            }
          }
          else if ((cpuBehaviorState == 0xb) && (actionState < 0x32)) {
            inputX = 0;
            inputY = 0xff;
            if (actionState == 4) {
              cpuBehaviorState = 0xc;
            }
          }
          else if ((cpuBehaviorState == 0xc) && (actionState < 0x32)) {
            buttonPulse[0] = 1;
            if ((actionState == 0xcf) || (positionY == 0.0))
            {
              cpuBehaviorState = 0;
            }
          }
          else if ((cpuBehaviorState == 0xd) && (actionState < 0x32)) {
            buttonPulse[0] = 1;
            if ((actionState == 0xd0) || (positionY == 0.0))
            {
              cpuBehaviorState = 0;
            }
          }
          else if (cpuBehaviorState == 0xe) {
            inputY = 0xff;
            inputX = facing;
            if (actionState == 5) {
              cpuBehaviorState = 0xf;
            }
          }
          else if (cpuBehaviorState == 0xf) {
            if ((*opponentSlot)->airActionLockFrames <= 0) {
              cpuBehaviorState = 0;
            }
            if ((distance.vertical < 80.0) &&
                ((*opponentSlot)->positionY < positionY)) {
              buttonPulse[0] = 1;
              if (actionState == 0xcf) {
                cpuBehaviorState = 0x10;
                return;
              }
            }
            if (distance.vertical < 100.0) {
              buttonPulse[1] = 1;
              if ((*opponentSlot)->airActionLockFrames < 0x18) {
                buttonPulse[0] = 1;
              }
              if ((actionState == 0xd0) || (actionState == 0xcf)) {
                cpuBehaviorState = 0x10;
                return;
              }
            }
            return;
          }
          else if (cpuBehaviorState == 0x10) {
            if ((*opponentSlot)->airActionLockFrames <= 0) {
              cpuBehaviorState = 0;
            }
            if ((actionState == 0xcf) && (attackCollisionResult == 3)) {
              buttonPulse[1] = 1;
              return;
            }
            if (actionState == 0xd0) {
              cpuBehaviorState = 0x11;
              return;
            }
            return;
          }
          else if (cpuBehaviorState == 0x11) {
            if (((*opponentSlot)->airActionLockFrames <= 0) ||
               (positionY == 0.0)) {
              cpuBehaviorState = 0;
            }

            if (((unsigned short)RandomRange(0,200) == 1) && (meter == 3000)) {
              recognizedCommand = 0x65;
              return;
            }
            else if (actionState == 0xd1) {
              cpuBehaviorState = 0;
              return;
            }
            else if (actionState == 0xfd) {
              cpuBehaviorState = 0;
              return;
            }
            else if (actionState == 0xa5) {
              cpuBehaviorState = 0x14;
              return;
            }
            else if (actionState == 0xf) {
              cpuBehaviorState = 0x14;
              return;
            }
            else if (((actionState == 0xd0) && (attackCollisionResult == 3)) &&
                    (5 < animationFrame)) {
              if (distance.forward > 80.0) {
                if (velocityX < 0.0) {
                  if ((*opponentSlot)->positionY - positionY > -40.0) {
                    recognizedCommand = 10;
                    return;
                  }
                }
              }
              goto kanna_state11_outer;

kanna_state11_outer:
              if ((*opponentSlot)->airActionLockFrames < 0x2d) {
                if (airActionCount > 0) {
                  if (distance.vertical < 40.0) {
                    if ((*opponentSlot)->positionY - positionY < 0.0) {
                      recognizedCommand = 10;
                      return;
                    }
                  }
                }
              }
              goto kanna_state11_second;

kanna_state11_second:
              if ((*opponentSlot)->airActionLockFrames < 0x2d) {
                if (velocityX >= 0.0) {
                  buttonPulse[2] = 1;
                  return;
                }
              }
              goto kanna_state11_deeper;
kanna_state11_deeper:
              if ((((distance.vertical < 20.0) &&
                    ((*opponentSlot)->positionY > positionY)) ||
                   ((*opponentSlot)->positionY < positionY)) &&
                  ((*opponentSlot)->airActionLockFrames > 0x54) &&
                  (airActionCount < 2)) {
                inputX = facing;
                inputY = 0;
                return;
              }
              if ((distance.vertical > 90.0) &&
                  ((*opponentSlot)->positionY < positionY) &&
                  ((*opponentSlot)->airActionLockFrames > 0x2d) &&
                  (airActionCount < 2)) {
                inputX = facing;
                inputY = 0xff;
                return;
              }
            }
          }
          else if (cpuBehaviorState == 0x14) {
            if (((*opponentSlot)->airActionLockFrames <= 0) ||
               (positionY == 0.0)) {
              cpuBehaviorState = 0;
            }
            if (actionState == 0xd0) {
              cpuBehaviorState = 0x11;
              return;
            }
            if (distance.forward < 130.0) {
              buttonPulse[1] = 1;
              return;
            }
            return;
          }
          else if (cpuBehaviorState == 0x15) {
            if (((*opponentSlot)->airActionLockFrames <= 0) ||
               (positionY == 0.0)) {
              cpuBehaviorState = 0;
            }
            if (actionState == 0xd0) {
              cpuBehaviorState = 0x16;
              return;
            }
            if (distance.forward < 130.0) {
              buttonPulse[1] = 1;
              return;
            }
            return;
          }
          else if (cpuBehaviorState == 0x16) {
            if (((*opponentSlot)->airActionLockFrames <= 0) ||
               (positionY == 0.0)) {
              cpuBehaviorState = 0;
            }
            if (actionState == 0xd1) {
              cpuBehaviorState = 0;
              return;
            }
            if (distance.forward < 130.0) {
              buttonPulse[2] = 1;
              return;
            }
            return;
          }
          else if (cpuBehaviorState == 0x1e) {
            if (((*opponentSlot)->airActionLockFrames <= 0) ||
               ((*opponentSlot)->positionY == 0.0)) {
              cpuBehaviorState = 0;
            }
            if (actionState == 200) {
              cpuBehaviorState = 0x1f;
              return;
            }
            if (distance.forward < 130.0) {
              buttonPulse[0] = 1;
              return;
            }
            return;
          }
          else if (cpuBehaviorState == 0x1f) {
            if (((*opponentSlot)->airActionLockFrames <= 0) ||
               ((*opponentSlot)->positionY == 0.0)) {
              cpuBehaviorState = 0;
            }
            if ((actionState == 0xc9) || (actionState == 0xca)) {
              cpuBehaviorState = 0x20;
              return;
            }
            else {
              buttonPulse[1] = 1;
              return;
            }
          }
          else if (cpuBehaviorState == 0x20) {
            if (((*opponentSlot)->airActionLockFrames <= 0) ||
               ((*opponentSlot)->positionY == 0.0)) {
              cpuBehaviorState = 0;
            }
            if (actionState == 0xcb) {
              cpuBehaviorState = 0x21;
              return;
            }
            if ((*opponentSlot)->airActionLockFrames < 0x3c) {
              buttonPulse[2] = 1;
              return;
            }
            cpuBehaviorState = 0xe;
            return;
          }
          else {
            if (cpuBehaviorState == 0x21) {
              if (((*opponentSlot)->airActionLockFrames <= 0) ||
                 ((*opponentSlot)->positionY == 0.0)) {
                cpuBehaviorState = 0;
              }
              if (((actionState == 0xfa) || (actionState == 0xfb)) ||
                 (actionState == 0x12f)) {
                cpuBehaviorState = 0;
                return;
              }

              if (((unsigned short)RandomRange(0,100) < 2) && (meter >= 3000)) {
                recognizedCommand = 0x65;
                return;
              }

              if (((unsigned short)RandomRange(0,100) < 4) &&
                 ((icGauge > 500.0 ||
                  ('\0' < icActive)))) {
                recognizedCommand = 0xc;
                return;
              }

              if ((unsigned short)RandomRange(0,100) < 10) {
                recognizedCommand = 10;
                return;
              }
            }
            if (cpuBehaviorState == 0x22) {
              if (4 < actionState) {
                cpuBehaviorState = 0;
              }
              if (distance.forward < 50.0) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
              }
              if (distance.forward < 90.0) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
              }
            }
            if (cpuBehaviorState == 0x24) {
              if (actionState < 4) {
                cpuBehaviorState = 0;
              }
              if ((actionState == 0xab) || (actionState == 0xa7)) {
                cpuBehaviorState = 0x25;
                return;
              }
              recognizedCommand = 0x34;
              return;
            }
            else if (cpuBehaviorState == 0x25) {
              if (positionY == 0.0) {
                cpuBehaviorState = 0;
              }
              if (actionState == 0xd0) {
                cpuBehaviorState = 0;
                return;
              }
              buttonPulse[1] = 1;
              return;
            }
            else {
              if ((((1 < attackCollisionResult) && (hitstopFrames == 0)) &&
                  (
                  (float)(unsigned short)RandomRange(0,100) < cpuDifficultyLevel * 25.0f)) &&
                 ((cpuBehaviorState != 1 && (cpuBehaviorState != 2)))) {

                cpuDecisionRoll = (unsigned int)(unsigned short)RandomRange(0,1000);
                if (actionState == 200) {
                  if (((*opponentSlot)->positionY < 0.0) &&
                     (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if (((distance.forward < 130.0) && (0 < cpuDecisionRoll)) &&
                     (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                  }
                  if (((distance.forward < 100.0) && (300 < cpuDecisionRoll)) &&
                     (cpuDecisionRoll < 600)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                }
                if (actionState == 0xc9) {
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (cpuDecisionRoll < 300)) &&
                     ((attackCollisionResult == 3 &&
                      (0x3c < (*opponentSlot)->airActionLockFrames)))) {
                    cpuBehaviorState = 0xe;
                    return;
                  }
                  if (((((*opponentSlot)->positionY < 0.0) &&
                       (cpuDecisionRoll < 300)) && (attackCollisionResult == 3)) &&
                     (!((*opponentSlot)->airActionLockFrames > 0x3c))) {
                    cpuBehaviorState = 0x1e;
                    return;
                  }
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (600 < cpuDecisionRoll)) && (cpuDecisionRoll < 0x2ee)) {
                    inputX = facing;
                    inputY = 0xff;
                    cpuBehaviorState = 0xd;
                    return;
                  }
                  if (((100 < cpuDecisionRoll) && (cpuDecisionRoll < 0x15e))
                     && (distance.forward < 110.0)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if (((attackCollisionResult == 2) && (0x15e < cpuDecisionRoll)) &&
                     (cpuDecisionRoll < 0x163)) {
                    inputX = facing;
                    inputY = 0xff;

                    if ((unsigned short)RandomRange(0,100) < 0x32) {
                      cpuBehaviorState = 6;
                    }
                    return;
                  }
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (0x1c2 < cpuDecisionRoll)) &&
                     ((cpuDecisionRoll < 700 && (distance.forward < 150.0)))) {
                    buttonPulse[2] = 1;
                    return;
                  }
                }
                if (actionState == 0xca) {
                  if ((0 < cpuDecisionRoll) && (cpuDecisionRoll < 10)) {

                    recognizedCommand = (unsigned short)RandomRange(1,3) + 0x46;
                    return;
                  }
                  if (((((*opponentSlot)->positionY < 0.0) &&
                       (0xfa < cpuDecisionRoll)) && (cpuDecisionRoll < 0xff))
                     && ((meter >= 3000 && (attackCollisionResult == 3))))
                  {
                    recognizedCommand = 0x65;
                    return;
                  }
                  if (((300 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) &&
                     (distance.forward < 140.0)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                  }
                }
                if (actionState == 0xcb) {
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (cpuDecisionRoll < 300)) && (attackCollisionResult == 3)) {

                    recognizedCommand = (unsigned short)RandomRange(0,3) + 10;
                    return;
                  }
                  if ((300 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) {

                    recognizedCommand = (unsigned short)RandomRange(0,5) + 0x46;
                    return;
                  }
                  if (((0x15e < cpuDecisionRoll) && (cpuDecisionRoll < 600))
                     && (attackCollisionResult == 2)) {
                    recognizedCommand = 0x1f;
                    if (distance.forward < 120.0) {
                      recognizedCommand = 0x1e;
                    }
                    return;
                  }
                  if (900 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                  }
                }
                if (actionState == 0xcc) {
                  if (((*opponentSlot)->positionY < 0.0) &&
                     (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if (((distance.forward < 70.0) && (0 < cpuDecisionRoll)) &&
                     (cpuDecisionRoll < 200)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if (((distance.forward < 130.0) && (200 < cpuDecisionRoll)) &&
                     (cpuDecisionRoll < 600)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                  }
                }
                if (actionState == 0xcd) {
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (0 < cpuDecisionRoll)) && (cpuDecisionRoll < 500)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                  }
                  if (cpuDecisionRoll < 300) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                  }
                  if (((300 < cpuDecisionRoll) && (cpuDecisionRoll < 0x1c2))
                     && (distance.forward < 120.0)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if ((0x1c2 < cpuDecisionRoll) && (cpuDecisionRoll < 0x28a))
                  {
                    buttonPulse[2] = 1;
                    return;
                  }
                  if ((0x226 < cpuDecisionRoll) && (cpuDecisionRoll < 0x276))
                  {

                    recognizedCommand = (unsigned short)RandomRange(0,5) + 0x46;
                    return;
                  }
                }
                if (actionState == 0xce) {
                  if ((0 < cpuDecisionRoll) && (cpuDecisionRoll < 0x32)) {

                    recognizedCommand = (unsigned short)RandomRange(0,3) + 0x46;
                    return;
                  }
                  if ((((300 < cpuDecisionRoll) && (cpuDecisionRoll < 800)) &&
                      (attackCollisionResult == 3)) &&
                     ((icGauge > 500.0 ||
                      (icActive == '\x01')))) {
                    recognizedCommand = 0x16;
                    return;
                  }
                  if (900 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                  }
                }
                if (actionState == 0xcf) {
                  if ((attackCollisionResult == 3) &&
                     ((*opponentSlot)->positionY < 0.0)) {
                    cpuBehaviorState = 0x10;
                    return;
                  }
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
                  if (699 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;

                    if ((unsigned short)RandomRange(0,4) == 0) {
                      cpuBehaviorState = 3;
                    }
                    return;
                  }
                }
                if (actionState == 0xd0) {
                  if ((attackCollisionResult == 3) &&
                     ((*opponentSlot)->positionY < 0.0)) {
                    cpuBehaviorState = 0x11;
                    return;
                  }
                  if (((0x14 < cpuDecisionRoll) && (cpuDecisionRoll < 0x3c))
                     && ((attackCollisionResult == 3 &&
                         ((*opponentSlot)->positionY < 0.0)))) {
                    recognizedCommand = 10;
                    return;
                  }
                  if ((0x50 < cpuDecisionRoll) && (cpuDecisionRoll < 300)) {
                    buttonPulse[2] = 1;
                    return;
                  }
                  if ((0x3b6 < cpuDecisionRoll) && (attackCollisionResult != 3)) {
                    inputX = (unsigned short)RandomRange(0,2) - 1;
                    return;
                  }
                  if (((((*opponentSlot)->positionY == 0.0) &&
                       (0x15e < cpuDecisionRoll)) && (cpuDecisionRoll < 0x28a)
                      ) && ((positionY > -40.0 &&
                            (attackCollisionResult == 3)))) {
                    cpuBehaviorState = 0x22;
                    return;
                  }
                  if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 3;
                    return;
                  }
                }
                if (actionState == 0xd1) {
                  if ((cpuDecisionRoll < 200) && (attackCollisionResult == 3)) {

                    recognizedCommand = (unsigned short)RandomRange(0,2) + 0x1f;
                    return;
                  }
                  if ((900 < cpuDecisionRoll) && (attackCollisionResult != 3)) {
                    inputX = facing;
                    return;
                  }
                  if (((((*opponentSlot)->positionY == 0.0) &&
                       (cpuDecisionRoll < 0x15e)) &&
                      ((icGauge > 500.0 ||
                       ('\0' < icActive)))) &&
                     (((attackCollisionResult == 3 && (frameTick < 3)) &&
                      (animationFrame == 4)))) {
                    cpuBehaviorState = 0x24;
                    return;
                  }
                  if ((((*opponentSlot)->positionY == 0.0) &&
                      (0x96 < cpuDecisionRoll)) &&
                     ((cpuDecisionRoll < 0x28a &&
                      ((positionY > -70.0 &&
                       (attackCollisionResult == 3)))))) {
                    cpuBehaviorState = 0x22;
                    return;
                  }
                  if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 3;
                    return;
                  }
                }
                if ((((actionState == 0xfa) && (distance.forward < 120.0)) &&
                    (icGauge > 500.0)) &&
                   ((animationFrame == 5 && (cpuDecisionRoll < 100)))) {
                  recognizedCommand = 0x34;
                  return;
                }
                if (((0x106 < actionState) && (actionState < 0x10b)) &&
                   ( (unsigned short)RandomRange(0,100) < 0x28)) {
                  cpuBehaviorState = 5;
                  return;
                }
              }

              if ((float)(unsigned short)RandomRange(0,0x100) <
                  cpuDifficultyLevel * cpuDifficultyLevel *
                  cpuDifficultyLevel * cpuDifficultyLevel) {

                cpuDecisionRoll = (unsigned int)(unsigned short)RandomRange(0,1000);
                if ((((distance.forward < 40.0) && (distance.vertical < 90.0)) &&
                    (199 < (*opponentSlot)->actionState)) &&
                   ( (unsigned short)RandomRange(0,0x9c4) < 10)) {
                  recognizedCommand = 0x14;
                  return;
                }
                if (((distance.vertical < 90.0) && (199 < (*opponentSlot)->actionState))
                   && (( (unsigned short)RandomRange(0,10000) < 10 &&
                       ((icGauge > 500.0 ||
                        (icActive == '\x01')))))) {
                  recognizedCommand = 0xc;
                  return;
                }
                if (positionY == 0.0) {
                  if (((*opponentSlot)->positionY == 0.0) &&
                     ((*opponentSlot)->actionState != 99)) {
                    if (distance.forward < 80.0) {
                      if ((cpuDecisionRoll < (((0x31 < (*opponentSlot)->actionState) && ((*opponentSlot)->actionState < 0x9c)) ? 1 : 0) * 0xf + 0xf) &&
                         (cpuSpecialCooldownA == 0)) {
                        buttonPulse[0] = 1;
                        inputY = 1;
                        return;
                      }
                    }
                    if (distance.forward < 75.0) {
                      if ((cpuDecisionRoll < (((0x31 < (*opponentSlot)->actionState) && ((*opponentSlot)->actionState < 0x9c)) ? 1 : 0) * 0xf + 0x14) &&
                         (cpuSpecialCooldownA == 0)) {
                        buttonPulse[0] = 1;
                        inputY = 0;
                        return;
                      }
                    }
                    if ((distance.forward > 40.0) && (distance.forward < 140.0)) {
                      if (((cpuDecisionRoll < (((0x31 < (*opponentSlot)->actionState) && ((*opponentSlot)->actionState < 0x9c)) ? 1 : 0) * 0xf + 0x2d) &&
                          (0x1e < cpuDecisionRoll)) && (cpuSpecialCooldownA == 0))
                      {
                        buttonPulse[1] = 1;
                        inputY = 1;
                        return;
                      }
                    }
                    if (((distance.forward < 140.0) && (distance.forward > 60.0)) &&
                       ((cpuDecisionRoll < 0x82 &&
                        ((0x50 < cpuDecisionRoll && (cpuSpecialCooldownA == 0)))))
                       ) {
                      buttonPulse[1] = 1;

                      inputY = ((unsigned short)RandomRange(0,10) < 5) ? 1 : 0;
                      return;
                    }
                    if ((((distance.forward < 70.0) && (cpuDecisionRoll < 0x87)) &&
                        (0x82 < cpuDecisionRoll)) && (cpuSpecialCooldownA == 0)) {
                      cpuBehaviorState = 9;
                      return;
                    }
                    if (((distance.forward < 120.0) && (cpuDecisionRoll < 0x96)) &&
                       ((0x91 < cpuDecisionRoll && (cpuSpecialCooldownA == 0)))) {
                      cpuBehaviorState = 0xb;
                      return;
                    }
                    if (((distance.forward > 50.0) && (distance.forward < 180.0)) &&
                       ((distance.vertical < 50.0 &&
                        (((cpuDecisionRoll < 300 && (0xfa < cpuDecisionRoll))
                         && (cpuSpecialCooldownA == 0)))))) {
                      recognizedCommand = 10;
                      return;
                    }
                    if (((distance.vertical < 90.0) &&
                        (cpuDecisionRoll <
                         (int)((unsigned int)(199 < (*opponentSlot)->actionState) * 0xf +
                              0x131))) &&
                       ((300 < cpuDecisionRoll &&
                        ((cpuSpecialCooldownA == 0 &&
                         (icGauge > 500.0)))))) {
                      recognizedCommand = 0xc;
                      return;
                    }
                    if ((((distance.forward > 130.0) && (cpuDecisionRoll < 0x145)) &&
                        (0x136 < cpuDecisionRoll)) && (cpuSpecialCooldownA == 0))
                    {
                      recognizedCommand = 0x46;
                      return;
                    }
                    if (((distance.forward > 130.0) && (cpuDecisionRoll < 0x14a)) &&
                       ((0x145 < cpuDecisionRoll && (cpuSpecialCooldownA == 0))))
                    {
                      recognizedCommand = 0x48;
                      return;
                    }
                    if (((distance.forward < 130.0) && (cpuDecisionRoll < 0x159)) &&
                       ((0x154 < cpuDecisionRoll &&
                        ((cpuSpecialCooldownA == 0 &&
                         (icGauge > 500.0)))))) {
                      recognizedCommand = 0x48;
                      return;
                    }
                    if ((((distance.forward > 200.0) && (distance.forward < 240.0)) &&
                        (cpuDecisionRoll < 0x172)) &&
                       ((0x16d < cpuDecisionRoll && (cpuSpecialCooldownA == 0))))
                    {
                      recognizedCommand = 0x1e;
                      return;
                    }
                    if (((distance.forward > 180.0) && (distance.forward < 320.0)) &&
                       ((cpuDecisionRoll < 0x17c &&
                        ((0x172 < cpuDecisionRoll && (cpuSpecialCooldownA == 0))))
                       )) {
                      recognizedCommand = 0x1f;
                      return;
                    }
                    if ((((distance.forward > 240.0) && (distance.forward < 320.0)) &&
                        (cpuDecisionRoll < 400)) &&
                       ((0x17c < cpuDecisionRoll && (cpuSpecialCooldownA == 0))))
                    {
                      recognizedCommand = 0x20;
                      return;
                    }
                    if (((distance.forward < 120.0) && (cpuDecisionRoll < 0x195)) &&
                       ((400 < cpuDecisionRoll &&
                        (((cpuSpecialCooldownA == 0 && (meter >= 3000))
                         && ((*opponentSlot)->roundsWon != '\0')))))) {
                      recognizedCommand = 0x5c;
                      return;
                    }
                  }
                  if ((*opponentSlot)->positionY < 0.0) {
                    if (((distance.forward < 80.0) && (icGauge > 500.0))
                       && (cpuDecisionRoll < 2)) {
                      recognizedCommand = 0x16;
                      return;
                    }
                    if ((*opponentSlot)->velocityY < 0.0) {
                      if (((distance.forward < 80.0) && (distance.vertical < 120.0)) &&
                         (cpuDecisionRoll < 10)) {
                        inputY = 0xff;
                        inputX = -facing;
                        return;
                      }
                      if (((distance.forward < 40.0) && (distance.vertical < 120.0)) &&
                         (cpuDecisionRoll < 0x1e)) {
                        inputY = 0;
                        buttonPulse[1] = 1;
                        return;
                      }
                    }
                    if ((*opponentSlot)->velocityY > 0.0) {
                      if (((distance.forward < 90.0) && (distance.vertical < 140.0)) &&
                         ((cpuDecisionRoll <
                           (int)((unsigned int)(199 < (*opponentSlot)->actionState) * 0x2d +
                                0xf) &&
                          ((icGauge > 500.0 ||
                           ('\0' < icActive)))))) {
                        recognizedCommand = 0x14;
                        return;
                      }
                      if ((((distance.forward < 100.0) && (distance.vertical < 170.0)) &&
                          (distance.vertical > 80.0)) &&
                         ((cpuDecisionRoll < 0x6e && (0x3c < cpuDecisionRoll))
                         )) {
                        buttonPulse[1] = 1;
                        inputY = 0;
                        return;
                      }
                      if (((distance.forward < 60.0) && (distance.vertical < 210.0)) &&
                         ((distance.vertical > 120.0 &&
                          ((cpuDecisionRoll < 0xb4 && (100 < cpuDecisionRoll))
                          )))) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                        return;
                      }
                    }
                  }
                }
                if ((positionY < 0.0) &&
                   (cpuBehaviorState != 3)) {
                  if (((distance.forward < 180.0) &&
                      (((distance.vertical < 180.0 &&
                        (200 < (*opponentSlot)->actionState)) &&
                       (cpuDecisionRoll < 5)))) && (meter >= 3000))
                  {
                    recognizedCommand = 0x65;
                    return;
                  }
                  if ((*opponentSlot)->positionY == 0.0) {
                    if (((distance.forward < 100.0) && (distance.vertical < 100.0)) &&
                       ((0 < cpuDecisionRoll && (cpuDecisionRoll < 600)))) {
                      buttonPulse[1] = 1;
                      return;
                    }
                    if (((distance.forward < 110.0) && (distance.vertical < 180.0)) &&
                       ((600 < cpuDecisionRoll && (cpuDecisionRoll < 0x28a))))
                    {
                      buttonPulse[2] = 1;
                      return;
                    }
                  }
                  if ((*opponentSlot)->positionY < 0.0) {
                    if ((((distance.forward < 80.0) && (distance.vertical < 100.0)) &&
                        (cpuDecisionRoll < 200)) &&
                       ((*opponentSlot)->positionY < positionY
                       )) {
                      buttonPulse[0] = 1;
                      return;
                    }
                    if (((((distance.forward > 20.0) && (distance.forward < 140.0)) &&
                         ((distance.vertical > 60.0 &&
                          ((distance.vertical < 140.0 &&
                           ((*opponentSlot)->positionY > positionY)))))) &&
                        (200 < cpuDecisionRoll)) && (cpuDecisionRoll < 0xfa))
                    {
                      buttonPulse[1] = 1;
                      return;
                    }
                  }
                }
              }
              if (!(((unsigned short)actionState >= 0x32) ||
                 (((((unsigned short)(*opponentSlot)->actionState <= 0x95 ||
                    ((unsigned short)(*opponentSlot)->actionState >= 0x9c)) &&
                   (((unsigned short)(*opponentSlot)->actionState <= 0x31 ||
                    ((unsigned short)(*opponentSlot)->actionState >= 0x3b)))) ||
                  (((positionY != 0.0 ||
                    (
                    !((float)(unsigned short)RandomRange(0,5000) <
                      4.0f * cpuDifficultyLevel * cpuDifficultyLevel * cpuDifficultyLevel))) ||
                   (cpuSpecialCooldownA != 0))))))) {
                recognizedCommand = (unsigned short)(facing == '\x01');
                return;
              }
              if (!(((unsigned short)actionState >= 0x32) ||
                    ((unsigned short)(*opponentSlot)->actionState >= 0x32) ||
                    !(distance.forward > 80.0) ||
                    !(distance.forward < 120.0) ||
                    (!((float)(unsigned short)RandomRange(0,10000) <
                       cpuDifficultyLevel * cpuDifficultyLevel * cpuDifficultyLevel)) ||
                    !(positionX > 150.0) ||
                    !(positionX < 490.0))) {
                recognizedCommand = (unsigned short)(facing != '\x01');
                return;
              }

                  if (((actionState == 9) || (actionState == 10)) ||
                     ((0xd < actionState && (actionState < 0x15)))) {
                    if (distance.forward > 100.0) {

                      if (((unsigned short)RandomRange(0,0x44c) < 2) && (cpuSpecialCooldownB == 0)) {
                        cpuSpecialCooldownB = 0xb4;
                      }

                      if ((((unsigned short)RandomRange(0,100) < 2) && (positionY > -180.0)) &&
                         (cpuSpecialCooldownB == 0)) {
                        inputY = 0xff;
                        inputX = (unsigned short)RandomRange(0,2) - 1;
                        return;
                      }

                      if (((unsigned short)RandomRange(0,100) < 4) && (cpuSpecialCooldownB == 0)) {
                        inputX = facing;
                        return;
                      }

                      if (((unsigned short)RandomRange(0,100) < 2) && (cpuSpecialCooldownB == 0)) {
                        inputX = facing;
                        inputY = 1;
                        return;
                      }

                      if ((unsigned short)RandomRange(0,0) != 0) {
                        inputX = facing;
                        inputY = 1;
                        return;
                      }
                    }
                    if (distance.forward < 100.0) {

                      if ((unsigned short)RandomRange(0,1000) < 2) {
                        inputY = 1;
                        inputX = (unsigned short)RandomRange(0,2) - 1;
                        return;
                      }

                      if (((unsigned short)RandomRange(0,500) < 2) && (cpuSpecialCooldownB == 0)) {
                        inputX = -facing;
                        return;
                      }

                      if (((unsigned short)RandomRange(0,100) < 2) && (cpuSpecialCooldownB == 0)) {
                        inputX = facing;
                        return;
                      }

                      if (((unsigned short)RandomRange(0,100) < 4) && (cpuSpecialCooldownB == 0)) {
                        inputX = facing;
                        inputY = 1;
                        return;
                      }
                    }
                  }

                  if (((unsigned short)RandomRange(0,500) < 10) && (positionY == 0.0)) {

                    if ((unsigned short)RandomRange(0,100) < 4) {
                      inputX = 0;
                      inputY = 0xff;
                      return;
                    }
                    if (((distance.forward > 40.0) && (distance.forward < 150.0)) &&
                       ( (unsigned short)RandomRange(0,500) < 2)) {
                      cpuBehaviorState = 6;
                      return;
                    }
                    if ((distance.forward > 150.0) && ( (unsigned short)RandomRange(0,500) < 2)) {
                      cpuBehaviorState = 7;
                      return;
                    }
                    if ((distance.forward > 200.0) && ( (unsigned short)RandomRange(0,500) < 2)) {
                      inputX = facing;
                      inputY = 0xff;
                      return;
                    }
                    if ((distance.forward < 100.0) && ( (unsigned short)RandomRange(0,500) < 2)) {
                      inputX = -facing;
                      inputY = 0xff;
                      return;
                    }
                  }
                  if (positionY == 0.0) {
                    if (cpuMoveRightFrames > 0) {
                      if ((CollisionSide() != '\0') && (cpuMoveRightFrames > 0xf)) {
                        cpuMoveRightFrames = 0xf;
                      }
                      inputX = 1;
                      return;
                    }
                    if (cpuMoveLeftFrames > 0) {
                      if ((CollisionSide() != '\0') && (cpuMoveLeftFrames > 0xf)) {
                        cpuMoveLeftFrames = 0xf;
                      }
                      inputX = 0xff;
                      return;
                    }

                    if ((unsigned short)RandomRange(0,1000) < 2) {
                      if (facing == '\x01') {
                        cpuMoveLeftFrames = (unsigned short)RandomRange(0,200) + 0x3c;
                      }
                      else {
                        cpuMoveRightFrames = (unsigned short)RandomRange(0,200) + 0x3c;
                      }
                    }

                    if ((unsigned short)RandomRange(0,100) < 2) {
                      if (facing == '\x01') {
                        cpuMoveRightFrames = (unsigned short)RandomRange(0,400) + 0x3c;
                      }
                      else {
                        cpuMoveLeftFrames = (unsigned short)RandomRange(0,400) + 0x3c;
                      }
                    }
                  }

            }
          }
        }


  }
  return;
}
