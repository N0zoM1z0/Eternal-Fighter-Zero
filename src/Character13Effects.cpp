// Kaori complete local-effect update at 0x00640710.
#include "CharacterViews.h"
#include <cstdlib>

void Character13::Slot07()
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
                ++effects[i].tick;
                if ((((actionState != 0x100) && (actionState != 0x101)) && (actionState != 0x102)) && (effects[i].frame < 0x3e)) {
                    effects[i].frame = 0x3e;
                }
                if (effects[i].frame < 0x3e) {
                    effects[i].x = (double)((char)facing * 0x28) + positionX;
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
                if (((actionState < 300) || (0x131 < actionState)) || (0x15 < animationFrame)) {
                    RemoveLocalEffect((short)i);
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

            case 0x193:
                ++effects[i].tick;
                if (((actionState < 300) || (0x131 < actionState)) || (0x15 < animationFrame)) {
                    RemoveLocalEffect((short)i);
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

            case 0x194:
                ++effects[i].tick;
                if (((actionState < 300) || (0x131 < actionState)) || (0x15 < animationFrame)) {
                    RemoveLocalEffect((short)i);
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

            case 0x195:
                ++effects[i].tick;
                if ((actionState < 300) || (0x131 < actionState)) {
                    RemoveLocalEffect((short)i);
                }
                if (animationFrame == 0x16) {
                    RemoveLocalEffect((short)i);
                    effect.type = 0x191;
                    effect.x = (double)((int)effects[i].x + (char)facing * 0x24);
                    effect.y = -47.0;
                    effect.direction = (char)facing;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)effects[i].x + (char)facing * 0x3f);
                    effect.y = -62.0;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)effects[i].x + (char)facing * 0x5a);
                    effect.y = -77.0;
                    EmitLocalEffect(&effect);
                    break;
                }
                else if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x196:
                ++effects[i].tick;
                if ((actionState < 300) || (0x131 < actionState)) {
                    RemoveLocalEffect((short)i);
                }
                if (animationFrame == 0x16) {
                    RemoveLocalEffect((short)i);
                    effect.type = 0x191;
                    effect.x = (double)((int)effects[i].x + (char)facing * 0x1e);
                    effect.y = -59.0;
                    effect.direction = (char)facing;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)effects[i].x + (char)facing * 0x36);
                    effect.y = -33.0;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)effects[i].x + (char)facing * 0x4e);
                    effect.y = -7.0;
                    EmitLocalEffect(&effect);
                    break;
                }
                else if (effects[i].tick >= frameDuration) {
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
                if ((actionState < 300) || (0x131 < actionState)) {
                    RemoveLocalEffect((short)i);
                }
                if (animationFrame == 0x16) {
                    RemoveLocalEffect((short)i);
                    effect.type = 0x191;
                    effect.x = (double)((int)effects[i].x + (char)facing * 0x1e);
                    effect.y = -32.0;
                    effect.direction = (char)facing;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)effects[i].x + (char)facing * 0x20);
                    effect.y = -72.0;
                    EmitLocalEffect(&effect);
                    effect.x = (double)((int)effects[i].x + (char)facing * 0x22);
                    effect.y = -112.0;
                    EmitLocalEffect(&effect);
                    break;
                }
                else if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x198:
                ++effects[i].tick;
                effects[i].visibleDuringFreeze = 30000;
                if ((actionState == 0x13c) && (animationFrame == 3)) {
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

            case 0x199:
                effects[i].vx = 0.08;
                effects[i].visibleDuringFreeze = 30000;
                ++effects[i].tick;
                if ((actionState == 0x13c) && (animationFrame == 3)) {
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

            case 0x19a:
                if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 0xf;
                }
                ++effects[i].tick;
                if ((actionState != 0x100) && (effects[i].frame < 0x3e)) {
                    effects[i].frame = 0x3e;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 0x1e) {
                        effects[i].frame = 0x3e;
                    }
                    if ((((((effects[i].frame == 1) || (effects[i].frame == 8)) || (effects[i].frame == 0xb)) || ((effects[i].frame == 0xe || (effects[i].frame == 0x11)))) || (effects[i].frame == 0x14)) || (((effects[i].frame == 0x17 || (effects[i].frame == 0x1a)) || (effects[i].frame == 0x1d)))) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19b:
                ++effects[i].tick;
                if (effects[i].frame < 0x3e) {
                    effects[i].x = (double)((char)facing * 0x28) + positionX;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 0x1e) {
                        effects[i].frame = 0x3e;
                    }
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
                    localEffectA[i] = localEffectA[i] + 1;
                    effects[i].vx = (double)(16000 < (rand())) * 1.2 + ((double)(16000 < (rand())) * 0.7) + ((double)(16000 < (rand())) * 1.7) + -1.8;
                    effects[i].vy = -1.2 - ((double)(16000 < (rand())) * 0.6 + ((double)(16000 < (rand())) * 0.9) + ((double)(16000 < (rand())) * 1.4));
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
                    localEffectB[i] = localEffectB[i] - 1;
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
                    localEffectA[i] = localEffectA[i] + 1;
                    effects[i].vx = (double)(16000 < rand()) + (double)(16000 < rand()) * 0.5 + (double)(16000 < rand()) * 1.5 + -1.5;
                    effects[i].vy = -1.0 - ((double)(16000 < (rand())) * 0.5 + ((double)(16000 < (rand())) * 0.8) + ((double)(16000 < (rand())) * 1.2));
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
                    localEffectB[i] = localEffectB[i] - 1;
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
        ++i;
        if (i >= 64) i = 0;
    }
}
