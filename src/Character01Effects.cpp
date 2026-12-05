// Ayu complete local-effect update at 0x006EF410.
#include "CharacterViews.h"
#include <cstdlib>

// Observed state words and parallel effect arrays; no shared layout changes.
struct Character01EffectFields {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, unconsumedEffectFlag3148, projectileSpeed;
    int localEffectA[64], localEffectB[64];
};
#define C01 (reinterpret_cast<Character01EffectFields *>(this))

void Character01::Slot07() {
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
            switch(effects[i].type) {

            case 400:
                effects[i].vx = 2.0;
                effects[i].vy = -4.0;
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C01->localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 3;
                    ++C01->localEffectA[i];
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 4;
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x191:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = ((double)rand() * -0.2) / 32768.0 - 0.3;
                    effects[i].vy = ((double)rand() * -0.1) / 32768.0 - 0.1;
                    effects[i].ax = ((double)rand() * -0.005) / 32768.0 - 0.001;
                    effects[i].ay = ((double)rand() * 0.005) / 32768.0 + 0.003;
                }
                effects[i].vx = effects[i].vx + effects[i].ax;
                effects[i].vy = effects[i].vy + effects[i].ay;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x192:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = ((double)rand() * -0.2) / 32768.0 - 0.03;
                    effects[i].vy = ((double)rand() * -0.2) / 32768.0 + 0.1;
                    effects[i].ax = ((double)rand() * -0.03) / 32768.0 - 0.005;
                    effects[i].ay = ((double)rand() * 0.005) / 32768.0 + 0.005;
                }
                effects[i].vx = effects[i].vx + effects[i].ax;
                effects[i].vy = effects[i].vy + effects[i].ay;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x193:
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

            case 0x194:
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

            case 0x195:
                effects[i].vy = 0.0;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 99;
                    effects[i].vx = 3.0;
                }
                effects[i].vx = effects[i].vx - 0.05;
                if (effects[i].vx <= 0.3) {
                    effects[i].vx = 0.3;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    if (((effects[i].frame == 6) || (effects[i].frame == 0xc)) || (effects[i].frame == 0x12)) {
                        effects[i].collisionState = 0;
                    }
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        if (C01->localEffectA[i] < 1) {
                            effects[i].frame = 1;
                            ++C01->localEffectA[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x196:
                if ((actionState == 0x133) || (actionState == 0x134)) {
                    effects[i].x = (double)(effects[i].direction * 10) + positionX + 0.0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 7) && (((actionState == 0x133 && (animationFrame < 0xd)) || ((actionState == 0x134
                        && (animationFrame < 0x1d)))))) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x197:
                if (actionState == 0x134) {
                    effects[i].x = (double)(effects[i].direction * 10) + positionX + 0.0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (((effects[i].frame == 7) && (animationFrame < 0x2d)) && (actionState == 0x134)) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x198:
                effects[i].vx = 2.0;
                effects[i].vy = -4.0;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 8;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].y > -480.0) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 4;
                    }
                }
                if (effects[i].y < -680.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x199:
                effects[i].vx = 2.0;
                effects[i].vy = 4.0;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 4;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 4;
                    }
                }
                if (effects[i].y > 0.0) {
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].y = 0.0;
                    effects[i].type = 0x19a;
                    effects[i].group = 2;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    return;
                }
                break;

            case 0x19a:
                effects[i].remainingHitCount = 1;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    pendingCharacterSoundSlot = 3;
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

            case 0x19b:
                effects[i].vy = effects[i].vy + 0.05;
                C01->unconsumedEffectFlag3148 = 1;
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C01->localEffectA[i] == 0)) {
                    effects[i].vx = 0.6;
                    if (inputX == facing) {
                        effects[i].vx = 1.4;
                    }
                    effects[i].vy = -3.0;
                    C01->localEffectA[i] = 1;
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].y > 0.0) || (1 < effects[i].collisionState)) {
                    effects[i].type = 0x1a7;
                    effects[i].vy = -2.0;
                }
                if (buttonPulse[3] == '\x01') {
                    effects[i].type = 0x1a6;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                ++effects[i].tick;
                if (effects[i].collisionState == 1) {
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

            case 0x19c:
                C01->unconsumedEffectFlag3148 = 1;
                if (1 < effects[i].collisionState) {
                    effects[i].type = 0x1a7;
                    effects[i].vy = -2.0;
                }
                ++effects[i].tick;
                if (effects[i].collisionState == 1) {
                    RemoveLocalEffect((short)i);
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (5 < C01->localEffectA[i]) {
                            effects[i].type = 0x1a7;
                        }
                        effects[i].frame = 0;
                        ++C01->localEffectA[i];
                    }
                }
                break;

            case 0x19d:
                effects[i].vy = effects[i].vy + 0.05;
                C01->unconsumedEffectFlag3148 = 0;
                ++effects[i].tick;
                if (effects[i].collisionState == 1) {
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
                if (effects[i].y > 100.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19e:
                effects[i].x = positionX - (double)((int)facing << 2);
                effects[i].y = positionY - 45.0;
                ++effects[i].tick;
                if (actionState != 0x13e) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                {
                    if ((effects[i].frame == 0xc) && (effects[i].tick == 0)) {
                        effect.type = 0x19f;
                        effect.x = effects[i].x;
                        effect.y = effects[i].y;
                        effect.direction = effects[i].direction;
                        effect.group = 2;
                        effect.layer = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame -= 2;
                        }
                    }
                }
                break;

            case 0x19f:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 7;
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

            case 0x1a0:
                if (C01->localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++C01->localEffectA[i];
                    effects[i].vx = (double)(unsigned short)RandomRange(0,100) * 0.01 + 2.5;
                    effects[i].ay = (double)(unsigned short)RandomRange(0,100) * 0.00015;
                    effects[i].vy = 0.5;
                    effects[i].frame = RandomRange(0,0xf);
                }
                effects[i].vy = effects[i].vy - effects[i].ay;
                ++effects[i].tick;
                if (((effects[i].x > 680.0) && (effects[i].direction == '\x01')) || (((effects[i].x < -60.0 &&
                    (effects[i].direction == -1)) || (effects[i].y < -320.0)))) {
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
                if (C01->localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++C01->localEffectA[i];
                    effects[i].vx = (double)(unsigned short)RandomRange(0,100) * 0.01 + 1.0;
                    effects[i].ay = (double)(unsigned short)RandomRange(0,100) * 0.0002;
                    effects[i].vy = 0.5;
                    effects[i].frame = RandomRange(0,0xf);
                }
                effects[i].vy = effects[i].vy - effects[i].ay;
                ++effects[i].tick;
                if ((((effects[i].x > 680.0) && (effects[i].direction == '\x01')) || ((effects[i].x < -60.0 &&
                    (effects[i].direction == -1)))) || (effects[i].y < -320.0)) {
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
                effects[i].x = (double)(facing * 0x44) + positionX;
                effects[i].y = positionY - 63.0;
                if (actionState == 0x13d) {
                    effects[i].x = (double)(facing * 0x5c) + positionX;
                }
                if ((((actionState == 0x13b) || (actionState == 0x13c)) || (actionState == 0x13d)) && (0 < hitstopFrames)) {
                    --effects[i].tick;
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

            case 0x1a3:
                effects[i].vy = 0.0;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 99;
                    effects[i].vx = 3.3;
                }
                effects[i].vx = effects[i].vx - 0.04;
                if (effects[i].vx <= 0.3) {
                    effects[i].vx = 0.3;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    if (((effects[i].frame == 6) || (effects[i].frame == 0xc)) || (effects[i].frame == 0x12)) {
                        effects[i].collisionState = 0;
                    }
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        if (C01->localEffectA[i] < 3) {
                            effects[i].frame = 1;
                            ++C01->localEffectA[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a4:
                effects[i].vy = 0.0;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 99;
                    effects[i].vx = (double)C01->projectileSpeed * 0.1;
                }
                effects[i].vx = effects[i].vx - 0.05;
                if (effects[i].vx <= 0.3) {
                    effects[i].vx = 0.3;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    if (((effects[i].frame == 6) || (effects[i].frame == 0xc)) || (effects[i].frame == 0x12)) {
                        effects[i].collisionState = 0;
                    }
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        if (C01->localEffectA[i] < 4) {
                            effects[i].frame = 1;
                            ++C01->localEffectA[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a5:
                if ((actionState == 0x132) || (actionState == 0x134)) {
                    effects[i].x = (double)(effects[i].direction * 10) + positionX + 0.0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 7) && (((actionState == 0x132 && (animationFrame < 0xd)) || ((actionState == 0x134
                        && (animationFrame < 0xd)))))) {
                        effects[i].frame -= 2;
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
                if ((actionState != 0x53 && actionState != 0x54 && actionState != 0x55 && actionState != 0x56) ||
                (actionState == 0x53 && animationFrame > 1) ||
                (actionState == 0x54 && animationFrame > 1)) {

                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX + facing * 0x17);
                    effect.y = (double)((int)positionY + -4);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - facing * 4);
                    effect.y = (double)((int)positionY + -6);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - facing * 0xe);
                    effect.y = (double)((int)positionY + -0x1a);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)(int)positionY;
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX + facing * 0x1e);
                    effect.y = (double)((int)positionY + -0x28);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - facing * 0x19);
                    effect.y = (double)((int)positionY + -0x50);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX - facing * 0x23);
                    effect.y = (double)((int)positionY + -0x2a);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX - facing * 0x12);
                    effect.y = (double)((int)positionY + -0x14);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX + facing * 2);
                    effect.y = (double)((int)positionY + -0x41);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX + facing * 0x10);
                    effect.y = (double)((int)positionY + -0x50);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    pendingContextSoundSlot = 0x22;
                    RemoveLocalEffect((short)i);
                    C01->freezeEffectActive = 0;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C01->localEffectA[i] == 0)) {
                    C01->localEffectB[i] = (rand() > 16000) * 40 + 80 + (rand() > 16000) * 20;
                    ++C01->localEffectA[i];
                    effects[i].vx = (double)(rand() > 16000) * 1.2 + (double)(rand() > 16000) * 0.7 + (double)(rand() >
                        16000) * 1.7 + -1.8;
                    effects[i].vy = -1.2 - ((double)(rand() > 16000) * 0.6 + (double)(rand() > 16000) * 0.9 +
                        (double)(rand() > 16000) * 1.4);
                }
                effects[i].vy = effects[i].vy + 0.05;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
                }
                if (C01->localEffectB[i] < 10) {
                    effects[i].group = 1;
                }
                if (C01->localEffectB[i] < 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    C01->localEffectB[i] = C01->localEffectB[i] + -1;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C01->localEffectA[i] == 0)) {
                    C01->localEffectB[i] = (rand() > 16000) * 60 + 120 + (rand() > 16000) * 40;
                    ++C01->localEffectA[i];
                    effects[i].vx = (double)(rand() > 16000) + (double)(rand() > 16000) * 0.5 + (double)(rand() > 16000)
                        * 1.5 + -1.5;
                    effects[i].vy = -1.0 - ((double)(rand() > 16000) * 0.5 + (double)(rand() > 16000) * 0.8 +
                        (double)(rand() > 16000) * 1.2);
                }
                effects[i].vy = effects[i].vy + 0.03;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
                }
                if (C01->localEffectB[i] < 10) {
                    effects[i].group = 1;
                }
                if (C01->localEffectB[i] < 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    C01->localEffectB[i] = C01->localEffectB[i] + -1;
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
#undef C01
