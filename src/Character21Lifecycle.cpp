// Minagi's original state initialization, wakeup and local effects.
#include "CharacterViews.h"

void Character21::InitializeState()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    freezeEffectActive = 0;
    assistState = 0;
    specialEffectState = 0;
    trackedEffectX = 0;
    grabAnchorOffsetX[0] = -13;
    grabAnchorOffsetY[0] = -60;
    grabAnchorOffsetX[1] = 14;
    grabAnchorOffsetY[1] = 0;
    grabAnchorOffsetX[2] = 17;
    grabAnchorOffsetY[2] = -6;
    grabAnchorOffsetX[3] = 7;
    grabAnchorOffsetY[3] = -25;
    grabAnchorOffsetX[4] = 27;
    grabAnchorOffsetY[4] = -25;
    for (int i = 0; i < 64; ++i) {
        localEffectA[i] = 0;
        localEffectB[i] = 0;
        localEffectC[i] = 0;
    }
    Secondary::InitializeState();
    EffectSpawn effect;
    ResetLocalEffectSpawn(&effect);
    effect.type = 0x190;
    effect.x = (double)((int)positionX - (int)facing * 40);
    effect.y = (double)(int)positionY;
    effect.group = 0;
    effect.payload = 0;
    effect.layer = 0;
    effect.castShadow = 1;
    effect.owner = 1;
    effect.direction = (unsigned char)facing;
    EmitLocalEffect(&effect);
}

void Character21::ResetPose()
{
    poseStateA = 0;
    poseStateB = 0;
    poseStateC = 0;
    Secondary::ResetPose();
}

void Character21::RemoveLocalEffect(short index)
{
    localEffectA[index] = 0;
    localEffectB[index] = 0;
    localEffectC[index] = 0;
    Secondary::RemoveLocalEffect(index);
}

void Character21::Slot03()
{
    UpdateLocomotionState();
}

void Character21::Slot04()
{
  if (actionState < 200) {
    actionBufferedInput = 0;
  }
  if ((int)stateGroupCBufferFrames <= 0) {
    stateGroupCBufferedInput = 0;
  }
  else {
    --stateGroupCBufferFrames;
  }
  if (stateGroupCBufferedInput == '\0') {
    stateGroupCBufferFrames = 0;
  }
  if (((recognizedCommand == 0x34) &&
      (((icGauge >= 500.0 || ('\0' < icActive)) &&
       (1 < (int)attackCollisionResult)))) &&
     (((attackCollisionResult != 6 &&
       ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
      (sequences[actionState].cancelThreshold <=
       sequences[167].cancelRank)))) {
    ResetPose();
    ClearBufferedButtons();
    actionState = 0xa7;
    if (positionY < 0.0) {
      actionState = 0xab;
    }
    return;
  }
  if ((int)movementRestrictionLevel < 2) {
    if (((((int)health < 0xd05) && (assistState != 4)) &&
        ((recognizedCommand == 0x5c &&
         (((meter >= 3000 &&
           ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
          (positionY == 0.0)))))) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        (sequences[actionState].cancelThreshold <=
         sequences[313].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x13b;
      return;
    }
    if ((((recognizedCommand == 0xac) && (positionY == 0.0)
         ) && ((meter >= 3000 &&
               ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        (sequences[actionState].cancelThreshold <=
         sequences[314].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x13a;
      return;
    }
    if (((((positionY == 0.0) &&
          ((recognizedCommand == 0xab || (recognizedCommand == 0xac)))
          ) && (meter >= 2000)) &&
        ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        (sequences[actionState].cancelThreshold <=
         sequences[313].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x139;
      return;
    }
    if (((((positionY == 0.0) &&
          (((recognizedCommand == 0xaa || (recognizedCommand == 0xab))
           || (recognizedCommand == 0xac)))) &&
         ((meter >= 1000 &&
          ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
        (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
         (actionState < 200)))) &&
       (sequences[actionState].cancelThreshold <=
        sequences[312].cancelRank)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x138;
      return;
    }
    if (((((assistState != 4) && (recognizedCommand == 0x70)) &&
         (meter >= 3000)) &&
        ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        (sequences[actionState].cancelThreshold <=
         sequences[305].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x131;
      if (positionY < 0.0) {
        actionState = 0x137;
      }
      return;
    }
    if (((assistState != 4) &&
        ((recognizedCommand == 0x6f || (recognizedCommand == 0x70))))
       && ((meter >= 2000 &&
           ((((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
             ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)
               ) || (actionState < 200)))) &&
            (sequences[actionState].cancelThreshold <=
             sequences[304].cancelRank)))))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x130;
      if (positionY < 0.0) {
        actionState = 0x136;
      }
      return;
    }
    if ((((assistState != 4) &&
         ((((recognizedCommand == 0x6e || (recognizedCommand == 0x6f))
           || (recognizedCommand == 0x70)) &&
          ((meter >= 1000 &&
           ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) &&
        (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
         (actionState < 200)))) &&
       (sequences[actionState].cancelThreshold <=
        sequences[303].cancelRank)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x12f;
      if (positionY < 0.0) {
        actionState = 0x135;
      }
      return;
    }
    if ((((((assistState != 4) && (recognizedCommand == 0x66)) &&
          (meter >= 3000)) &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)))) &&
       (sequences[actionState].cancelThreshold <=
        sequences[302].cancelRank)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x12e;
      if (positionY < 0.0) {
        actionState = 0x134;
      }
      return;
    }
    if (((((assistState != 4) &&
          ((recognizedCommand == 0x65 || (recognizedCommand == 0x66)))
          ) && ((meter >= 2000 &&
                ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
        ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)))) &&
       (sequences[actionState].cancelThreshold <=
        sequences[301].cancelRank)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x12d;
      if (positionY < 0.0) {
        actionState = 0x133;
      }
      return;
    }
    if (((assistState != 4) &&
        (((recognizedCommand == 100 || (recognizedCommand == 0x65)) ||
         (recognizedCommand == 0x66)))) &&
       (((meter >= 1000 &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        ((((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
          (actionState < 200)) &&
         (sequences[actionState].cancelThreshold <=
          sequences[300].cancelRank)))))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 300;
      if (positionY < 0.0) {
        actionState = 0x132;
      }
      return;
    }
    if (((recognizedCommand == 0x52) &&
        ((((icGauge >= 500.0 || ('\0' < icActive)) &&
          ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
         (positionY == 0.0)))) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        ((sequences[actionState].cancelThreshold <=
          sequences[264].cancelRank && (specialEffectState == 0)))))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x108;
      return;
    }
    if (((((recognizedCommand == 0x51) || (recognizedCommand == 0x52))
         && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        (positionY == 0.0)) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        ((sequences[actionState].cancelThreshold <=
          sequences[263].cancelRank && (specialEffectState == 0)))))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x107;
      return;
    }
    if ((((recognizedCommand == 0x50) &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        (positionY == 0.0)) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        ((sequences[actionState].cancelThreshold <=
          sequences[262].cancelRank && (specialEffectState == 0)))))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x106;
      return;
    }
    if ((((assistState != 4) && (recognizedCommand == 0x20)) &&
        ((icGauge >= 500.0 || ('\0' < icActive)))) &&
       (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
        (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
          (actionState < 200)) &&
         (sequences[actionState].cancelThreshold <=
          sequences[261].cancelRank)))))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x105;
      if (positionY < 0.0) {
        actionState = 0x112;
      }
      return;
    }
    if ((((assistState != 4) &&
         ((recognizedCommand == 0x1f || (recognizedCommand == 0x20))))
        && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        (sequences[actionState].cancelThreshold <=
         sequences[260].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x104;
      if (positionY < 0.0) {
        actionState = 0x111;
      }
      return;
    }
    if ((((assistState != 4) && (recognizedCommand == 0x1e)) &&
        ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        (sequences[actionState].cancelThreshold <=
         sequences[259].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x103;
      if (positionY < 0.0) {
        actionState = 0x110;
      }
      return;
    }
    if ((((assistState != 4) && (positionY == 0.0)) &&
        ((recognizedCommand == 0x16 &&
         (((icGauge >= 500.0 || ('\0' < icActive)) &&
          ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        (sequences[actionState].cancelThreshold <=
         sequences[277].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x115;
      return;
    }
    if (((assistState != 4) && (positionY == 0.0)) &&
       (((recognizedCommand == 0x15 || (recognizedCommand == 0x16)) &&
        (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
         (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
           || (actionState < 200)) &&
          (sequences[actionState].cancelThreshold <=
           sequences[276].cancelRank)))))))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x114;
      return;
    }
    if (((((assistState != 4) && (positionY == 0.0)) &&
         ((recognizedCommand == 0x14 &&
          ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
        ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)))) &&
       (sequences[actionState].cancelThreshold <=
        sequences[275].cancelRank)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x113;
      return;
    }
    if (((assistState != 4) && (recognizedCommand == 0x48)) &&
       ((((icGauge >= 500.0 || ('\0' < icActive)) &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
          (actionState < 200)) &&
         (sequences[actionState].cancelThreshold <=
          sequences[258].cancelRank)))))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x102;
      if (positionY < 0.0) {
        actionState = 0x10f;
      }
      return;
    }
    if ((((assistState != 4) &&
         ((recognizedCommand == 0x47 || (recognizedCommand == 0x48))))
        && (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
            ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
             || (actionState < 200)))))) &&
       (sequences[actionState].cancelThreshold <=
        sequences[257].cancelRank)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x101;
      if (positionY < 0.0) {
        actionState = 0x10e;
      }
      return;
    }
    if ((((assistState != 4) && (recognizedCommand == 0x46)) &&
        ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        (sequences[actionState].cancelThreshold <=
         sequences[256].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0x100;
      if (positionY < 0.0) {
        actionState = 0x10d;
      }
      return;
    }
    if (((assistState != 4) && (recognizedCommand == 0xc)) &&
       ((((icGauge >= 500.0 || ('\0' < icActive)) &&
         (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
          ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
           || (actionState < 200)))))) &&
        (sequences[actionState].cancelThreshold <=
         sequences[255].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xff;
      if (positionY < 0.0) {
        actionState = 0x10b;
      }
      return;
    }
    if ((((assistState != 4) &&
         ((recognizedCommand == 0xb || (recognizedCommand == 0xc))))
        && ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
       (((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)) &&
        (sequences[actionState].cancelThreshold <=
         sequences[254].cancelRank)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xfe;
      if (positionY < 0.0) {
        actionState = 0x10a;
      }
      return;
    }
    if (((((assistState != 4) && (recognizedCommand == 10)) &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
        ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
         (actionState < 200)))) &&
       (sequences[actionState].cancelThreshold <=
        sequences[253].cancelRank)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xfd;
      if (positionY < 0.0) {
        actionState = 0x109;
      }
      return;
    }
  }
  if (((int)movementRestrictionLevel < 1) &&
     ((recognizedCommand == 0 || (recognizedCommand == 1)))) {
    if ((positionY < 0.0) && (airDashCount < 1)) {
      if ((((((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) <
               0.0) ||
             ((0.0 == (*opponentSlot)->positionX - positionX
              && ((int)facing == ((1 - recognizedCommand * 2) * -1)))))
            && (sequences[actionState].cancelThreshold <=
                sequences[165].cancelRank)) &&
           (((actionState != 0xaa && (positionY < -30.0)) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
          ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
           || (actionState < 200)))) && (actionState != 0xfd)) {
        if (actionState != 0xa5) {
          ResetPose();
        }
        actionState = 0xa5;
        FaceOpponent();
        ++airDashCount;
        ++airActionCount;
        actionBufferedInput = 0;
        return;
      }
      if (((((0.0 <
              ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) ||
            ((0.0 == (*opponentSlot)->positionX - positionX
             && ((int)facing == 1 - recognizedCommand * 2)))) &&
           (actionState != 0xaa)) &&
          ((sequences[actionState].cancelThreshold <=
            sequences[166].cancelRank &&
           ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
         (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
          (actionState < 200)))) {
        if (actionState != 0xa6) {
          ResetPose();
        }
        actionState = 0xa6;
        FaceOpponent();
        ++airDashCount;
        ++airActionCount;
        actionBufferedInput = 0;
        return;
      }
    }
    if ((positionY == 0.0) &&
       ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) {
      if (((((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2) < 0.0)
          || ((0.0 == (*opponentSlot)->positionX - positionX
              && ((int)facing == ((1 - recognizedCommand * 2) * -1)))))
         && ((sequences[actionState].cancelThreshold <=
              sequences[163].cancelRank &&
             ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)
               ) || (actionState < 200)))))) {
        if (actionState != 0xa3) {
          ResetPose();
        }
        actionState = 0xa3;
        FaceOpponent();
        ++dashMomentumFlag;
        actionBufferedInput = 0;
        return;
      }
      if ((((0.0 <
             ((*opponentSlot)->positionX - positionX) * (double)(1 - recognizedCommand * 2)) ||
           ((0.0 == (*opponentSlot)->positionX - positionX
            && ((int)facing == 1 - recognizedCommand * 2)))) &&
          (sequences[actionState].cancelThreshold <=
           sequences[164].cancelRank)) &&
         ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
          (actionState < 200)))) {
        if (actionState != 0xa4) {
          ResetPose();
        }
        actionState = 0xa4;
        FaceOpponent();
        ++dashMomentumFlag;
        actionBufferedInput = 0;
        return;
      }
    }
  }
  if (((((((int)movementRestrictionLevel < 3) && (recognizedCommand == 6)) &&
        ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
       ((positionY < 0.0 && (airActionCount < 1))))
      && (sequences[actionState].cancelThreshold <=
          sequences[14].cancelRank)) &&
     ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
      (actionState < 200)))) {
    ResetPose();
    ClearBufferedButtons();
    ++airActionCount;
    actionState = 0xe;
    if (inputX == facing) {
      actionState = 0xf;
    }
    if ((int)inputX == -(int)facing) {
      actionState = 0x10;
    }
    return;
  }
  if (((buttonPulse[0] == '\x01') || ((actionBufferedInput & 0x10) != 0)) ||
     ((stateGroupCBufferedInput & 0x10) != 0)) {
    if ((actionState == 0xa3) &&
       ((int)inputX != -(int)facing)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xe6;
      if (inputY == 1) {
        actionState = 0xe9;
      }
      return;
    }
    if (positionY < 0.0) {
      if (sequences[actionState].cancelThreshold <= sequences[207].cancelRank &&
          (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
          ((actionState >= 200 && attackCollisionResult >= 2 &&
            attackCollisionResult != 6) || actionState < 200)) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xcf;
      }
      return;
    }
    if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) ||
         ((stateGroupCBufferedInput & 4) != 0)) &&
        ((sequences[actionState].cancelThreshold <=
          sequences[204].cancelRank &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
       (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
        (actionState < 200)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xcc;
      return;
    }
    if (((((inputY == '\0') || ((actionBufferedInput & 4) == 0)) ||
         ((stateGroupCBufferedInput & 4) == 0)) &&
        ((sequences[actionState].cancelThreshold <=
          sequences[200].cancelRank &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
       (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
        (actionState < 200)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 200;
      return;
    }
  }
  if (((buttonPulse[1] == '\x01') || ((actionBufferedInput & 0x20) != 0)) ||
     ((stateGroupCBufferedInput & 0x20) != 0)) {
    if ((actionState == 0xa3) &&
       ((int)inputX != -(int)facing)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xe7;
      if (inputY == 1) {
        actionState = 0xea;
      }
      return;
    }
    if (positionY < 0.0) {
      if (sequences[actionState].cancelThreshold <= sequences[208].cancelRank &&
          (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
          ((actionState >= 200 && attackCollisionResult >= 2 &&
            attackCollisionResult != 6) || actionState < 200)) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xd0;
      }
      return;
    }
    if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) ||
         ((stateGroupCBufferedInput & 4) != 0)) &&
        ((sequences[actionState].cancelThreshold <=
          sequences[205].cancelRank &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
       (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
        (actionState < 200)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xcd;
      return;
    }
    if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) ||
       ((stateGroupCBufferedInput & 4) == 0)) {
      if ((((sequences[actionState].cancelThreshold <=
             sequences[201].cancelRank) &&
           ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
          ((-50.0 < positionX - (*opponentSlot)->positionX &&
           (positionX - (*opponentSlot)->positionX < 50.0))))
         && ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
             || (actionState < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xc9;
        return;
      }
      if (((sequences[actionState].cancelThreshold <=
            sequences[202].cancelRank) &&
          ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
         (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
          (actionState < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xca;
        return;
      }
    }
  }
  if (((buttonPulse[2] == '\x01') || ((actionBufferedInput & 0x40) != 0)) ||
     ((stateGroupCBufferedInput & 0x40) != 0)) {
    if ((actionState == 0xa3) &&
       ((int)inputX != -(int)facing)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xe8;
      if (inputY == 1) {
        actionState = 0xeb;
      }
      return;
    }
    if (positionY < 0.0) {
      if ((((inputX == facing) &&
           (inputY == '\0')) &&
          ((-100.0 < positionX - (*opponentSlot)->positionX &&
           (((((positionX - (*opponentSlot)->positionX < 100.0
               && ((*opponentSlot)->positionY < 0.0)) &&
              (sequences[actionState].cancelThreshold <=
               sequences[248].cancelRank)) &&
             (((*opponentSlot)->actionState < 0x32 ||
              (0x9c < (*opponentSlot)->actionState)))) &&
            ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))))) &&
         ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
          (actionState < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xf8;
        return;
      }
      if (sequences[actionState].cancelThreshold <= sequences[209].cancelRank &&
          (sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
          ((actionState >= 200 && attackCollisionResult >= 2 &&
            attackCollisionResult != 6) || actionState < 200)) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xd1;
      }
      return;
    }
    if (((((inputY == '\x01') || ((actionBufferedInput & 4) != 0)) ||
         ((stateGroupCBufferedInput & 4) != 0)) &&
        ((sequences[actionState].cancelThreshold <=
          sequences[206].cancelRank &&
         ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)))) &&
       (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
        (actionState < 200)))) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xce;
      return;
    }
    if (((inputY == '\0') || ((actionBufferedInput & 4) == 0)) ||
       ((stateGroupCBufferedInput & 4) == 0)) {
      if ((((*opponentSlot)->positionY == 0.0) &&
          (inputX != '\0')) &&
         ((((-30.0 < positionX - (*opponentSlot)->positionX &&
            ((positionX - (*opponentSlot)->positionX < 30.0
             && (sequences[actionState].cancelThreshold <=
                 sequences[220].cancelRank)))) &&
           (((*opponentSlot)->actionState < 0x32 ||
            (0x9c < (*opponentSlot)->actionState)))) &&
          (((sequences[actionState].data[animationFrame].frameFlags & 8) > 0 &&
           ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6))
            || (actionState < 200)))))))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xdc;
        return;
      }
      if (((sequences[actionState].cancelThreshold <=
            sequences[203].cancelRank) &&
          ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
         (((actionState >= 200 && ((attackCollisionResult >= 2 && (attackCollisionResult != 6)))) ||
          (actionState < 200)))) {
        ResetPose();
        ClearBufferedButtons();
        actionState = 0xcb;
        return;
      }
    }
  }
  if (((((int)movementRestrictionLevel < 2) &&
       (((buttonPulse[3] == '\x01' || ((actionBufferedInput & 0x80) != 0)) ||
        ((stateGroupCBufferedInput & 0x80) != 0)))) &&
      (((sequences[actionState].cancelThreshold <=
         sequences[250].cancelRank &&
        ((sequences[actionState].data[animationFrame].frameFlags & 8) > 0)) &&
       (positionY == 0.0)))) &&
     ((((actionState >= 200 && (attackCollisionResult >= 2)) && (attackCollisionResult != 6)) ||
      (actionState < 200)))) {
    if ((((assistState == 0) || (assistState == 2)) || (assistState == 3)) &&
       (inputX == '\0')) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xfa;
    }
    else if ((assistState == 0) && (inputX == '\x01')) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xfb;
    }
    else if ((assistState == 0) && (inputX == -1)) {
      ResetPose();
      ClearBufferedButtons();
      actionState = 0xfc;
    }
  }
  return;
}

void Character21::Slot01()
{
}

void Character21::Slot08()
{
}

void Character21::EmitLocalEffect(SecondaryEffectSpawn *effect)
{
    RemoveLocalEffect(effectWrite);
    Secondary::EmitLocalEffect(effect);
}
