// Akiko original lifecycle reset and local-effect virtual methods.
#include "CharacterViews.h"

typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char byte;

#define param_1 (reinterpret_cast<undefined4 *>(this))
extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

void Character16::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    restrictionTimer = 0;
    timeStopPulseTick = 0;
    projectileCycleIndex = 0;
    clockDigitOnes = 0;
    clockDigitTens = 0;
    clockDigitHundreds = 0;
    clockFinishTimer = 0;
    grabAnchorOffsetX[0] = -6;
    grabAnchorOffsetY[0] = -72;
    grabAnchorOffsetX[1] = -22;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 12;
    grabAnchorOffsetY[2] = -14;
    grabAnchorOffsetX[3] = 22;
    grabAnchorOffsetY[3] = -19;
    grabAnchorOffsetX[4] = 27;
    grabAnchorOffsetY[4] = -41;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
}

void Character16::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character16::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character16::Slot03()
{
    UpdateLocomotionState();
}

void Character16::Slot04()
{

  if (*(ushort *)(param_1 + 2) < 200) {
    *(undefined1 *)(param_1 + 0x6a) = 0;
  }
  if (*(unsigned char *)((int)param_1 + 0x1aa) <= 0) {
    *(undefined1 *)((int)param_1 + 0x1a9) = 0;
  }
  else {
    --(*(unsigned char *)((int)param_1 + 0x1aa));
  }
  if (*(unsigned char *)((int)param_1 + 0x1a9) == '\0') {
    *(undefined1 *)((int)param_1 + 0x1aa) = 0;
  }
  if ((((*(short *)((int)param_1 + 0x262) == 0x34) &&
       ((((*(double *)(param_1 + 0x46) >= 500.0 && (1 < (int)param_1[0x5a])) &&
         (param_1[0x5a] != 6)) || (('\0' < *(char *)(param_1 + 0x48) && (1 < (int)param_1[0x5a])))))
       ) && ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
     (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
      ((SecondarySequence *)param_1[0x59])[0xa7].cancelRank)) {
    ResetPose();
    ClearBufferedButtons();
    *(undefined2 *)(param_1 + 2) = 0xa7;
    if (*(double *)(param_1 + 10) < 0.0) {
      *(undefined2 *)(param_1 + 2) = 0xab;
    }
    return;
  }
  if ((int)param_1[0x57] < 2) {
    if (((((int)param_1[0x42] < 0xd05) && (*(short *)((int)param_1 + 0x262) == 0x5d)) &&
        ((*(short *)(param_1 + 0x52) >= 3000 &&
         (((*(double *)(param_1 + 10) == 0.0 && (param_1[0x5a] != 6)) &&
          ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))))) &&
       (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
        *(short *)(param_1[0x59] + 0x9f0))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x13e;
      return;
    }
    if (((((*(short *)((int)param_1 + 0x262) == 0x7a) && (*(short *)(param_1 + 0x52) >= 3000)) &&
         ((param_1[0x58] == 0 &&
          ((*(double *)(param_1 + 10) == 0.0 &&
           ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))))) &&
        (((*(ushort *)(param_1 + 2) >= 200 && (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
         (*(ushort *)(param_1 + 2) < 200)))) &&
       (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
        *(short *)(param_1[0x59] + 0x9b8))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x137;
      return;
    }
    if (((((*(short *)((int)param_1 + 0x262) == 0x79) || (*(short *)((int)param_1 + 0x262) == 0x7a))
         && (*(short *)(param_1 + 0x52) >= 2000)) &&
        (((param_1[0x58] == 0 && (*(double *)(param_1 + 10) == 0.0)) &&
         ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))) &&
       (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x9b8))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x136;
      return;
    }
    if (((((((*(short *)((int)param_1 + 0x262) == 0x78) ||
            (*(short *)((int)param_1 + 0x262) == 0x79)) ||
           (*(short *)((int)param_1 + 0x262) == 0x7a)) &&
          ((param_1[0x58] == 0 && (*(short *)(param_1 + 0x52) >= 1000)))) &&
         (*(double *)(param_1 + 10) == 0.0)) &&
        ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
       (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x9a8))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x135;
      return;
    }
    if (((((*(short *)((int)param_1 + 0x262) == 0x66) && (*(short *)(param_1 + 0x52) >= 3000)) &&
         (*(double *)(param_1 + 10) == 0.0)) &&
        ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
       (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x970))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x12e;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 0x65) || (*(short *)((int)param_1 + 0x262) == 0x66))
        && ((*(short *)(param_1 + 0x52) >= 2000 &&
            ((*(double *)(param_1 + 10) == 0.0 &&
             ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))))) &&
       ((((*(ushort *)(param_1 + 2) >= 200 && (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x968))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x12d;
      return;
    }
    if ((((((*(short *)((int)param_1 + 0x262) == 100) || (*(short *)((int)param_1 + 0x262) == 0x65))
          || (*(short *)((int)param_1 + 0x262) == 0x66)) &&
         (((*(short *)(param_1 + 0x52) >= 1000 && (*(double *)(param_1 + 10) == 0.0)) &&
          ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))) &&
        ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)))) &&
       (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
        *(short *)(param_1[0x59] + 0x960))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 300;
      return;
    }
    if ((((((*(short *)((int)param_1 + 0x262) == 0x70) && (*(short *)(param_1 + 0x52) >= 3000)) &&
          (*(double *)(param_1 + 10) == 0.0)) &&
         ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
        ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)))) &&
       (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
        *(short *)(param_1[0x59] + 0x998))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x133;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 0x6f) || (*(short *)((int)param_1 + 0x262) == 0x70))
        && ((*(short *)(param_1 + 0x52) >= 2000 &&
            ((*(double *)(param_1 + 10) == 0.0 &&
             ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))))) &&
       ((((*(ushort *)(param_1 + 2) >= 200 && (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x988))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x131;
      return;
    }
    if ((((((*(short *)((int)param_1 + 0x262) == 0x6e) || (*(short *)((int)param_1 + 0x262) == 0x6f)
           ) || (*(short *)((int)param_1 + 0x262) == 0x70)) &&
         (((*(short *)(param_1 + 0x52) >= 1000 && (*(double *)(param_1 + 10) == 0.0)) &&
          ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))) &&
        ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)))) &&
       (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
        *(short *)(param_1[0x59] + 0x978))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x12f;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 0x48) &&
         (((*(double *)(param_1 + 0x46) >= 500.0 || ('\0' < *(char *)(param_1 + 0x48))) &&
          (*(double *)(param_1 + 10) == 0.0)))) &&
        ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
       (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x858))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x10b;
      return;
    }
    if (((((*(short *)((int)param_1 + 0x262) == 0x47) || (*(short *)((int)param_1 + 0x262) == 0x48))
         && ((*(double *)(param_1 + 10) == 0.0 &&
             ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))) &&
        ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)))) &&
       (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
        *(short *)(param_1[0x59] + 0x848))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x109;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 0x46) && (*(double *)(param_1 + 10) == 0.0)
         ) && ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
       (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x838))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x107;
      return;
    }
    if (((*(short *)((int)param_1 + 0x262) == 0x16) && (*(double *)(param_1 + 10) == 0.0))
       && (((*(double *)(param_1 + 0x46) >= 500.0 || ('\0' < *(char *)(param_1 + 0x48))) &&
           (((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0 &&
            (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)
               ) || (*(ushort *)(param_1 + 2) < 200)) &&
             (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
              *(short *)(param_1[0x59] + 0x808))))))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x101;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 0x15) || (*(short *)((int)param_1 + 0x262) == 0x16))
        && ((*(double *)(param_1 + 10) == 0.0 &&
            ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))) &&
       (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x800))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x100;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 0x14) && (*(double *)(param_1 + 10) == 0.0)
         ) && ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
       (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x7e8))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0xfd;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 0x20) &&
         ((*(double *)(param_1 + 0x46) >= 500.0 || ('\0' < *(char *)(param_1 + 0x48))))) &&
        (*(double *)(param_1 + 10) == 0.0)) &&
       (((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0 &&
        (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
          (*(ushort *)(param_1 + 2) < 200)) &&
         (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
          *(short *)(param_1[0x59] + 0x830))))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x106;
      return;
    }
    if (((*(short *)((int)param_1 + 0x262) == 0x1f) || (*(short *)((int)param_1 + 0x262) == 0x20))
       && ((((*(double *)(param_1 + 10) == 0.0 &&
             ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
            ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6))
             || (*(ushort *)(param_1 + 2) < 200)))) &&
           (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
            *(short *)(param_1[0x59] + 0x828))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x105;
      return;
    }
    if (((((*(short *)((int)param_1 + 0x262) == 0x1e) &&
          (*(double *)(param_1 + 10) == 0.0)) &&
         ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
        ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)))) &&
       (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
        *(short *)(param_1[0x59] + 0x820))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0x104;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 0xc) &&
         ((*(double *)(param_1 + 0x46) >= 500.0 || ('\0' < *(char *)(param_1 + 0x48))))) &&
        ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
       (((*(double *)(param_1 + 10) == 0.0 &&
         ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
          (*(ushort *)(param_1 + 2) < 200)))) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x7e0))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0xfc;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 0xb) || (*(short *)((int)param_1 + 0x262) == 0xc)) &&
        (((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0 &&
         (*(double *)(param_1 + 10) == 0.0)))) &&
       (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x7d8))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0xfb;
      return;
    }
    if ((((*(short *)((int)param_1 + 0x262) == 10) &&
         ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
        (*(double *)(param_1 + 10) == 0.0)) &&
       (((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
         (*(ushort *)(param_1 + 2) < 200)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 2000))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0xfa;
      return;
    }
  }
  if (((((int)param_1[0x57] < 3) && (*(short *)((int)param_1 + 0x262) == 6)) &&
      (((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0 &&
       (((*(double *)(param_1 + 10) < 0.0 && (*(unsigned char *)((int)param_1 + 0x15a) < 1)) &&
        (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
         *(short *)(param_1[0x59] + 0x70))))))) &&
     ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
      (*(ushort *)(param_1 + 2) < 200)))) {
    ResetPose();
    ClearBufferedButtons();
    ++(*(unsigned char *)((int)param_1 + 0x15a));
    *(undefined2 *)(param_1 + 2) = 0xe;
    if (*(char *)(param_1 + 0x62) == *(char *)(param_1 + 0x14)) {
      *(undefined2 *)(param_1 + 2) = 0xf;
    }
    if ((int)*(char *)(param_1 + 0x62) == -(int)*(char *)(param_1 + 0x14)) {
      *(undefined2 *)(param_1 + 2) = 0x10;
    }
    return;
  }
  if (((int)param_1[0x57] < 1) &&
     ((*(short *)((int)param_1 + 0x262) == 0 || (*(short *)((int)param_1 + 0x262) == 1)))) {
    if ((*(double *)(param_1 + 10) < 0.0) && (*(byte *)((int)param_1 + 0x159) < 2)) {
      if ((((((*(double *)(*(int *)param_1[0x1e] + 0x20) - *(double *)(param_1 + 8)) *
              (double)(1 - ((int)*(short *)((int)param_1 + 0x262) << 1)) < 0.0
             ) || ((0.0 ==
                    *(double *)(*(int *)param_1[0x1e] + 0x20) - *(double *)(param_1 + 8) &&
                   ((int)*(char *)(param_1 + 0x14) == ((1 - ((int)*(short *)((int)param_1 + 0x262) << 1)) * -1)))
                  )) &&
           (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
            ((SecondarySequence *)param_1[0x59])[0xa5].cancelRank)) &&
          (((*(ushort *)(param_1 + 2) != 0xaa && (*(double *)(param_1 + 10) < (-40.0))) &&
           ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))) &&
         ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
          (*(ushort *)(param_1 + 2) < 200)))) {
        if (*(ushort *)(param_1 + 2) != 0xa5) {
          ResetPose();
        }
        *(undefined2 *)(param_1 + 2) = 0xa5;
        FaceOpponent();
        ++(*(unsigned char *)((int)param_1 + 0x159));
        ++(*(unsigned char *)((int)param_1 + 0x15a));
        *(undefined1 *)(param_1 + 0x6a) = 0;
        return;
      }
      if ((((0.0 <
             (*(double *)(*(int *)param_1[0x1e] + 0x20) - *(double *)(param_1 + 8)) *
             (double)(1 - ((int)*(short *)((int)param_1 + 0x262) << 1))) ||
           ((0.0 == *(double *)(*(int *)param_1[0x1e] + 0x20) - *(double *)(param_1 + 8)
            && ((int)*(char *)(param_1 + 0x14) == 1 - ((int)*(short *)((int)param_1 + 0x262) << 1))))) &&
          ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
            ((SecondarySequence *)param_1[0x59])[0xa6].cancelRank &&
           ((*(ushort *)(param_1 + 2) != 0xaa &&
            ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))))) &&
         (((*(ushort *)(param_1 + 2) >= 200 && (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
          (*(ushort *)(param_1 + 2) < 200)))) {
        if (*(ushort *)(param_1 + 2) != 0xa6) {
          ResetPose();
        }
        *(undefined2 *)(param_1 + 2) = 0xa6;
        FaceOpponent();
        ++(*(unsigned char *)((int)param_1 + 0x159));
        ++(*(unsigned char *)((int)param_1 + 0x15a));
        *(undefined1 *)(param_1 + 0x6a) = 0;
        return;
      }
    }
    if ((*(double *)(param_1 + 10) == 0.0) &&
       ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) {
      if (((((*(double *)(*(int *)param_1[0x1e] + 0x20) - *(double *)(param_1 + 8)) *
             (double)(1 - ((int)*(short *)((int)param_1 + 0x262) << 1)) < 0.0)
           || ((0.0 ==
                *(double *)(*(int *)param_1[0x1e] + 0x20) - *(double *)(param_1 + 8) &&
               ((int)*(char *)(param_1 + 0x14) == ((1 - ((int)*(short *)((int)param_1 + 0x262) << 1)) * -1)))))
          && (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
              ((SecondarySequence *)param_1[0x59])[0xa3].cancelRank)) &&
         ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6)) ||
          (*(ushort *)(param_1 + 2) < 200)))) {
        if (*(ushort *)(param_1 + 2) != 0xa3) {
          ResetPose();
        }
        *(undefined2 *)(param_1 + 2) = 0xa3;
        FaceOpponent();
        (*(char *)(param_1 + 0x56))++;
        *(undefined1 *)(param_1 + 0x6a) = 0;
        return;
      }
      if (((0.0 <
            (*(double *)(*(int *)param_1[0x1e] + 0x20) - *(double *)(param_1 + 8)) *
            (double)(1 - ((int)*(short *)((int)param_1 + 0x262) << 1))) ||
          ((0.0 == *(double *)(*(int *)param_1[0x1e] + 0x20) - *(double *)(param_1 + 8) &&
           ((int)*(char *)(param_1 + 0x14) == 1 - ((int)*(short *)((int)param_1 + 0x262) << 1))))) &&
         ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
           ((SecondarySequence *)param_1[0x59])[0xa4].cancelRank &&
          ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6))
           || (*(ushort *)(param_1 + 2) < 200)))))) {
        if (*(ushort *)(param_1 + 2) != 0xa4) {
          ResetPose();
        }
        *(undefined2 *)(param_1 + 2) = 0xa4;
        FaceOpponent();
        (*(char *)(param_1 + 0x56))++;
        *(undefined1 *)(param_1 + 0x6a) = 0;
        return;
      }
    }
  }
  if (((*(char *)((int)param_1 + 0x18a) == '\x01') || ((*(byte *)(param_1 + 0x6a) & 0x10) != 0)) ||
     ((*(byte *)((int)param_1 + 0x1a9) & 0x10) != 0)) {
    if (*(double *)(param_1 + 10) < 0.0) {
      if (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
              *(short *)(param_1[0x59] + 0x678) &&
          ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0) &&
          ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) &&
             (param_1[0x5a] != 6)) || (*(ushort *)(param_1 + 2) < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        *(undefined2 *)(param_1 + 2) = 0xcf;
      }
      return;
    }
    if ((((*(char *)((int)param_1 + 0x189) == '\x01') || ((*(byte *)(param_1 + 0x6a) & 4) != 0)) ||
        ((*(byte *)((int)param_1 + 0x1a9) & 4) != 0)) &&
       (((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
          *(short *)(param_1[0x59] + 0x660) &&
         ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
        (((*(ushort *)(param_1 + 2) >= 200 && (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
         (*(ushort *)(param_1 + 2) < 200)))))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0xcc;
      return;
    }
    if (((((*(char *)((int)param_1 + 0x189) == '\0') || ((*(byte *)(param_1 + 0x6a) & 4) == 0)) ||
         ((*(byte *)((int)param_1 + 0x1a9) & 4) == 0)) &&
        ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
          *(short *)(param_1[0x59] + 0x640) &&
         ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))) &&
       (((*(ushort *)(param_1 + 2) >= 200 && (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
        (*(ushort *)(param_1 + 2) < 200)))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 200;
      return;
    }
  }
  if (((*(char *)((int)param_1 + 0x18b) == '\x01') || ((*(byte *)(param_1 + 0x6a) & 0x20) != 0)) ||
     ((*(byte *)((int)param_1 + 0x1a9) & 0x20) != 0)) {
    if (*(double *)(param_1 + 10) < 0.0) {
      if (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
              *(short *)(param_1[0x59] + 0x680) &&
          ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0) &&
          ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) &&
             (param_1[0x5a] != 6)) || (*(ushort *)(param_1 + 2) < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        *(undefined2 *)(param_1 + 2) = 0xd0;
      }
      return;
    }
    if (((((*(char *)((int)param_1 + 0x189) == '\x01') || ((*(byte *)(param_1 + 0x6a) & 4) != 0)) ||
         ((*(byte *)((int)param_1 + 0x1a9) & 4) != 0)) &&
        ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
          *(short *)(param_1[0x59] + 0x668) &&
         ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))) &&
       (((*(ushort *)(param_1 + 2) >= 200 && (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
        (*(ushort *)(param_1 + 2) < 200)))) {
      ResetPose();
      ClearBufferedButtons();
      *(undefined2 *)(param_1 + 2) = 0xcd;
      return;
    }
    if (((*(char *)((int)param_1 + 0x189) == '\0') || ((*(byte *)(param_1 + 0x6a) & 4) == 0)) ||
       ((*(byte *)((int)param_1 + 0x1a9) & 4) == 0)) {
      if ((((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
             *(short *)(param_1[0x59] + 0x648)) &&
           ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
          (((-70.0) < *(double *)(param_1 + 8) - *(double *)(*(int *)param_1[0x1e] + 0x20) &&
           (*(double *)(param_1 + 8) - *(double *)(*(int *)param_1[0x1e] + 0x20) < 70.0))))
         && ((((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) && (param_1[0x5a] != 6))
             || (*(ushort *)(param_1 + 2) < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        *(undefined2 *)(param_1 + 2) = 0xc9;
        return;
      }
      if (((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
            *(short *)(param_1[0x59] + 0x650)) &&
          ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
         (((*(ushort *)(param_1 + 2) >= 200 && (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
          (*(ushort *)(param_1 + 2) < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        *(undefined2 *)(param_1 + 2) = 0xca;
        return;
      }
    }
  }
  if (((*(char *)(param_1 + 99) == '\x01') || ((*(byte *)(param_1 + 0x6a) & 0x40) != 0)) ||
     ((*(byte *)((int)param_1 + 0x1a9) & 0x40) != 0)) {
    if (*(double *)(param_1 + 10) < 0.0) {
      if (
          (*(char *)(param_1 + 0x62) == *(char *)(param_1 + 0x14)) &&
          (*(char *)((int)param_1 + 0x189) == '\0') &&
          (*(double *)(param_1 + 8) - *(double *)(*(int *)param_1[0x1e] + 0x20) >
           (-100.0)) &&
          (*(double *)(param_1 + 8) - *(double *)(*(int *)param_1[0x1e] + 0x20) <
           100.0) &&
          (*(double *)(*(int *)param_1[0x1e] + 0x28) < 0.0) &&
          (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
           *(short *)(param_1[0x59] + 0x780)) &&
          ((*(ushort *)(*(int *)param_1[0x1e] + 8) < 0x32) ||
           (*(ushort *)(*(int *)param_1[0x1e] + 8) > 0x9c)) &&
          ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0) &&
          (((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) &&
            (param_1[0x5a] != 6)) || (*(ushort *)(param_1 + 2) < 200))) {
        ResetPose();
        ClearBufferedButtons();
        *(undefined2 *)(param_1 + 2) = 0xf0;
        return;
      }
      else if (((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
                 *(short *)(param_1[0x59] + 0x688)) &&
                ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)) &&
               (((*(ushort *)(param_1 + 2) >= 200 &&
                  (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
                 (*(ushort *)(param_1 + 2) < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        *(undefined2 *)(param_1 + 2) = 0xd1;
      }
    }
    else {
      if (((((*(char *)((int)param_1 + 0x189) == '\x01') || ((*(byte *)(param_1 + 0x6a) & 4) != 0))
           || ((*(byte *)((int)param_1 + 0x1a9) & 4) != 0)) &&
          ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
            *(short *)(param_1[0x59] + 0x670) &&
           ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0)))) &&
         (((*(ushort *)(param_1 + 2) >= 200 && (((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6)))) ||
          (*(ushort *)(param_1 + 2) < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        *(undefined2 *)(param_1 + 2) = 0xce;
      }
      else if (((*(char *)((int)param_1 + 0x189) == '\0') || ((*(byte *)(param_1 + 0x6a) & 4) == 0))
              || ((*(byte *)((int)param_1 + 0x1a9) & 4) == 0)) {
        if (
            (*(char *)(param_1 + 0x62) != '\0') &&
            (*(double *)(*(int *)param_1[0x1e] + 0x28) == 0.0) &&
            (*(double *)(param_1 + 8) - *(double *)(*(int *)param_1[0x1e] + 0x20) >
             (-30.0)) &&
            (*(double *)(param_1 + 8) - *(double *)(*(int *)param_1[0x1e] + 0x20) <
             30.0) &&
            (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
             *(short *)(param_1[0x59] + 0x6e0)) &&
            (*(double *)(*(int *)param_1[0x1e] + 0x28) == 0.0) &&
            ((*(ushort *)(*(int *)param_1[0x1e] + 8) < 0x32) ||
             (*(ushort *)(*(int *)param_1[0x1e] + 8) > 0x9c)) &&
            ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0) &&
            (((*(ushort *)(param_1 + 2) >= 200 && ((int)param_1[0x5a] >= 2)) &&
              (param_1[0x5a] != 6)) || (*(ushort *)(param_1 + 2) < 200))) {
          ResetPose();
          ClearBufferedButtons();
          *(undefined2 *)(param_1 + 2) = 0xdc;
        }
        else if (
            (((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].cancelThreshold <=
             *(short *)(param_1[0x59] + 0x658)) &&
            ((((SecondarySequence *)param_1[0x59])[*(ushort *)(param_1 + 2)].data[*(ushort *)((int)param_1 + 10)].frameFlags & 8) > 0) &&
            (((*(ushort *)(param_1 + 2) >= 200 &&
               ((int)param_1[0x5a] >= 2 && (param_1[0x5a] != 6))) ||
              (*(ushort *)(param_1 + 2) < 200)))) {
          ResetPose();
          ClearBufferedButtons();
          *(undefined2 *)(param_1 + 2) = 0xcb;
        }
      }

    }
  }
  return;

}

void Character16::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            if (restrictionTimer > 0) {
                frame = patterns[43].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(0x31 - frame.u, 0x1f - frame.v,
                                                  frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 0x10f) - frame.width,
                                                  0x1f - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (restrictionTimer > 0) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0, restrictionTimer * frame.width / 1000, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(0x31 - frame.u, 0x1f - frame.v,
                                                  restrictionTimer * frame.width / 1000, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 0x10f) - restrictionTimer * frame.width / 1000,
                                                  0x1f - frame.v, restrictionTimer * frame.width / 1000, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (statusEffectLevel > 0) {
                frame = patterns[40].frames[clockDigitOnes];
                if (clockFinishTimer > 0) frame = patterns[40].frames[10];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(0x5c - frame.u, 0xc5 - frame.v,
                                                  frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect(0x10d - frame.u, 0xc5 - frame.v,
                                                  frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);

                frame = patterns[40].frames[clockDigitTens];
                if (clockFinishTimer > 0) frame = patterns[40].frames[10];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(0x4a - frame.u, 0xc5 - frame.v,
                                                  frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect(0xfb - frame.u, 0xc5 - frame.v,
                                                  frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);

                frame = patterns[40].frames[clockDigitHundreds];
                if (clockFinishTimer > 0) frame = patterns[40].frames[10];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(0x38 - frame.u, 0xc5 - frame.v,
                                                  frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect(0xe9 - frame.u, 0xc5 - frame.v,
                                                  frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);

                frame = patterns[41].frames[0];
                if (clockFinishTimer > 0) frame = patterns[41].frames[1];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(0x24 - frame.u, 0xb0 - frame.v,
                                                  frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect(0xd5 - frame.u, 0xb0 - frame.v,
                                                  frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);

                if (clockFinishTimer > 0) {
                    frame = patterns[42].frames[0];
                    source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                    if (player == 0) {
                        destination = MakeSurfaceRect(0x1f + (int)(clockFinishTimer * 0.1) - frame.u,
                                                      0xb9 - frame.v, frame.width, frame.height);
                    } else {
                        destination = MakeSurfaceRect(0xda - (int)(clockFinishTimer * 0.1) - frame.u,
                                                      0xb9 - frame.v, frame.width, frame.height);
                    }
                    videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                }
            }
        }
    }
}

void Character16::Slot08()
{
    if ((health <= 0 || (*opponentSlot)->health <= 0) && restrictionTimer > 0) {
        restrictionTimer = 0;
        (*opponentSlot)->movementRestrictionLevel = 0;
    }
    if ((health <= 0 || (*opponentSlot)->health <= 0) && statusEffectLevel > 0) {
        if (actionState != 319)
            contextOwner->FadeMusic(0,10000);
        statusEffectLevel = 0;
        clockFinishTimer = 0;
        clockDigitHundreds = 0;
        clockDigitTens = 0;
        clockDigitOnes = 0;
    }
    if (restrictionTimer > 0) {
        (*opponentSlot)->SetCharacterTint(0xcb,3);
        --restrictionTimer;
        if (restrictionTimer <= 0)
            (*opponentSlot)->movementRestrictionLevel = 0;
    }
    if (statusEffectLevel > 0) {
        clockDigitOnes += 4 - statusEffectLevel;
        if (clockFinishTimer == 0) {
            if (clockDigitOnes > 9) {
                clockDigitOnes -= 10;
                ++clockDigitTens;
            }
            if (clockDigitTens > 9) {
                clockDigitTens -= 10;
                ++clockDigitHundreds;
            }
            if (clockDigitHundreds > 9) {
                clockDigitHundreds -= 10;
                ++clockFinishTimer;
            }
            contextOwner->SetSceneTimer(3);
            if (timeStopPulseTick == 2 || timeStopPulseTick == 4 || timeStopPulseTick == 6 ||
                timeStopPulseTick == 8 || timeStopPulseTick == 10 || timeStopPulseTick == 12 ||
                timeStopPulseTick == 14 || timeStopPulseTick == 16 || timeStopPulseTick == 18 ||
                timeStopPulseTick == 20 || timeStopPulseTick == 22 || timeStopPulseTick == 24 ||
                timeStopPulseTick == 26 || timeStopPulseTick == 28 || timeStopPulseTick == 30 ||
                timeStopPulseTick == 32 || timeStopPulseTick == 34 || timeStopPulseTick == 36) {
                if (timeStopPulseTick >= 36) {
                    timeStopPulseTick = 0;
                    if ((*opponentSlot)->statusEffectLevel == 0 ||
                        (*opponentSlot)->statusEffectLevel == 4 ||
                        ((*opponentSlot)->statusEffectLevel != 0 && player == 0))
                        pendingCharacterSoundSlot = 15;
                }
                if ((*opponentSlot)->statusEffectLevel == 0 ||
                    (*opponentSlot)->statusEffectLevel == 4)
                    hitstunFrames = 1;
            }
            ++timeStopPulseTick;
        }
        if (clockFinishTimer > 0) {
            if (clockFinishTimer == 1) {
                statusEffectLevel = 4;
                if ((*opponentSlot)->statusEffectLevel == 0 ||
                    (*opponentSlot)->statusEffectLevel == 4)
                    contextOwner->FadeMusic(0,10000);
                pendingCharacterSoundSlot = 18;
            }
            ++clockFinishTimer;
            if (clockFinishTimer > 180) {
                clockFinishTimer = 0;
                clockDigitHundreds = 0;
                clockDigitTens = 0;
                clockDigitOnes = 0;
                statusEffectLevel = 0;
            }
        }
        if (actionState > 49 && actionState < 150) {
            if ((*opponentSlot)->statusEffectLevel == 0 ||
                (*opponentSlot)->statusEffectLevel == 4)
                contextOwner->FadeMusic(0,10000);
            statusEffectLevel = 0;
            clockFinishTimer = 0;
            clockDigitHundreds = 0;
            clockDigitTens = 0;
            clockDigitOnes = 0;
        }
    }
}

void Character16::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}
