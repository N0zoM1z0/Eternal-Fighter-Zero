// Minagi Character21::Slot05 CPU input/state-decision boss, native 0x005AEA20.
// Native CPU decision routine, including original RNG and early-exit order.
#include "CharacterViews.h"
#include <math.h>

void Character21::Slot05()
{
  // Preserve the separate lifetimes of the original two distance values.
  double verticalSeparation;
  {
  double forwardSeparation;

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

  if ((float)(unsigned short)RandomRange(0,1000) <
      25.0f * field00a8 +
      (float)((int)(positionY < 0.0) * 30) * field00a8 +
      (float)((field3114 == 3) * 400) +
      (float)((actionState == 0xaa) * 300)) {
    guardInputFrames = 0x3c;
  }

  if ((double)(unsigned short)RandomRange(0,2000) <
      ((double)('\0' < throwInvulnerabilityFrames) * 4.0 + 1.0) *
      8.0 * (double)field00a8 * (double)((int)(actionState > 0x95 && actionState < 0x9d) * 2 + 1)) {
    guardInputFrames = 0x3c;
  }

  if (((float)(unsigned short)RandomRange(0,1000) < 40.0f * field00a8) &&
     (199 < actionState)) {
    guardInputFrames = 0x3c;
  }
  if ((attackWasGuarded == 1) && (field3114 == 2)) {
    guardInputFrames = 0x1e;
    if (actionState < 200) {
      field3114 = 0;
    }
  }
  else {
    if ((*opponentSlot)->actionState == 0x60) return;
    forwardSeparation =
            ((*opponentSlot)->positionX - positionX) * (double)(int)facing;
    verticalSeparation = fabs(positionY - (*opponentSlot)->positionY);
    if (actionState >= 0x32 && actionState <= 0x96 && frameTick == 0) {

      if ((float)(unsigned short)RandomRange(0,100) < 8.0f * field00a8) {
        field3114 = 3;
      } else {
        field3114 = 0;
      }

      inputX = 1 - ((unsigned short)RandomRange(0,100) < 0x32) * 2;

      buttonPulse[3] = (double)(unsigned short)RandomRange(0,0xf0) < verticalSeparation;

      buttonPulse[3] = (double)(unsigned short)RandomRange(0,0x140) < forwardSeparation;
      if ((((199 < (*opponentSlot)->actionState) &&
           ((*opponentSlot)->actionState < 0xfa)) &&
          ((*opponentSlot)->animationFrame < 3)) &&
         ((verticalSeparation < 100.0 && (forwardSeparation < 150.0)))) {
        buttonPulse[3] = 0;
      }
          return;
    }

      if (((actionState >= 4 && actionState <= 6) ||
           (actionState >= 10 && actionState <= 12)) && positionY == 0.0) {
        return;
      }
      if ((*opponentSlot)->actionState >= 0x32 && (*opponentSlot)->actionState < 0x96 &&
          actionState == 0x108 && remainingHitCount > 1) {
        return;
      }
      {
        if ((actionState == 0xa8) && (frameTick < 6)) {
          if (((*opponentSlot)->actionState != 200) &&
             (((((*opponentSlot)->actionState != 0xcc &&
                ((*opponentSlot)->actionState < 0xfa)) &&
               ((*opponentSlot)->positionY == 0.0)) &&
              ((*opponentSlot)->remainingHitCount == 0)))) {
            if ((forwardSeparation < 45.0) &&
               (
               (float)(unsigned short)RandomRange(0,100) < field00a8 * 2.0f)) {
              buttonPulse[0] = 1;
              inputY = 1;
              return;
            }
            if ((forwardSeparation < 60.0) &&
               (
               (float)(unsigned short)RandomRange(0,100) < field00a8 * 1.0f)) {
              buttonPulse[0] = 1;
              inputY = 0;
              return;
            }
          }
          if ((((((*opponentSlot)->actionState == 0xc9) ||
                ((*opponentSlot)->actionState == 0xca)) ||
               ((*opponentSlot)->actionState == 0xcd)) &&
              ((((*opponentSlot)->actionState < 0xfa &&
                ((*opponentSlot)->positionY == 0.0)) &&
               (((*opponentSlot)->remainingHitCount == 0 &&
                ((forwardSeparation > 60.0 && (forwardSeparation < 80.0)))))))) &&
             ( (float)(unsigned short)RandomRange(0,100) < field00a8 * 1.0f
             )) {
            buttonPulse[1] = 1;
            inputY = 1;
            inputX = 0;
            return;
          }
        }
        if ((actionState == 0xa8) || (actionState == 0xa9)) {
          if (forwardSeparation < 100.0) {

            if (((float)(unsigned short)RandomRange(0,100) < field00a8 * 4.0f) &&
               (field0118 > 500.0)) {
              recognizedCommand = 0x20;
              return;
            }

            if (((float)(unsigned short)RandomRange(0,100) < field00a8 * 2.0f) &&
               (field0118 > 500.0)) {
              recognizedCommand = 0xc;
              return;
            }
            if ((forwardSeparation < 60.0) &&
               (
               (float)(unsigned short)RandomRange(0,100) < field00a8 * 1.0f)) {
              buttonPulse[0] = 1;
              inputY = 0;
              return;
            }

            if (((float)(unsigned short)RandomRange(0,100) < field00a8 * 1.0f) &&
               (meter == 3000)) {
              recognizedCommand = 0x5c;
              return;
            }

            if ((((float)(unsigned short)RandomRange(0,100) < field00a8 * 3.0f) &&
                (forwardSeparation < 80.0)) && (meter >= 2000)) {
              recognizedCommand = (unsigned short)RandomRange(0,2) + 0x65;
              return;
            }
          }
          if ((forwardSeparation < 150.0) && (forwardSeparation > 100.0)) {

            if (((float)(unsigned short)RandomRange(0,100) < field00a8 * 3.0f) &&
               (field0118 > 500.0)) {
              recognizedCommand = 0xc;
              return;
            }
            if ((forwardSeparation < 120.0) &&
               (
               (float)(unsigned short)RandomRange(0,100) < field00a8 * 1.0f)) {
              buttonPulse[0] = 2;
              inputY = 0;
              return;
            }

            if ((float)(unsigned short)RandomRange(0,100) < field00a8 * 1.0f) {
              buttonPulse[2] = 1;
              inputY = 1;
              return;
            }

            if ((((float)(unsigned short)RandomRange(0,100) < field00a8 * 1.0f) &&
                (meter == 3000)) &&
               ((*opponentSlot)->actionState < 0xdc)) {
              recognizedCommand = 0x5c;
              return;
            }
          }
          if (forwardSeparation > 150.0) {

            if (((float)(unsigned short)RandomRange(0,100) < field00a8 * 1.0f) &&
               (field0118 > 500.0)) {
              recognizedCommand = (unsigned short)RandomRange(0,2) + 0x1e;
              return;
            }

            if ((float)(unsigned short)RandomRange(0,100) < field00a8 * 1.0f) {
              recognizedCommand = (unsigned short)RandomRange(0,2) + 0xb;
              return;
            }
          }
        }
        if (((actionState == 0xaa) && (animationFrame == 1)) &&
           (frameTick == 0)) {

          if ((float)(unsigned short)RandomRange(0,100) < field00a8 * 5.0f) {
            field3114 = 3;
            return;
          }
          if ((((positionY - (*opponentSlot)->positionY <
                 0.0) &&
               (-40.0 <
                positionY - (*opponentSlot)->positionY)) &&
              (forwardSeparation < 80.0)) &&
             ( (float)(unsigned short)RandomRange(0,100) < field00a8 * 5.0f
             )) {
            buttonPulse[0] = 1;
            return;
          }
          if (((-100.0 <
                positionY - (*opponentSlot)->positionY) &&
              (positionY - (*opponentSlot)->positionY <
               -50.0)) &&
             ((forwardSeparation < 80.0 &&
              (
              (float)(unsigned short)RandomRange(0,100) < field00a8 * 5.0f)))) {
            buttonPulse[1] = 1;
            return;
          }
          if (((-50.0 <
                positionY - (*opponentSlot)->positionY) &&
              (positionY - (*opponentSlot)->positionY <
               -50.0)) &&
             ((forwardSeparation < 120.0 &&
              (
              (float)(unsigned short)RandomRange(0,100) < field00a8 * 5.0f)))) {
            buttonPulse[2] = 1;
            inputY = 0;
            return;
          }
          if (((verticalSeparation < 50.0) && (forwardSeparation < 100.0)) &&
             (
             (float)(unsigned short)RandomRange(0,100) < field00a8 * 2.0f)) {
            recognizedCommand = (unsigned short)RandomRange(0,2) + 0x1f;
            return;
          }
        }
        if (((((*opponentSlot)->actionState == 0xa8) ||
             ((*opponentSlot)->actionState == 0xa9)) ||
            ((*opponentSlot)->actionState == 0xaa)) &&
           (((positionY == 0.0 &&
             ( (float)(unsigned short)RandomRange(0,100) < 15.0f * field00a8
             )) && ((field3114 != 2 &&
                    ((*opponentSlot)->hitstunFrames == 0)))))) {
          field3110 = (unsigned short)RandomRange(0,100);
          if ((field3110 < 3) && (field0118 > 500.0)) {
            recognizedCommand = 0x20;
            return;
          }
          if ((field3110 < 5) && (field0118 > 500.0)) {
            recognizedCommand = 0xc;
            return;
          }
          if (((field3110 < 0x11) && (0xc < field3110)) &&
             (meter >= 1000)) {
            recognizedCommand = (unsigned short)RandomRange(0,3) + 100;
            return;
          }
          if (((field3110 < 0x12) && (0x14 < field3110)) &&
             (meter == 3000)) {
            recognizedCommand = 0x5c;
            return;
          }
          if (0x41 < field3110) {
            field3114 = 2;
            return;
          }
        }
        if (((((*opponentSlot)->actionState == 0xa8) ||
             ((*opponentSlot)->actionState == 0xa9)) ||
            ((*opponentSlot)->actionState == 0xaa)) &&
           ((((positionY < 0.0 &&
              (
              (float)(unsigned short)RandomRange(0,100) < 15.0f * field00a8)) &&
             (field3114 != 2)) &&
            ((*opponentSlot)->hitstunFrames == 0)))) {
          field3110 = (unsigned short)RandomRange(0,100);
          if ((field3110 < 2) && (field0118 > 500.0)) {
            recognizedCommand = 0x20;
            return;
          }
          if (0x3a < field3110) {
            field3114 = 2;
            return;
          }
        }
        if ((field0118 > 500.0 || field0120 > 0) &&
            (float)(unsigned short)RandomRange(0,100) < 8.0f * field00a8 &&
            (*opponentSlot)->actionState > 0x95 && (*opponentSlot)->actionState < 0x9d &&
            (actionState == 0xfb ||
             (actionState == 0xe8 && (unsigned short)RandomRange(0,10) == 0) ||
             (actionState == 0xfa && (unsigned short)RandomRange(0,100) < 2) ||
             (actionState == 0xeb && (unsigned short)RandomRange(0,7) == 0))) {
          recognizedCommand = 0x34;
          return;
        }
        {
          if ((0 < field3114) &&
             ((0x31 < actionState && (actionState < 0x9e)))) {
            field3114 = 0;
          }
          if ((field3114 == 1) && (actionState < 200)) {
            field3114 = 0;
          }
          if ((field3114 == 2) && (attackWasGuarded != 1)) {
            field3114 = 0;
          }
          else {
            if (field3114 == 4) {
              inputY = 0xff;
              inputX = (unsigned short)RandomRange(0,2) - 1;
              if (((actionState == 4) || (actionState == 5)) ||
                 (actionState == 6)) {
                recognizedCommand = (unsigned short)(facing == '\x01');
                if (actionState == 0xa5) {
                  field3114 = 0;
                }
                inputY = 0;
                inputX = 0;
                return;
              }
            }
            if ((field3114 == 5) && (actionState < 0x32)) {
              recognizedCommand = (unsigned short)(facing == '\x01');
              if (actionState == 0xa3) {
                field3114 = 0;
              }
            }
            else if ((field3114 == 6) && (actionState < 0x32)) {
              recognizedCommand = (unsigned short)(facing == '\x01');
              if (actionState == 0xa3) {
                field3114 = 7;
              }
            }
            else if ((field3114 == 7) && (actionState == 0xa3)) {
              buttonPulse[0] = 1;
              if (actionState == 0xe6) {
                field3114 = 0;
              }
            }
            else if ((field3114 == 8) && (actionState < 0x32)) {
              recognizedCommand = (unsigned short)(facing == '\x01');
              if (actionState == 0xa3) {
                field3114 = 9;
              }
            }
            else if ((field3114 == 9) && (actionState == 0xa3)) {
              buttonPulse[1] = 1;
              if (actionState == 0xe7) {
                field3114 = 0;
              }
            }
            else if ((field3114 == 10) && (actionState < 0x32)) {
              recognizedCommand = (unsigned short)(facing == '\x01');
              if (actionState == 0xa3) {
                field3114 = 0xb;
              }
            }
            else if ((field3114 == 0xb) && (actionState == 0xa3)) {
              buttonPulse[2] = 1;
              if (actionState == 0xe8) {
                field3114 = 0;
              }
            }
            else if ((field3114 == 0xc) && (actionState < 0x32)) {
              recognizedCommand = (unsigned short)(facing == '\x01');
              if (actionState == 0xa3) {
                field3114 = 0xd;
              }
            }
            else if ((field3114 == 0xd) && (actionState == 0xa3)) {
              buttonPulse[0] = 1;
              inputY = 1;
              if (actionState == 0xe6) {
                field3114 = 0;
              }
            }
            else if ((field3114 == 0xe) && (actionState < 0x32)) {
              recognizedCommand = (unsigned short)(facing == '\x01');
              if (actionState == 0xa3) {
                field3114 = 0xf;
              }
            }
            else if ((field3114 == 0xf) && (actionState == 0xa3)) {
              buttonPulse[1] = 1;
              inputY = 1;
              if (actionState == 0xe7) {
                field3114 = 0;
              }
            }
            else if ((field3114 == 0x10) && (actionState < 0x32)) {
              recognizedCommand = (unsigned short)(facing == '\x01');
              if (actionState == 0xa3) {
                field3114 = 0x11;
              }
            }
            else if ((field3114 == 0x11) && (actionState == 0xa3)) {
              buttonPulse[2] = 1;
              inputY = 1;
              if (actionState == 0xe8) {
                field3114 = 0;
              }
            }
            else if ((field3114 == 0x14) && (actionState < 0x32)) {
              buttonPulse[0] = 1;
              inputY = 1;
              if (actionState == 0xcc) {
                field3114 = 0;
              }
            }
            else {
              if ((((1 < attackCollisionResult) && (hitstopFrames == 0)) &&
                  (
                  (float)(unsigned short)RandomRange(0,100) < field00a8 * 25.0f)) &&
                 ((field3114 != 1 && (field3114 != 2)))) {
                field3110 = (unsigned short)RandomRange(0,1000);
                if (actionState == 200) {
                  if (((*opponentSlot)->positionY < 0.0) &&
                     (field3110 < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if (((((*opponentSlot)->positionY < 0.0) &&
                       (forwardSeparation < 90.0)) && (field3110 < 600)) &&
                     (300 < field3110)) {
                    field3114 = 6;
                    return;
                  }
                  if (((forwardSeparation < 80.0) && (0 < field3110)) &&
                     (field3110 < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                  }
                  if (((forwardSeparation < 70.0) && (300 < field3110)) &&
                     (field3110 < 600)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if (0x3ca < field3110) {
                    field3114 = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0,2) - 1;
                    return;
                  }
                  if (600 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0,3) == 0) {
                      field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0,3) == 0) {
                      field3114 = 8;
                    }
                    if ((unsigned short)RandomRange(0,3) == 0) {
                      field3114 = 0xc;
                    }
                    if ((unsigned short)RandomRange(0,3) == 0) {
                      field3114 = 0xe;
                    }
                    if (forwardSeparation < 50.0) {
                      if ((unsigned short)RandomRange(0,2) == 0) {
                        field3114 = 0x14;
                      }
                    }
                    return;
                  }
                }
                if (actionState == 0xc9) {
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (field3110 < 300)) && (attackCollisionResult == 3)) {
                    recognizedCommand = (unsigned short)RandomRange(0,2) + 0x14;
                    return;
                  }
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (300 < field3110)) && (field3110 < 0x226)) {
                    recognizedCommand = 0x1f;
                    return;
                  }
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (0x226 < field3110)) &&
                     ((field3110 < 600 && (meter >= 1000)))) {
                    recognizedCommand = (unsigned short)RandomRange(0,3) + 100;
                    return;
                  }
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (600 < field3110)) && (field3110 < 0x2ee)) {
                    inputX = facing;
                    inputY = 0xff;
                    return;
                  }
                  if (field3110 < 100) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                  }
                  if (((100 < field3110) && (field3110 < 0x15e))
                     && (forwardSeparation < 110.0)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (0x1c2 < field3110)) &&
                     ((field3110 < 600 && (forwardSeparation < 80.0)))) {
                    buttonPulse[2] = 1;
                    return;
                  }
                  if (0x3b6 < field3110) {
                    field3114 = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0,2) - 1;
                    return;
                  }
                  if (600 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 8;
                    }
                    if ((unsigned short)RandomRange(0,3) == 0) {
                      field3114 = 0xc;
                    }
                    if ((unsigned short)RandomRange(0,3) == 0) {
                      field3114 = 0xe;
                    }
                    if (forwardSeparation < 50.0) {
                      if ((unsigned short)RandomRange(0,2) == 0) {
                        field3114 = 0x14;
                      }
                    }
                    return;
                  }
                }
                if (actionState == 0xca) {
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (0 < field3110)) && (field3110 < 0x96)) {
                    recognizedCommand = 0x1f;
                    return;
                  }
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (0x96 < field3110)) &&
                     ((field3110 < 200 && (meter >= 1000)))) {
                    recognizedCommand = (unsigned short)RandomRange(0,3) + 100;
                    return;
                  }
                  if ((200 < field3110) && (field3110 < 400)) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                  }
                  if (500 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 8;
                    }
                    if ((unsigned short)RandomRange(0,3) == 0) {
                      field3114 = 0xc;
                    }
                    if ((unsigned short)RandomRange(0,3) == 0) {
                      field3114 = 0xe;
                    }
                    return;
                  }
                }
                if (actionState == 0xcb) {
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (field3110 < 300)) && (attackCollisionResult == 3)) {
                    recognizedCommand = (unsigned short)RandomRange(0,3) + 0x1e;
                    return;
                  }
                  if ((0 < field3110) && (field3110 < 300)) {
                    recognizedCommand = 10;
                    return;
                  }
                  if (((0x15e < field3110) && (field3110 < 300))
                     && (field0118 > 350.0)) {
                    recognizedCommand = 0x34;
                    return;
                  }
                  if ((0x15e < field3110) && (field3110 < 600)) {
                    recognizedCommand = 0x1e;
                    return;
                  }
                  if (((600 < field3110) && (field3110 < 0x28a))
                     && (field0118 > 500.0)) {
                    recognizedCommand = 0x1f;
                    return;
                  }
                  if (900 < field3110) {
                    field3114 = 1;
                    return;
                  }
                }
                if (actionState == 0xcc) {
                  if (((*opponentSlot)->positionY < 0.0) &&
                     (field3110 < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (forwardSeparation < 90.0)) &&
                     ((field3110 < 600 && (300 < field3110)))) {
                    field3114 = 6;
                    return;
                  }
                  if (((forwardSeparation < 70.0) && (0 < field3110)) &&
                     (field3110 < 200)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if (((forwardSeparation < 80.0) && (200 < field3110)) &&
                     (field3110 < 600)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                  }
                  if (0x3ca < field3110) {
                    field3114 = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0,2) - 1;
                    return;
                  }
                  if (800 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 8;
                    }
                    if ((unsigned short)RandomRange(0,4) == 0) {
                      field3114 = 0xc;
                    }
                    if ((unsigned short)RandomRange(0,4) == 0) {
                      field3114 = 0xe;
                    }
                    if (forwardSeparation < 50.0) {
                      if ((unsigned short)RandomRange(0,2) == 0) {
                        field3114 = 0x14;
                      }
                    }
                    return;
                  }
                }
                if (actionState == 0xcd) {
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (300 < field3110)) && (field3110 < 0x226)) {
                    recognizedCommand = 0x1f;
                    return;
                  }
                  if (((((*opponentSlot)->positionY < 0.0) &&
                       (0x226 < field3110)) && (field3110 < 600))
                     && (meter >= 1000)) {
                    recognizedCommand = (unsigned short)RandomRange(0,3) + 100;
                    return;
                  }
                  if (field3110 < 100) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                  }
                  if (((100 < field3110) && (field3110 < 0x15e))
                     && (forwardSeparation < 110.0)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                  }
                  if ((((*opponentSlot)->positionY < 0.0) &&
                      (0x15e < field3110)) &&
                     ((field3110 < 0x226 && (forwardSeparation < 90.0)))) {
                    buttonPulse[2] = 1;
                    return;
                  }
                  if (((0x226 < field3110) && (field3110 < 0x276))
                     && (attackCollisionResult == 2)) {
                    recognizedCommand = 0x1e;
                    return;
                  }
                  if (0x3b6 < field3110) {
                    field3114 = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0,2) - 1;
                    return;
                  }
                  if (500 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 8;
                    }
                    if ((unsigned short)RandomRange(0,4) == 0) {
                      field3114 = 0xc;
                    }
                    if ((unsigned short)RandomRange(0,4) == 0) {
                      field3114 = 0xe;
                    }
                    if (forwardSeparation < 50.0) {
                      if ((unsigned short)RandomRange(0,2) == 0) {
                        field3114 = 0x14;
                      }
                    }
                    return;
                  }
                }
                if (actionState == 0xce) {
                  if ((0 < field3110) && (field3110 < 600)) {
                    recognizedCommand = 10;
                    return;
                  }
                  if (((0x28a < field3110) && (field3110 < 600))
                     && (field0118 > 350.0)) {
                    recognizedCommand = 0x34;
                    return;
                  }
                  if ((0x28a < field3110) && (field3110 < 800)) {
                    recognizedCommand = 0x1e;
                    return;
                  }
                  if (((800 < field3110) && (field3110 < 0x352))
                     && (field0118 > 500.0)) {
                    recognizedCommand = 0x1f;
                    return;
                  }
                  if (900 < field3110) {
                    field3114 = 1;
                    return;
                  }
                }
                if (actionState == 0xcf) {
                  if (((*opponentSlot)->positionY < 0.0) &&
                     (field3110 < 300)) {
                    buttonPulse[1] = 1;
                    return;
                  }
                  if ((forwardSeparation < 60.0) && (field3110 < 400)) {
                    buttonPulse[0] = 1;
                    return;
                  }
                  if (((forwardSeparation < 125.0) && (399 < field3110)) &&
                     (field3110 < 700)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                  }
                  if (699 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0,4) == 0) {
                      field3114 = 3;
                    }
                    return;
                  }
                }
                if (actionState == 0xd0) {
                  if (((0x14 < field3110) && (field3110 < 0x3c))
                     && ((attackCollisionResult == 3 &&
                         ((*opponentSlot)->positionY < 0.0)))) {
                    recognizedCommand = 10;
                    return;
                  }
                  if ((0x50 < field3110) && (field3110 < 300)) {
                    buttonPulse[2] = 1;
                    return;
                  }
                  if (0x3b6 < field3110) {
                    inputX = (unsigned short)RandomRange(0,2) - 1;
                    return;
                  }
                  if (0x289 < field3110) {
                    field3114 = 3;
                    return;
                  }
                }
                if (actionState == 0xd1) {
                  if ((field3110 < 200) && (attackCollisionResult == 3)) {
                    recognizedCommand = (unsigned short)RandomRange(0,2) + 0x1f;
                    return;
                  }
                  if (0x3b6 < field3110) {
                    inputX = (unsigned short)RandomRange(0,2) - 1;
                    return;
                  }
                  if (0x289 < field3110) {
                    field3114 = 3;
                    return;
                  }
                }
                if (actionState == 0xe7) {
                  if ((0 < field3110) && (field3110 < 400)) {
                    recognizedCommand = 10;
                    return;
                  }
                  if (((0x1c2 < field3110) && (field3110 < 400))
                     && (field0118 > 350.0)) {
                    recognizedCommand = 0x34;
                    return;
                  }
                  if ((0x1c2 < field3110) && (field3110 < 600)) {
                    recognizedCommand = 0x1e;
                    return;
                  }
                  if (((600 < field3110) && (field3110 < 0x28a))
                     && (field0118 > 500.0)) {
                    recognizedCommand = 0x1f;
                    return;
                  }
                  if (699 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 8;
                    }
                    if ((unsigned short)RandomRange(0,4) == 0) {
                      field3114 = 0xc;
                    }
                    if ((unsigned short)RandomRange(0,4) == 0) {
                      field3114 = 0xe;
                    }
                    if (forwardSeparation < 50.0) {
                      if ((unsigned short)RandomRange(0,2) == 0) {
                        field3114 = 0x14;
                      }
                    }
                    return;
                  }
                }
                if (((actionState == 0xfa) && (600 < field3110)) &&
                   (positionY == 0.0)) {
                  field3114 = 1;
                  if (forwardSeparation < 50.0) {
                    field3114 = 0x14;
                  }
                  return;
                }
                if ((actionState == 0xe9) && (500 < field3110)) {
                  field3114 = 1;
                  if (forwardSeparation < 50.0) {
                    field3114 = 0x14;
                  }
                  return;
                }
                if (actionState == 0xea) {
                  if (((0 < field3110) && (field3110 < 400)) &&
                     (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                  }
                  if ((0 < field3110) && (field3110 < 400)) {
                    recognizedCommand = 10;
                    return;
                  }
                  if (((0x1c2 < field3110) && (field3110 < 400))
                     && (field0118 > 350.0)) {
                    recognizedCommand = 0x34;
                    return;
                  }
                  if ((0x1c2 < field3110) && (field3110 < 600)) {
                    recognizedCommand = 0x1e;
                    return;
                  }
                  if (((600 < field3110) && (field3110 < 0x28a))
                     && (field0118 > 500.0)) {
                    recognizedCommand = 0x1f;
                    return;
                  }
                  if (700 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0,2) == 0) {
                      field3114 = 8;
                    }
                    if ((unsigned short)RandomRange(0,4) == 0) {
                      field3114 = 0xc;
                    }
                    if ((unsigned short)RandomRange(0,4) == 0) {
                      field3114 = 0xe;
                    }
                    if (forwardSeparation < 50.0) {
                      if ((unsigned short)RandomRange(0,2) == 0) {
                        field3114 = 0x14;
                      }
                    }
                    return;
                  }
                }
                if (((actionState == 0xeb) && (0x1c2 < field3110)) &&
                   (field3110 < 600)) {
                  recognizedCommand = 0x1e;
                  return;
                }
              }

              if ((float)(unsigned short)RandomRange(0,100) < 25.0f * field00a8) {
                field3110 = (unsigned short)RandomRange(0,1000);
                if (positionY == 0.0) {
                  if (((*opponentSlot)->positionY == 0.0) &&
                     ((*opponentSlot)->actionState != 99)) {
                    if ((forwardSeparation < 40.0) &&
                       (((*opponentSlot)->positionY == 0.0 &&
                        (field3110 < 5)))) {
                      buttonPulse[2] = 1;
                      inputX = -facing;
                      inputY = 0;
                      return;
                    }
                    if (forwardSeparation < 50.0) {
                      if (field3110 < ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0xf + 0xf) {
                        buttonPulse[0] = 1;
                        inputY = 1;
                        return;
                      }
                    }
                    if (forwardSeparation < 65.0) {
                      if (field3110 < ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0xf + 0x14) {
                        buttonPulse[0] = 1;
                        inputY = 0;
                        return;
                      }
                    }
                    if ((forwardSeparation > 60.0) && (forwardSeparation < 90.0)) {
                      if ((field3110 < ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0xf + 0x23) &&
                         (0x1e < field3110)) {
                        buttonPulse[1] = 1;
                        inputY = 1;
                        return;
                      }
                    }
                    if (((double)(0x46 - ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0x46) < forwardSeparation) && (forwardSeparation < 100.0)) {
                      if ((field3110 < ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 2 + 0x54) &&
                         (0x50 < field3110)) {
                        field3114 = 0xc;
                        return;
                      }
                    }
                    if (((double)(0x46 - ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0x46) < forwardSeparation) && (forwardSeparation < 120.0)) {
                      if ((field3110 < ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0xf + 0x80) &&
                         (0x78 < field3110)) {
                        field3114 = 8;
                        return;
                      }
                    }
                    if ((((forwardSeparation < 150.0) && (forwardSeparation > 120.0)) &&
                        (field3110 < 0x7e)) && (0x78 < field3110))
                    {
                      buttonPulse[2] = 1;
                      inputY = 1;
                      return;
                    }
                    if (((forwardSeparation < 120.0) && (forwardSeparation > 70.0)) &&
                       ((field3110 < 0x91 && (0x82 < field3110))))
                    {
                      buttonPulse[2] = 1;
                      inputY = 0;
                      return;
                    }
                    if (((double)(0x50 - ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0x50) < forwardSeparation) && (forwardSeparation < 130.0)) {
                      if ((field3110 < ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0xf + 0x9b) &&
                         (0x91 < field3110)) {
                        field3114 = 0xe;
                        return;
                      }
                    }
                    if (((double)(0x5a - ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0x5a) < forwardSeparation) && (forwardSeparation < 140.0)) {
                      if ((field3110 < ((int)(((*opponentSlot)->actionState > 0x31) && ((*opponentSlot)->actionState < 0x9c))) * 0xf + 0xb4) &&
                         (0xa5 < field3110)) {
                        field3114 = 10;
                        return;
                      }
                    }
                    if ((((forwardSeparation > 110.0) && (forwardSeparation < 160.0)) &&
                        (field3110 < 0xcd)) && (200 < field3110))
                    {
                      field3114 = 10;
                      return;
                    }
                    if (((forwardSeparation < 80.0) && (field3110 < 0xeb)) &&
                       ((0xdc < field3110 &&
                        ((field0118 > 500.0 &&
                         (199 < (*opponentSlot)->actionState)))))) {
                      recognizedCommand = 0x20;
                      return;
                    }
                    if ((((forwardSeparation < 80.0) && (field3110 < 0xf0)) &&
                        (0xeb < field3110)) &&
                       ((meter >= 2000 &&
                        (199 < (*opponentSlot)->actionState)))) {
                      recognizedCommand = (unsigned short)RandomRange(0,3) + 0x65;
                      return;
                    }
                    if (((forwardSeparation < 100.0) && (field3110 < 0xf2)) &&
                       ((0xf0 < field3110 &&
                        ((meter == 3000 &&
                         (199 < (*opponentSlot)->actionState)))))) {
                      recognizedCommand = 0x5c;
                      return;
                    }
                    if ((((forwardSeparation > 100.0) && (forwardSeparation < 130.0)) &&
                        (field3110 < 0x136)) && (300 < field3110))
                    {
                      recognizedCommand = 10;
                      return;
                    }
                    if (((forwardSeparation > 130.0) && (forwardSeparation < 180.0)) &&
                       ((field3110 < 0x13b && (0x136 < field3110))
                       )) {
                      recognizedCommand = 0xb;
                      return;
                    }
                    if (((forwardSeparation > 90.0) && (forwardSeparation < 140.0)) &&
                       ((field3110 < 0x14a && (0x140 < field3110))
                       )) {
                      recognizedCommand = 0x1e;
                      return;
                    }
                    if ((((forwardSeparation > 90.0) && (forwardSeparation < 140.0)) &&
                        (field3110 < 0x154)) &&
                       ((0x14a < field3110 &&
                        (field0118 > 500.0)))) {
                      recognizedCommand = 0x1f;
                      return;
                    }
                    if (((field3110 < 0x2ee) && (700 < field3110))
                       && ((0x31 < (*opponentSlot)->actionState &&
                           (((*opponentSlot)->actionState < 0x9c &&
                            (forwardSeparation > 100.0)))))) {
                      field3114 = 5;
                      return;
                    }
                  }
                  if ((*opponentSlot)->positionY < 0.0) {
                    if (((((*opponentSlot)->velocityY < 0.0) &&
                         (forwardSeparation < 80.0)) && (verticalSeparation < 120.0)) &&
                       (field3110 < 10)) {
                      inputY = 0xff;
                      inputX = -facing;
                      return;
                    }
                    if ((*opponentSlot)->velocityY > 0.0) {
                      if (((forwardSeparation < 90.0) && (verticalSeparation < 140.0)) &&
                         (((verticalSeparation > 80.0 && (field3110 < 6)) &&
                          ((field0118 > 500.0 ||
                           ('\0' < field0120)))))) {
                        recognizedCommand = 0x16;
                        return;
                      }
                      if ((((forwardSeparation < 80.0) && (verticalSeparation < 140.0)) &&
                          (verticalSeparation > 100.0)) &&
                         ((field3110 < 0x2d && (10 < field3110))))
                      {
                        buttonPulse[1] = 1;
                        inputY = 0;
                        return;
                      }
                      if (((forwardSeparation < 90.0) && (verticalSeparation < 170.0)) &&
                         ((verticalSeparation > 150.0 &&
                          ((field3110 < 0x50 && (0x2d < field3110)
                           ))))) {
                        buttonPulse[2] = 1;
                        inputY = 0;
                        return;
                      }
                      if ((((forwardSeparation > 120.0) && (forwardSeparation < 140.0)) &&
                          (verticalSeparation < 150.0)) &&
                         (((verticalSeparation > 120.0 && (field3110 < 0x6e)) &&
                          (0x50 < field3110)))) {
                        buttonPulse[1] = 1;
                        inputY = 0;
                        return;
                      }
                      if (((forwardSeparation < 70.0) && (field3110 < 0xd2)) &&
                         ((200 < field3110 &&
                          ((((*opponentSlot)->positionY < -50.0 &&
                            (verticalSeparation < 90.0)) && (meter >= 2000)))))) {
                        recognizedCommand = (unsigned short)RandomRange(0,2) + 0x65;
                        return;
                      }
                      if ((((forwardSeparation < 100.0) && (field3110 < 0x12e)) &&
                          ((300 < field3110 &&
                           (((*opponentSlot)->positionY < -50.0 &&
                            (verticalSeparation < 100.0)))))) && (meter == 3000)) {
                        recognizedCommand = 0x5c;
                        return;
                      }
                    }
                  }
                }
                if ((positionY < 0.0) &&
                   (field3114 != 3)) {
                  if ((*opponentSlot)->positionY == 0.0) {
                    if (((forwardSeparation < 80.0) && (verticalSeparation < 100.0)) &&
                       (field3110 < 100)) {
                      buttonPulse[0] = 1;
                      return;
                    }
                    if ((((forwardSeparation < 80.0) && (verticalSeparation > 90.0)) &&
                        ((verticalSeparation < 120.0 &&
                         (((*opponentSlot)->positionY <
                           positionY && (100 < field3110)))))) &&
                       (field3110 < 0xb4)) {
                      buttonPulse[1] = 1;
                      return;
                    }
                    if (((((forwardSeparation > 80.0) && (forwardSeparation < 110.0)) &&
                         (verticalSeparation > 0.0)) &&
                        ((verticalSeparation < 70.0 && (0xb4 < field3110)))) &&
                       (field3110 < 0xf0)) {
                      buttonPulse[2] = 1;
                      return;
                    }
                    if (((forwardSeparation < 80.0) && (0xf0 < field3110)) &&
                       ((field3110 < 0xf2 && (verticalSeparation > 80.0)))) {
                      recognizedCommand = (unsigned short)RandomRange(0,3) + 0x6e;
                      return;
                    }
                  }
                  if ((*opponentSlot)->positionY < 0.0) {
                    if (((forwardSeparation < 80.0) && (verticalSeparation < 100.0)) &&
                       (field3110 < 0x14)) {
                      buttonPulse[0] = 1;
                      return;
                    }
                    if ((((forwardSeparation > 20.0) && (forwardSeparation < 90.0)) &&
                        ((verticalSeparation > 90.0 &&
                         ((verticalSeparation < 120.0 &&
                          ((*opponentSlot)->positionY <
                           positionY)))))) &&
                       ((0x14 < field3110 && (field3110 < 0x28))))
                    {
                      buttonPulse[1] = 1;
                      return;
                    }
                    if (((((forwardSeparation > 80.0) && (forwardSeparation < 110.0)) &&
                         (verticalSeparation > 0.0)) &&
                        ((verticalSeparation < 50.0 && (0x28 < field3110)))) &&
                       (field3110 < 0x32)) {
                      buttonPulse[2] = 1;
                      return;
                    }
                  }
                }
              }
              if (actionState < 0x32 &&
                  (((*opponentSlot)->actionState > 0x95 && (*opponentSlot)->actionState < 0x9c) ||
                   ((*opponentSlot)->actionState > 0x31 && (*opponentSlot)->actionState < 0x3b)) &&
                  positionY == 0.0 &&
                  (float)(unsigned short)RandomRange(0,100) < 4.0f * field00a8 &&
                  forwardSeparation > 120.0) {
                recognizedCommand = (unsigned short)(facing == 1);
                return;
              }
              if (actionState < 0x32 && (*opponentSlot)->actionState < 0x32 &&
                  forwardSeparation > 800.0 && forwardSeparation < 120.0 &&
                  (float)(unsigned short)RandomRange(0,100) < 2.0f * field00a8 &&
                  positionX > 150.0 && positionX < 490.0) {
                recognizedCommand = (unsigned short)(facing != 1);
                return;
              }
              {
                  if ((unsigned short)RandomRange(0,1000) < 2) {
                    field3114 = 4;
                    return;
                  }
                  {

                    if ((unsigned short)RandomRange(0,100) < 2) {

                      if ((float)(unsigned short)RandomRange(0,100) < 8.0f * field00a8) {
                        field3114 = 3;
                      } else {
                        field3114 = 0;
                      }
                      if (((forwardSeparation > 180.0) && (positionY == 0.0)
                          ) && ( (unsigned short)RandomRange(0,100) < 2)) {
                        inputX = 0;
                        inputY = 0xff;
                        return;
                      }
                      if (((forwardSeparation < 170.0) && (forwardSeparation > 140.0)) &&
                         ((positionY == 0.0 &&
                          ((*opponentSlot)->actionState < 0x32)))) {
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

                    if (((unsigned short)RandomRange(0,100) < 0x32) && (forwardSeparation < 120.0)) {
                      if (facing == '\x01') {
                        cpuMoveLeftFrames = (unsigned short)RandomRange(0,200) + 0x3c;
                      }
                      else {
                        cpuMoveRightFrames = (unsigned short)RandomRange(0,200) + 0x3c;
                      }
                    }

                    if ((unsigned short)RandomRange(0,100) < 0x32) {
                      if (facing == '\x01') {
                        cpuMoveRightFrames = (unsigned short)RandomRange(0,200) + 0x3c;
                      }
                      else {
                        cpuMoveLeftFrames = (unsigned short)RandomRange(0,200) + 0x3c;
                      }
                      return;
                    }
                    if (facing == -1) {
                      cpuMoveRightFrames = (unsigned short)RandomRange(0,200) + 0x3c;
                      return;
                    }
                    else {
                      cpuMoveLeftFrames = (unsigned short)RandomRange(0,200) + 0x3c;
                    }
                  }
                }
            }
          }
        }
      }

  }
  return;
  }
}
