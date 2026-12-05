// Makoto complete local-effect update and lifetime dispatch.
#include "CharacterViews.h"
#include <cstdlib>

void Character03::Slot07()
{
    int i;
    if ((*opponentSlot)->hitstunFrames > 0) return;
    i = effectRead;
    // This reused descriptor supplies every local emission.
    EffectSpawn spawn;
    while (i != (int)effectWrite) {
        if (((effectActive[i] != 0) && (effects[i].hitstopFrames == 0))
            && ((hitstunFrames == 0 ||
            ((0 < hitstunFrames && (effects[i].ignoreOwnerHitstun != 0)))))) {
            unsigned short frameDuration = patterns[effects[i].type].frames[effects[i].frame].duration;
            unsigned short frameCount = patterns[effects[i].type].count;
            ResetLocalEffectSpawn(&spawn);
            switch(effects[i].type) {
            case 400:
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
            case 0x191:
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
            case 0x192:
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
            case 0x193:
                --localEffectB[i];
                if ((effects[i].frame < 6) &&
                    (localEffectB[i] <= 0)) {
                    spawn.type = 0x22;
                    spawn.x = (double)(int(effects[i].x));
                    spawn.y = (double)(int(effects[i].y));
                    spawn.group = 2;
                    spawn.layer = 1;
                    contextOwner->EmitEffect(&spawn);
                    localEffectB[i] = 3;
                }
                if ((effects[i].frame == 0) &&
                    (localEffectA[i] == 0)) {
                    effects[i].vx = 0.5;
                    effects[i].vy = -2.7;
                    effects[i].ax = 0.18;
                    ++localEffectA[i];
                }
                if (effects[i].y + effects[i].vy > 0.0 && effects[i].frame < 3) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].tick = 0;
                    effects[i].frame = 3;
                    break;
                }
                if (((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 199) &&
                    effects[i].frame > 2 && effects[i].frame < 6 &&
                    ((effects[i].x - (*opponentSlot)->positionX < 25.0 &&
                    effects[i].x - (*opponentSlot)->positionX > -25.0 &&
                    (*opponentSlot)->positionY > -20.0 &&
                    ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 150)) ||
                    (actionState > 249 && actionState < 253))) {
                    effects[i].group = 2;
                    pendingCharacterSoundSlot = 0;
                    effects[i].remainingHitCount = 1;
                    effects[i].frame = 6;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    break;
                }
                if ((2 < effects[i].frame) &&
                    (effects[i].frame < 6)) {
                    if (effects[i].vx > 2.0) {
                        effects[i].ax = -0.18;
                    }
                    if (effects[i].vx < -2.0) {
                        effects[i].ax = 0.18;
                    }
                    effects[i].vx =
                    effects[i].vx +
                    effects[i].ax;
                }
                ++effects[i].tick;
                if (effects[i].y < 0.0) {
                    effects[i].vy =
                    effects[i].vy + 0.035;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 3) {
                        effects[i].frame -= 3;
                    }
                    if ((effects[i].frame == 6) &&
                        (localEffectA[i] < 6)) {
                        effects[i].frame -= 3;
                        ++localEffectA[i];
                    }
                    if (effects[i].frame == 6) {
                        effects[i].group = 2;
                        pendingCharacterSoundSlot = 0;
                        effects[i].remainingHitCount = 1;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;
            case 0x194:
                --localEffectB[i];
                if ((effects[i].frame < 6) &&
                    (localEffectB[i] <= 0)) {
                    spawn.type = 0x22;
                    spawn.x = (double)(int(effects[i].x));
                    spawn.y = (double)(int(effects[i].y));
                    spawn.group = 2;
                    spawn.layer = 1;
                    contextOwner->EmitEffect(&spawn);
                    localEffectB[i] = 3;
                }
                if ((effects[i].frame == 0) &&
                    (localEffectA[i] == 0)) {
                    effects[i].vx = 1.1;
                    effects[i].vy = -2.2;
                    effects[i].ax = 0.18;
                    ++localEffectA[i];
                }
                if (effects[i].y + effects[i].vy > 0.0 && effects[i].frame < 3) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].tick = 0;
                    effects[i].frame = 3;
                    break;
                }
                if (((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 199) &&
                    effects[i].frame > 2 && effects[i].frame < 6 &&
                    ((effects[i].x - (*opponentSlot)->positionX < 25.0 &&
                    effects[i].x - (*opponentSlot)->positionX > -25.0 &&
                    (*opponentSlot)->positionY > -20.0 &&
                    ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 150)) ||
                    (actionState > 249 && actionState < 253))) {
                    effects[i].group = 2;
                    effects[i].group = 2;
                    pendingCharacterSoundSlot = 0;
                    effects[i].remainingHitCount = 1;
                    effects[i].frame = 6;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    break;
                }
                if ((2 < effects[i].frame) &&
                    (effects[i].frame < 6)) {
                    if (effects[i].vx > 2.0) {
                        effects[i].ax = -0.18;
                    }
                    if (effects[i].vx < -2.0) {
                        effects[i].ax = 0.18;
                    }
                    effects[i].vx =
                    effects[i].vx +
                    effects[i].ax;
                }
                ++effects[i].tick;
                if (effects[i].y < 0.0) {
                    effects[i].vy =
                    effects[i].vy + 0.035;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 3) {
                        effects[i].frame -= 3;
                    }
                    if ((effects[i].frame == 6) &&
                        (localEffectA[i] < 8)) {
                        effects[i].frame -= 3;
                        ++localEffectA[i];
                    }
                    if (effects[i].frame == 6) {
                        effects[i].group = 2;
                        pendingCharacterSoundSlot = 0;
                        effects[i].remainingHitCount = 1;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;
            case 0x195:
                --localEffectB[i];
                if ((effects[i].frame < 6) &&
                    (localEffectB[i] <= 0)) {
                    spawn.type = 0x22;
                    spawn.x = (double)(int(effects[i].x));
                    spawn.y = (double)(int(effects[i].y));
                    spawn.group = 2;
                    spawn.layer = 1;
                    contextOwner->EmitEffect(&spawn);
                    localEffectB[i] = 3;
                }
                if ((effects[i].frame == 0) &&
                    (localEffectA[i] == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0, 0xf)) * 0.1 + 0.5;
                    effects[i].vy = -1.5 - (double)((unsigned short)RandomRange(0, 10)) * 0.1;
                    effects[i].ax = 0.18;
                    ++localEffectA[i];
                }
                if (effects[i].y + effects[i].vy > 0.0 && effects[i].frame < 3) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].tick = 0;
                    effects[i].frame = 3;
                    break;
                }
                if (((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 199) &&
                    effects[i].frame > 2 && effects[i].frame < 6 &&
                    ((effects[i].x - (*opponentSlot)->positionX < 25.0 &&
                    effects[i].x - (*opponentSlot)->positionX > -25.0 &&
                    (*opponentSlot)->positionY > -20.0 &&
                    ((*opponentSlot)->actionState < 50 || (*opponentSlot)->actionState > 150)) ||
                    (actionState > 249 && actionState < 253))) {
                    effects[i].group = 2;
                    effects[i].group = 2;
                    pendingCharacterSoundSlot = 0;
                    effects[i].remainingHitCount = 1;
                    effects[i].frame = 6;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    break;
                }
                if ((2 < effects[i].frame) &&
                    (effects[i].frame < 6)) {
                    if (effects[i].vx > 2.0) {
                        effects[i].ax = -0.18;
                    }
                    if (effects[i].vx < -2.0) {
                        effects[i].ax = 0.18;
                    }
                    effects[i].vx =
                    effects[i].vx +
                    effects[i].ax;
                }
                ++effects[i].tick;
                if (effects[i].y < 0.0) {
                    effects[i].vy =
                    effects[i].vy + 0.035;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 3) {
                        effects[i].frame -= 3;
                    }
                    if ((effects[i].frame == 6) &&
                        (localEffectA[i] < 0x1e)) {
                        effects[i].frame -= 3;
                        ++localEffectA[i];
                    }
                    if (effects[i].frame == 6) {
                        effects[i].group = 2;
                        pendingCharacterSoundSlot = 0;
                        effects[i].remainingHitCount = 1;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;
            case 0x196:
                --localEffectB[i];
                if ((((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) ||
                    ((actionState < 0x100 &&
                    ((0xfc < actionState && (animationFrame == 0)))))) &&
                    (effects[i].frame < 3)) {
                    effects[i].frame = 3;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -0.8;
                    effects[i].vy = -1.0;
                    effects[i].group = 1;
                    break;
                }
                if ((effects[i].frame == 0) &&
                    (localEffectA[i] == 0)) {
                    effects[i].vx = 0.2;
                    effects[i].vy = -0.5;
                    ++localEffectA[i];
                }
                if ((effects[i].frame == 2) &&
                    (localEffectB[i] <= 0)) {
                    spawn.type = 0x199;
                    spawn.x = (double)(int(effects[i].x));
                    spawn.y = 0.0;
                    spawn.group = 2;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    localEffectB[i] = 0xf;
                }
                if (effects[i].y + effects[i].vy > 0.0 && effects[i].frame == 0) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].tick = 0;
                    effects[i].frame = 1;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].y < 0.0) {
                    effects[i].vy =
                    effects[i].vy + 0.035;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 3) {
                        if (localEffectA[i] < 3) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                        }
                        else {
                            spawn.type = 0x199;
                            spawn.x = (double)(int(effects[i].x));
                            spawn.y = 5.0;
                            spawn.group = 2;
                            spawn.layer = 1;
                            spawn.direction = (unsigned char)facing;
                            EmitLocalEffect(&spawn);
                            spawn.x = (double)((int(effects[i].x)) + -5);
                            spawn.y = 0.0;
                            EmitLocalEffect(&spawn);
                            spawn.x = (double)((int(effects[i].x)) + 5);
                            spawn.y = 0.0;
                            EmitLocalEffect(&spawn);
                            spawn.x = (double)(int(effects[i].x));
                            spawn.y = -5.0;
                            EmitLocalEffect(&spawn);
                            RemoveLocalEffect((short)i);
                        }
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;
            case 0x197:
                --localEffectB[i];
                if ((((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) ||
                    ((actionState < 0x100 &&
                    ((0xfc < actionState && (animationFrame == 0)))))) &&
                    (effects[i].frame < 3)) {
                    effects[i].frame = 3;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -0.8;
                    effects[i].vy = -1.0;
                    effects[i].group = 1;
                    break;
                }
                if ((effects[i].frame == 0) &&
                    (localEffectA[i] == 0)) {
                    effects[i].vx = 0.4;
                    effects[i].vy = -0.5;
                    ++localEffectA[i];
                }
                if ((effects[i].frame == 2) &&
                    (localEffectB[i] <= 0)) {
                    spawn.type = 0x199;
                    spawn.x = (double)(int(effects[i].x));
                    spawn.y = 0.0;
                    spawn.group = 2;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    localEffectB[i] = 0x15;
                }
                --localEffectB[i];
                if (effects[i].y + effects[i].vy > 0.0 && effects[i].frame == 0) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].tick = 0;
                    effects[i].frame = 1;
                    effects[i].vx = 0.0;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].y < 0.0) {
                    effects[i].vy =
                    effects[i].vy + 0.035;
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
            case 0x198:
                --localEffectB[i];
                if ((((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) ||
                    ((actionState < 0x100 &&
                    ((0xfc < actionState && (animationFrame == 0)))))) &&
                    (effects[i].frame < 3)) {
                    effects[i].frame = 3;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -0.8;
                    effects[i].vy = -1.0;
                    effects[i].group = 1;
                    break;
                }
                if ((effects[i].frame == 0) &&
                    (localEffectA[i] == 0)) {
                    effects[i].vx = 0.3;
                    effects[i].vy = -0.5;
                    ++localEffectA[i];
                }
                if ((effects[i].frame == 2) &&
                    (localEffectB[i] <= 0)) {
                    spawn.type = 0x199;
                    spawn.x = (double)(int(effects[i].x));
                    spawn.y = 0.0;
                    spawn.group = 2;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    localEffectB[i] = 0xf;
                }
                if (effects[i].y + effects[i].vy > 0.0 && effects[i].frame == 0) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].tick = 0;
                    effects[i].frame = 1;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].y < 0.0) {
                    effects[i].vy =
                    effects[i].vy + 0.035;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 3) {
                        if (localEffectA[i] < 6) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                        }
                        else {
                            spawn.type = 0x199;
                            spawn.x = (double)(int(effects[i].x));
                            spawn.y = 5.0;
                            spawn.group = 2;
                            spawn.layer = 1;
                            spawn.direction = (unsigned char)facing;
                            EmitLocalEffect(&spawn);
                            spawn.x = (double)((int(effects[i].x)) + -5);
                            spawn.y = 0.0;
                            EmitLocalEffect(&spawn);
                            spawn.x = (double)((int(effects[i].x)) + 5);
                            spawn.y = 0.0;
                            EmitLocalEffect(&spawn);
                            spawn.x = (double)(int(effects[i].x));
                            spawn.y = -5.0;
                            EmitLocalEffect(&spawn);
                            RemoveLocalEffect((short)i);
                        }
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;
            case 0x199:
                if ((effects[i].frame == 0) &&
                    (localEffectA[i] == 0)) {
                    effects[i].vy = -1.5;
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
            case 0x19a:
                if ((effects[i].frame == 0) &&
                    (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 1;
                }
                if (effects[i].remainingHitCount == 0) {
                    RemoveLocalEffect((short)i);
                    specialEffectActive = 0;
                }
                if (effects[i].direction == 1) {
                    if ((effects[i].frame == 0) ||
                        (effects[i].frame == 1)) {
                        effects[i].vx = 1.5;
                        effects[i].vy = -1.5;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            pendingCharacterSoundSlot = 1;
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame =
                            effects[i].frame + 6;
                            ++localEffectA[i];
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            pendingCharacterSoundSlot = 1;
                            break;
                        }
                    }
                    if ((effects[i].frame == 2) ||
                        (effects[i].frame == 3)) {
                        effects[i].vx = 1.5;
                        effects[i].vy = 1.5;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 4) ||
                        (effects[i].frame == 5)) {
                        effects[i].vx = -1.5;
                        effects[i].vy = 1.5;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 6) ||
                        (effects[i].frame == 7)) {
                        effects[i].vx = -1.5;
                        effects[i].vy = -1.5;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame -= 6;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                }
                if (effects[i].direction == -1) {
                    if ((effects[i].frame == 0) ||
                        (effects[i].frame == 1)) {
                        effects[i].vx = 1.5;
                        effects[i].vy = -1.5;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame =
                            effects[i].frame + 6;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 2) ||
                        (effects[i].frame == 3)) {
                        effects[i].vx = 1.5;
                        effects[i].vy = 1.5;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 4) ||
                        (effects[i].frame == 5)) {
                        effects[i].vx = -1.5;
                        effects[i].vy = 1.5;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 6) ||
                        (effects[i].frame == 7)) {
                        effects[i].vx = -1.5;
                        effects[i].vy = -1.5;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame -= 6;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((((effects[i].frame == 2) ||
                        (effects[i].frame == 4)) ||
                        (effects[i].frame == 6)) ||
                        (effects[i].frame == 8)) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                        specialEffectActive = 0;
                    }
                }
                break;
            case 0x19b:
                if ((effects[i].frame == 0) &&
                    (localEffectB[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectB[i] = 1;
                    effects[i].frame = 6;
                }
                if (effects[i].remainingHitCount == 0) {
                    RemoveLocalEffect((short)i);
                    specialEffectActive = 0;
                }
                if (effects[i].direction == 1) {
                    if ((effects[i].frame == 0) ||
                        (effects[i].frame == 1)) {
                        effects[i].vx = 1.5;
                        effects[i].vy = -1.5;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame =
                            effects[i].frame + 6;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 2) ||
                        (effects[i].frame == 3)) {
                        effects[i].vx = 1.5;
                        effects[i].vy = 1.5;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 4) ||
                        (effects[i].frame == 5)) {
                        effects[i].vx = -1.5;
                        effects[i].vy = 1.5;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 6) ||
                        (effects[i].frame == 7)) {
                        effects[i].vx = -1.5;
                        effects[i].vy = -1.5;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame -= 6;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                }
                if (effects[i].direction == -1) {
                    if ((effects[i].frame == 0) ||
                        (effects[i].frame == 1)) {
                        effects[i].vx = 1.5;
                        effects[i].vy = -1.5;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame =
                            effects[i].frame + 6;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 2) ||
                        (effects[i].frame == 3)) {
                        effects[i].vx = 1.5;
                        effects[i].vy = 1.5;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 4) ||
                        (effects[i].frame == 5)) {
                        effects[i].vx = -1.5;
                        effects[i].vy = 1.5;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 6) ||
                        (effects[i].frame == 7)) {
                        effects[i].vx = -1.5;
                        effects[i].vy = -1.5;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame -= 6;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            if (3 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((((effects[i].frame == 2) ||
                        (effects[i].frame == 4)) ||
                        (effects[i].frame == 6)) ||
                        (effects[i].frame == 8)) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                        specialEffectActive = 0;
                    }
                }
                break;
            case 0x19c:
                if ((effects[i].frame == 0) &&
                    (localEffectB[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectB[i] = 1;
                }
                if (effects[i].direction == 1) {
                    if ((effects[i].frame == 0) ||
                        (effects[i].frame == 1)) {
                        effects[i].vx = 3.0;
                        effects[i].vy = -3.0;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame =
                            effects[i].frame + 6;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 2) ||
                        (effects[i].frame == 3)) {
                        effects[i].vx = 3.0;
                        effects[i].vy = 3.0;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 4) ||
                        (effects[i].frame == 5)) {
                        effects[i].vx = -3.0;
                        effects[i].vy = 3.0;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            effects[i].remainingHitCount = 1;
                            pendingCharacterSoundSlot = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 6) ||
                        (effects[i].frame == 7)) {
                        effects[i].vx = -3.0;
                        effects[i].vy = -3.0;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame -= 6;
                            ++localEffectA[i];
                            effects[i].remainingHitCount = 1;
                            pendingCharacterSoundSlot = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                }
                if (effects[i].direction == -1) {
                    if ((effects[i].frame == 0) ||
                        (effects[i].frame == 1)) {
                        effects[i].vx = 3.0;
                        effects[i].vy = -3.0;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame =
                            effects[i].frame + 6;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 2) ||
                        (effects[i].frame == 3)) {
                        effects[i].vx = 3.0;
                        effects[i].vy = 3.0;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x < (double)contextOwner->cameraBounds.left) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 4) ||
                        (effects[i].frame == 5)) {
                        effects[i].vx = -3.0;
                        effects[i].vy = 3.0;
                        if (effects[i].y > (double)contextOwner->cameraBounds.bottom) {
                            effects[i].frame =
                            effects[i].frame + 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                    if ((effects[i].frame == 6) ||
                        (effects[i].frame == 7)) {
                        effects[i].vx = -3.0;
                        effects[i].vy = -3.0;
                        if (effects[i].y < (double)contextOwner->cameraBounds.top) {
                            effects[i].frame -= 2;
                            ++localEffectA[i];
                            pendingCharacterSoundSlot = 1;
                            effects[i].remainingHitCount = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                        if (effects[i].x > (double)contextOwner->cameraBounds.right) {
                            effects[i].frame -= 6;
                            ++localEffectA[i];
                            effects[i].remainingHitCount = 1;
                            pendingCharacterSoundSlot = 1;
                            if (7 < localEffectA[i]) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                            break;
                        }
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((((effects[i].frame == 2) ||
                        (effects[i].frame == 4)) ||
                        (effects[i].frame == 6)) ||
                        (effects[i].frame == 8)) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                        specialEffectActive = 0;
                    }
                }
                break;
            case 0x19d:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        spawn.type = 0x19e;
                        spawn.x = (double)((int(effects[i].x)) + effects[i].direction * 0x3c);
                        spawn.y = 5.0;
                        spawn.group = 2;
                        spawn.layer = 1;
                        spawn.direction = (unsigned char)facing;
                        EmitLocalEffect(&spawn);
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
                effects[i].remainingHitCount = 99;
                if ((actionState != 0x12f) ||
                    ((actionState == 0x12f && (0x13 < animationFrame)))) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        --effects[i].frame;
                    }
                }
                break;
            case 0x1a0:
                effects[i].remainingHitCount = 99;
                if ((actionState != 0x130) ||
                    ((actionState == 0x130 && (0x13 < animationFrame)))) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        --effects[i].frame;
                    }
                }
                break;
            case 0x1a1:
                effects[i].remainingHitCount = 99;
                if ((actionState != 0x131) ||
                    ((actionState == 0x131 && (0x13 < animationFrame)))) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        --effects[i].frame;
                    }
                }
                break;
            case 0x1a2:
                if (((effects[i].frame == 0) &&
                    (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 5;
                    effects[i].vy = -0.45;
                    effects[i].vx = 0.02;
                    ++localEffectA[i];
                }
                if (effects[i].remainingHitCount == 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    effects[i].vy =
                    effects[i].vy + 0.0012;
                    effects[i].vx =
                    effects[i].vx - 1e-05;
                    if (effects[i].vx < 0.0) {
                        effects[i].vx = 0.0;
                    }
                    if (0x5a < localEffectB[i]) {
                        effects[i].collisionState = 0;
                        localEffectB[i] = 0;
                    }
                    ++localEffectB[i];
                    if (0.0 < effects[i].y +
                        effects[i].vy) {
                        RemoveLocalEffect((short)i);
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                    }
                }
                break;
            case 0x1a3:
                if (((effects[i].frame == 0) &&
                    (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 5;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].ay = 0.005;
                    ++localEffectA[i];
                }
                if (effects[i].remainingHitCount == 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    if (0x5a < localEffectB[i]) {
                        effects[i].collisionState = 0;
                        localEffectB[i] = 0;
                    }
                    ++localEffectB[i];
                    if (effects[i].vy > 0.3) {
                        effects[i].ay = -0.005;
                    }
                    if (effects[i].vy < -0.3) {
                        effects[i].ay = 0.005;
                    }
                    effects[i].vy =
                    effects[i].vy +
                    effects[i].ay;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectC[i] < 0xc) {
                                effects[i].frame = 0;
                                ++localEffectC[i];
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;
            case 0x1a4:
                if (((effects[i].frame == 0) &&
                    (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 5;
                    effects[i].vy = -0.5;
                    effects[i].vx = 0.3;
                    ++localEffectA[i];
                }
                if (effects[i].remainingHitCount == 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    effects[i].vy =
                    effects[i].vy + 0.0015;
                    if (0x5a < localEffectB[i]) {
                        effects[i].collisionState = 0;
                        localEffectB[i] = 0;
                    }
                    ++localEffectB[i];
                    if (0.0 < effects[i].y +
                        effects[i].vy) {
                        RemoveLocalEffect((short)i);
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                    }
                }
                break;
            case 0x1a5:
                if (localEffectA[i] == 0) {
                    effects[i].vy = (double)((unsigned short)RandomRange(0, 0x14)) * 0.01 + -2.6;
                    effects[i].vx = -1.0 - (double)((unsigned short)RandomRange(0, 0x14)) * 0.01;
                }
                if (effects[i].y + effects[i].vy > 0.0) {
                    pendingCharacterSoundSlot = 2;
                    effects[i].y = 0.0;
                    effects[i].vy =
                    -effects[i].vy * 0.5;
                    if (effects[i].vy > -1.0) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                }
                ++localEffectA[i];
                effects[i].vy =
                effects[i].vy + 0.05;
                if (localEffectA[i] > 180) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;
            case 0x1a6:
                if (localEffectA[i] == 0) {
                    effects[i].vy = -3.2;
                    effects[i].vx = -0.07;
                }
                if ((effects[i].collisionState == 5) &&
                    (effects[i].frame == 0)) {
                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    poseStateB = 2;
                    effects[i].vx =
                    (double)(int)facing * 1.5 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.5;
                    break;
                }
                if (effects[i].y + effects[i].vy > -70.0 && effects[i].frame == 0) {
                    poseStateB = 1;
                    RemoveLocalEffect((short)i);
                    break;
                }
                ++localEffectA[i];
                effects[i].vy =
                effects[i].vy + 0.035;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;
            case 0x1a7:
                if (effects[i].frame < 0x1d) {
                    effects[i].x =
                    (double)(facing * 0xc) + positionX;
                    effects[i].y = positionY - 50.0;
                }
                if ((effects[i].frame < 0x1d) &&
                    (localEffectB[i] <= 0)) {
                    spawn.type = 0x22;
                    spawn.x = (double)(int)((int(effects[i].x)) + -(char)(effects[i].direction) * 0x2f + (((unsigned short)RandomRange(0, 10))));
                    spawn.y = (double)(int)((int(effects[i].y)) + 0xc + (((unsigned short)RandomRange(0, 10))));
                    spawn.group = 2;
                    spawn.layer = 1;
                    contextOwner->EmitEffect(&spawn);
                    localEffectB[i] = 2;
                }
                if (((effects[i].frame < 0x1d) &&
                    ((unsigned short)RandomRange(0, 100 - (actionState == 0x134) * 50) < 10)) && (0x132 < actionState)) {
                    spawn.type = 0x1a8;
                    spawn.x = (double)(int)((int(effects[i].x)) + -(char)(effects[i].direction) * 0x3c + (((unsigned short)RandomRange(0, 0x28))));
                    spawn.y = (double)(int)((int(effects[i].y)) + -0x20 + (((unsigned short)RandomRange(0, 0x3c))));
                    spawn.group = 2;
                    spawn.direction = (unsigned char)facing;
                    spawn.layer = 1;
                    EmitLocalEffect(&spawn);
                }
                --localEffectB[i];
                if (((0.0 <= positionY + velocityY) &&
                    (5 < animationFrame)) && (localEffectA[i] == 0)) {
                    effects[i].tick = 0;
                    effects[i].frame = 0x1d;
                    ++localEffectA[i];
                }
                if (((actionState < 0x132) || (0x134 < actionState)) &&
                    (effects[i].frame < 0x1d)) {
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
                    if (effects[i].frame == 0x1d) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;
            case 0x1a8:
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
                if ((actionState != 83 && actionState != 84 && actionState != 85 && actionState != 86) || (actionState == 83 && animationFrame > 1) || (actionState == 84 && animationFrame > 1)) {
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int(positionX)) + facing * 0x17);
                    spawn.y = (double)((int(positionY)) + -4);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int(positionX)) - facing * 4);
                    spawn.y = (double)((int(positionY)) + -6);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int(positionX)) - facing * 0xe);
                    spawn.y = (double)((int(positionY)) + -0x1a);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)(int(positionX));
                    spawn.y = (double)(int(positionY));
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int(positionX)) + facing * 0x1e);
                    spawn.y = (double)((int(positionY)) + -0x28);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int(positionX)) - facing * 0x19);
                    spawn.y = (double)((int(positionY)) + -0x50);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f2;
                    spawn.x = (double)((int(positionX)) - facing * 0x23);
                    spawn.y = (double)((int(positionY)) + -0x2a);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f2;
                    spawn.x = (double)((int(positionX)) - facing * 0x12);
                    spawn.y = (double)((int(positionY)) + -0x14);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f2;
                    spawn.x = (double)((int(positionX)) + facing * 2);
                    spawn.y = (double)((int(positionY)) + -0x41);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f2;
                    spawn.x = (double)((int(positionX)) + facing * 0x10);
                    spawn.y = (double)((int(positionY)) + -0x50);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    pendingContextSoundSlot = 0x22;
                    RemoveLocalEffect((short)i);
                    freezeEffectActive = 0;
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
            case 0x1f1:
                if (((effects[i].frame == 0) &&
                    (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    localEffectB[i] =
                    (unsigned int)(16000 < (std::rand())) * 0x28 + 0x50 + (unsigned int)(16000 < (std::rand())) * 0x14;
                    ++localEffectA[i];
                    effects[i].vx =
                    (double)(16000 < (std::rand())) * 1.2 +
                    (double)(16000 < (std::rand())) * 0.7 + (double)(16000 < (std::rand())) * 1.7 + -1.8;
                    effects[i].vy =
                    -1.2 - ((double)(16000 < (std::rand())) * 0.6 +
                        (double)(16000 < (std::rand())) * 0.9 + (double)(16000 < (std::rand())) * 1.4);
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
                if (((effects[i].frame == 0) &&
                    (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    localEffectB[i] =
                    (unsigned int)(16000 < (std::rand())) * 0x3c + 0x78 + (unsigned int)(16000 < (std::rand())) * 0x28;
                    ++localEffectA[i];
                    effects[i].vx =
                    (double)(16000 < (std::rand())) +
                    (double)(16000 < (std::rand())) * 0.5 + (double)(16000 < (std::rand())) * 1.5 + -1.5;
                    effects[i].vy =
                    -1.0 - ((double)(16000 < (std::rand())) * 0.5 +
                        (double)(16000 < (std::rand())) * 0.8 + (double)(16000 < (std::rand())) * 1.2);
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
            }
        }
        i = i + 1;
        if (i >= 64) {
            i = 0;
        }
    }
    return;
}
