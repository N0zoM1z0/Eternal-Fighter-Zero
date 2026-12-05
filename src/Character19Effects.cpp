// Kanna local-effect update and lifetime dispatch, reconstructed as natural C++
// from the complete native Character19::Slot07 owner.
#include "CharacterViews.h"
#include <cstdlib>

void Character19::Slot07()
{
    int i;
  if ((*opponentSlot)->hitstunFrames > 0) return;
  i = (int)effectRead;
    EffectSpawn spawn;

  while (i != effectWrite) {
      if (((effectActive[i] != 0) &&
          (effects[i].hitstopFrames == 0)) &&
         ((hitstunFrames == 0 ||
          ((0 < hitstunFrames && (effects[i].ignoreOwnerHitstun != 0)))))) {
        unsigned short frameDuration;
        unsigned short frameCount;
        frameDuration = patterns[effects[i].type].frames[effects[i].frame].duration;
        frameCount = patterns[effects[i].type].count;
        ResetLocalEffectSpawn(&spawn);
        switch(effects[i].type) {
        case 400:
          if (localEffectA[i] == 0) {
            localEffectA[i] = localEffectA[i] + 1;
            effects[i].vy = -3.0;
          }
          if (((effects[i].vy < 0.0) &&
              (effects[i].frame < 8)) &&
             (effects[i].vy =
                   effects[i].vy + 0.105,
             effects[i].vy > 0.0)) {
            effects[i].vy = 0.0;
          }
          if (((effects[i].frame < 8) &&
              (0x31 < actionState)) && (actionState < 0x9d)) {
            RemoveLocalEffect((short)i);
            break;
          }
          else if ((effects[i].frame == 8) &&
                  (effects[i].vy =
                        effects[i].vy + 0.055,
                  0.0 < effects[i].vy +
                  effects[i].y)) {
            effects[i].y = 0.0;
            effects[i].vy = 0.0;
            effects[i].tick = 0;
            effects[i].frame = 9;
            spawn.type = 0x193;
            spawn.x = (double)((int)effects[i].x + (char)facing * 0x32);
            spawn.y = 0.0;
            spawn.group = 0;
            spawn.castShadow = 1;
            spawn.owner = 1;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            break;
          }
          else {
            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if ((effects[i].frame == 8) &&
                 (localEffectB[i] < 1)) {
                effects[i].frame = 0;
                localEffectB[i] = localEffectB[i] + 1;
              }
              if (effects[i].frame == 8) {
                effects[i].vy = 7.0;
              }
              if (effects[i].frame >= frameCount) {
                RemoveLocalEffect((short)i);
              }
            }
          }
          break;
        case 0x191:
          if (localEffectA[i] == 0) {
            localEffectA[i] = localEffectA[i] + 1;
            effects[i].vy = -3.0;
          }
          if (((effects[i].vy < 0.0) &&
              (effects[i].frame < 8)) &&
             (effects[i].vy =
                   effects[i].vy + 0.105,
             effects[i].vy > 0.0)) {
            effects[i].vy = 0.0;
          }
          if (((effects[i].frame < 8) &&
              (0x31 < actionState)) && (actionState < 0x9d)) {
            RemoveLocalEffect((short)i);
            break;
          }
          else if ((effects[i].frame == 8) &&
                  (effects[i].vy =
                        effects[i].vy + 0.055,
                  0.0 < effects[i].vy +
                  effects[i].y)) {
            effects[i].y = 0.0;
            effects[i].vy = 0.0;
            effects[i].tick = 0;
            effects[i].frame = 9;
            spawn.type = 0x193;
            spawn.x = (double)((int)effects[i].x + (char)facing * 0x7d);
            spawn.y = 0.0;
            spawn.group = 0;
            spawn.castShadow = 1;
            spawn.owner = 1;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            break;
          }
          else {
            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if ((effects[i].frame == 8) &&
                 (localEffectB[i] < 1)) {
                effects[i].frame = 0;
                localEffectB[i] = localEffectB[i] + 1;
              }
              if (effects[i].frame == 8) {
                effects[i].vy = 7.0;
              }
              if (effects[i].frame >= frameCount) {
                RemoveLocalEffect((short)i);
              }
            }
          }
          break;
        case 0x192:
          if (localEffectA[i] == 0) {
            localEffectA[i] = localEffectA[i] + 1;
            effects[i].vy = -3.0;
          }
          if (((effects[i].vy < 0.0) &&
              (effects[i].frame < 8)) &&
             (effects[i].vy =
                   effects[i].vy + 0.105,
             effects[i].vy > 0.0)) {
            effects[i].vy = 0.0;
          }
          if (((effects[i].frame < 8) &&
              (0x31 < actionState)) && (actionState < 0x9d)) {
            RemoveLocalEffect((short)i);
            break;
          }
          else if ((effects[i].frame == 8) &&
                  (effects[i].vy =
                        effects[i].vy + 0.055,
                  0.0 < effects[i].vy +
                  effects[i].y)) {
            effects[i].y = 0.0;
            effects[i].vy = 0.0;
            effects[i].tick = 0;
            effects[i].frame = 9;
            spawn.type = 0x193;
            spawn.x = (double)((int)effects[i].x + (char)facing * 200);
            spawn.y = 0.0;
            spawn.group = 0;
            spawn.castShadow = 1;
            spawn.owner = 1;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            break;
          }
          else {
            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if ((effects[i].frame == 8) &&
                 (localEffectB[i] < 1)) {
                effects[i].frame = 0;
                localEffectB[i] = localEffectB[i] + 1;
              }
              if (effects[i].frame == 8) {
                effects[i].vy = 7.0;
              }
              if (effects[i].frame >= frameCount) {
                RemoveLocalEffect((short)i);
              }
            }
          }
          break;
        case 0x193:
          if ((effects[i].frame == 0) &&
             (effects[i].tick == 0)) {
            effects[i].remainingHitCount = 1;
            SetVerticalShake(5,0);
            pendingCharacterSoundSlot = 3;
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            effects[i].frame++ ;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x194:
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            effects[i].frame++ ;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x195:
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            effects[i].frame++ ;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x196:
          if (((effects[i].frame == 0) &&
              (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
            effects[i].remainingHitCount = 99;
            effects[i].vx = 3.0;
            effects[i].vy = 0.0;
            localEffectA[i] = localEffectA[i] + 1;
          }
          if (effects[i].collisionState >= 2) {
            effects[i].type = 0x199;
            effects[i].remainingHitCount = 0;
            effects[i].frame = 0;
            effects[i].tick = 0;
            break;
          }
          else {
            if ((effects[i].x < -100.0) ||
               (0x2e4 < effects[i].frame)) {
              RemoveLocalEffect((short)i);
            }
            effects[i].vx =
                 effects[i].vx - 0.025;
            if (effects[i].vx < 1.2) {
              effects[i].vx = 1.2;
            }
            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              if (effects[i].frame >= frameCount) {
                effects[i].frame = 0;
              }
            }
          }
          break;
        case 0x197:
          if (((effects[i].frame == 0) &&
              (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
            effects[i].remainingHitCount = 1;
            effects[i].vx = 3.0;
            effects[i].vy = 0.0;
          }
          if ((effects[i].collisionState >= 2) ||
             ((0x31 < actionState) && (actionState < 0x96))) {
            effects[i].type = 0x19a;
            effects[i].remainingHitCount = 0;
            break;
          }
          else {
            effects[i].vx =
                 effects[i].vx - 0.015;
            if (effects[i].vx < 0.4) {
              effects[i].vx = 0.4;
            }
            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              if (effects[i].frame >= frameCount) {
                RemoveLocalEffect((short)i);
              }
            }
          }
          break;
        case 0x198:
          if ((effects[i].frame == 0) &&
             (effects[i].tick == 0)) {
            effects[i].remainingHitCount = 1;
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            effects[i].frame++ ;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x199:
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            effects[i].frame++ ;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x19a:
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            effects[i].frame++ ;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x19b:
          if ((effects[i].frame == 0) &&
             (effects[i].tick == 0)) {
            effects[i].remainingHitCount = 1;
            effects[i].vx = (double)(unsigned short)RandomRange(0,10) * 0.1 + 2.5;
            effects[i].vy = -1.2 - (double)(unsigned short)RandomRange(0,0x14) * 0.1;
          }
          effects[i].vy =
               effects[i].vy + 0.05;
          if (!(((!(effects[i].y >= 0.0)) ||
              (!(effects[i].vy > 0.0))) ||
             (effects[i].frame != 1))) {

            RemoveLocalEffect((short)i);
            break;
                    }
          else {

            if (((effects[i].y >= 0.0) ||
                (1 < effects[i].collisionState)) &&
               (effects[i].frame == 0)) {
              effects[i].y =
                   effects[i].y - 1.0;
              effects[i].frame = 1;
              effects[i].vy = -1.5;
              spawn.type = 0x19c;
              spawn.x = (double)(int)effects[i].x;
              spawn.y = (double)(int)effects[i].y;
              spawn.group = 0;
              spawn.layer = 1;
              spawn.direction = facing;
              EmitLocalEffect(&spawn);
              pendingCharacterSoundSlot = 1;
            }
            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if (effects[i].frame >= frameCount) {
                RemoveLocalEffect((short)i);
              }
            }
                    }
          break;
        case 0x19c:
          if ((effects[i].frame == 0) &&
             (effects[i].tick == 0)) {
            effects[i].vx = (double)(unsigned short)RandomRange(0,10) * 0.1 + 1.5;
            effects[i].vy = -1.5;
          }
          effects[i].vy =
               effects[i].vy + 0.05;
          if (!((!(effects[i].y >= 0.0)) ||
             (!(effects[i].vy > 0.0)))) {

            RemoveLocalEffect((short)i);
            break;
                    }
          else {

            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if (effects[i].frame >= frameCount) {
                RemoveLocalEffect((short)i);
              }
            }
                    }
          break;
        case 0x19d:
          if ((effects[i].frame == 0) &&
             (effects[i].tick == 0)) {
            effects[i].remainingHitCount = 1;
            effects[i].vx = (double)(unsigned short)RandomRange(0,0x14) * 0.1 + 1.7;
            effects[i].vy = -0.5 - (double)(unsigned short)RandomRange(0,10) * 0.1;
          }
          effects[i].vy =
               effects[i].vy + 0.05;
          if (!(((!(effects[i].y >= 0.0)) ||
              (!(effects[i].vy > 0.0))) ||
             (effects[i].frame != 1))) {

            RemoveLocalEffect((short)i);
            break;
                    }
          else {

            if (((effects[i].y >= 0.0) ||
                (1 < effects[i].collisionState)) &&
               (effects[i].frame == 0)) {
              effects[i].y =
                   effects[i].y - 1.0;
              effects[i].frame = 1;
              effects[i].vy = -1.5;
              spawn.type = 0x19e;
              spawn.x = (double)(int)effects[i].x;
              spawn.y = (double)(int)effects[i].y;
              spawn.group = 0;
              spawn.layer = 1;
              spawn.direction = facing;
              EmitLocalEffect(&spawn);
              pendingCharacterSoundSlot = 1;
            }
            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if (effects[i].frame >= frameCount) {
                RemoveLocalEffect((short)i);
              }
            }
                    }
          break;
        case 0x19e:
          if ((effects[i].frame == 0) &&
             (effects[i].tick == 0)) {
            effects[i].vx = (double)(unsigned short)RandomRange(0,10) * 0.1 + 1.5;
            effects[i].vy = -1.5;
          }
          effects[i].vy =
               effects[i].vy + 0.05;
          if (!((!(effects[i].y >= 0.0)) ||
             (!(effects[i].vy > 0.0)))) {

            RemoveLocalEffect((short)i);
            break;
                    }
          else {

            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if (effects[i].frame >= frameCount) {
                RemoveLocalEffect((short)i);
              }
            }
                    }
          break;
        case 0x19f:
          if (localEffectA[i] == 0) {
            effects[i].remainingHitCount = 1;
            localEffectA[i] = localEffectA[i] + 1;
            effects[i].vx = -3.0;
            effects[i].vy = 0.5;
          }
          effects[i].vy =
               effects[i].vy -
               effects[i].ay;
          effects[i].tick++ ;
          if ((((effects[i].x > 680.0) &&
               ((char)effects[i].direction == '\x01')) ||
              ((effects[i].x < -60.0 &&
               ((char)effects[i].direction == -1)))) ||
             (effects[i].y < -320.0)) {
            RemoveLocalEffect((short)i);
            break;
          }
          else if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            effects[i].frame++ ;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame = 0;
            }
          }
          break;
        case 0x1a0:
          if (localEffectA[i] == 0) {
            effects[i].remainingHitCount = 1;
            localEffectA[i] = localEffectA[i] + 1;
            effects[i].vx = (double)(unsigned short)RandomRange(0,100) * 0.01 + 1.0;
            effects[i].ay = (double)(unsigned short)RandomRange(0,100) * 0.0002;
            effects[i].vy = 0.5;
            effects[i].frame = (unsigned short)RandomRange(0,0xf);
          }
          effects[i].vy =
               effects[i].vy -
               effects[i].ay;
          ++effects[i].tick;
          if ((((effects[i].x > 680.0) &&
               ((char)effects[i].direction == '\x01')) ||
              ((effects[i].x < -60.0 &&
               ((char)effects[i].direction == -1)))) ||
             (effects[i].y < -320.0)) {
            RemoveLocalEffect((short)i);
            break;
          }
          else if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame = 0;
            }
          }
          break;
        case 0x1a1:
          if (localEffectA[i] == 0) {
            effects[i].remainingHitCount = 1;
            localEffectA[i] = localEffectA[i] + 1;
            effects[i].vx = (double)(unsigned short)RandomRange(0,100) * 0.01 + 3.5;
            effects[i].ay = (double)(unsigned short)RandomRange(0,100) * 0.00015;
            effects[i].vy = 0.5;
            effects[i].frame = (unsigned short)RandomRange(0,0xf);
          }
          effects[i].vy =
               effects[i].vy -
               effects[i].ay;
          ++effects[i].tick;
          if ((((effects[i].x > 680.0) &&
               ((char)effects[i].direction == '\x01')) ||
              ((effects[i].x < -60.0 &&
               ((char)effects[i].direction == -1)))) ||
             (effects[i].y < -320.0)) {
            RemoveLocalEffect((short)i);
            break;
          }
          else if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame = 0;
            }
          }
          break;
        case 0x1a2:
          if (actionState == 0x12f) {
            effects[i].x =
                 (double)((char)effects[i].direction * 10) + positionX +
                 0.0;
          }
          ++effects[i].tick;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (((effects[i].frame == 9) &&
                (animationFrame < 0xd)) && (actionState == 0x12f)) {
              effects[i].frame =
                   effects[i].frame + -2;
            }
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1a3:
          ++effects[i].tick;
          if ((actionState == 0x100) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1a4:
          if (actionState != 0xc9) {
            RemoveLocalEffect((short)i);
          }
          effects[i].x = positionX;
          effects[i].y = positionY;
          ++effects[i].tick;
          if ((actionState == 0xc9) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1a5:
          if (actionState != 0xca) {
            RemoveLocalEffect((short)i);
          }
          effects[i].x = positionX;
          effects[i].y = positionY;
          ++effects[i].tick;
          if ((actionState == 0xca) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1a6:
          if (actionState != 0xcd) {
            RemoveLocalEffect((short)i);
          }
          effects[i].x = positionX;
          effects[i].y = positionY;
          ++effects[i].tick;
          if ((actionState == 0xcd) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1a7:
          if (actionState != 0xd0) {
            RemoveLocalEffect((short)i);
          }
          effects[i].x = positionX;
          effects[i].y = positionY;
          ++effects[i].tick;
          if ((actionState == 0xd0) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1a8:
          if (actionState != 0xcb) {
            RemoveLocalEffect((short)i);
          }
          effects[i].x = positionX;
          effects[i].y = positionY;
          ++effects[i].tick;
          if ((actionState == 0xcb) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1a9:
          if (actionState != 0xd1) {
            RemoveLocalEffect((short)i);
          }
          effects[i].x = positionX;
          effects[i].y = positionY;
          ++effects[i].tick;
          if ((actionState == 0xd1) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1aa:
          effects[i].x = positionX;
          effects[i].y = positionY;
          if (effects[i].frame == 0) {
            effects[i].remainingHitCount = 1;
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1ab:
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            if (effects[i].frame == 4) {
              spawn.type = 0x1ac;
              spawn.x = (double)contextOwner->cameraBounds.left;
              spawn.y = (double)((int)effects[i].y + -0x3c);
              spawn.group = 2;
              spawn.layer = 1;
              spawn.direction = 1;
              EmitLocalEffect(&spawn);
            }
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1ac:
          effects[i].x = (double)contextOwner->cameraBounds.left;
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1ad:
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            if (effects[i].frame == 4) {
              spawn.type = 0x1ae;
              spawn.x = (double)(int)effects[i].x;
              spawn.y = (double)(int)effects[i].y;
              spawn.group = 2;
              spawn.layer = 1;
              spawn.direction = effects[i].direction;
              spawn.owner = 1;
              EmitLocalEffect(&spawn);
              EmitLocalEffect(&spawn);
              EmitLocalEffect(&spawn);
              EmitLocalEffect(&spawn);
              EmitLocalEffect(&spawn);
              EmitLocalEffect(&spawn);
            }
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1ae:
          if (localEffectA[i] == 0) {
            localEffectA[i] = localEffectA[i] + 1;
            effects[i].remainingHitCount = 1;
            if (poseStateA == 0) {
              effects[i].SetVelocityPolar(-140.0,3.0);
            }
            if (poseStateA == 1) {
              effects[i].SetVelocityPolar(-165.0,3.0);
            }
            if (poseStateA == 2) {
              effects[i].SetVelocityPolar(-170.0,3.0);
            }
            if (poseStateA == 3) {
              effects[i].SetVelocityPolar(140.0,3.0);
            }
            if (poseStateA == 4) {
              effects[i].SetVelocityPolar(165.0,3.0);
            }
            if (poseStateA == 5) {
              effects[i].SetVelocityPolar(170.0,3.0);
            }
            poseStateA = poseStateA + 1;
            if (poseStateA == 6) {
              poseStateA = 0;
            }
          }
          effects[i].vx =
               effects[i].vx + 0.025;
          if (effects[i].y >
              (*opponentSlot)->positionY - 45.0) {
            effects[i].vy =
                 effects[i].vy - 0.015;
          }
          if (effects[i].y <
              (*opponentSlot)->positionY - 45.0) {
            effects[i].vy =
                 effects[i].vy + 0.015;
          }
          if (effects[i].tick == 0) {
            spawn.type = 0x1af;
            spawn.x = (double)(int)effects[i].x;
            spawn.y = (double)(int)effects[i].y;
            spawn.group = 2;
            spawn.layer = 1;
            spawn.direction = effects[i].direction;
            EmitLocalEffect(&spawn);
          }
          if (((effects[i].x > 900.0) ||
              (effects[i].x < -360.0)) ||
             (0 < effects[i].collisionState)) {
            effects[i].type = 0x1af;
            effects[i].frame = 0;
            effects[i].tick = 0;
            break;
          }
          else {
            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if (effects[i].frame >= frameCount) {
                effects[i].frame = 0;
              }
            }
          }
          break;
        case 0x1af:
          effects[i].vx = 0.0;
          effects[i].vy = 0.0;
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1b0:
          if (actionState != 0x135) {
            RemoveLocalEffect((short)i);
          }
          effects[i].x = positionX;
          effects[i].y = positionY;
          effects[i].tick++ ;
          if ((actionState == 0x135) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1b1:
          if (actionState != 0x135) {
            RemoveLocalEffect((short)i);
          }
          effects[i].visibleDuringFreeze = 30000;
          effects[i].x = positionX;
          effects[i].y = positionY;
          effects[i].tick++ ;
          if ((animationFrame == 0x37) &&
             (effects[i].frame < 0x50)) {
            effects[i].tick = 0;
            effects[i].frame = 0x50;
            break;
          }
          else if (animationFrame > 0x37) {
            RemoveLocalEffect((short)i);
            break;
          }
          else {
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if ((effects[i].frame == 0x50) &&
                 (animationFrame < 0x37)) {
                effects[i].frame = 0x38;
              }
              if (effects[i].frame >= frameCount) {
                effects[i].frame = 0x6c;
              }
            }
          }
          break;
        case 0x1b2:
          if (actionState != 0x135) {
            RemoveLocalEffect((short)i);
          }
          effects[i].x = positionX;
          effects[i].y = positionY;
          effects[i].tick++ ;
          if ((actionState == 0x135) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1b3:
          if (actionState != 0x135) {
            RemoveLocalEffect((short)i);
          }
          effects[i].x = positionX;
          effects[i].y = positionY;
          effects[i].tick++ ;
          if ((actionState == 0x135) && (0 < hitstopFrames)) {
            effects[i].tick-- ;
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1b4:
          effects[i].visibleDuringFreeze = 30000;
          if ((actionState != 0x135) || (0x35 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame = 0;
            }
          }
          break;
        case 0x1b5:
          effects[i].visibleDuringFreeze = 30000;
          if ((actionState != 0x135) || (0x35 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame = 0;
            }
          }
          break;
        case 0x1b6:
          effects[i].visibleDuringFreeze = 30000;
          if ((actionState != 0x135) || (0x35 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame = 0;
            }
          }
          break;
        case 0x1b7:
          if ((actionState != 0x135) || (0x36 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          localEffectA[i] = localEffectA[i] + 1;
          if (localEffectA[i] == 0x96) {
            spawn.type = 0x1ba;
            spawn.x = effects[i].x;
            spawn.y = effects[i].y;
            spawn.group = 2;
            spawn.layer = 1;
            spawn.owner = 1;
            spawn.direction = 1;
            spawn.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&spawn);
          }
          if (localEffectA[i] == 0xd2) {
            spawn.type = 0x1bb;
            spawn.x = effects[i].x;
            spawn.y = effects[i].y;
            spawn.group = 2;
            spawn.layer = 1;
            spawn.owner = 1;
            spawn.direction = 1;
            spawn.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&spawn);
          }
          if (localEffectA[i] == 0x10e) {
            spawn.type = 0x1bc;
            spawn.x = effects[i].x;
            spawn.y = effects[i].y;
            spawn.group = 2;
            spawn.layer = 1;
            spawn.owner = 1;
            spawn.direction = 1;
            spawn.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&spawn);
          }
          if (localEffectA[i] == 300) {
            spawn.type = 0x1bd;
            spawn.x = effects[i].x;
            spawn.y = effects[i].y;
            spawn.group = 2;
            spawn.layer = 1;
            spawn.owner = 1;
            spawn.direction = 1;
            spawn.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&spawn);
          }
          if (localEffectA[i] == 0x14a) {
            spawn.type = 0x1be;
            spawn.x = effects[i].x;
            spawn.y = effects[i].y;
            spawn.group = 2;
            spawn.layer = 1;
            spawn.owner = 1;
            spawn.direction = 1;
            spawn.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&spawn);
          }
          if (localEffectA[i] == 0x153) {
            spawn.type = 0x1bf;
            spawn.x = effects[i].x;
            spawn.y = effects[i].y;
            spawn.group = 2;
            spawn.layer = 1;
            spawn.owner = 1;
            spawn.direction = 1;
            spawn.ignoreOwnerHitstun = 1;
            EmitLocalEffect(&spawn);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame = 0;
            }
          }
          break;
        case 0x1b8:
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1b9:
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1ba:
          if ((actionState != 0x135) || (0x36 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame =
                   effects[i].frame + -2;
            }
          }
          break;
        case 0x1bb:
          if ((actionState != 0x135) || (0x36 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame =
                   effects[i].frame + -2;
            }
          }
          break;
        case 0x1bc:
          if ((actionState != 0x135) || (0x36 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame =
                   effects[i].frame + -2;
            }
          }
          break;
        case 0x1bd:
          if ((actionState != 0x135) || (0x36 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame =
                   effects[i].frame + -2;
            }
          }
          break;
        case 0x1be:
          if ((actionState != 0x135) || (0x36 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame =
                   effects[i].frame + -2;
            }
          }
          break;
        case 0x1bf:
          if ((actionState != 0x135) || (0x36 < animationFrame)) {
            RemoveLocalEffect((short)i);
          }
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame =
                   effects[i].frame + -2;
            }
          }
          break;
        case 0x1c0:
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            effects[i].frame++ ;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
          break;
        case 0x1ef:
          effects[i].vx = -0.02;
          effects[i].visibleDuringFreeze = 30000;
          effects[i].tick++ ;
          if (actionState != 0x57) {
            RemoveLocalEffect((short)i);
          }
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            ++effects[i].frame;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              effects[i].frame = 0;
            }
          }
          break;
        case 0x1f0:
          if (!((((((actionState == 0x53) || (actionState == 0x54)) ||
                (actionState == 0x55)) || (actionState == 0x56)) &&
              ((actionState != 0x53 || (animationFrame <= 1)))) &&
             ((actionState != 0x54 || (animationFrame <= 1))))) {
            spawn.type = 0x1f1;
            spawn.x = (double)((int)positionX + (char)facing * 0x17);
            spawn.y = (double)((int)positionY + -4);
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            spawn.type = 0x1f1;
            spawn.x = (double)((int)positionX - (char)facing * 4);
            spawn.y = (double)((int)positionY + -6);
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            spawn.type = 0x1f1;
            spawn.x = (double)((int)positionX - (char)facing * 0xe);
            spawn.y = (double)((int)positionY + -0x1a);
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            spawn.type = 0x1f1;
            spawn.x = (double)(int)positionX;
            spawn.y = (double)(int)positionY;
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            spawn.type = 0x1f1;
            spawn.x = (double)((int)positionX + (char)facing * 0x1e);
            spawn.y = (double)((int)positionY + -0x28);
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            spawn.type = 0x1f1;
            spawn.x = (double)((int)positionX - (char)facing * 0x19);
            spawn.y = (double)((int)positionY + -0x50);
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            spawn.type = 0x1f2;
            spawn.x = (double)((int)positionX - (char)facing * 0x23);
            spawn.y = (double)((int)positionY + -0x2a);
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            spawn.type = 0x1f2;
            spawn.x = (double)((int)positionX - (char)facing * 0x12);
            spawn.y = (double)((int)positionY + -0x14);
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            spawn.type = 0x1f2;
            spawn.x = (double)((int)positionX + (char)facing * 2);
            spawn.y = (double)((int)positionY + -0x41);
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            spawn.type = 0x1f2;
            spawn.x = (double)((int)positionX + (char)facing * 0x10);
            spawn.y = (double)((int)positionY + -0x50);
            spawn.group = 0;
            spawn.layer = 1;
            spawn.direction = facing;
            EmitLocalEffect(&spawn);
            pendingContextSoundSlot = 0x22;
            RemoveLocalEffect((short)i);
            freezeEffectActive = 0;
            break;
          } else {
            effects[i].tick++ ;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              effects[i].frame++ ;
              effects[i].collisionState = 0;
              if (effects[i].frame >= frameCount) {
                effects[i].frame = 0;
              }
            }
          }
          break;
        case 0x1f1:
          if (((effects[i].frame == 0) &&
              (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
            localEffectB[i] =
                 (unsigned int)(rand() > 16000) * 0x28 + 0x50 +
                 (unsigned int)(rand() > 16000) * 0x14;
            localEffectA[i] = localEffectA[i] + 1;
            effects[i].vx =
                 (double)(rand() > 16000) * 1.2 +
                 (double)(rand() > 16000) * 0.7 +
                 (double)(rand() > 16000) * 1.7 + -1.8;
            effects[i].vy =
                 -1.2 - ((double)(rand() > 16000) * 0.6 +
                         (double)(rand() > 16000) * 0.9 +
                         (double)(rand() > 16000) * 1.4);
          }
          effects[i].vy =
               effects[i].vy + 0.05;
          if ((effects[i].y > 0.0) &&
             (effects[i].vy > 0.0)) {
            effects[i].vy =
                 -effects[i].vy;
          }
          if (localEffectB[i] < 10) {
            effects[i].group = 1;
          }
          if (localEffectB[i] < 0) {
            RemoveLocalEffect((short)i);
            break;
          }
          else {
            ++effects[i].tick;
            localEffectB[i] = localEffectB[i] + -1;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              ++effects[i].frame;
              effects[i].collisionState = 0;
              if (effects[i].frame >= frameCount) {
                effects[i].frame = 0;
              }
            }
          }
          break;
        case 0x1f2:
          if (((effects[i].frame == 0) &&
              (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
            localEffectB[i] =
                 (unsigned int)(rand() > 16000) * 0x3c + 0x78 +
                 (unsigned int)(rand() > 16000) * 0x28;
            localEffectA[i] = localEffectA[i] + 1;
            effects[i].vx =
                 (double)(rand() > 16000) +
                 (double)(rand() > 16000) * 0.5 +
                 (double)(rand() > 16000) * 1.5 + -1.5;
            effects[i].vy =
                 -1.0 - ((double)(rand() > 16000) * 0.5 +
                         (double)(rand() > 16000) * 0.8 +
                         (double)(rand() > 16000) * 1.2);
          }
          effects[i].vy =
               effects[i].vy + 0.03;
          if ((effects[i].y > 0.0) &&
             (effects[i].vy > 0.0)) {
            effects[i].vy =
                 -effects[i].vy;
          }
          if (localEffectB[i] < 10) {
            effects[i].group = 1;
          }
          if (localEffectB[i] < 0) {
            RemoveLocalEffect((short)i);
            break;
          }
          else {
            ++effects[i].tick;
            localEffectB[i] = localEffectB[i] + -1;
            if (effects[i].tick >= frameDuration) {
              effects[i].tick = 0;
              ++effects[i].frame;
              effects[i].collisionState = 0;
              if (effects[i].frame >= frameCount) {
                effects[i].frame = 0;
              }
            }
          }
          break;
        case 499:
          effects[i].x = positionX;
          effects[i].y = positionY;
          effects[i].tick++ ;
          if (effects[i].tick >= frameDuration) {
            effects[i].tick = 0;
            effects[i].frame++ ;
            effects[i].collisionState = 0;
            if (effects[i].frame >= frameCount) {
              RemoveLocalEffect((short)i);
            }
          }
        }
      }
      ++i;
      if (i >= 0x40) {
        i = 0;
      }
    }
}
