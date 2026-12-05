// Sayuri complete local-effect update at 0x0044DB60.
#include "CharacterViews.h"
#include <cstdlib>

void Character09::Slot07()
{
    int i;
    if ((*opponentSlot)->hitstunFrames > 0) return;
    i = (int)effectRead;
    EffectSpawn effect;
    while (i != effectWrite) {
        if (effectActive[i] != 0 && effects[i].hitstopFrames == 0 &&
            (hitstunFrames == 0 || (hitstunFrames > 0 && effects[i].ignoreOwnerHitstun != 0))) {
            unsigned short frameDuration = patterns[effects[i].type].frames[effects[i].frame].duration;
            unsigned short frameCount = patterns[effects[i].type].count;
            ResetLocalEffectSpawn(&effect);
            switch (effects[i].type) {

            case 400:
                if ((actionState > 0x95 && actionState < 0x9d) || (actionState > 0xa7 && actionState < 0xab)) {
                    if (((0x95 < actionState) && (actionState < 0x99)) || (actionState == 0xa8)) {
                        effects[i].y = positionY - 56.0;
                        effects[i].x = (double)((char)facing * 0x1c) + positionX;
                    }
                    if (((0x98 < actionState) && (actionState < 0x9c)) || (actionState == 0xa9)) {
                        effects[i].y = positionY - 37.0;
                        effects[i].x = (double)((char)facing * 0x1c) + positionX;
                    }
                    if ((actionState == 0x9c) || (actionState == 0xaa)) {
                        effects[i].y = positionY - 64.0;
                        effects[i].x = (double)((char)facing * 0x1c) + positionX;
                    }
                } else {
                    RemoveLocalEffect((short)i);
                    specialEffectActive = 0;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x191:
                if ((effects[i].frame == 0) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 1;
                    effects[i].vx = 0.1;
                }
                if (localEffectA[i] < 6) {
                    effects[i].vx = effects[i].vx + 0.013;
                }
                if (localEffectA[i] == 6) {
                    effects[i].vy = effects[i].vy + 0.035;
                }
                if (effects[i].vx > 2.0) {
                    effects[i].vx = 2.0;
                }
                if ((1 < effects[i].collisionState) && ((short)effects[i].remainingHitCount == 0) ) {
                    effects[i].vx = -1.0;
                    effects[i].vy = -1.5;
                    effects[i].collisionState = 0;
                    localEffectA[i] = 6;
                }
                if (((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x14)) || (effects[i].x > (double)(contextOwner->cameraBounds.right + 0x14))) || (effects[i].y > 60.0)) {
                    RemoveLocalEffect((short)i);
                    activeProjectileCount = activeProjectileCount - 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        if (localEffectA[i] < 5) {
                            ++localEffectA[i];
                        }
                    }
                }
                break;

            case 0x192:
                if ((effects[i].frame == 0) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 1;
                    effects[i].vx = 0.1;
                }
                if (localEffectA[i] < 6) {
                    effects[i].vx = effects[i].vx + 0.013;
                }
                if (localEffectA[i] == 6) {
                    effects[i].vy = effects[i].vy + 0.035;
                }
                if (effects[i].vx > 2.0) {
                    effects[i].vx = 2.0;
                }
                if ((1 < effects[i].collisionState) && ((short)effects[i].remainingHitCount == 0) ) {
                    effects[i].vx = -1.0;
                    effects[i].vy = -1.5;
                    effects[i].collisionState = 0;
                    localEffectA[i] = 6;
                }
                if (((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x14)) || (effects[i].x > (double)(contextOwner->cameraBounds.right + 0x14))) || (effects[i].y > 60.0)) {
                    RemoveLocalEffect((short)i);
                    activeProjectileCount = activeProjectileCount - 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        if (localEffectA[i] < 5) {
                            ++localEffectA[i];
                        }
                    }
                }
                break;

            case 0x193:
                effects[i].y = positionY;
                effects[i].x = positionX;
                if ((((actionState != 0x103) && (actionState != 0x104)) && (actionState != 0x105)) || (2 < animationFrame)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x194:
                effects[i].y = positionY;
                effects[i].x = positionX;
                if ((((actionState != 0x103) && (actionState != 0x104)) && (actionState != 0x105)) || (positionY >= 0.0)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x195:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x196:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x197:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x198:
                if ((((actionState < 0x132) || (0x134 < actionState)) || (0x15 < animationFrame)) && (effects[i].frame < 10)) {
                    effects[i].tick = 0;
                    effects[i].frame = 10;
                }
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.type = 0x197;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x3f);
                    effect.y = (double)((int)effects[i].y - 0x5d);
                    effect.group = '\x02';
                    effect.palette = 4;
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 9) && (animationFrame < 0x16)) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x199:
                if ((((actionState < 0x132) || (0x134 < actionState)) || (0x15 < animationFrame)) && (effects[i].frame < 10)) {
                    effects[i].tick = 0;
                    effects[i].frame = 10;
                }
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.type = 0x197;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x3f);
                    effect.y = (double)((int)effects[i].y - 0x5d);
                    effect.group = '\x02';
                    effect.palette = 4;
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 9) && (animationFrame < 0x16)) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19a:
                if ((((actionState < 0x132) || (0x134 < actionState)) || (0x15 < animationFrame)) && (effects[i].frame < 10)) {
                    effects[i].tick = 0;
                    effects[i].frame = 10;
                }
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.type = 0x197;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x3f);
                    effect.y = (double)((int)effects[i].y - 0x5d);
                    effect.group = '\x02';
                    effect.palette = 4;
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 9) && (animationFrame < 0x16)) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19b:
                if ((((actionState < 0x132) || (0x134 < actionState)) || (0x15 < animationFrame)) && (effects[i].frame < 10)) {
                    effects[i].tick = 0;
                    effects[i].frame = 10;
                }
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.type = 0x197;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x30);
                    effect.y = (double)((int)effects[i].y - 0x35);
                    effect.group = '\x02';
                    effect.palette = 4;
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 9) && (animationFrame < 0x16)) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19c:
                if ((((actionState < 0x132) || (0x134 < actionState)) || (0x15 < animationFrame)) && (effects[i].frame < 10)) {
                    effects[i].tick = 0;
                    effects[i].frame = 10;
                }
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.type = 0x197;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x30);
                    effect.y = (double)((int)effects[i].y - 0x35);
                    effect.group = '\x02';
                    effect.palette = 4;
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 9) && (animationFrame < 0x16)) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19d:
                if ((((actionState < 0x132) || (0x134 < actionState)) || (0x15 < animationFrame)) && (effects[i].frame < 10)) {
                    effects[i].tick = 0;
                    effects[i].frame = 10;
                }
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.type = 0x197;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x2b);
                    effect.y = (double)((int)effects[i].y - 0x35);
                    effect.group = '\x02';
                    effect.palette = 4;
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 9) && (animationFrame < 0x16)) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19e:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19f:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a0:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 5;
                    ++localEffectA[i];
                }
                if ((effects[i].frame == 3) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.type = 0x1a1;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)((int)effects[i].y + 0xa0);
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a1:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a3:
                if ((effects[i].frame == 0) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 1;
                    effects[i].vx = 0.1;
                }
                if (localEffectA[i] < 6) {
                    effects[i].vx = effects[i].vx + 0.01;
                }
                if (localEffectA[i] < 6) {
                    effects[i].vy = effects[i].vy + 0.006;
                }
                if (localEffectA[i] == 6) {
                    effects[i].vy = effects[i].vy + 0.035;
                }
                if (effects[i].vx > 2.0) {
                    effects[i].vx = 2.0;
                }
                if ((1 < effects[i].collisionState) && ((short)effects[i].remainingHitCount == 0) ) {
                    effects[i].vx = -1.0;
                    effects[i].vy = -1.5;
                    effects[i].collisionState = 0;
                    localEffectA[i] = 6;
                }
                if (((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x14)) || (effects[i].x > (double)(contextOwner->cameraBounds.right + 0x14))) || (effects[i].y > 60.0)) {
                    RemoveLocalEffect((short)i);
                    activeProjectileCount = activeProjectileCount - 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        if (localEffectA[i] < 5) {
                            ++localEffectA[i];
                        }
                    }
                }
                break;

            case 0x1a4:
                if ((effects[i].frame == 0) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 1;
                    effects[i].vx = 0.1;
                }
                if (localEffectA[i] < 6) {
                    effects[i].vx = effects[i].vx + 0.007;
                }
                if (localEffectA[i] < 6) {
                    effects[i].vy = effects[i].vy + 0.012;
                }
                if (localEffectA[i] == 6) {
                    effects[i].vy = effects[i].vy + 0.035;
                }
                if (effects[i].vx > 2.0) {
                    effects[i].vx = 2.0;
                }
                if ((1 < effects[i].collisionState) && ((short)effects[i].remainingHitCount == 0) ) {
                    effects[i].vx = -1.0;
                    effects[i].vy = -1.5;
                    effects[i].collisionState = 0;
                    localEffectA[i] = 6;
                }
                if (((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x14)) || (effects[i].x > (double)(contextOwner->cameraBounds.right + 0x14))) || (effects[i].y > 60.0)) {
                    RemoveLocalEffect((short)i);
                    activeProjectileCount = activeProjectileCount - 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        if (localEffectA[i] < 5) {
                            ++localEffectA[i];
                        }
                    }
                }
                break;

            case 0x1a5:
                if (localEffectA[i] == 0) {
                    ++localEffectA[i];
                    pendingCharacterSoundSlot = 7;
                }
                effects[i].x = positionX;
                effects[i].y = positionY + 25.0;
                if (actionState != 0x102) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (0 < hitstopFrames) {
                    --effects[i].tick;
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
                if (1 < animationFrame) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (0 < hitstopFrames) {
                    --effects[i].tick;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 2;
                    }
                }
                break;

            case 0x1ef:
                effects[i].vx = -0.02;
                effects[i].visibleDuringFreeze = 30000;
                ++effects[i].tick;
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
                if ((actionState != 0x53 && actionState != 0x54 && actionState != 0x55 && actionState != 0x56) || (actionState == 0x53 && animationFrame > 1) || (actionState == 0x54 && animationFrame > 1)) {
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX + (char)facing * 0x17);
                    effect.y = (double)((int)positionY - 4);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - (char)facing * 4);
                    effect.y = (double)((int)positionY - 6);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - (char)facing * 0xe);
                    effect.y = (double)((int)positionY - 0x1a);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)(int)positionY;
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX + (char)facing * 0x1e);
                    effect.y = (double)((int)positionY - 0x28);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - (char)facing * 0x19);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX - (char)facing * 0x23);
                    effect.y = (double)((int)positionY - 0x2a);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX - (char)facing * 0x12);
                    effect.y = (double)((int)positionY - 0x14);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX + (char)facing * 2);
                    effect.y = (double)((int)positionY - 0x41);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX + (char)facing * 0x10);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    pendingContextSoundSlot = 0x22;
                    RemoveLocalEffect((short)i);
                    freezeEffectActive = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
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

            case 0x1f1:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    localEffectB[i] = (int)(16000 < (rand())) * 0x28 + 0x50 + (int)(16000 < (rand())) * 0x14;
                    ++localEffectA[i];
                    effects[i].vx = ((double)(16000 < rand()) * 1.2 + (double)(16000 < rand()) * 0.7) + (double)(16000 < rand()) * 1.7 + -1.8;
                    effects[i].vy = -1.2 - (((double)(16000 < rand()) * 0.6 + (double)(16000 < rand()) * 0.9) + (double)(16000 < rand()) * 1.4);
                }
                effects[i].vy = effects[i].vy + 0.05;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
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
                    --localEffectB[i];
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    localEffectB[i] = (int)(16000 < (rand())) * 0x3c + 0x78 + (int)(16000 < (rand())) * 0x28;
                    ++localEffectA[i];
                    effects[i].vx = ((double)(16000 < rand()) + (double)(16000 < rand()) * 0.5) + (double)(16000 < rand()) * 1.5 + -1.5;
                    effects[i].vy = -1.0 - (((double)(16000 < rand()) * 0.5 + (double)(16000 < rand()) * 0.8) + (double)(16000 < rand()) * 1.2);
                }
                effects[i].vy = effects[i].vy + 0.03;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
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
                    --localEffectB[i];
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
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;
            }
        }
        ++i;
        if (i >= 64) i = 0;
    }
}
