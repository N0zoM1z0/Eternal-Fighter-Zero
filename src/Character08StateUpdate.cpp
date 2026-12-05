// Original Shiori complete state update at 0x004136D0.
#include "../workbench/shiori-state/CharacterViews.h"

void Character08::Slot06()
{
  if (hitstopFrames > 0 || (*opponentSlot)->hitstunFrames > 0) {
    return;
  }
  unsigned short frameDuration, frameCount;
  EffectSpawn effect;
  frameDuration = patterns[actionState].frames[animationFrame].duration;
  frameCount = patterns[actionState].count;
  ResetLocalEffectSpawn(&effect);
  switch (actionState) {
    default:
    dashMomentumFlag = 0;
    velocityX = 0.0;
    velocityY = 0.0;
    ++frameTick;
    if (frameTick >= frameDuration) {
      frameTick = 0;
      ++animationFrame;
      if (animationFrame >= frameCount) {
        animationFrame = 0;
      }
    }
      break;
    case 1:
      dashMomentumFlag = 0;
      velocityX = 0.7;
      velocityY = 0.0;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = 0;
        }
      }
      break;
    case 2:
      dashMomentumFlag = 0;
      velocityX = -0.7;
      velocityY = 0.0;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = 0;
        }
      }
      break;
    case 3:
      velocityX = 0.0;
      velocityY = 0.0;
      dashMomentumFlag = 0;
      FaceOpponent();
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = 0;
        }
      }
      break;
    case 4:
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (dashMomentumFlag == '\0') {
          FaceOpponent();
        }
        velocityX = 0.0;
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        gravity = 0.035;
        velocityY = -2.35;
        if (dashMomentumFlag == '\x01') {
          velocityX = 0.3;
          dashMomentumFlag = 0;
        }
      }
      if (2 < animationFrame) {
        velocityY = velocityY + gravity;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (3 < animationFrame)) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        FaceOpponent();
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 5:
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (dashMomentumFlag == '\0') {
          FaceOpponent();
        }
        velocityX = 0.0;
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        gravity = 0.035;
        velocityY = -2.35;
        velocityX = 0.7;
        if (dashMomentumFlag == '\x01') {
          velocityX = 1.1;
          dashMomentumFlag = 0;
        }
      }
      if (2 < animationFrame) {
        velocityY = velocityY + gravity;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (3 < animationFrame)) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        FaceOpponent();
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 6:
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (dashMomentumFlag == '\0') {
          FaceOpponent();
        }
        velocityX = 0.0;
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        gravity = 0.035;
        velocityY = -2.35;
        velocityX = -0.7;
      }
      if (2 < animationFrame) {
        velocityY = velocityY + gravity;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (3 < animationFrame)) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        FaceOpponent();
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 7:
      velocityX = 0.0;
      velocityY = 0.0;
      dashMomentumFlag = 0;
      FaceOpponent();
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 8:
      velocityX = 0.0;
      velocityY = 0.0;
      dashMomentumFlag = 0;
      FaceOpponent();
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 9:
      velocityY = velocityY + gravity;
      dashMomentumFlag = 0;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = 0;
        }
      }
      if (0.0 <= positionY + velocityY) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 13:
      velocityX = 0.0;
      velocityY = 0.0;
      dashMomentumFlag = 0;
      FaceOpponent();
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 14:
      gravity = 0.035;
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = -2.35;
        velocityX = 0.0;
        if (dashMomentumFlag == '\x01') {
          velocityX = 0.4;
          dashMomentumFlag = 0;
        }
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (3 < animationFrame)) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        FaceOpponent();
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 15:
      gravity = 0.035;
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = -2.35;
        velocityX = 0.7;
        if (dashMomentumFlag == '\x01') {
          velocityX = 1.1;
          dashMomentumFlag = 0;
        }
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (3 < animationFrame)) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        FaceOpponent();
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 16:
      gravity = 0.035;
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = -2.35;
        velocityX = -0.7;
        if (dashMomentumFlag == '\x01') {
          dashMomentumFlag = 0;
        }
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (3 < animationFrame)) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        FaceOpponent();
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 47:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = 0.0;
        gravity = 0.035;
      }
      velocityY = velocityY + gravity;
      if ((0.0 < positionY + velocityY) &&
         (animationFrame < 2)) {
        frameTick = 0;
        animationFrame = 2;
        pendingContextSoundSlot = 7;
        positionY = 0.0;
        velocityY = 0.0;
        gravity = 0.0;
        velocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == 2) {
          animationFrame = animationFrame + -2;
        }
        if (animationFrame >= frameCount) {
          --animationFrame;
        }
      }
      break;
    case 50:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 10;
        velocityX =
             (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
             -1.1;
        if (icActive != '\0') {
          icGauge = icGauge - 10.0;
        }
      }
      velocityY = 0.0;
      positionY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 51:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0xf;
        velocityX =
             (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
             -1.5;
        if (icActive != '\0') {
          icGauge = icGauge - 20.0;
        }
      }
      velocityY = 0.0;
      positionY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 52:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x14;
        velocityX =
             (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
             -1.8;
        if (icActive != '\0') {
          icGauge = icGauge - 30.0;
        }
      }
      velocityY = 0.0;
      positionY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 53:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 10;
        velocityX =
             (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
             -1.1;
        if (icActive != '\0') {
          icGauge = icGauge - 10.0;
        }
      }
      velocityY = 0.0;
      positionY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 54:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0xf;
        velocityX =
             (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
             -1.5;
        if (icActive != '\0') {
          icGauge = icGauge - 20.0;
        }
      }
      velocityY = 0.0;
      positionY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 55:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x14;
        velocityX =
             (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
             -1.8;
        if (icActive != '\0') {
          icGauge = icGauge - 30.0;
        }
      }
      velocityY = 0.0;
      positionY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 56:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 10;
        velocityX =
             (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
             -1.1;
        if (icActive != '\0') {
          icGauge = icGauge - 10.0;
        }
      }
      velocityY = 0.0;
      positionY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 57:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0xf;
        velocityX =
             (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
             -1.5;
        if (icActive != '\0') {
          icGauge = icGauge - 20.0;
        }
      }
      velocityY = 0.0;
      positionY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 58:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x14;
        velocityX =
             (2.0 - (*opponentSlot)->comboDamageScale / 10000.0) *
             -1.8;
        if (icActive != '\0') {
          icGauge = icGauge - 30.0;
        }
      }
      velocityY = 0.0;
      positionY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)((positionY < 0.0)) * 0.2) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 59:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x1e;
        velocityX = knockbackVelocityX;
        velocityY =
             velocityY * 0.75 + knockbackVelocityY;
        if (velocityY < -2.0) {
          velocityY = -2.0;
        } else if (velocityY > -0.5) {
          velocityY = -0.5;
        }
        gravity = 0.032;
      }
      if (velocityY <= 0.0) {
        animationFrame = 1;
        frameTick = 0;
      }
      if ((velocityY >= 0.0) && (animationFrame <= 1)) {
        animationFrame = 2;
        frameTick = 0;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (1 < animationFrame)) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 60:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x1e;
        velocityX = knockbackVelocityX;
        velocityY =
             velocityY * 0.75 + knockbackVelocityY;
        if (velocityY < -4.0) {
          velocityY = -4.0;
        } else if (velocityY > -0.5) {
          velocityY = -0.5;
        }
        gravity = 0.032;
      }
      if (velocityY <= 0.0) {
        animationFrame = 1;
        frameTick = 0;
      }
      if ((velocityY >= 0.0) && (animationFrame <= 1)) {
        animationFrame = 2;
        frameTick = 0;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (1 < animationFrame)) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 61:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x1e;
        velocityX = knockbackVelocityX;
        velocityY =
             velocityY * 0.75 + knockbackVelocityY;
        if (velocityY < -6.0) {
          velocityY = -6.0;
        } else if (velocityY > -0.5) {
          velocityY = -0.5;
        }
        gravity = 0.032;
      }
      if (velocityY <= 0.0) {
        animationFrame = 1;
        frameTick = 0;
      }
      if ((velocityY >= 0.0) && (animationFrame <= 1)) {
        animationFrame = 2;
        frameTick = 0;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (1 < animationFrame)) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 62:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x1e;
        velocityX = knockbackVelocityX;
        velocityY =
             velocityY * 0.75 + knockbackVelocityY;
        gravity = 0.032;
      }
      if (velocityY <= 0.0) {
        animationFrame = 1;
        frameTick = 0;
      }
      if ((velocityY >= 0.0) && (animationFrame <= 1)) {
        animationFrame = 2;
        frameTick = 0;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (1 < animationFrame)) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 63:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x1e;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        gravity = 0.032;
      }
      if (velocityY <= 0.0) {
        animationFrame = 1;
        frameTick = 0;
      }
      if ((velocityY >= 0.0) && (animationFrame <= 1)) {
        animationFrame = 2;
        frameTick = 0;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (1 < animationFrame)) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 64:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if (animationFrame > 0 && CollisionSide() != 0) {
        actionState = 0x46;
        ResetPose();

        break;
      }

        if ((animationFrame == 0) && (frameTick == 0)) {
          meter = meter + 0x1e;
          velocityX = knockbackVelocityX;
          velocityY =
               velocityY * 0.75 + knockbackVelocityY;
          if (velocityY < -2.0) {
          velocityY = -2.0;
        } else if (velocityY > -0.5) {
          velocityY = -0.5;
        }
          gravity = 0.032;
        }
        if (velocityY <= 0.0) {
          animationFrame = 1;
          frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
          animationFrame = 2;
          frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame >= frameCount) {
            animationFrame = animationFrame + -2;
          }
        }
        if ((0.0 <= positionY + velocityY) &&
           (1 < animationFrame)) {
          positionY = 0.0;
          if (knockdownOnLanding != 0) {
            actionState = 0x61;
            ResetPose();

      } else {
            actionState = 0x62;
            ResetPose();

      }
        }

      break;
    case 65:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if (animationFrame > 0 && CollisionSide() != 0) {
        actionState = 0x46;
        ResetPose();

        break;
      }

        if ((animationFrame == 0) && (frameTick == 0)) {
          meter = meter + 0x1e;
          velocityX = knockbackVelocityX;
          velocityY =
               velocityY * 0.75 + knockbackVelocityY;
          if (velocityY < -4.0) {
          velocityY = -4.0;
        } else if (velocityY > -0.5) {
          velocityY = -0.5;
        }
          gravity = 0.032;
        }
        if (velocityY <= 0.0) {
          animationFrame = 1;
          frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
          animationFrame = 2;
          frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame >= frameCount) {
            animationFrame = animationFrame + -2;
          }
        }
        if ((0.0 <= positionY + velocityY) &&
           (1 < animationFrame)) {
          positionY = 0.0;
          if (knockdownOnLanding != 0) {
            actionState = 0x61;
            ResetPose();

      } else {
            actionState = 0x62;
            ResetPose();

      }
        }

      break;
    case 66:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if (animationFrame > 0 && CollisionSide() != 0) {
        actionState = 0x46;
        ResetPose();

        break;
      }

        if ((animationFrame == 0) && (frameTick == 0)) {
          meter = meter + 0x1e;
          velocityX = knockbackVelocityX;
          velocityY =
               velocityY * 0.75 + knockbackVelocityY;
          gravity = 0.032;
        }
        if (velocityY <= 0.0) {
          animationFrame = 1;
          frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
          animationFrame = 2;
          frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame >= frameCount) {
            animationFrame = animationFrame + -2;
          }
        }
        if ((0.0 <= positionY + velocityY) &&
           (1 < animationFrame)) {
          positionY = 0.0;
          if (knockdownOnLanding != 0) {
            actionState = 0x61;
            ResetPose();

      } else {
            actionState = 0x62;
            ResetPose();

      }
        }

      break;
    case 67:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if (animationFrame > 0 && CollisionSide() != 0) {
        actionState = 0x46;
        ResetPose();

        break;
      }

        if ((animationFrame == 0) && (frameTick == 0)) {
          meter = meter + 0x1e;
          velocityX = knockbackVelocityX;
          velocityY = knockbackVelocityY;
          gravity = 0.032;
        }
        if (velocityY <= 0.0) {
          animationFrame = 1;
          frameTick = 0;
        }
        if ((velocityY >= 0.0) && (animationFrame <= 1)) {
          animationFrame = 2;
          frameTick = 0;
        }
        velocityY = velocityY + gravity;
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame >= frameCount) {
            animationFrame = animationFrame + -2;
          }
        }
        if ((0.0 <= positionY + velocityY) &&
           (1 < animationFrame)) {
          positionY = 0.0;
          if (knockdownOnLanding != 0) {
            actionState = 0x61;
            ResetPose();

      } else {
            actionState = 0x62;
            ResetPose();

      }
        }

      break;
    case 68:
      if (icActive != '\0') {
        icGauge = icGauge - 1.5;
      }
      meter = meter + 3;
      velocityX = knockbackVelocityX;
      velocityY = knockbackVelocityY;
      ++frameTick;
      if (CollisionSide() != 0) {
        actionState = 0x46;
        ResetPose();

        break;
      }

        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame >= frameCount) {
            animationFrame = animationFrame + -2;
          }
        }
        if (0.0 <= positionY + velocityY) {
          positionY = 0.0;
          if (knockdownOnLanding != 0) {
            actionState = 0x61;
            ResetPose();

      } else {
            actionState = 0x62;
            ResetPose();

      }
        }

      break;
    case 69:
      if (icActive != '\0') {
        icGauge = icGauge - 1.5;
      }
      meter = meter + 3;
      velocityX = knockbackVelocityX;
      velocityY = knockbackVelocityY;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if (0.0 <= positionY + velocityY) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 70:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if (((animationFrame == 0) && (frameTick == 0)) &&
         (poseStateA == 0)) {
        meter = meter + 0x1e;
        ++poseStateA;
        airActionLockFrames = airActionLockFrames + 0x78;
        velocityX = 0.5;
        velocityY = -2.5;
        gravity = 0.025;
        pendingContextSoundSlot = 0x1f;
        effect.type = 0;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = 0;
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (1 < animationFrame)) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 71:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x1e;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        gravity = 0.072;
      }
      if (velocityY <= 0.0) {
        animationFrame = 1;
        frameTick = 0;
      }
      if ((velocityY >= 0.0) && (animationFrame <= 1)) {
        animationFrame = 2;
        frameTick = 0;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (1 < animationFrame)) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 72:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      dashMomentumFlag = 0;
      velocityX = 0.0;
      velocityY = 0.0;
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 7;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 73:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      dashMomentumFlag = 0;
      velocityX = 0.0;
      velocityY = 0.0;
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 7;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 74:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      dashMomentumFlag = 0;
      velocityX = 0.0;
      velocityY = 0.0;
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 75:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x1e;
        if (icActive != '\0') {
          icGauge = icGauge - 30.0;
        }
        velocityX = 2.2;
      }
      velocityY = 0.0;
      positionY = 0.0;
      gravity = 0.0;
      horizontalDeceleration = 0.06;
      velocityX = velocityX - horizontalDeceleration;
      if (velocityX < 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 7;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 76:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x1e;
        if (icActive != '\0') {
          icGauge = icGauge - 30.0;
        }
        velocityX = 2.2;
      }
      velocityY = 0.0;
      positionY = 0.0;
      gravity = 0.0;
      horizontalDeceleration = 0.06;
      velocityX = velocityX - horizontalDeceleration;
      if (velocityX < 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 7;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 77:
      if (icActive != '\0') {
        icGauge = icGauge - 0.6;
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        meter = meter + 0x1e;
        if (icActive != '\0') {
          icGauge = icGauge - 30.0;
        }
        velocityX = 2.2;
      }
      velocityY = 0.0;
      positionY = 0.0;
      gravity = 0.0;
      horizontalDeceleration = 0.06;
      velocityX = velocityX - horizontalDeceleration;
      if (velocityX < 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX =
             (1.0 - (double)(((*opponentSlot)->positionY < 0.0)) * 0.25) * velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 81:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        effect.type = 499;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.direction = facing;
        effect.layer = 1;
        EmitLocalEffect(&effect);
        meter = meter + 0x1e;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        gravity = 0.032;
      }
      velocityX = velocityX + 0.02;
      velocityY = velocityY + gravity;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          --animationFrame;
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (animationFrame == 1)) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 82:
      if (icActive != '\0') {
        icGauge = icGauge - 0.8;
      }
      if (((animationFrame == 0) && (frameTick == 0)) &&
         (poseStateA == 0)) {
        pendingContextSoundSlot = 0x1e;
        velocityY = -0.45;
        velocityX = -0.1;
        ++poseStateA;
        meter = meter + 0x1e;
      }
      if ((animationFrame == 4) && (frameTick == 0)) {
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        gravity = 0.032;
      }
      if ((velocityY > 0.0) && (animationFrame == 4)) {
        animationFrame = 5;
        frameTick = 0;
      }
      if (3 < animationFrame) {
        velocityY = velocityY + gravity;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if ((animationFrame == 4) && (poseStateA < 8)) {
          animationFrame = 0;
          ++poseStateA;
        }
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if ((0.0 <= positionY + velocityY) &&
         (4 < animationFrame)) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 83:
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (freezeEffectActive == 0) {
          effect.type = 0x1f0;
          effect.x = (double)(int(positionX));
          effect.y = (double)(int(positionY));
          effect.group = 0;
          effect.layer = 0;
          effect.owner = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          freezeEffectActive = 1;
        }
        if (icActive != '\0') {
          icGauge = icGauge - 30.0;
        }
        pendingContextSoundSlot = 0x21;
        velocityY = -1.5;
        velocityX = -0.8;
        meter = meter + 0x1e;
      }
      velocityY = velocityY + 0.04;
      if (animationFrame == 0 && velocityY + positionY > 0.0) {
        positionY = 0.0;
        velocityY = 0.0;
        frameTick = 0;
        animationFrame = 1;

        break;
      }

        if (animationFrame == 1) {
          velocityX = velocityX + 0.01;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
          velocityX = -2.0;
        }
        if (1 < animationFrame) {
          velocityX = velocityX + 0.06;
        }
        if (velocityX > 0.0) {
          velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame >= frameCount) {
            actionState = 0;
            ResetPose();
            FaceOpponent();
          }
        }

      break;
    case 84:
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (freezeEffectActive == 0) {
          effect.type = 0x1f0;
          effect.x = (double)(int(positionX));
          effect.y = (double)(int(positionY));
          effect.group = 0;
          effect.layer = 0;
          effect.owner = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          freezeEffectActive = 1;
        }
        if (icActive != '\0') {
          icGauge = icGauge - 30.0;
        }
        pendingContextSoundSlot = 0x21;
        velocityY = -1.5;
        velocityX = -0.8;
        meter = meter + 0x1e;
      }
      velocityY = velocityY + 0.04;
      if (animationFrame == 0 && velocityY + positionY > 0.0) {
        positionY = 0.0;
        velocityY = 0.0;
        frameTick = 0;
        animationFrame = 1;

        break;
      }

        if (animationFrame == 1) {
          velocityX = velocityX + 0.01;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
          velocityX = -2.0;
        }
        if (1 < animationFrame) {
          velocityX = velocityX + 0.06;
        }
        if (velocityX > 0.0) {
          velocityX = 0.0;
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame >= frameCount) {
            actionState = 0;
            ResetPose();
            FaceOpponent();
          }
        }

      break;
    case 85:
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (freezeEffectActive == 0) {
          effect.type = 0x1f0;
          effect.x = (double)(int(positionX));
          effect.y = (double)(int(positionY));
          effect.group = 0;
          effect.layer = 0;
          effect.owner = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          freezeEffectActive = 1;
        }
        if (icActive != '\0') {
          icGauge = icGauge - 30.0;
        }
        pendingContextSoundSlot = 0x21;
        velocityX = knockbackVelocityX;
        velocityY = knockbackVelocityY;
        meter = meter + 0x1e;
      }
      velocityY = velocityY + 0.04;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
          FaceOpponent();
        }
      }
      if (0.0 <= positionY + velocityY) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 86:
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (freezeEffectActive == 0) {
          effect.type = 0x1f0;
          effect.x = (double)(int(positionX));
          effect.y = (double)(int(positionY));
          effect.group = 0;
          effect.layer = 0;
          effect.owner = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          freezeEffectActive = 1;
        }
        if (poseStateA == 0) {
          if (icActive != '\0') {
            icGauge = icGauge - 30.0;
          }
          pendingContextSoundSlot = 0x21;
          velocityX = knockbackVelocityX;
          velocityY = knockbackVelocityY;
          meter = meter + 0x1e;
          ++poseStateA;
        }
      }
      velocityY = velocityY + 0.06;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = 0;
        }
      }
      if (0.0 <= positionY + velocityY) {
        positionY = 0.0;
        if (knockdownOnLanding != 0) {
          actionState = 0x61;
          ResetPose();

      } else {
          actionState = 0x62;
          ResetPose();

      }
      }
      break;
    case 87:
      if ((animationFrame == 0) && (frameTick == 0)) {
        effect.type = 0x1ef;
        effect.x = 60.0;
        effect.y = 40.0;
        effect.payload = 1;
        effect.direction = '\x01';
        effect.group = 0;
        effect.layer = 1;
        EmitLocalEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 96:
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount - 1) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 7;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 97:
      velocityX = 0.0;
      velocityY = 0.0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        SetVerticalShake(3,0);
        effect.type = 3;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 0;
        contextOwner->EmitEffect(&effect);
        pendingContextSoundSlot = 7;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 99;
          ResetPose();
        }
      }
      break;
    case 98:
      velocityX = 0.0;
      velocityY = 0.0;
      if ((animationFrame == 0) && (frameTick == 0)) {
        SetVerticalShake(3,0);
        effect.type = 3;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 0;
        contextOwner->EmitEffect(&effect);
        pendingContextSoundSlot = 7;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 99;
          ResetPose();
        }
      }
      break;
    case 99:
      ++frameTick;
      dashMomentumFlag = 0;
      if (((0 < health) && (99 < frameTick)) &&
         (animationFrame == 0)) {
        actionState = 0x60;
        ResetPose();
      }
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 0x60;
          ResetPose();
        }
      }
      break;
    case 150:
      if (inputY == '\x01') {
        actionState = 0x99;
      }
      if (inputY != '\x01') {
        actionState = 0x96;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        meter = meter + 10;
        velocityX = -1.5;
        velocityY = 0.0;
        positionY = 0.0;
      }
      velocityY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX = velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 151:
      if (inputY == '\x01') {
        actionState = 0x9a;
      }
      if (inputY != '\x01') {
        actionState = 0x97;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        meter = meter + 0xf;
        velocityX = -1.8;
        velocityY = 0.0;
        positionY = 0.0;
      }
      velocityY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX = velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 152:
      if (inputY == '\x01') {
        actionState = 0x9b;
      }
      if (inputY != '\x01') {
        actionState = 0x98;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        meter = meter + 0x14;
        velocityX = -2.3;
        velocityY = 0.0;
        positionY = 0.0;
      }
      velocityY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX = velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          ResetPose();
        }
      }
      break;
    case 153:
      if (inputY == '\x01') {
        actionState = 0x99;
      }
      if (inputY != '\x01') {
        actionState = 0x96;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        meter = meter + 10;
        velocityX = -1.5;
        velocityY = 0.0;
        positionY = 0.0;
      }
      velocityY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX = velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 154:
      if (inputY == '\x01') {
        actionState = 0x9a;
      }
      if (inputY != '\x01') {
        actionState = 0x97;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        meter = meter + 0xf;
        velocityX = -1.8;
        velocityY = 0.0;
        positionY = 0.0;
      }
      velocityY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX = velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 155:
      if (inputY == '\x01') {
        actionState = 0x9b;
      }
      if (inputY != '\x01') {
        actionState = 0x98;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        meter = meter + 0x14;
        velocityX = -2.3;
        velocityY = 0.0;
        positionY = 0.0;
      }
      velocityY = 0.0;
      velocityX = velocityX + 0.06;
      if (velocityX > 0.0) {
        velocityX = 0.0;
      }
      if ((positionX - 20.0 <= 0.0) ||
         (639.0 <= positionX + 20.0)) {
        outgoingPushbackVelocityX = velocityX;
      }
      else {
        outgoingPushbackVelocityX = 0.0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 156:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = -2.6;
        meter = meter + 0xf;
        gravity = 0.06;
      }
      velocityX = -1.2;
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      if (0.0 <= positionY + velocityY) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        FaceOpponent();
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 157:
      velocityX = 1.0;
      gravity = 0.045;
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = -2.3;
        effect.type = 8;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 0;
        contextOwner->EmitEffect(&effect);
      }
      else {
        velocityY = velocityY + gravity;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      if (0.0 <= positionY + velocityY) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        FaceOpponent();
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 158:
      velocityX = -1.0;
      gravity = 0.045;
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = -2.3;
        effect.type = 8;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 0;
        contextOwner->EmitEffect(&effect);
      }
      else {
        velocityY = velocityY + gravity;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      if (0.0 <= positionY + velocityY) {
        positionY = 0.0;
        pendingContextSoundSlot = 9;
        FaceOpponent();
        actionState = 0xd;
        ResetPose();
      }
      break;
    case 161:
      if ((animationFrame == 0) && (frameTick == 0)) {
        ResetFrame();
        effect.type = 9;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x3c);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        remainingHitCount = 1;
        pendingContextSoundSlot = 0x3e;
        ++poseStateA;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
          gravity = 0.035;
        }
      }
      break;
    case 162:
      if ((animationFrame == 0) && (frameTick == 0)) {
        ResetFrame();
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        velocityY = -1.5;
        gravity = 0.025;
        remainingHitCount = 1;
      }
      if ((animationFrame == 6) && (frameTick == 0)) {
        ResetFrame();
        effect.type = 9;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x3c);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        remainingHitCount = 1;
        pendingContextSoundSlot = 0x3e;
        meter = meter + -1000;
        ++poseStateA;
      }
      velocityY = velocityY + gravity;
      if (positionY + velocityY > 0.0) {
        actionState = 0xd;
        ResetPose();
        ResetPose();
        positionY = 0.0;

        break;
      }

        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame == 0xf) {
            gravity = 0.035;
          }
          if (animationFrame >= frameCount) {
            animationFrame = animationFrame + -2;
          }
        }

      break;
    case 163:
      if ((animationFrame == 0) && (frameTick == 0)) {
        StartTrail(3);
      }
      if ((inputY == -1) && (animationFrame > 0)) {
        actionState = 4;
        if (inputX == facing) {
          actionState = 5;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 6;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        if ((animationFrame == 0) && (frameTick == 0)) {
          velocityY = 0.0;
          gravity = 0.0;
        }
        velocityX = 1.5;
        dashMomentumFlag = 1;
        ++frameTick;
        ++poseStateA;
        ++poseStateB;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame == 4) {
            animationFrame = animationFrame + -2;
          }
          if (animationFrame >= frameCount) {
            actionState = 0;
            ResetPose();
            return;
          }
        }
        if (((inputX == facing) && (poseStateB >= 80)) &&
           (animationFrame < 4)) {
          actionState = 0xb2;
          ResetPose();
        }
        if (((inputX != facing) && (poseStateA >= 60)) &&
           (animationFrame < 4)) {
          actionState = 0xb2;
          ResetPose();
        }

      break;
    case 164:
      StartTrail(2);
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = 0.0;
        velocityY = 0.0;
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        velocityX = -1.6;
        velocityY = -1.0;
        gravity = 0.04;
      }
      if ((1 < animationFrame) && (animationFrame < 5)) {
        velocityY = velocityY + gravity;
      }
      if (((2 < animationFrame) &&
          (0.0 <= velocityY + positionY)) &&
         (poseStateA == 0)) {
        velocityX = 0.0;
        velocityY = 0.0;
        horizontalDeceleration = 0.0;
        positionY = 0.0;
        ++poseStateA;
        pendingContextSoundSlot = 9;
        animationFrame = 5;
        frameTick = 0;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          FaceOpponent();
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 165:
      if (((animationFrame == 0) && (frameTick == 0)) &&
         (poseStateA == 0)) {
        velocityX = 1.3;
        StartTrail(3);
        velocityY = 0.0;
        gravity = 0.0;
        pendingContextSoundSlot = 0x11;
      }
      ++frameTick;
      ++poseStateA;
      ++poseStateB;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if ((inputX == facing) && (poseStateB >= 120)) {
        actionState = 9;
        ResetPose();
        velocityX = 1.3;
        gravity = 0.03;
        if ((FaceOpponent()) != 0) {
          velocityX = -velocityX;
        }
      }
      if ((inputX != facing) && (poseStateA >= 39)) {
        actionState = 9;
        ResetPose();
        velocityX = 1.3;
        gravity = 0.03;
        if ((FaceOpponent()) != 0) {
          velocityX = -velocityX;
        }
      }
      break;
    case 166:
      if (((animationFrame == 0) && (frameTick == 0)) &&
         (poseStateA == 0)) {
        velocityX = -1.3;
        velocityY = 0.0;
        gravity = 0.0;
        StartTrail(3);
        pendingContextSoundSlot = 0x11;
      }
      ++frameTick;
      ++poseStateA;
      ++poseStateB;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame >= frameCount) {
          animationFrame = animationFrame + -2;
        }
      }
      if (((int)inputX == -(int)facing) && (poseStateB >= 120)) {
        actionState = 9;
        ResetPose();
        velocityX = -0.9;
        gravity = 0.03;
        if ((FaceOpponent()) != 0) {
          velocityX = -velocityX;
        }
      }
      if (((int)inputX != -(int)facing) && (poseStateA >= 48)) {
        actionState = 9;
        ResetPose();
        velocityX = -0.9;
        gravity = 0.03;
        if ((FaceOpponent()) != 0) {
          velocityX = -velocityX;
        }
      }
      break;
    case 167:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        if (icActive == '\x01') {
          comboDamageScale =
               icGauge * 5.0 + comboDamageScale;
        }
        icGauge = 0.0;
        hitstunFrames = 0x5a;
        SetTint(0xb0,3);
      }
      if ((animationFrame == 1) && (frameTick == 0)) {
        pendingContextSoundSlot = 0x12;
        effect.type = 1;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        effect.type = 4;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 168:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        positionY = 0.0;
        gravity = 0.0;
        guardInputFrames = 0;
        outgoingPushbackVelocityX = 0.0;
        horizontalDeceleration = 0.0;
        effect.type = 8;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 169:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        positionY = 0.0;
        gravity = 0.0;
        guardInputFrames = 0;
        outgoingPushbackVelocityX = 0.0;
        horizontalDeceleration = 0.0;
        effect.type = 8;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == frameCount) {
          FaceOpponent();
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 170:
      if ((animationFrame == 0) && (frameTick == 0)) {
        poseStateA = (int(velocityX * 100.0));
        poseStateB = (int(velocityY * 100.0));
        if (gravity == 0.0) {
          gravity = 0.035;
        }
        velocityX = 0.0;
        velocityY = 0.0;
        guardInputFrames = 0;
        outgoingPushbackVelocityX = 0.0;
        hitstunFrames = 0x3c;
      }
      if ((hitstunFrames == 0) && (poseStateC == 0)) {
        ++poseStateC;
        velocityX = (double)poseStateA * 0.01;
        velocityY = (double)poseStateB * 0.01;
      }
      if (hitstunFrames == 0) {
        velocityY = velocityY + gravity;
      }
      if (velocityY + positionY > 0.0) {
        ResetFrame();
        positionY = 0.0;
        actionState = 0xa9;

        break;
      }

        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame >= frameCount) {
            actionState = 9;
            ResetPose();
          }
        }

      break;
    case 171:
      if ((animationFrame == 0) && (frameTick == 0)) {
        poseStateA = (int(velocityX * 100.0));
        poseStateB = (int(velocityY * 100.0));
        velocityX = 0.0;
        velocityY = 0.0;
        if (icActive == '\x01') {
          comboDamageScale =
               icGauge * 5.0 + comboDamageScale;
        }
        icGauge = 0.0;
        hitstunFrames = 0x5a;
        SetTint(0xb0,3);
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        pendingContextSoundSlot = 0x12;
        effect.type = 1;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame >= frameCount) {
          actionState = 9;
          velocityX = (double)poseStateA * 0.01;
          velocityY = (double)poseStateB * 0.01;
          gravity = 0.035;
          ResetPose();
        }
      }
      break;
    case 178:
      velocityX = velocityX - 0.03;
      velocityX = velocityX;
      if (velocityX < 0.0) {
        velocityX = 0.0;
        dashMomentumFlag = 0;
      }
      if ((inputY == -1) && (animationFrame > 0)) {
        actionState = 4;
        if (inputX == facing) {
          actionState = 5;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 6;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame >= frameCount) {
            actionState = 0;
            ResetPose();
            break;
          }
        }

      break;
    case 180:
      if ((animationFrame == 0) && (frameTick == 0)) {
        StartTrail(2);
        velocityX = 0.0;
        velocityY = 0.0;
        gravity = 0.0;
      }
      if (positionY < 0.0) {
        velocityY = velocityY + gravity;
      }
      if ((0.0 < positionY + velocityY) &&
         (animationFrame < 10)) {
        ResetFrame();
        positionY = 0.0;
        frameTick = 0;
        animationFrame = 10;
        pendingContextSoundSlot = 9;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == 2) {
          velocityX = -0.5;
          velocityY = -1.0;
          gravity = 0.028;
        }
        if (animationFrame == 10) {
          animationFrame = animationFrame + -2;
        }
        if (animationFrame >= frameCount) {
          ResetPose();
          actionState = 0;
        }
      }
      break;
    case 200:
      if (dashMomentumFlag == '\0') {
        velocityX = 0.0;
        velocityY = 0.0;
      }
      if (velocityX > 0.0 && dashMomentumFlag == 1) {
        velocityX = velocityX - 0.03;

      } else {
        velocityX = 0.0;
        dashMomentumFlag = 0;

      }
      if ((((inputY == -1) && (animationFrame > 0)) &&
          (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
        actionState = 4;
        if (inputX == facing) {
          actionState = 5;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 6;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        if ((animationFrame == 2) && (frameTick == 0)) {
          meter = meter + 5;
          pendingContextSoundSlot = 0x15;
          remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame < 3) {
            attackCollisionResult = 0;
          }
          if (animationFrame >= frameCount) {
            actionState = 0;
            FaceOpponent();
            ResetPose();
          }
        }

      break;
    case 201:
      if (dashMomentumFlag == '\0') {
        velocityX = 0.0;
        velocityY = 0.0;
      }
      if (velocityX > 0.0 && dashMomentumFlag == 1) {
        velocityX = velocityX - 0.03;

      } else {
        velocityX = 0.0;
        dashMomentumFlag = 0;

      }
      if ((((inputY == -1) && (animationFrame > 0)) &&
          (movementRestrictionLevel < 3)) && (attackCollisionResult == 3)) {
        actionState = 4;
        if (inputX == facing) {
          actionState = 5;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 6;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        if ((animationFrame == 1) && (frameTick == 0)) {
          meter = meter + 0xf;
          pendingContextSoundSlot = 0x14;
          remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame < 4) {
            attackCollisionResult = 0;
          }
          if (animationFrame >= frameCount) {
            actionState = 0;
            FaceOpponent();
            ResetPose();
          }
        }

      break;
    case 202:
      if (dashMomentumFlag == '\0') {
        velocityX = 0.0;
        velocityY = 0.0;
      }
      if (velocityX > 0.0 && dashMomentumFlag == 1) {
        velocityX = velocityX - 0.03;

      } else {
        velocityX = 0.0;
        dashMomentumFlag = 0;

      }
      if ((animationFrame == 4) && (frameTick == 0)) {
        meter = meter + 0xf;
        pendingContextSoundSlot = 0x14;
        remainingHitCount = 1;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame < 6) {
          attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 203:
      if (dashMomentumFlag == '\0') {
        velocityX = 0.0;
        velocityY = 0.0;
      }
      if (((inputY == -1) && (animationFrame > 0)) &&
         ((movementRestrictionLevel < 3 && (attackCollisionResult == 3)))) {
        actionState = 4;
        if (inputX == facing) {
          actionState = 5;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 6;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        if (velocityX > 0.0 && dashMomentumFlag == 1) {
          velocityX = velocityX - 0.06;

      } else {
          velocityX = 0.0;
          dashMomentumFlag = 0;

      }
        if (((inputY == -1) && (animationFrame > 0)) &&
           (attackCollisionResult >= 2)) {
          actionState = 4;
          if (inputX == facing) {
            actionState = 5;
          }
          if ((int)inputX == -(int)facing) {
            actionState = 6;
          }
          attackCollisionResult = 0;
          ResetPose();

        break;
      }

          if ((animationFrame == 5) && (frameTick == 0)) {
            meter = meter + 0x23;
            pendingContextSoundSlot = 0x14;
            remainingHitCount = 1;
            effect.type = 400;
            effect.x = (double)((int(positionX)) + facing * 0x1e);
            effect.y = (double)(int(positionY));
            effect.group = 2;
            effect.palette = 1;
            effect.layer = 1;
            effect.direction = facing;
            EmitLocalEffect(&effect);
          }
          ++frameTick;
          if (frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 6) {
              attackCollisionResult = 0;
            }
            if ((animationFrame == 8) && (poseStateB < 5)) {
              ++poseStateB;
              animationFrame = animationFrame + -2;
              if (poseStateB == 3) {
                remainingHitCount = 0;
              }
            }
            if (animationFrame >= frameCount) {
              actionState = 0;
              FaceOpponent();
              ResetPose();
            }
          }


      break;
    case 204:
      if (dashMomentumFlag == '\0') {
        velocityX = 0.0;
        velocityY = 0.0;
      }
      if (velocityX > 0.0 && dashMomentumFlag == 1) {
        velocityX = velocityX - 0.03;

      } else {
        velocityX = 0.0;
        dashMomentumFlag = 0;

      }
      if ((((inputY == -1) && (animationFrame > 0)) &&
          (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
        actionState = 4;
        if (inputX == facing) {
          actionState = 5;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 6;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        if ((animationFrame == 1) && (frameTick == 0)) {
          meter = meter + 5;
          pendingContextSoundSlot = 0x15;
          remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame < 3) {
            attackCollisionResult = 0;
          }
          if (animationFrame >= frameCount) {
            actionState = 0;
            if (inputY == '\x01') {
              actionState = 3;
            }
            FaceOpponent();
            ResetPose();
          }
        }

      break;
    case 205:
      if (dashMomentumFlag == '\0') {
        velocityX = 0.0;
        velocityY = 0.0;
      }
      if (velocityX > 0.0 && dashMomentumFlag == 1) {
        velocityX = velocityX - 0.03;

      } else {
        velocityX = 0.0;
        dashMomentumFlag = 0;

      }
      if ((((inputY == -1) && (animationFrame > 0)) &&
          (movementRestrictionLevel < 3)) && (attackCollisionResult >= 2)) {
        actionState = 4;
        if (inputX == facing) {
          actionState = 5;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 6;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        if ((animationFrame == 2) && (frameTick == 0)) {
          meter = meter + 0xd;
          pendingContextSoundSlot = 0x14;
          remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame < 4) {
            attackCollisionResult = 0;
          }
          if (animationFrame >= frameCount) {
            actionState = 0;
            if (inputY == '\x01') {
              actionState = 3;
            }
            FaceOpponent();
            ResetPose();
          }
        }

      break;
    case 206:
      if (dashMomentumFlag == '\0') {
        velocityX = 0.0;
        velocityY = 0.0;
      }
      if (velocityX > 0.0 && dashMomentumFlag == 1) {
        velocityX = velocityX - 0.03;

      } else {
        velocityX = 0.0;
        dashMomentumFlag = 0;

      }
      if ((animationFrame == 3) && (frameTick == 0)) {
        meter = meter + 0x19;
        pendingContextSoundSlot = 0x14;
        remainingHitCount = 1;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame < 4) {
          attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          if (inputY == '\x01') {
            actionState = 3;
          }
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 207:
      velocityY = velocityY + gravity;
      if ((((inputY == -1) && (animationFrame > 0)) &&
          (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == '\0')))
         ) {
        ++airActionCount;
        actionState = 0xe;
        if (inputX == facing) {
          actionState = 0xf;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 0x10;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        if ((animationFrame == 2) && (frameTick == 0)) {
          meter = meter + 5;
          pendingContextSoundSlot = 0x15;
          remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
          positionY = 0.0;
          actionState = 0xd;
          ResetPose();

        break;
      }

          ++frameTick;
          if (frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if (animationFrame < 3) {
              attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
              actionState = 9;
              ResetPose();
            }
          }


      break;
    case 208:
      velocityY = velocityY + gravity;
      if ((((inputY == -1) && (animationFrame > 0)) &&
          (movementRestrictionLevel < 3)) && ((attackCollisionResult >= 2 && (airActionCount == '\0')))
         ) {
        ++airActionCount;
        actionState = 0xe;
        if (inputX == facing) {
          actionState = 0xf;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 0x10;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        if ((animationFrame == 1) && (frameTick == 0)) {
          meter = meter + 0xd;
          pendingContextSoundSlot = 0x14;
          remainingHitCount = 1;
        }
        if (positionY + velocityY >= 0.0) {
          positionY = 0.0;
          actionState = 0xd;
          ResetPose();

        break;
      }

          ++frameTick;
          if (frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 4) && (poseStateA == 0)) {
              animationFrame = animationFrame + -2;
              ++poseStateA;
            }
            if (animationFrame < 3) {
              attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
              actionState = 9;
              ResetPose();
            }
          }


      break;
    case 209:
      velocityY = velocityY + gravity;
      if (((inputY == -1) && (animationFrame > 0)) &&
         ((movementRestrictionLevel < 3 && ((attackCollisionResult >= 2 && (airActionCount == '\0')))))
         ) {
        ++airActionCount;
        actionState = 0xe;
        if (inputX == facing) {
          actionState = 0xf;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 0x10;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        if ((animationFrame == 2) && (frameTick == 0)) {
          pendingCharacterSoundSlot = 2;
          meter = meter + 0x1e;
          pendingContextSoundSlot = 0x14;
          remainingHitCount = 3;
        }
        if (positionY + velocityY >= 0.0) {
          positionY = 0.0;
          actionState = 0xd;
          ResetPose();

        break;
      }

          ++frameTick;
          if (frameTick >= frameDuration) {
            frameTick = 0;
            ++animationFrame;
            if ((animationFrame == 6) && (poseStateA < 4)) {
              animationFrame = animationFrame + -2;
              ++poseStateA;
            }
            if (0 < remainingHitCount) {
              attackCollisionResult = 0;
            }
            if (animationFrame >= frameCount) {
              actionState = 9;
              ResetPose();
            }
          }


      break;
    case 220:
      velocityX = 0.0;
      velocityY = 0.0;
      dashMomentumFlag = 0;
      if (((animationFrame == 1) && (frameTick == 0)) &&
         ((*opponentSlot)->positionY == 0.0)) {
        remainingHitCount = 1;
      }
      else {
        remainingHitCount = 0;
      }
      if ((animationFrame == 1) && (attackCollisionResult == 3)) {
        velocityX = 0.0;
        velocityY = 0.0;
        outgoingPushbackVelocityX = 0.0;
        ResetPose();
        (*opponentSlot)->ResetPose();
        (*opponentSlot)->ResetFrame();
        actionState = 0xdd;
        (*opponentSlot)->actionState = 0x6b;
        effect.type = 0;
        effect.x = (double)((int(positionX)) + facing * 0x25);
        effect.y = (double)((int(positionY)) + -0x2a);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame >= frameCount) {
          actionState = 7;
          if (inputY == '\x01') {
            actionState = 3;
          }
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 221:
      if (((animationFrame == 1) && (frameTick == 0)) &&
         (poseStateC == 8)) {
        ApplyDamage(1000,750.0);
        (*opponentSlot)->ResetPose();
        (*opponentSlot)->actionState = 0x56;
        (*opponentSlot)->knockbackVelocityX = -1.0;
        (*opponentSlot)->knockbackVelocityY = -4.0;
      }
      if (animationFrame > 14 && (velocityY = velocityY + gravity, positionY + velocityY > 0.0)) {
        positionY = 0.0;
        actionState = 0xd;
        ResetPose();
        ResetFrame();

        break;
      }

        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          attackCollisionResult = 0;
          if ((animationFrame == 2) && (poseStateC < 0xe)) {
            ++poseStateC;
            animationFrame = 0;
          }
          if (animationFrame >= frameCount) {
            actionState = 0;
            ResetPose();
            FaceOpponent();
          }
        }

      break;
    case 230:
      StartTrail(3);
      dashMomentumFlag = 0;
      if (velocityX < 0.0) {
        velocityX = 0.0;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = 0.0;
      }
      if ((animationFrame == 1) && (frameTick == 0)) {
        meter = meter + 5;
        pendingContextSoundSlot = 0x15;
        remainingHitCount = 1;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame < 3) {
          attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 231:
      StartTrail(3);
      dashMomentumFlag = 0;
      if ((((inputY == -1) && (animationFrame > 0)) &&
          (movementRestrictionLevel < 3)) && (attackCollisionResult == 3)) {
        actionState = 4;
        if (inputX == facing) {
          actionState = 5;
        }
        if ((int)inputX == -(int)facing) {
          actionState = 6;
        }
        attackCollisionResult = 0;
        ResetPose();

        break;
      }

        velocityX = velocityX - 0.03;
        if (velocityX < 0.0) {
          velocityX = 0.0;
        }
        if ((animationFrame == 0) && (frameTick == 0)) {
          velocityY = 0.0;
        }
        if ((animationFrame == 2) && (frameTick == 0)) {
          meter = meter + 10;
          pendingContextSoundSlot = 0x14;
          remainingHitCount = 1;
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame < 3) {
            attackCollisionResult = 0;
          }
          if (animationFrame >= frameCount) {
            actionState = 0;
            ResetPose();
          }
        }

      break;
    case 232:
      StartTrail(3);
      dashMomentumFlag = 0;
      if ((animationFrame > 0) && (animationFrame < 2)) {
        velocityX = velocityX - 0.03;
      }
      if ((animationFrame == 6) && (frameTick == 0)) {
        meter = meter + 0x19;
        pendingContextSoundSlot = 0x14;
      }
      if ((positionY < 0.0) &&
         (velocityY = velocityY + gravity,
         0.0 < velocityY + positionY)) {
        positionY = 0.0;
        ResetFrame();
        frameTick = 0;
        animationFrame = 0xb;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame == 2) {
          velocityX = 1.0;
          velocityY = -0.9;
          gravity = 0.02;
          remainingHitCount = 1;
        }
        if (animationFrame < 2) {
          attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 233:
      StartTrail(3);
      dashMomentumFlag = 0;
      if (velocityX < 0.0) {
        velocityX = 0.0;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = 0.0;
      }
      if ((animationFrame == 1) && (frameTick == 0)) {
        meter = meter + 5;
        pendingContextSoundSlot = 0x15;
        remainingHitCount = 1;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame < 3) {
          attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 234:
      StartTrail(3);
      dashMomentumFlag = 0;
      if (velocityX < 0.0) {
        velocityX = 0.0;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = 0.0;
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        meter = meter + 5;
        pendingContextSoundSlot = 0x15;
        remainingHitCount = 1;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame < 3) {
          attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 235:
      StartTrail(3);
      dashMomentumFlag = 0;
      velocityX = velocityX - 0.03;
      if (velocityX < 0.0) {
        velocityX = 0.0;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityY = 0.0;
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        meter = meter + 5;
        pendingContextSoundSlot = 0x15;
        remainingHitCount = 1;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (animationFrame < 3) {
          attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          ResetPose();
        }
      }
      break;
    case 248:
      velocityY = velocityY + gravity;
      if ((animationFrame == 1) && (attackCollisionResult == 3)) {
        (*opponentSlot)->ResetFrame();
        (*opponentSlot)->ResetPose();
        (*opponentSlot)->airActionDisabled = 1;
        ResetFrame();
        ResetPose();
        effect.type = 0;
        effect.x = (double)((int(positionX)) + facing * 0x20);
        effect.y = (double)((int(positionY)) + -0x39);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        animationFrame = 0;
        frameTick = 0;
        actionState = 0xf9;
        (*opponentSlot)->actionState = 0x67;
        (*opponentSlot)->positionX =
             (double)((int)facing << 5) + positionX;
        (*opponentSlot)->positionY = positionY - 57.0;

        break;
      }

        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if (animationFrame == 1 && (*opponentSlot)->positionY < 0.0 && ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 149)) {
            remainingHitCount = 1;

      } else {
            remainingHitCount = 0;

      }
          attackCollisionResult = 0;
          if (animationFrame >= frameCount) {
            actionState = 0xd1;
            animationFrame = 2;
          }
        }

      break;
    case 249:
      invisibleFrames = 2;
      if (((animationFrame == 2) && (frameTick == 0)) &&
         (poseStateA == 8)) {
        ApplyDamage(0x44c,500.0);
        (*opponentSlot)->ResetPose();
        (*opponentSlot)->actionState = 0x56;
        (*opponentSlot)->knockbackVelocityX = -1.0;
        (*opponentSlot)->knockbackVelocityY = -4.0;
      }
      if (animationFrame > 3 && (velocityY = velocityY + 0.035, positionY + velocityY > 0.0)) {
        ResetFrame();
        positionY = 0.0;
        ResetPose();
        actionState = 0xd;

        break;
      }

        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          attackCollisionResult = 0;
          if ((animationFrame == 3) && (poseStateA < 0xf)) {
            animationFrame = animationFrame + -2;
            ++poseStateA;
          }
          if (animationFrame >= frameCount) {
            animationFrame = animationFrame + -2;
          }
        }

      break;
    case 250:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        ResetFrame();
        meter = meter + 0x2d;
        poseStateA = 5;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if (animationFrame == 4) {
          effect.type = 0x191;
          effect.x = (double)((int(positionX)) + facing * 0x26);
          effect.y = (double)((int(positionY)) + -0x28);
          effect.group = 2;
          effect.layer = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          pendingCharacterSoundSlot = 5;
        }
        if ((animationFrame == 7) && (0 < poseStateA)) {
          animationFrame = animationFrame + -2;
          --poseStateA;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 251:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        ResetFrame();
        meter = meter + 0x2d;
        poseStateA = 3;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if (animationFrame == 4) {
          effect.type = 0x191;
          effect.x = (double)((int(positionX)) + facing * 0x26);
          effect.y = (double)((int(positionY)) + -0x28);
          effect.group = 2;
          effect.layer = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          pendingCharacterSoundSlot = 5;
        }
        if ((animationFrame == 7) && (0 < poseStateA)) {
          animationFrame = animationFrame + -2;
          --poseStateA;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 252:
      velocityX = velocityX + horizontalDeceleration;
      dashMomentumFlag = 0;
      if (velocityX < 0.0) {
        velocityX = 0.0;
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (icActive == '\0') {
          icGauge = icGauge - 500.0;
        }
        else {
          icGauge = icGauge - 250.0;
        }
        effect.type = 0x21;
        effect.palette = 0xb;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x32);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        velocityX = 0.0;
        velocityY = 0.0;
        horizontalDeceleration = 0.0;
        meter = meter + 0x2d;
        poseStateA = 6;
      }
      if (poseStateB == 0x14) {
        effect.type = 0x1ab;
        effect.x = (double)((int(positionX)) + facing * 0x2d);
        effect.y = (double)((int(positionY)) + -0x14);
        effect.group = 2;
        effect.layer = 1;
        effect.direction = facing;
        EmitLocalEffect(&effect);
        pendingCharacterSoundSlot = 5;
      }
      if (poseStateB == 0x28) {
        effect.type = 0x1ab;
        effect.x = (double)((int(positionX)) + facing * 0x2d);
        effect.y = (double)((int(positionY)) + -0x3c);
        effect.group = 2;
        effect.layer = 1;
        effect.direction = facing;
        EmitLocalEffect(&effect);
        pendingCharacterSoundSlot = 5;
      }
      if (4 < animationFrame) {
        ++poseStateB;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame == 5) {
          effect.type = 0x1ab;
          effect.x = (double)((int(positionX)) + facing * 0x26);
          effect.y = (double)((int(positionY)) + -0x28);
          effect.group = 2;
          effect.palette = 1;
          effect.layer = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          pendingCharacterSoundSlot = 5;
        }
        if ((animationFrame == 7) && (0 < poseStateA)) {
          animationFrame = animationFrame + -2;
          --poseStateA;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 253:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        horizontalDeceleration = 0.0;
        poseStateA = 6;
        remainingHitCount = 5;
      }
      if ((animationFrame == 4) && (frameTick == 0)) {
        pendingContextSoundSlot = 0x14;
        meter += 1;
      }
      if ((animationFrame == 6) && (frameTick == 0)) {
        pendingContextSoundSlot = 0x14;
        meter += 1;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (0 < remainingHitCount) {
          attackCollisionResult = 0;
        }
        if ((animationFrame == 7) && (0 < poseStateA)) {
          animationFrame = animationFrame + -4;
          --poseStateA;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 254:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        horizontalDeceleration = 0.0;
        poseStateA = 8;
        remainingHitCount = 9;
      }
      if ((animationFrame == 4) && (frameTick == 0)) {
        pendingContextSoundSlot = 0x14;
        meter += 1;
      }
      if ((animationFrame == 6) && (frameTick == 0)) {
        pendingContextSoundSlot = 0x14;
        meter += 1;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if ((animationFrame == 7) && (0 < poseStateA)) {
          animationFrame = animationFrame + -4;
          --poseStateA;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 255:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        horizontalDeceleration = 0.0;
        remainingHitCount = 0x12;
        if (icActive == '\0') {
          icGauge = icGauge - 500.0;
        }
        else {
          icGauge = icGauge - 250.0;
        }
        effect.type = 0x21;
        effect.palette = 0xb;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x32);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      if (((animationFrame == 3) && (frameTick == 0)) &&
         (poseStateA == 0)) {
        effect.type = 0x1a1;
        effect.direction = facing;
        effect.x = (double)((int(positionX)) + facing * 0x17);
        effect.y = (double)((int(positionY)) + -0x30);
        effect.group = 2;
        effect.layer = 1;
        EmitLocalEffect(&effect);
      }
      if ((animationFrame == 4) && (frameTick == 0)) {
        pendingContextSoundSlot = 0x14;
        meter += 1;
      }
      if ((animationFrame == 6) && (frameTick == 0)) {
        pendingContextSoundSlot = 0x14;
        meter += 1;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (0 < remainingHitCount) {
          attackCollisionResult = 0;
        }
        if ((animationFrame == 7) && (poseStateA < 0xc)) {
          animationFrame = animationFrame + -4;
          ++poseStateA;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 256:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.25;
        velocityY = velocityY * 0.25;
        gravity = 0.01;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (velocityY > 0.2) {
        velocityY = 0.2;
      }
      if ((positionY == 0.0) &&
         (velocityY >= 0.0)) {
        velocityY = 0.0;
      }
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if ((animationFrame == 4) && (frameTick == 0)) {
          gravity = 0.01;
          pendingCharacterSoundSlot = 1;
          effect.type = 0x192;
          effect.x = (double)((int(positionX)) + facing * 0xe);
          effect.y = (double)(int(positionY));
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 0;
          EmitLocalEffect(&effect);
          effect.type = 0x192;
          effect.x = (double)((int(positionX)) + facing * 0x3c);
          effect.y = (double)((int(positionY)) + -0x10);
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 0;
          EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && (poseStateA < 4)) {
          animationFrame = animationFrame + -2;
          ++poseStateA;
        }
        if (animationFrame >= frameCount) {
          animationFrame = 0;
          actionState = 9;
          gravity = 0.028;
          ResetPose();
        }
      }
      break;
    case 257:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.25;
        velocityY = velocityY * 0.25;
        gravity = 0.01;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (velocityY > 0.2) {
        velocityY = 0.2;
      }
      if ((positionY == 0.0) &&
         (velocityY >= 0.0)) {
        velocityY = 0.0;
      }
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if ((animationFrame == 4) && (frameTick == 0)) {
          gravity = 0.01;
          pendingCharacterSoundSlot = 1;
          effect.type = 0x192;
          effect.x = (double)((int(positionX)) + facing * 0xe);
          effect.y = (double)(int(positionY));
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 0;
          EmitLocalEffect(&effect);
          effect.type = 0x192;
          effect.x = (double)((int(positionX)) + facing * 0x3c);
          effect.y = (double)((int(positionY)) + -0x10);
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 0;
          EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && (poseStateA < 4)) {
          animationFrame = animationFrame + -2;
          ++poseStateA;
        }
        if (animationFrame >= frameCount) {
          animationFrame = 0;
          actionState = 9;
          gravity = 0.028;
          ResetPose();
        }
      }
      break;
    case 258:
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (icActive == '\0') {
          icGauge = icGauge - 500.0;
        }
        else {
          icGauge = icGauge - 250.0;
        }
        effect.type = 0x21;
        effect.palette = 0xb;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x32);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.25;
        velocityY = velocityY * 0.25;
        gravity = 0.01;
      }
      velocityY = velocityY + gravity;
      if (velocityY > 0.2) {
        velocityY = 0.2;
      }
      ++frameTick;
      if ((positionY == 0.0) &&
         (velocityY >= 0.0)) {
        velocityY = 0.0;
      }
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if ((animationFrame == 4) && (frameTick == 0)) {
          gravity = 0.01;
          pendingCharacterSoundSlot = 1;
          effect.type = 0x194;
          effect.x = (double)((int(positionX)) + facing * 0xe);
          effect.y = (double)(int(positionY));
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 0;
          EmitLocalEffect(&effect);
          effect.type = 0x194;
          effect.x = (double)((int(positionX)) + facing * 0x3c);
          effect.y = (double)((int(positionY)) + -0x10);
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 0;
          EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && (poseStateA < 3)) {
          animationFrame = animationFrame + -2;
          ++poseStateA;
        }
        if (animationFrame >= frameCount) {
          animationFrame = 0;
          actionState = 9;
          gravity = 0.028;
          ResetPose();
        }
      }
      break;
    case 259:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        ResetFrame();
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if (animationFrame == 2) {
          effect.type = 0x197;
          effect.x = (double)(int(positionX) - facing * 0x1e);
          effect.y = (double)((int(positionY)) + -0x1e);
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 2;
          EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && (poseStateA < 1)) {
          ++poseStateA;
          animationFrame = animationFrame + -4;
          break;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 260:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        ResetFrame();
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if ((animationFrame == 2) && (frameTick == 0)) {
          effect.type = 0x19a;
          effect.x = (double)(int(positionX) - facing * 0x1e);
          effect.y = (double)((int(positionY)) + -0x1e);
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 2;
          EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && (poseStateA < 1)) {
          ++poseStateA;
          animationFrame = animationFrame + -4;
          break;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 261:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        ResetFrame();
        if (icActive == '\0') {
          icGauge = icGauge - 500.0;
        }
        else {
          icGauge = icGauge - 250.0;
        }
        effect.type = 0x21;
        effect.palette = 0xb;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x32);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if ((animationFrame == 2) && (frameTick == 0)) {
          effect.type = 0x1c4;
          effect.x = (double)(int(positionX) - facing * 0x1e);
          effect.y = (double)((int(positionY)) + -0x1e);
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 2;
          EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && (poseStateA < 3)) {
          ++poseStateA;
          animationFrame = animationFrame + -4;
          break;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 262:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.5;
        velocityY = velocityY * 0.5;
        gravity = 0.01;
        meter = meter + 0x2d;
        poseStateA = 4;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if (animationFrame == 4) {
          effect.type = 0x198;
          effect.x = (double)((int(positionX)) + facing * 0x24);
          effect.y = (double)((int(positionY)) + -0x30);
          effect.group = 2;
          effect.layer = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          pendingCharacterSoundSlot = 5;
        }
        if ((animationFrame == 7) && (0 < poseStateA)) {
          animationFrame = animationFrame + -2;
          --poseStateA;
        }
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      break;
    case 263:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.5;
        velocityY = velocityY * 0.5;
        gravity = 0.01;
        meter = meter + 0x2d;
        poseStateA = 3;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if (animationFrame == 4) {
          effect.type = 0x198;
          effect.x = (double)((int(positionX)) + facing * 0x24);
          effect.y = (double)((int(positionY)) + -0x30);
          effect.group = 2;
          effect.layer = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          pendingCharacterSoundSlot = 5;
        }
        if ((animationFrame == 7) && (0 < poseStateA)) {
          animationFrame = animationFrame + -2;
          --poseStateA;
        }
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      break;
    case 264:
      if ((animationFrame == 0) && (frameTick == 0)) {
        if (icActive == '\0') {
          icGauge = icGauge - 500.0;
        }
        else {
          icGauge = icGauge - 250.0;
        }
        effect.type = 0x21;
        effect.palette = 0xb;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x32);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        meter = meter + 0x2d;
        poseStateA = 6;
        velocityX = velocityX * 0.5;
        velocityY = velocityY * 0.5;
        gravity = 0.01;
        meter = meter + 0x2d;
      }
      velocityY = velocityY + gravity;
      if (poseStateB == 0x14) {
        effect.type = 0x1ac;
        effect.x = (double)((int(positionX)) + facing * 0x24);
        effect.y = (double)((int(positionY)) + -0x26);
        effect.group = 2;
        effect.layer = 1;
        effect.direction = facing;
        poseStateC = 1;
        EmitLocalEffect(&effect);
        pendingCharacterSoundSlot = 5;
      }
      if (poseStateB == 0x28) {
        effect.type = 0x1ac;
        effect.x = (double)((int(positionX)) + facing * 0x24);
        effect.y = (double)((int(positionY)) + -0x48);
        effect.group = 2;
        effect.layer = 1;
        effect.direction = facing;
        poseStateC = 2;
        EmitLocalEffect(&effect);
        pendingCharacterSoundSlot = 5;
      }
      if (4 < animationFrame) {
        ++poseStateB;
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame == 5) {
          effect.type = 0x1ac;
          effect.x = (double)((int(positionX)) + facing * 0x1d);
          effect.y = (double)((int(positionY)) + -0x34);
          effect.group = 2;
          effect.palette = 1;
          effect.layer = 1;
          effect.direction = facing;
          EmitLocalEffect(&effect);
          pendingCharacterSoundSlot = 5;
        }
        if ((animationFrame == 7) && (0 < poseStateA)) {
          animationFrame = animationFrame + -2;
          --poseStateA;
        }
        if (animationFrame >= frameCount) {
          actionState = 9;
          ResetPose();
        }
      }
      break;
    case 265:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        ResetFrame();
        poseStateA = 2;
      }
      if ((animationFrame == 3) && (frameTick == 0)) {
        pendingCharacterSoundSlot = 6;
        effect.type = 0x1a2;
        effect.x = (double)((int(positionX)) + facing * 100);
        effect.y = (double)((int(positionY)) + -0x1e0);
        effect.direction = facing;
        effect.layer = 1;
        effect.group = 2;
        EmitLocalEffect(&effect);
        effect.x = (double)((int(positionX)) + facing * 0x50);
        effect.y = (double)((int(positionY)) + -0x208);
        EmitLocalEffect(&effect);
        effect.x = (double)((int(positionX)) + facing * 0x82);
        effect.y = (double)((int(positionY)) + -0x212);
        EmitLocalEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
          FaceOpponent();
        }
      }
      break;
    case 266:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        ResetFrame();
        poseStateA = 2;
      }
      if ((animationFrame == 3) && (frameTick == 0)) {
        pendingCharacterSoundSlot = 6;
        effect.type = 0x1a2;
        effect.x = (double)((int(positionX)) + facing * 0xb4);
        effect.y = (double)((int(positionY)) + -0x1e0);
        effect.direction = facing;
        effect.layer = 1;
        effect.group = 2;
        EmitLocalEffect(&effect);
        effect.x = (double)((int(positionX)) + facing * 0xa0);
        effect.y = (double)((int(positionY)) + -0x208);
        EmitLocalEffect(&effect);
        effect.x = (double)((int(positionX)) + facing * 0xd2);
        effect.y = (double)((int(positionY)) + -0x212);
        EmitLocalEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
          FaceOpponent();
        }
      }
      break;
    case 267:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        ResetFrame();
        poseStateA = 2;
      }
      if ((animationFrame == 3) && (frameTick == 0)) {
        pendingCharacterSoundSlot = 6;
        effect.type = 0x1a2;
        effect.x = (double)((int(positionX)) + facing * 0x104);
        effect.y = (double)((int(positionY)) + -0x1e0);
        effect.direction = facing;
        effect.layer = 1;
        effect.group = 2;
        EmitLocalEffect(&effect);
        effect.x = (double)((int(positionX)) + facing * 0xf0);
        effect.y = (double)((int(positionY)) + -0x208);
        EmitLocalEffect(&effect);
        effect.x = (double)((int(positionX)) + facing * 0x122);
        effect.y = (double)((int(positionY)) + -0x212);
        EmitLocalEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
          FaceOpponent();
        }
      }
      break;
    case 268:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.5;
        velocityY = velocityY * 0.5;
        gravity = 0.01;
        meter = meter + 0x2d;
        poseStateA = 3;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if ((animationFrame == 2) && (frameTick == 0)) {
          effect.type = 0x197;
          effect.x = (double)(int(positionX) - facing * 0x1e);
          effect.y = (double)((int(positionY)) + -0x1e);
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 2;
          EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && (poseStateA < 3)) {
          ++poseStateA;
          animationFrame = animationFrame + -4;
          break;
        }
        if (animationFrame >= frameCount) {
          ResetPose();
          actionState = 9;
          gravity = 0.035;
        }
      }
      break;
    case 269:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.5;
        velocityY = velocityY * 0.5;
        gravity = 0.01;
        meter = meter + 0x2d;
        poseStateA = 3;
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if ((animationFrame == 2) && (frameTick == 0)) {
          effect.type = 0x1c2;
          effect.x = (double)(int(positionX) - facing * 0x1e);
          effect.y = (double)((int(positionY)) + -0x1e);
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 2;
          EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && (poseStateA < 3)) {
          ++poseStateA;
          animationFrame = animationFrame + -4;
          break;
        }
        if (animationFrame >= frameCount) {
          ResetPose();
          actionState = 9;
          gravity = 0.035;
        }
      }
      break;
    case 270:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.5;
        velocityY = velocityY * 0.5;
        gravity = 0.01;
        meter = meter + 0x2d;
        poseStateA = 0;
        if (icActive == '\0') {
          icGauge = icGauge - 500.0;
        }
        else {
          icGauge = icGauge - 250.0;
        }
        effect.type = 0x21;
        effect.palette = 0xb;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x32);
        effect.group = 2;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      velocityY = velocityY + gravity;
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 3;
        if ((animationFrame == 2) && (frameTick == 0)) {
          effect.type = 0x1c4;
          effect.x = (double)(int(positionX) - facing * 0x1e);
          effect.y = (double)((int(positionY)) + -0x1e);
          effect.direction = facing;
          effect.layer = 1;
          effect.group = 2;
          EmitLocalEffect(&effect);
        }
        if ((animationFrame == 7) && (poseStateA < 3)) {
          ++poseStateA;
          animationFrame = animationFrame + -4;
          break;
        }
        if (animationFrame >= frameCount) {
          ResetPose();
          actionState = 9;
          gravity = 0.035;
        }
      }
      break;
    case 300:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        gravity = 0.0;
      }
      if (1 < animationFrame) {
        contextOwner->SetSceneTimer(0xf);
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        hitstunFrames = 0x78;
        meter = meter + -3000;
        SetTint(0xb0,3);
        effect.type = 0x46;
        effect.palette = 0x40;
        effect.x = (double)(int(positionX) - facing * 0x19);
        effect.y = (double)((int(positionY)) + -0x3b);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        pendingContextSoundSlot = 0x25;
        effect.type = 0x47;
        contextOwner->EmitEffect(&effect);
        effect.type = 0x1a3;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x5f);
        effect.group = 0;
        effect.owner = 1;
        effect.layer = 1;
        effect.direction = facing;
        effect.ignoreOwnerHitstun = 1;
        EmitLocalEffect(&effect);
      }
      if ((animationFrame == 10) && (frameTick == 0)) {
        effect.owner = 1;
        effect.type = 0x19a;
        effect.x = (double)((int(positionX)) + facing * 0x47);
        effect.y = (double)((int(positionY)) + -0x36);
        effect.direction = facing;
        effect.group = 0;
        effect.layer = 1;
        EmitLocalEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame == 8) {
          positionX = (double)(facing * 0x35) + positionX
          ;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 303:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        hitstunFrames = 0x78;
        meter = meter + -1000;
        SetTint(0xb0,3);
        effect.type = 0x44;
        effect.palette = 0x13;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x2a);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        remainingHitCount = 5;
        ResetFrame();
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        effect.owner = 1;
        effect.type = 0x1ad;
        effect.x = (double)(int(positionX) - facing * 0xf);
        effect.y = (double)(int(positionY));
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        EmitLocalEffect(&effect);
        effect.type = 0x1ae;
        EmitLocalEffect(&effect);
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        pendingCharacterSoundSlot = 4;
      }
      if (animationFrame == 3) {
        if (frameTick == 0) {
          pendingCharacterSoundSlot = 3;
        } else if (frameTick > 0) {
          // Continue this frame without repeating its startup sound.
        }
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if (((unsigned short)RandomRange(0, 0x1E0) > 0xF0) ||
            (animationFrame == 1)) {
          if (remainingHitCount > 0)
            attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 304:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        hitstunFrames = 0x78;
        meter = meter + -2000;
        SetTint(0xb0,3);
        effect.type = 0x45;
        effect.palette = 5;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x2a);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        remainingHitCount = 0xf;
        ResetFrame();
      }
      if (poseStateA == 0) {
        if ((animationFrame == 2) && (frameTick == 0)) {
          pendingCharacterSoundSlot = 4;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
          pendingCharacterSoundSlot = 3;
        }
      }
      if (((1 < animationFrame) && (poseStateB <= 0)) && (poseStateC < 5)) {
        effect.owner = 1;
        effect.x = (double)(int(positionX) - facing * 0xf);
        effect.y = (double)(int(positionY));
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        if (poseStateC == 0) {
          effect.type = 0x1ae;
          EmitLocalEffect(&effect);
        }
        effect.y = (double)(poseStateC * -0x50);
        effect.type = 0x1ad;
        poseStateB = 0xf;
        ++poseStateC;
        EmitLocalEffect(&effect);
      }
      --poseStateB;
      if (animationFrame < 2) {
        // No waves start before the third frame.
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if ((poseStateA < 1) && (animationFrame == 10)) {
          animationFrame = animationFrame - 6;
          ++poseStateA;
        }
        if (((unsigned short)RandomRange(0, 0x1E0) > 0xF0) ||
            (animationFrame == 1)) {
          if (remainingHitCount > 0)
            attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 305:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        hitstunFrames = 0x78;
        meter = meter + -3000;
        SetTint(0xb0,3);
        effect.type = 0x46;
        effect.palette = 0x40;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x2a);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        remainingHitCount = 0x1e;
        pendingContextSoundSlot = 0x25;
        ResetFrame();
      }
      contextOwner->SetSceneTimer(0xf);
      if (poseStateA == 0) {
        if ((animationFrame == 2) && (frameTick == 0)) {
          pendingCharacterSoundSlot = 4;
        }
        if ((animationFrame == 3) && (frameTick == 0)) {
          pendingCharacterSoundSlot = 3;
        }
      }
      if (((1 < animationFrame) && (poseStateB <= 0)) && (poseStateC < 5)) {
        effect.owner = 1;
        effect.type = 0x1ad;
        effect.x = (double)(int(positionX) - facing * 0xf);
        effect.y = (double)(int(positionY));
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        if (poseStateC == 0) {
          effect.type = 0x1ae;
          EmitLocalEffect(&effect);
          effect.type = 0x1af;
          EmitLocalEffect(&effect);
        }
        effect.y = (double)(poseStateC * -0x50);
        effect.type = 0x1ad;
        poseStateB = 0xf;
        ++poseStateC;
        EmitLocalEffect(&effect);
      }
      --poseStateB;
      if (animationFrame < 2) {
        // No waves start before the third frame.
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if ((poseStateA < 3) && (animationFrame == 10)) {
          animationFrame = animationFrame - 6;
          ++poseStateA;
        }
        if (((unsigned short)RandomRange(0, 0x1E0) > 0xF0) ||
            (animationFrame == 1)) {
          if (remainingHitCount > 0)
            attackCollisionResult = 0;
        }
        if (animationFrame >= frameCount) {
          actionState = 3;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 306:
      if ((animationFrame == 0) && (frameTick == 0)) {
        ResetFrame();
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 3) && (frameTick == 0)) {
        hitstunFrames = 0x78;
        meter = meter - 0x3E8;
        SetTint(0xB0, 3);
        effect.type = 0x44;
        effect.palette = 0x13;
        effect.x = (double)(int(positionX) - facing * 2);
        effect.y = (double)(int(positionY) - 0x43);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      if ((animationFrame == 6) && (frameTick == 0) && (poseStateA == 0)) {
        effect.owner = 1;
        effect.type = 0x1B5;
        effect.x = (double)(int(positionX) + facing * 0x32);
        effect.y = 0.0;
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        EmitLocalEffect(&effect);
        ++poseStateA;
      } else if (animationFrame == 6) {
        // Later ticks of frame 6 keep the single wave.
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if ((animationFrame == 9) && (poseStateB < 4)) {
          ++poseStateB;
          animationFrame = animationFrame - 3;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;

    case 307:
      if ((animationFrame == 0) && (frameTick == 0)) {
        ResetFrame();
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 3) && (frameTick == 0)) {
        hitstunFrames = 0x78;
        meter = meter - 0x7D0;
        SetTint(0xB0, 3);
        effect.type = 0x45;
        effect.palette = 5;
        effect.x = (double)(int(positionX) - facing * 2);
        effect.y = (double)(int(positionY) - 0x43);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      if ((animationFrame == 6) && (frameTick == 0) && (poseStateB == 0)) {
        effect.owner = 1;
        effect.type = 0x1B6;
        effect.x = (double)(int(positionX) + facing * 0x32);
        effect.y = 0.0;
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        EmitLocalEffect(&effect);
      } else if (animationFrame == 6) {
        // Later ticks of frame 6 keep the single wave.
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if ((animationFrame == 9) && (poseStateB < 4)) {
          ++poseStateB;
          animationFrame = animationFrame - 3;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;

    case 308:
      if ((animationFrame == 0) && (frameTick == 0)) {
        ResetFrame();
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 3) && (frameTick == 0)) {
        hitstunFrames = 0x78;
        meter -= 3000;
        SetTint(0xB0, 3);
        effect.type = 0x46;
        effect.palette = 0x40;
        effect.x = (double)(int(positionX) - facing * 2);
        effect.y = (double)(int(positionY) - 0x43);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        pendingContextSoundSlot = 0x25;
      }
      if (animationFrame > 2) {
        contextOwner->SetSceneTimer(0xF);
      }
      if ((animationFrame == 6) && (frameTick == 0) && (poseStateB == 0)) {
        effect.owner = 1;
        effect.type = 0x1B7;
        effect.x = (double)(int(positionX) + facing * 0x32);
        effect.y = 0.0;
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        EmitLocalEffect(&effect);
      } else if (animationFrame == 6) {
        // Later ticks of frame 6 keep the single wave.
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if ((animationFrame == 9) && (poseStateB < 3)) {
          ++poseStateB;
          animationFrame = animationFrame - 3;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 309:
      if ((animationFrame == 0) && (frameTick == 0)) {
        ResetFrame();
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 5) && (frameTick == 0)) {
        auraTimer = 0xE10;
        effect.owner = 1;
        effect.type = 0x1A7;
        effect.x = (double)(int)positionX;
        effect.y = (double)(int)positionY;
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        EmitLocalEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame >= frameCount) {
          actionState = 3;
          FaceOpponent();
          ResetPose();
        }
      }
      break;

    case 310:
      if ((animationFrame == 0) && (frameTick == 0)) {
        ResetFrame();
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 4) && (frameTick == 0)) {
        hitstunFrames = 0x78;
        meter = meter + -2000;
        SetTint(0xb0,3);
        effect.type = 9;
        effect.palette = 5;
        effect.x = (double)((int(positionX)) + facing * 0x17);
        effect.y = (double)((int(positionY)) + -0x1e);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
      }
      if ((animationFrame == 5) && (frameTick == 0)) {
        auraTimer = 0x12c0;
        effect.owner = 1;
        effect.type = 0x1a8;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        EmitLocalEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame >= frameCount) {
          actionState = 3;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 311:
      if ((animationFrame == 0) && (frameTick == 0)) {
        ResetFrame();
      }
      dashMomentumFlag = 0;
      if ((animationFrame == 4) && (frameTick == 0)) {
        hitstunFrames = 0x78;
        meter = meter + -3000;
        SetTint(0xb0,3);
        effect.type = 9;
        effect.palette = 5;
        effect.x = (double)((int(positionX)) + facing * 0x17);
        effect.y = (double)((int(positionY)) + -0x1e);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        pendingContextSoundSlot = 0x25;
      }
      if (3 < animationFrame) {
        contextOwner->SetSceneTimer(0xf);
      }
      if ((animationFrame == 5) && (frameTick == 0)) {
        auraTimer = 0x12c0;
        effect.owner = 1;
        effect.type = 0x1a9;
        effect.x = (double)(int(positionX));
        effect.y = (double)(int(positionY));
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        EmitLocalEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame >= frameCount) {
          actionState = 3;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 312:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.5;
        velocityY = velocityY * 0.5;
        gravity = 0.01;
      }
      if (animationFrame != 1) {
        velocityY = velocityY + gravity;
      }
      if ((animationFrame < 8) && (velocityY > 0.2)) {
        velocityY = 0.2;
      }
      if ((animationFrame == 1) && (frameTick == 0)) {
        poseStateB = (int(velocityX * 100.0));
        velocityX = 0.0;
        poseStateC = (int(velocityY * 100.0));
        velocityY = 0.0;
        hitstunFrames = 0x78;
        meter = meter + -1000;
        SetTint(0xb0,3);
        effect.type = 0x44;
        effect.palette = 0x13;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x2a);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        ResetFrame();
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        velocityX = (double)poseStateB * 0.01;
        velocityY = (double)poseStateC * 0.01;
        poseStateA = 0;
        poseStateB = 0;
        poseStateC = 0;
      }
      if ((((4 < animationFrame) && (animationFrame < 8)) &&
          (poseStateA <= 0)) && (poseStateC < 0xf)) {
        effect.owner = 0;
        effect.type = 0x1b3;
        effect.x = (double)(int)(((int(positionX)) + (char)(facing) * 0x1e) -
                                (char)(facing) * 0x30 * (((unsigned short)RandomRange(0,2)) == 0));
        effect.y = (double)(int)((int(positionY)) + -0x20 + ((unsigned short)RandomRange(0,5)));
        effect.direction = facing;
        effect.group = 0;
        effect.layer = 1;
        EmitLocalEffect(&effect);
        effect.type = 0x1b4;
        effect.direction = facing;
        effect.group = 2;
        EmitLocalEffect(&effect);
        poseStateA = 6;
        ++poseStateC;
      }
      if ((animationFrame == 8) && (frameTick == 0)) {
        gravity = 0.035;
      }
      if (animationFrame > 7 && positionY + velocityY > 0.0) {
        ResetPose();
        actionState = 0xd;

        break;
      }

        --poseStateA;
        if (animationFrame < 5) {
          // No waves start before the fifth frame.
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if ((animationFrame == 8) && (poseStateB < 5)) {
            ++poseStateB;
            animationFrame -= 4;
          }
          if (animationFrame >= frameCount) animationFrame -= 2;
        }
      break;
    case 313:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.5;
        velocityY = velocityY * 0.5;
        gravity = 0.01;
      }
      if (animationFrame != 1) {
        velocityY = velocityY + gravity;
      }
      if ((animationFrame < 8) && (velocityY > 0.2)) {
        velocityY = 0.2;
      }
      if ((animationFrame == 1) && (frameTick == 0)) {
        poseStateB = (int(velocityX * 100.0));
        velocityX = 0.0;
        poseStateC = (int(velocityY * 100.0));
        velocityY = 0.0;
        hitstunFrames = 0x78;
        meter = meter + -2000;
        SetTint(0xb0,3);
        effect.type = 0x45;
        effect.palette = 5;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x2a);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        ResetFrame();
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        velocityX = (double)poseStateB * 0.01;
        velocityY = (double)poseStateC * 0.01;
        poseStateA = 0;
        poseStateB = 0;
        poseStateC = 0;
      }
      if ((((4 < animationFrame) && (animationFrame < 8)) &&
          (poseStateA <= 0)) && (poseStateC < 0x1b)) {
        effect.owner = 0;
        effect.type = 0x1b3;
        effect.x = (double)(int)(((int(positionX)) + (char)(facing) * 0x1e) -
                                (char)(facing) * 0x30 * (((unsigned short)RandomRange(0,2)) == 0));
        effect.y = (double)(int)((int(positionY)) + -0x20 + ((unsigned short)RandomRange(0,5)));
        effect.direction = facing;
        effect.group = 0;
        effect.layer = 1;
        EmitLocalEffect(&effect);
        effect.type = 0x1b4;
        effect.direction = facing;
        effect.group = 2;
        EmitLocalEffect(&effect);
        poseStateA = 6;
        ++poseStateC;
      }
      if ((animationFrame == 8) && (frameTick == 0)) {
        gravity = 0.035;
      }
      if (animationFrame > 7 && positionY + velocityY > 0.0) {
        ResetPose();
        actionState = 0xd;

        break;
      }

        --poseStateA;
        if (animationFrame < 5) {
          // No waves start before the fifth frame.
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if ((animationFrame == 8) && (poseStateB < 8)) {
            ++poseStateB;
            animationFrame -= 4;
          }
          if (animationFrame >= frameCount) animationFrame -= 2;
        }
      break;
    case 314:
      if ((animationFrame == 0) && (frameTick == 0)) {
        velocityX = velocityX * 0.5;
        velocityY = velocityY * 0.5;
        gravity = 0.01;
      }
      if ((animationFrame == 1) && (frameTick == 0)) {
        poseStateB = (int(velocityX * 100.0));
        velocityX = 0.0;
        poseStateC = (int(velocityY * 100.0));
        velocityY = 0.0;
        hitstunFrames = 0x78;
        meter = meter + -3000;
        SetTint(0xb0,3);
        effect.type = 0x46;
        effect.palette = 0x40;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x2a);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        ResetFrame();
        pendingContextSoundSlot = 0x25;
      }
      if (animationFrame > 0) {
        contextOwner->SetSceneTimer(0xf);
      }
      if (animationFrame != 1) {
        velocityY = velocityY + gravity;
      }
      if ((animationFrame < 8) && (velocityY > 0.2)) {
        velocityY = 0.2;
      }
      if ((animationFrame == 2) && (frameTick == 0)) {
        velocityX = (double)poseStateB * 0.01;
        velocityY = (double)poseStateC * 0.01;
        poseStateA = 0;
        poseStateB = 0;
        poseStateC = 0;
      }
      if ((((4 < animationFrame) && (animationFrame < 8)) &&
          (poseStateA <= 0)) && (poseStateC < 0x32)) {
        effect.owner = 0;
        effect.type = 0x1b3;
        effect.x = (double)(int)(((int(positionX)) + (char)(facing) * 0x1e) -
                                (char)(facing) * 0x30 * (((unsigned short)RandomRange(0,2)) == 0));
        effect.y = (double)(int)((int(positionY)) + -0x20 + ((unsigned short)RandomRange(0,5)));
        effect.direction = facing;
        effect.group = 0;
        effect.layer = 1;
        EmitLocalEffect(&effect);
        effect.type = 0x1b4;
        effect.direction = facing;
        effect.group = 2;
        EmitLocalEffect(&effect);
        poseStateA = 6;
        ++poseStateC;
      }
      if ((animationFrame == 8) && (frameTick == 0)) {
        gravity = 0.035;
      }
      if (animationFrame > 7 && positionY + velocityY > 0.0) {
        ResetPose();
        actionState = 0xd;

        break;
      }

        --poseStateA;
        if (animationFrame < 5) {
          // No waves start before the fifth frame.
        }
        ++frameTick;
        if (frameTick >= frameDuration) {
          frameTick = 0;
          ++animationFrame;
          if ((animationFrame == 8) && (poseStateB < 13)) {
            ++poseStateB;
            animationFrame -= 4;
          }
          if (animationFrame >= frameCount) animationFrame -= 2;
        }
      break;
    case 315:
      if ((animationFrame == 1) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        hitstunFrames = 0x78;
        meter -= 1000;
        SetTint(0xb0,3);
        effect.type = 0x44;
        effect.palette = 0x13;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x2a);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        ResetFrame();
      }
      if ((((4 < animationFrame) && (animationFrame < 8)) &&
          (poseStateA <= 0)) && (poseStateC < 0xf)) {
        effect.owner = 0;
        effect.type = 0x1b3;
        effect.x = (double)(int)(((int(positionX)) + (char)(facing) * 0x11) -
                                (char)(facing) * 0x30 * (((unsigned short)RandomRange(0,2)) == 0));
        effect.y = (double)((int(positionY)) + -0x16);
        effect.direction = facing;
        effect.group = 0;
        effect.layer = 1;
        EmitLocalEffect(&effect);
        effect.type = 0x1b4;
        effect.direction = facing;
        effect.group = 2;
        EmitLocalEffect(&effect);
        poseStateA = 6;
        ++poseStateC;
      }
      --poseStateA;
      if (animationFrame < 5) {
        // No waves start before the fifth frame.
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if ((animationFrame == 8) && (poseStateB < 5)) {
          ++poseStateB;
          animationFrame -= 4;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 316:
      if ((animationFrame == 1) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        hitstunFrames = 0x78;
        meter = meter + -2000;
        SetTint(0xb0,3);
        effect.type = 0x45;
        effect.palette = 5;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) + -0x2a);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        ResetFrame();
      }
      if ((((4 < animationFrame) && (animationFrame < 8)) &&
          (poseStateA <= 0)) && (poseStateC < 0x1b)) {
        effect.owner = 0;
        effect.type = 0x1b3;
        effect.x = (double)(int)(((int(positionX)) + (char)(facing) * 0x11) -
                                (char)(facing) * 0x30 * (((unsigned short)RandomRange(0,2)) == 0));
        effect.y = (double)((int(positionY)) + -0x16);
        effect.direction = facing;
        effect.group = 0;
        effect.layer = 1;
        EmitLocalEffect(&effect);
        effect.type = 0x1b4;
        effect.direction = facing;
        effect.group = 2;
        EmitLocalEffect(&effect);
        poseStateA = 6;
        ++poseStateC;
      }
      --poseStateA;
      if (animationFrame < 5) {
        // No waves start before the fifth frame.
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if ((animationFrame == 8) && (poseStateB < 8)) {
          ++poseStateB;
          animationFrame -= 4;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 317:
      if ((animationFrame == 1) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        hitstunFrames = 0x78;
        meter = meter - 3000;
        SetTint(0xb0,3);
        effect.type = 0x46;
        effect.palette = 0x40;
        effect.x = (double)(int(positionX));
        effect.y = (double)((int(positionY)) - 0x2a);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        ResetFrame();
        pendingContextSoundSlot = 0x25;
      }
      if (animationFrame > 0) {
        contextOwner->SetSceneTimer(0x0f);
      }
      if ((((4 < animationFrame) && (animationFrame < 8)) &&
          (poseStateA <= 0)) && (poseStateC < 0x32)) {
        effect.owner = 0;
        effect.type = 0x1b3;
        effect.x = (double)(((int(positionX)) + (char)facing * 0x11) -
                             (char)facing * 0x30 * (((unsigned short)RandomRange(0,2)) == 0));
        effect.y = (double)(int(positionY) - 0x16);
        effect.direction = facing;
        effect.group = 0;
        effect.layer = 1;
        EmitLocalEffect(&effect);
        effect.type = 0x1b4;
        effect.direction = facing;
        effect.group = 2;
        EmitLocalEffect(&effect);
        poseStateA = 6;
        ++poseStateC;
      }
      --poseStateA;
      if (animationFrame < 5) {
        // No waves start before the fifth frame.
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        if ((animationFrame == 8) && (poseStateB < 13)) {
          ++poseStateB;
          animationFrame -= 4;
        }
        if (animationFrame >= frameCount) {
          actionState = 0;
          FaceOpponent();
          ResetPose();
        }
      }
      break;
    case 318:
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        gravity = 0.0;
      }
      if ((animationFrame == 3) && (frameTick == 0)) {
        effect.type = 0x1a3;
        effect.x = (double)((int(positionX)) + (char)facing * 6);
        effect.y = (double)(int(positionY) - 0x34);
        effect.group = 0;
        effect.owner = 1;
        effect.layer = 1;
        effect.direction = -facing;
        effect.ignoreOwnerHitstun = 1;
        EmitLocalEffect(&effect);
      }
      if (animationFrame > 2) {
        contextOwner->SetSceneTimer(3);
        SetTint(0xb0,6);
      }
      if ((animationFrame == 4) && (frameTick == 0)) {
        hitstunFrames = 0x78;
        meter = meter - 3000;
        SetTint(0xb0,3);
        effect.type = 0x46;
        effect.palette = 0x40;
        effect.x = (double)((int(positionX)) + (char)facing * 0x1c);
        effect.y = (double)(int(positionY) - 0x33);
        effect.group = 2;
        effect.owner = 1;
        effect.layer = 1;
        contextOwner->EmitEffect(&effect);
        pendingContextSoundSlot = 0x25;
        effect.type = 0x47;
        contextOwner->EmitEffect(&effect);
      }
      if ((animationFrame == 11) && (frameTick == 0)) {
        effect.owner = 1;
        effect.type = 0x1b8;
        effect.x = (double)((int(positionX)) + (char)facing * 0x14);
        effect.y = (double)(int(positionY) - 0x34);
        effect.direction = facing;
        effect.group = 2;
        effect.layer = 1;
        EmitLocalEffect(&effect);
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame >= frameCount) {
          actionState = 0;
          ResetPose();
        }
      }
      break;
    case 319:
      invisibleFrames = 3;
      if (animationFrame < 2) {
        SetTint(0xb0,3);
      }
      if ((animationFrame == 0) && (frameTick == 0)) {
        dashMomentumFlag = 0;
        velocityX = 0.0;
        velocityY = 0.0;
        gravity = 0.0;
        remainingHitCount = 2;
      }
      if ((animationFrame == 1) && (frameTick == 0)) {
        positionX = (*opponentSlot)->positionX;
        velocityY = -6.5;
      }
      if ((animationFrame == 1) && (attackCollisionResult == 3)) {
        SetVerticalShake(5,0);
        (*opponentSlot)->positionX = positionX + facing;
        ResetFrame();
        frameTick = 0;
        animationFrame = 2;
        (*opponentSlot)->animationFrame = 0;
        (*opponentSlot)->frameTick = 0;
        (*opponentSlot)->actionState = 0x79;
        effect.owner = 1;
        effect.type = 0x1bd;
        effect.x = (*opponentSlot)->positionX;
        effect.y = (*opponentSlot)->positionY;
        effect.direction = facing;
        effect.group = 0;
        effect.layer = 0;
        EmitLocalEffect(&effect);
      }
      if (animationFrame == 2) {
        --poseStateA;
        ++poseStateB;
        if (poseStateA <= 0) {
          poseStateA = 0x18;
          positionY -= 1.0;
          (*opponentSlot)->positionY -= 1.0;
        }
        if (poseStateB == 0x168) {
          frameTick = 0;
          animationFrame = 3;
          attackCollisionResult = 0;
          velocityY = -3.5;
        }
      }
      if ((animationFrame == 3) && (velocityY > 0.0)) {
        frameTick = 0;
        animationFrame = 4;
        contextOwner->RequestTransition(3);
      }
      if (animationFrame >= 3) {
        (*opponentSlot)->SetHorizontalShake(0x32,3);
        if ((*opponentSlot)->actionState == 0x63) {
          (*opponentSlot)->frameTick = 0;
        }
        velocityY = velocityY + 0.035;
        if (positionY + velocityY > 0.0) {
          ResetFrame();
          positionY = 0.0;
          ResetPose();
          actionState = 0xd;
          goto state319_epilogue;
        }
      }
      ++frameTick;
      if (frameTick >= frameDuration) {
        frameTick = 0;
        ++animationFrame;
        attackCollisionResult = 0;
        if (animationFrame >= frameCount) animationFrame -= 2;
      }
    state319_epilogue:
      break;

  }
}
