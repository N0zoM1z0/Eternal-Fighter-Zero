// Battle decimal glyph output and compressed player/effect shadows.
#include "SceneBattle.h"

#include "Backgrounds.h"
#include <mmsystem.h>
#include <cstdlib>

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

#include <cstring>
int battleKeyHeld;

void Scene3::DrawNumber(int x, int y, unsigned int value, unsigned char style, unsigned char spacing, int mode)
{
    struct NumberWork {
        SurfaceRect source;
        unsigned int digit;
        SurfaceRect destination;
        unsigned int remaining;
        int edge;
    } work;
    work.remaining = value;
    work.edge = x;
    do {
        work.digit = work.remaining % 10;
        work.source.top = numberStyles[style].top;
        work.source.bottom = numberStyles[style].bottom;
        work.source.left = numberStyles[style].right * work.digit;
        work.source.right = numberStyles[style].right * (work.digit + 1);
        work.destination.top = y;
        work.destination.bottom = (numberStyles[style].bottom - numberStyles[style].top) + y;
        work.destination.right = work.edge;
        work.destination.left = work.edge - numberStyles[style].right;
        if (mode != 0) videoOwner->DrawBlendedSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0, 0);
        else videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        work.edge = work.edge - (numberStyles[style].right + (unsigned int)spacing);
        work.remaining = work.remaining / 10;
    } while (work.remaining > 0);
}

void Scene3::RenderBackground()
{
    struct BackgroundWork {
        SurfaceRect destination;
        int vertical;
        SurfaceRect source;
        int x, y, horizontal;
    } work;
    work.x = (int)(-field045c * contextOwner->backgroundScale + (160.0 - 160.0 * contextOwner->backgroundScale));
    work.y = (int)((240 - field0460) * contextOwner->backgroundScale + (120.0 - 120.0 * contextOwner->backgroundScale));
    work.horizontal = 0;
    work.vertical = 0;
    if (work.x > 320) {
        work.horizontal = 320 - work.x;
        work.x = 320;
    } else if (work.x < 0) {
        work.horizontal = -work.x;
        work.x = 0;
    }
    if (work.y > 240) {
        work.vertical = 240 - work.y;
        work.y = 240;
    } else if (work.y < 0) {
        work.vertical = -work.y;
        work.y = 0;
    }
    work.destination = MakeSurfaceRect(work.x, work.y, 320, 240);
    work.source = MakeSurfaceRect(work.horizontal, work.vertical, 320, 240);
    if (secondary[0]->field30c4 > 0 && secondary[1]->field30c4 > 0) {
        if (contextOwner->field0f33 == 0) videoOwner->FillRectangle(work.source, secondary[0]->field30c0);
        else videoOwner->FillRectangle(work.source, secondary[1]->field30c0);
        if (secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) {
            --secondary[0]->field30c4;
            --secondary[1]->field30c4;
        }
    } else if (secondary[0]->field30c4 > 0) {
        videoOwner->FillRectangle(work.source, secondary[0]->field30c0);
        if (secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) --secondary[0]->field30c4;
    } else if (secondary[1]->field30c4 > 0) {
        videoOwner->FillRectangle(work.source, secondary[1]->field30c0);
        if (secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) --secondary[1]->field30c4;
    } else if (contextOwner->state14278 > 0) {
        videoOwner->DrawSurface(work.source, contextOwner->extraB, work.destination, 0, 0);
        if (secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) --contextOwner->state14278;
    } else {
        videoOwner->DrawSurface(work.source, contextOwner->extraA, work.destination, 0, 0);
        if (contextOwner->blob != 0) contextOwner->blob->Render(field045c, field0460, 0);
    }
}

void Scene3::RenderHealthBars()
{
    struct HealthDisplayWork {
        SurfaceRect source;
        int width;
        SurfaceRect destination;
    } work;
    if (secondary[0]->animatedHealth > secondary[0]->health) {
        secondary[0]->animatedHealth = secondary[0]->animatedHealth - 200;
        if (secondary[0]->animatedHealth < secondary[0]->health) secondary[0]->animatedHealth = secondary[0]->health;
    }
    if (secondary[0]->animatedHealth < secondary[0]->health) {
        secondary[0]->animatedHealth = secondary[0]->animatedHealth + 200;
        if (secondary[0]->animatedHealth > secondary[0]->health) secondary[0]->animatedHealth = secondary[0]->health;
    }
    if (secondary[1]->comboHitCount == 0) {
        secondary[0]->damageTrailHealth -= (secondary[0]->damageTrailHealth > secondary[0]->health) * 100;
        if (secondary[0]->damageTrailHealth < secondary[0]->health) secondary[0]->damageTrailHealth = secondary[0]->health;
    }
    if (secondary[1]->animatedHealth > secondary[1]->health) {
        secondary[1]->animatedHealth = secondary[1]->animatedHealth - 200;
        if (secondary[1]->animatedHealth < secondary[1]->health) secondary[1]->animatedHealth = secondary[1]->health;
    }
    if (secondary[1]->animatedHealth < secondary[1]->health) {
        secondary[1]->animatedHealth = secondary[1]->animatedHealth + 200;
        if (secondary[1]->animatedHealth > secondary[1]->health) secondary[1]->animatedHealth = secondary[1]->health;
    }
    if (secondary[0]->comboHitCount == 0) {
        secondary[1]->damageTrailHealth -= (secondary[1]->damageTrailHealth > secondary[1]->health) * 100;
        if (secondary[1]->damageTrailHealth < secondary[1]->health) secondary[1]->damageTrailHealth = secondary[1]->health;
    }
    if (contextOwner->state1420c > 0) return;
    {
        work.source = MakeSurfaceRect(0, 0, (int)secondary[0]->patterns[48].frames->width, (int)secondary[0]->patterns[48].frames->height);
        work.destination = MakeSurfaceRect(0, 0xe, (int)secondary[0]->patterns[48].frames->width, (int)secondary[0]->patterns[48].frames->height);
        videoOwner->DrawSurface(work.destination, secondary[0]->surfaces[secondary[0]->patterns[48].frames->texture], work.source, secondary[0]->colorKey, 0);
        work.source = MakeSurfaceRect(0, 0, (int)secondary[1]->patterns[48].frames->width, (int)secondary[1]->patterns[48].frames->height);
        work.destination = MakeSurfaceRect(0x140 - secondary[1]->patterns[48].frames->width, 0xe, (int)secondary[1]->patterns[48].frames->width, (int)secondary[1]->patterns[48].frames->height);
        videoOwner->DrawSurface(work.destination, secondary[1]->surfaces[secondary[1]->patterns[48].frames->texture], work.source, secondary[1]->colorKey, 1);
        work.source = MakeSurfaceRect(0, 0, 0x140, 0x2c);
        work.destination = MakeSurfaceRect(0, 0, 0x140, 0x2c);
        videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        work.source = MakeSurfaceRect(0, 0, (int)secondary[0]->patterns[45].frames->width, (int)secondary[0]->patterns[45].frames->height);
        work.destination = MakeSurfaceRect(1, 0x28, (int)secondary[0]->patterns[45].frames->width, (int)secondary[0]->patterns[45].frames->height);
        videoOwner->DrawSurface(work.destination, secondary[0]->surfaces[secondary[0]->patterns[45].frames->texture], work.source, secondary[0]->colorKey, 0);
        work.source = MakeSurfaceRect(0, 0, (int)secondary[1]->patterns[45].frames->width, (int)secondary[1]->patterns[45].frames->height);
        work.destination = MakeSurfaceRect(0x13f - secondary[1]->patterns[45].frames->width, 0x28, (int)secondary[1]->patterns[45].frames->width, (int)secondary[1]->patterns[45].frames->height);
        videoOwner->DrawSurface(work.destination, secondary[1]->surfaces[secondary[1]->patterns[45].frames->texture], work.source, secondary[1]->colorKey, 0);
        // The trail and current bars use distinct live health fields.
        work.width = (int)(secondary[0]->damageTrailHealth * 120.0 / 9999.0);
        if (work.width > 0) {
            work.source = MakeSurfaceRect(0x78 - work.width, 0x5b, work.width, 6);
            work.destination = MakeSurfaceRect(0x8a - work.width, 0x12, work.width, 6);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        work.width = (int)(secondary[0]->animatedHealth * 120.0 / 9999.0);
        if (work.width >= 40) {
            work.source = MakeSurfaceRect(0x78 - work.width, 0x49, work.width, 6);
            work.destination = MakeSurfaceRect(0x8a - work.width, 0x12, work.width, 6);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        } else {
            if (work.width > 0) {
                work.source = MakeSurfaceRect(0x78 - work.width, ((secondary[0]->field30f0 % 0x24) / 0x12) * 6 + 0x4f, work.width, 6);
                work.destination = MakeSurfaceRect(0x8a - work.width, 0x12, work.width, 6);
                videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            }
        }
        work.width = (int)(secondary[1]->damageTrailHealth * 120.0 / 9999.0);
        if (work.width > 0) {
            work.source = MakeSurfaceRect(0x78, 0x5b, work.width, 6);
            work.destination = MakeSurfaceRect(0xb6, 0x12, work.width, 6);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        work.width = (int)(secondary[1]->animatedHealth * 120.0 / 9999.0);
        if (work.width >= 40) {
            work.source = MakeSurfaceRect(0x78, 0x49, work.width, 6);
            work.destination = MakeSurfaceRect(0xb6, 0x12, work.width, 6);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        } else {
            if (work.width > 0) {
                // The original right-side low-health source rectangle is eight pixels high.
                work.source = MakeSurfaceRect(0x78, ((secondary[1]->field30f0 % 0x24) / 0x12) * 6 + 0x4f, work.width, 8);
                work.destination = MakeSurfaceRect(0xb6, 0x12, work.width, 6);
                videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            }
        }
        work.source = MakeSurfaceRect(0x53, 0x93, 7, 0xd);
        if ((char)contextOwner->selection134e >= 1) {
            work.destination = MakeSurfaceRect(0x7b, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            work.destination = MakeSurfaceRect(0xbe, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        if ((char)contextOwner->selection134e >= 2) {
            work.destination = MakeSurfaceRect(0x83, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            work.destination = MakeSurfaceRect(0xb6, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        if ((char)contextOwner->selection134e >= 3) {
            work.destination = MakeSurfaceRect(0x8b, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            work.destination = MakeSurfaceRect(0xae, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        work.source = MakeSurfaceRect(0x4c, 0x93, 7, 0xd);
        if (secondary[0]->field00ac >= 1) {
            work.destination = MakeSurfaceRect(0x7b, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        if (secondary[0]->field00ac >= 2) {
            work.destination = MakeSurfaceRect(0x83, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        if (secondary[0]->field00ac >= 3) {
            work.destination = MakeSurfaceRect(0x8b, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        if (secondary[1]->field00ac >= 1) {
            work.destination = MakeSurfaceRect(0xbe, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        if (secondary[1]->field00ac >= 2) {
            work.destination = MakeSurfaceRect(0xb6, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        if (secondary[1]->field00ac >= 3) {
            work.destination = MakeSurfaceRect(0xae, 0x21, 7, 0xd);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        DrawNumber(0xa9,9,field043c,0,2,0);
    }
}

// Complete bottom status display and the per-character stun/angle overlays.
void Scene3::RenderHud()
{
    struct HudWork {
        int player;
        SurfaceRect source;
        int width;
        SurfaceRect destination;
        int stroke;
    } work;
    if (contextOwner->state1420c > 0) return;
    {
        work.source = MakeSurfaceRect(0, 0x28, 0x140, 0x21);
        work.destination = MakeSurfaceRect(0, 0xce, 0x140, 0x21);
        videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        work.width = (secondary[0]->meter * 0x6c) / 3000;
        if (secondary[0]->meter < 1000) {
            work.source = MakeSurfaceRect(0x6c - work.width, 0x73, work.width, 4);
            work.destination = MakeSurfaceRect(0x8c - work.width, 0xe0, work.width, 4);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        } else if (secondary[0]->meter < 2000) {
            work.source = MakeSurfaceRect(0, 0x94, 0x18, 0x18);
            work.destination = MakeSurfaceRect(6, 0xd1, 0x18, 0x18);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            work.source = MakeSurfaceRect(0x6c - work.width, 0x77, work.width, 4);
            work.destination = MakeSurfaceRect(0x8c - work.width, 0xe0, work.width, 4);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        } else if (secondary[0]->meter < 3000) {
            work.source = MakeSurfaceRect(0x18, 0x94, 0x18, 0x18);
            work.destination = MakeSurfaceRect(6, 0xd1, 0x18, 0x18);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            work.source = MakeSurfaceRect(0x6c - work.width, 0x7b, work.width, 4);
            work.destination = MakeSurfaceRect(0x8c - work.width, 0xe0, work.width, 4);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        } else {
            work.source = MakeSurfaceRect(0x30, 0x94, 0x18, 0x18);
            work.destination = MakeSurfaceRect(6, 0xd1, 0x18, 0x18);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            work.source = MakeSurfaceRect(0x6c - work.width, ((secondary[0]->field30f0 % 0x5a) / 0x12) * 4 + 0x7f, work.width, 4);
            work.destination = MakeSurfaceRect(0x8c - work.width, 0xe0, work.width, 4);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        work.width = (secondary[1]->meter * 0x6c) / 3000;
        if (secondary[1]->meter < 1000) {
            work.source = MakeSurfaceRect(0x6c, 0x73, work.width, 4);
            work.destination = MakeSurfaceRect(0xb4, 0xe0, work.width, 4);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        } else if (secondary[1]->meter < 2000) {
            work.source = MakeSurfaceRect(0, 0x94, 0x18, 0x18);
            work.destination = MakeSurfaceRect(0x122, 0xd1, 0x18, 0x18);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            work.source = MakeSurfaceRect(0x6c, 0x77, work.width, 4);
            work.destination = MakeSurfaceRect(0xb4, 0xe0, work.width, 4);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        } else if (secondary[1]->meter < 3000) {
            work.source = MakeSurfaceRect(0x18, 0x94, 0x18, 0x18);
            work.destination = MakeSurfaceRect(0x122, 0xd1, 0x18, 0x18);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            work.source = MakeSurfaceRect(0x6c, 0x7b, work.width, 4);
            work.destination = MakeSurfaceRect(0xb4, 0xe0, work.width, 4);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        } else {
            work.source = MakeSurfaceRect(0x30, 0x94, 0x18, 0x18);
            work.destination = MakeSurfaceRect(0x122, 0xd1, 0x18, 0x18);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
            work.source = MakeSurfaceRect(0x6c, ((secondary[1]->field30f0 % 0x5a) / 0x12) * 4 + 0x7f, work.width, 4);
            work.destination = MakeSurfaceRect(0xb4, 0xe0, work.width, 4);
            videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        }
        if (secondary[0]->field0120 == '\0') {
            if (secondary[0]->field0118 < 500.0) {
                work.width = (int)(60.0 * secondary[0]->field0118 * 2 / 1000.0);
                work.source = MakeSurfaceRect(0x3c - work.width, 0x66, work.width, 2);
            } else {
                work.source = MakeSurfaceRect(0, 0x66, 0x3c, 2);
                work.destination = MakeSurfaceRect(0x4f, 0xe8, 0x3c, 2);
                videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
                work.width = (int)((secondary[0]->field0118 - 500.0) * 60.0 * 2 / 1000.0);
                work.source = MakeSurfaceRect(0x3c - work.width, 100, work.width, 2);
            }
        } else {
            work.width = (int)(60.0 * secondary[0]->field0118 / 1000.0);
            work.source = MakeSurfaceRect(0x3c - work.width, ((secondary[0]->field30f0 % 0x5a) / 0x12) * 2 + 0x68, work.width, 2);
        }
        work.destination = MakeSurfaceRect(0x8b - work.width, 0xe8, work.width, 2);
        videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        if (secondary[1]->field0120 == '\0') {
            if (secondary[1]->field0118 < 500.0) {
                work.width = (int)(60.0 * secondary[1]->field0118 * 2 / 1000.0);
                work.source = MakeSurfaceRect(0x3c, 0x66, work.width, 2);
            } else {
                work.source = MakeSurfaceRect(0x3c, 0x66, 0x3c, 2);
                work.destination = MakeSurfaceRect(0xb5, 0xe8, 0x3c, 2);
                videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
                work.width = (int)((secondary[1]->field0118 - 500.0) * 60.0 * 2 / 1000.0);
                work.source = MakeSurfaceRect(0x3c, 100, work.width, 2);
            }
        } else {
            work.width = (int)(60.0 * secondary[1]->field0118 / 1000.0);
            work.source = MakeSurfaceRect(0x3c, ((secondary[1]->field30f0 % 0x5a) / 0x12) * 2 + 0x68, work.width, 2);
        }
        work.destination = MakeSurfaceRect(0xb5, 0xe8, work.width, 2);
        videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        if (contextOwner->counter1354 == 0) {
            for (work.player = 0; work.player < 2; work.player = work.player + 1) {
                if (((((0 < secondary[work.player]->airActionLockFrames) &&
                    (secondary[work.player]->airActionDisabled == 0)) &&
                    (secondary[work.player]->positionY < 0.0)) &&
                    ((secondary[work.player]->field0008 >= 50 &&
                    (secondary[work.player]->field0008 < 0x96)))) &&
                    ((secondary[work.player]->sequences[secondary[work.player]->field0008].data[secondary[work.player]->field000a].attackFlags & 0x400) == 0)) {
                    if (secondary[work.player]->facing == '\x01') {
                        for (work.stroke = 0; work.stroke < 3; work.stroke = work.stroke + 1) {
                            work.destination.left = (int)secondary[work.player]->positionX + field045c + work.stroke;
                            work.destination.top = ((field0460 + 0xd2 + (int)secondary[work.player]->positionY) - (unsigned int)(secondary[work.player]->positionY < 0.0)) + work.stroke;
                            work.destination.right = (int)secondary[work.player]->airActionLockFrames * (unsigned int)(secondary[work.player]->airActionLockFrames < 100) + work.destination.left + (unsigned int)(secondary[work.player]->airActionLockFrames >= 100) * 100;
                            work.destination.bottom = work.destination.top + 1;
                            videoOwner->FillRectangle(work.destination, 211 - (secondary[work.player]->airActionLockFrames > 30) * 3 - (secondary[work.player]->airActionLockFrames > 60) * 7);
                            work.destination.top = work.destination.top + 2;
                            work.destination.bottom = work.destination.top + 1;
                            videoOwner->FillRectangle(work.destination,0xc2);
                        }
                    } else {
                        for (work.stroke = 0; work.stroke < 3; work.stroke = work.stroke + 1) {
                            work.destination.left = (((int)secondary[work.player]->positionX + field045c) - ((int)secondary[work.player]->airActionLockFrames * (unsigned int)(secondary[work.player]->airActionLockFrames < 100) + (unsigned int)(secondary[work.player]->airActionLockFrames >= 100) * 100)) - work.stroke;
                            work.destination.top = ((field0460 + 0xd2 + (int)secondary[work.player]->positionY) - (unsigned int)(secondary[work.player]->positionY < 0.0)) + work.stroke;
                            work.destination.right = (int)secondary[work.player]->airActionLockFrames * (unsigned int)(secondary[work.player]->airActionLockFrames < 100) + work.destination.left + (unsigned int)(secondary[work.player]->airActionLockFrames >= 100) * 100;
                            work.destination.bottom = work.destination.top + 1;
                            videoOwner->FillRectangle(work.destination, 211 - (secondary[work.player]->airActionLockFrames > 30) * 3 - (secondary[work.player]->airActionLockFrames > 60) * 7);
                            work.destination.top = work.destination.top + 2;
                            work.destination.bottom = work.destination.top + 1;
                            videoOwner->FillRectangle(work.destination,0xc2);
                        }
                    }
                }
                if ((secondary[work.player]->airActionGauge != 0.0f) && secondary[work.player]->IsStateGroupA() != 0) {
                    if (secondary[work.player]->facing == '\x01') {
                        for (work.stroke = 0; work.stroke < 3; work.stroke = work.stroke + 1) {
                            work.destination.left = (int)secondary[work.player]->positionX + field045c + work.stroke;
                            work.destination.top = ((field0460 + 0xd2 + (int)secondary[work.player]->positionY) - (unsigned int)(secondary[work.player]->positionY < 0.0)) + work.stroke;
                            work.destination.right = (int)(work.destination.left + secondary[work.player]->airActionGauge * 100.0f / 360.0f);
                            work.destination.bottom = work.destination.top + 1;
                            videoOwner->FillRectangle(work.destination, 0xdc);
                            work.destination.top = work.destination.top + 2;
                            work.destination.bottom = work.destination.top + 1;
                            videoOwner->FillRectangle(work.destination,0xc2);
                        }
                    } else {
                        for (work.stroke = 0; work.stroke < 3; work.stroke = work.stroke + 1) {
                            work.destination.left = (int)(((int)secondary[work.player]->positionX + field045c) - secondary[work.player]->airActionGauge * 100.0f / 360.0f - work.stroke);
                            work.destination.top = ((field0460 + 0xd2 + (int)secondary[work.player]->positionY) - (unsigned int)(secondary[work.player]->positionY < 0.0)) + work.stroke;
                            work.destination.right = (int)(work.destination.left + secondary[work.player]->airActionGauge * 100.0f / 360.0f);
                            work.destination.bottom = work.destination.top + 1;
                            videoOwner->FillRectangle(work.destination, 0xdc);
                            work.destination.top = work.destination.top + 2;
                            work.destination.bottom = work.destination.top + 1;
                            videoOwner->FillRectangle(work.destination,0xc2);
                        }
                    }
                }
            }
        }
    }
}

// Combo count, damage and decimal percentage for either player's side.
void Scene3::RenderCombo(Secondary *character)
{
    struct ComboDisplayWork {
        SurfaceRect source;
        int count;
        SurfaceRect destination;
    } work;
    work.count = character->comboDisplayHitCount;
    if (work.count > 99) work.count = 99;
    if (character->player > 0) {
        work.source = MakeSurfaceRect(0, 172, 61, 38);
        work.destination = MakeSurfaceRect(258, 63, 61, 38);
        if (character->comboDisplayTimer <= 6) videoOwner->DrawBlendedSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0, 0);
        else videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        // Preserve the two original digit-count branches, including identical calls.
        if (work.count > 9) DrawNumber(286, 59, work.count, 1, 0, character->comboDisplayTimer <= 6);
        else DrawNumber(286, 59, work.count, 1, 0, character->comboDisplayTimer <= 6);
        DrawNumber(285, 82, character->comboDamage, 2, 0, character->comboDisplayTimer <= 6);
        DrawNumber(275, 92, (int)character->comboDamageScaleDisplay, 2, 0, character->comboDisplayTimer <= 6);
        DrawNumber(285, 92, (int)(character->comboDamageScaleDisplay * 10.0) % 10, 2, 0, character->comboDisplayTimer <= 6);
        work.source = MakeSurfaceRect(70, 225, 3, 9);
        work.destination = MakeSurfaceRect(275, 92, 3, 9);
        if (character->comboDisplayTimer <= 6) videoOwner->DrawBlendedSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0, 0);
        else videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
    } else {
        work.source = MakeSurfaceRect(0, 172, 61, 38);
        work.destination = MakeSurfaceRect(6, 63, 61, 38);
        if (character->comboDisplayTimer <= 6) videoOwner->DrawBlendedSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0, 0);
        else videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
        // Preserve the two original digit-count branches, including identical calls.
        if (work.count > 9) DrawNumber(34, 59, work.count, 1, 0, character->comboDisplayTimer <= 6);
        else DrawNumber(34, 59, work.count, 1, 0, character->comboDisplayTimer <= 6);
        DrawNumber(33, 82, character->comboDamage, 2, 0, character->comboDisplayTimer <= 6);
        DrawNumber(23, 92, (int)character->comboDamageScaleDisplay, 2, 0, character->comboDisplayTimer <= 6);
        DrawNumber(33, 92, (int)(character->comboDamageScaleDisplay * 10.0) % 10, 2, 0, character->comboDisplayTimer <= 6);
        work.source = MakeSurfaceRect(70, 225, 3, 9);
        work.destination = MakeSurfaceRect(23, 92, 3, 9);
        if (character->comboDisplayTimer <= 6) videoOwner->DrawBlendedSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0, 0);
        else videoOwner->DrawSurface(work.destination, contextOwner->extraC, work.source, contextOwner->colorKey, 0);
    }
}

void Scene3::RenderShadows()
{
    struct ShadowWork {
        int effect;
        SurfaceRect source;
        int height;
        PatternFrame *frame;
        int player;
        SurfaceRect destination;
        int offset;
    } work;
    for (work.player = 0; work.player < 2; ++work.player) {
        if (secondary[work.player]->field0060 != 0) {
            work.frame = &secondary[work.player]->patterns[secondary[work.player]->field0008].frames[secondary[work.player]->field000a];
            if (work.frame->v < work.frame->height) {
                work.height = work.frame->v;
                work.offset = 0;
            } else {
                work.height = work.frame->height;
                work.offset = work.frame->v - work.frame->height;
            }
            work.source.left = 0;
            work.source.top = 0;
            work.source.right = work.frame->width;
            work.source.bottom = work.height;
            work.destination.left = (int)secondary[work.player]->positionX + field045c
            - work.frame->u * (secondary[work.player]->facing == 1)
            - (work.frame->width - work.frame->u) * (secondary[work.player]->facing == -1);
            work.destination.top = (210 - ((int)secondary[work.player]->positionY - (secondary[work.player]->positionY < 0.0))) + field0460 + work.offset;
            work.destination.right = work.frame->width + work.destination.left;
            work.destination.bottom = work.height / 3 + work.destination.top;
            if (work.destination.top < 240 && work.destination.bottom > 0) {
                videoOwner->DrawShadowSurface(work.destination, secondary[work.player]->surfaces[work.frame->texture], work.source,
                    secondary[work.player]->colorKey, secondary[work.player]->facing == -1, 0xb0);
            }
        }
        work.effect = secondary[work.player]->effectRead;
        while (work.effect != secondary[work.player]->effectWrite) {
            if (secondary[work.player]->effectActive[work.effect] != 0 && secondary[work.player]->effects[work.effect].field0058 != 0 &&
                (secondary[work.player]->effects[work.effect].field008c != 0 || contextOwner->state1420e == 0)) {
                work.frame = &secondary[work.player]->patterns[secondary[work.player]->effects[work.effect].type].frames[secondary[work.player]->effects[work.effect].frame];
                if (work.frame->v < work.frame->height) {
                    work.height = work.frame->v;
                    work.offset = 0;
                } else {
                    work.height = work.frame->height;
                    work.offset = work.frame->v - work.frame->height;
                }
                work.source.left = 0;
                work.source.top = 0;
                work.source.right = work.frame->width;
                work.source.bottom = work.height;
                if (secondary[work.player]->effects[work.effect].flag0048 == -1) {
                    work.destination.left = (int)secondary[work.player]->effects[work.effect].x + field045c - (work.frame->width - work.frame->u);
                    work.destination.top = ((field0460 + 210) - (int)secondary[work.player]->effects[work.effect].y) + work.offset;
                    work.destination.right = work.frame->width + work.destination.left;
                    work.destination.bottom = work.height / 3 + work.destination.top;
                } else {
                    work.destination.left = (int)secondary[work.player]->effects[work.effect].x + field045c - work.frame->u;
                    work.destination.top = ((field0460 + 210) - (int)secondary[work.player]->effects[work.effect].y) + work.offset;
                    work.destination.right = work.frame->width + work.destination.left;
                    work.destination.bottom = work.height / 3 + work.destination.top;
                }
                if (work.destination.top < 240 && work.destination.bottom > 0) {
                    videoOwner->DrawShadowSurface(work.destination, secondary[work.player]->surfaces[work.frame->texture], work.source,
                        secondary[work.player]->colorKey, secondary[work.player]->effects[work.effect].flag0048 == -1, 0xb0);
                }
            }
            ++work.effect;
            if (work.effect >= 64) work.effect = 0;
        }
    }
}

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

void Scene3::ClipFrame()
{
    struct ClipWork {
        int vertical, x, y, horizontal;
    } work;
    work.x = -field045c;
    work.y = 240 - field0460;
    work.horizontal = 0;
    work.vertical = 0;
    if (work.x > 320) {
        work.horizontal = 320 - work.x;
        work.x = 320;
    } else if (work.x < 0) {
        work.horizontal = -work.x;
        work.x = 0;
    }
    if (work.y > 240) {
        work.vertical = 240 - work.y;
        work.y = 240;
    } else if (work.y < 0) {
        work.vertical = -work.y;
        work.y = 0;
    }
    videoOwner->FillRectangle(MakeSurfaceRect(0, (work.vertical + 240) * (work.vertical < 0), 320, std::abs(work.vertical)), 0);
    videoOwner->FillRectangle(MakeSurfaceRect((work.horizontal + 320) * (work.horizontal < 0), (work.vertical >= 0) * work.vertical,
        std::abs(work.horizontal), 240 - std::abs(work.vertical)), 0);
    videoOwner->Present();
}

Scene3::Scene3(HWND handle, Secondary **first, Secondary **second, Context *context, Video *video, Input *input, Audio *audio)
: Scene(handle, first, second, context, video, input, audio)
{
    field0440 = 0;
    field0444 = -50;
    field0448 = field0440;
    field044c = field0444;
    field0450 = 5;
    field0454 = -160;
    field0458 = 0;
    phase = 1;
    flag002d = 0;
    field0574 = 0;
    field0576 = 9999;
    field0578 = 3;
    field0588 = 0;
    field0580 = 0.0;
    field058c = 0;
    field0590 = 0;
    field0434 = 0;
    field0438 = 0;
    field043c = 0;
    contextOwner->counter1354 = 0;
    contextOwner->effectFlag1350 = 1;
    numberStyles[0] = MakeSurfaceRect(0,0xea,8,10);
    numberStyles[1] = MakeSurfaceRect(0,0xd2,0x10,0xf);
    numberStyles[2] = MakeSurfaceRect(0,0xe1,7,9);
    numberStyles[3] = MakeSurfaceRect(0,0x11a,0xe,0x16);
    numberStyles[4] = MakeSurfaceRect(0,0x160,8,0xc);
    numberStyles[5] = MakeSurfaceRect(0,0x154,8,0xc);
    numberStyles[6] = MakeSurfaceRect(0,0x148,8,0xc);
    numberStyles[7] = MakeSurfaceRect(0,0x13c,8,0xc);
    numberStyles[8] = MakeSurfaceRect(0,0x130,8,0xc);
    numberStyles[9] = MakeSurfaceRect(0,0x16c,7,10);
    numberStyles[10] = MakeSurfaceRect(0,0x176,7,10);
    numberStyles[11] = MakeSurfaceRect(0,0x180,7,10);
    numberStyles[12] = MakeSurfaceRect(0,0x18a,7,10);
    numberStyles[13] = MakeSurfaceRect(0,0x194,7,10);
    numberStyles[14] = MakeSurfaceRect(0,0x19e,7,10);
    numberStyles[15] = MakeSurfaceRect(0,0x1a8,7,10);
    numberStyles[16] = MakeSurfaceRect(0,0x1b2,7,10);
}

Scene3::~Scene3()
{
}

unsigned char Scene3::Step()
{
    int frame;
    if (timeGetTime() - field0438 >= 1000) {
        field0438 = timeGetTime();
        field043c = field0434;
        field0434 = 0;
    }
    ++field0434;
    if (phase == 1) {
        contextOwner->effectFlag1350 = 1;
        secondary[0] = *secondarySlotA;
        secondary[1] = *secondarySlotB;
        field0440 = 0;
        field0444 = -50;
        field0448 = field0440;
        field044c = field0444;
        field0450 = 5;
        field0454 = -160;
        field0458 = 0;
        field0578 = 3;
        field0574 = 0;
        field0576 = 9999;
        UpdateCamera();
        Slot0();
        FadeIn(contextOwner->characterPalette, 0);
        phase = 0;
    } else if (flag002d == 1) {
        FadeOut(contextOwner->characterPalette, 1, 0, 100);
        delete *secondarySlotA;
        *secondarySlotA = 0;
        delete *secondarySlotB;
        *secondarySlotB = 0;
        if (contextOwner->blob != 0) {
            delete contextOwner->blob;
            contextOwner->blob = 0;
        }
        flag002d = 0;
        phase = 1;
        if (contextOwner->flag14283 > 0) {
            contextOwner->replayFile.Close();
            contextOwner->flag14283 = 0;
            contextOwner->ReleaseMusic();
            return 8;
        }
        if (contextOwner->mode1364 == 6) return 0;
        return 1;
    }
    PollKeyboard();
    if (field0588 != 0) return 3;
    {
        if (flag002d == 2) {
            field0578 = 1;
            if (UpdateRoundExit() != 0) {
                flag002d = 0;
                phase = 1;
                if (contextOwner->flag14283 > 0) {
                    contextOwner->replayFile.Close();
                    contextOwner->flag14283 = 0;
                    contextOwner->ReleaseMusic();
                    delete *secondarySlotA;
                    *secondarySlotA = 0;
                    delete *secondarySlotB;
                    *secondarySlotB = 0;
                    if (contextOwner->blob != 0) {
                        delete contextOwner->blob;
                        contextOwner->blob = 0;
                    }
                    return 8;
                }
                return 5;
            }
        } else if (contextOwner->state1427c != 0) {
            field0578 = contextOwner->state14280;
            contextOwner->state1427c = 0;
        }
        for (frame = 0; frame < (int)(unsigned int)field0578; ++frame) {
            secondary[0]->UpdateInput();
            secondary[1]->UpdateInput();
            UpdateIntro();
            secondary[0]->DispatchState();
            secondary[1]->DispatchState();
            secondary[0]->Slot08();
            secondary[1]->Slot08();
            secondary[0]->Slot06();
            secondary[1]->Slot06();
            secondary[0]->Slot07();
            secondary[1]->Slot07();
            if (contextOwner->counter1354 == 0 && contextOwner->effectFlag1350 == 0) DispatchCollisions();
            ResolvePushboxes();
            secondary[0]->UpdateMovement();
            secondary[1]->UpdateMovement();
            if (secondary[0]->hitstunFrames > 0) --secondary[0]->hitstunFrames;
            else secondary[0]->hitstunFrames = 0;
            if (secondary[1]->hitstunFrames > 0) --secondary[1]->hitstunFrames;
            else secondary[1]->hitstunFrames = 0;
            secondary[0]->UpdateTimers();
            secondary[1]->UpdateTimers();
            PlayCharacterSounds();
            PlayEffectSounds();
            UpdateRound();
        }
        contextOwner->UpdatePaletteFade();
        contextOwner->UpdateFrameControls();
        UpdateCamera();
        if (contextOwner->setting136c != 0 || (contextOwner->setting136c == 0 && contextOwner->framePhase != 0)) Slot0();
        contextOwner->UpdateEffects();
        if (contextOwner->blob != 0) contextOwner->blob->Update();
    }
    return 3;
}

void Scene3::Slot0()
{
    secondary[0]->AdvanceTrail();
    secondary[1]->AdvanceTrail();
    RenderBackground();
    RenderHealthBars();
    RenderShadows();
    contextOwner->RenderEffects(field045c, field0460, 0);
    secondary[0]->RenderLocalEffects(field045c, field0460, 0);
    secondary[1]->RenderLocalEffects(field045c, field0460, 0);
    if (secondary[1]->field0008 >= 200) {
        secondary[0]->Render(field045c + secondary[0]->IsStateGroupB() * (secondary[0]->hitstopFrames % 2) * 2, field0460);
        secondary[1]->Render(field045c + secondary[1]->IsStateGroupB() * (secondary[1]->hitstopFrames % 2) * 2, field0460);
    } else {
        secondary[1]->Render(field045c + secondary[1]->IsStateGroupB() * (secondary[1]->hitstopFrames % 2) * 2, field0460);
        secondary[0]->Render(field045c + secondary[0]->IsStateGroupB() * (secondary[0]->hitstopFrames % 2) * 2, field0460);
    }
    secondary[0]->RenderLocalEffects(field045c, field0460, 1);
    secondary[1]->RenderLocalEffects(field045c, field0460, 1);
    contextOwner->RenderEffects(field045c, field0460, 1);
    contextOwner->RenderEffects(field045c, field0460, 2);
    contextOwner->RenderEffects(field045c, field0460, 3);
    if (contextOwner->blob != 0 && secondary[0]->field30c4 == 0 && secondary[1]->field30c4 == 0 && contextOwner->state14278 == 0) {
        contextOwner->blob->Render(field045c, field0460, 1);
    }
    if (contextOwner->state1420c == 0) {
        secondary[0]->Slot01();
        secondary[1]->Slot01();
    }
    RenderHud();
    if (secondary[0]->comboDisplayHitCount > 1 && secondary[0]->comboDisplayTimer > 0) RenderCombo(secondary[0]);
    if (secondary[1]->comboDisplayHitCount > 1 && secondary[1]->comboDisplayTimer > 0) RenderCombo(secondary[1]);
    if (field058c != 0) {
        if (field0590 % 2 == 0) videoOwner->SaveScreenshot(field0590 / 2, contextOwner->characterPalette);
        ++field0590;
    }
    // Disabled diagnostics are present in the complete original /Od contribution.
    if (false) {
        DrawNumber(80, 100, secondary[0]->health, 2, 0, 0);
        DrawNumber(80, 110, secondary[0]->field0008, 2, 0, 0);
        DrawNumber(80, 120, secondary[0]->field000a, 2, 0, 0);
        DrawNumber(80, 130, (unsigned short)secondary[0]->field000c, 2, 0, 0);
        DrawNumber(280, 100, secondary[1]->health, 2, 0, 0);
        DrawNumber(280, 110, secondary[1]->field0008, 2, 0, 0);
        DrawNumber(280, 120, secondary[1]->field000a, 2, 0, 0);
        DrawNumber(280, 130, (unsigned short)secondary[1]->field000c, 2, 0, 0);
    }
    ClipFrame();
}

void Scene3::UpdateCamera()
{
    int y;
    int x;
    field0448 = field0440;
    if (contextOwner->state14240 > 0) {
        field0448 = contextOwner->state14238;
        if (secondary[0]->hitstopFrames == 0 && secondary[1]->hitstopFrames == 0 &&
            secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) {
            --contextOwner->state14240;
        }
    }
    x = 160 - (int)((secondary[0]->positionX * (field0448 + 50) + secondary[1]->positionX * (50 - field0448)) / 100.0);
    if (x < -319) x = -319;
    else if (x > 0) x = 0;
    if (field0454 < x) {
        field0454 -= (field0454 - x) / 15 - 1;
        if (field0454 > x) field0454 = x;
    } else {
        field0454 -= (field0454 - x) / 15 + 1;
        if (field0454 < x) field0454 = x;
    }
    if (field044c < field0444) {
        field044c += field0450;
        if (field044c > field0444) field044c = field0444;
    } else {
        field044c += field0450;
        if (field044c > field0444) field044c = field0444;
    }
    if (secondary[0]->positionY < -240.0 || secondary[1]->positionY < -240.0) {
        field044c = field0444;
    } else {
        field044c = 20;
    }
    if (contextOwner->state14244 > 0) {
        field044c = contextOwner->state1423c * (1 - (secondary[0]->positionY < secondary[1]->positionY) * 2);
        if (secondary[0]->hitstopFrames == 0 && secondary[1]->hitstopFrames == 0 &&
            secondary[0]->hitstunFrames == 0 && secondary[1]->hitstunFrames == 0) {
            --contextOwner->state14244;
        }
    }
    y = -(((int)secondary[0]->positionY - (secondary[0]->positionY < 0.0) + (int)secondary[1]->positionY - (secondary[1]->positionY < 0.0)) / 2)
        + (((int)secondary[0]->positionY - (secondary[0]->positionY < 0.0) - (int)secondary[1]->positionY + (secondary[1]->positionY < 0.0)) * field044c / 100)
          * ((secondary[0]->positionY - secondary[1]->positionY < 0.0) * 2 - 1);
    if (y < 0) y = 0;
    else if (y > 240) y = 240;
    if (field0458 < y) {
        field0458 -= (field0458 - y) / 10 - 1;
        if (field0458 > y) field0458 = y;
    } else {
        field0458 -= (field0458 - y) / 10 + 1;
        if (field0458 < y) field0458 = y;
    }
    contextOwner->UpdateCameraShake();
    contextOwner->cameraBounds = MakeSurfaceRect(-field0454, -field0458 - 210, 320, 240);
    field045c = field0454 + contextOwner->state1421c;
    field0460 = field0458 + contextOwner->state14220;
}

void Scene3::PlayCharacterSounds()
{
    if (flag002d == 2) {
        for (int i = 0; i < 2; ++i) {
            secondary[i]->pendingContextSoundSlot = -1;
            secondary[i]->pendingCharacterSoundSlot = -1;
        }
    } else {
        for (int i = 0; i < 2; ++i) {
            if (secondary[i]->pendingContextSoundSlot >= 0 && secondary[i]->pendingContextSoundSlot < 65) {
                audioOwner->StartSound(contextOwner->soundSlots[secondary[i]->pendingContextSoundSlot], 0);
                secondary[i]->pendingContextSoundSlot = -1;
            }
            if (secondary[i]->pendingCharacterSoundSlot >= 0 && secondary[i]->pendingCharacterSoundSlot < 50) {
                audioOwner->StartSound(secondary[i]->soundSlots[secondary[i]->pendingCharacterSoundSlot], 0);
                secondary[i]->pendingCharacterSoundSlot = -1;
            }
        }
    }
}

void Scene3::PlayEffectSounds()
{
    int clearIndex;
    int soundIndex;
    if (flag002d == 2) {
        clearIndex = contextOwner->field1382;
        while (clearIndex != contextOwner->field1380) {
            contextOwner->effects[clearIndex].palette = 255;
            ++clearIndex;
            if (clearIndex >= 640) clearIndex = 0;
        }
    } else {
        soundIndex = contextOwner->field1382;
        while (soundIndex != contextOwner->field1380) {
            if ((char)contextOwner->effects[soundIndex].palette >= 0 && (char)contextOwner->effects[soundIndex].palette < 65) {
                audioOwner->StartSound(contextOwner->soundSlots[(char)contextOwner->effects[soundIndex].palette], 0);
                contextOwner->effects[soundIndex].palette = 255;
            }
            ++soundIndex;
            if (soundIndex >= 640) soundIndex = 0;
        }
    }
}

void Scene3::UpdateRound()
{
    if (field0574 != 0) return;
    if (contextOwner->mode1364 == 1) return;
    {
        if (contextOwner->counter1354 != 0) {
            secondary[0]->buttonPulse[0] = 0;
            secondary[0]->buttonPulse[1] = 0;
            secondary[0]->buttonPulse[2] = 0;
            secondary[0]->buttonPulse[3] = 0;
            secondary[1]->buttonPulse[0] = 0;
            secondary[1]->buttonPulse[1] = 0;
            secondary[1]->buttonPulse[2] = 0;
            secondary[1]->buttonPulse[3] = 0;
            if ((secondary[0]->field0008 >= 50 && secondary[0]->IsStateGroupC() == 0) ||
                (secondary[1]->field0008 >= 50 && secondary[1]->IsStateGroupC() == 0) || flag002d == 2) return;
            contextOwner->counter1354 = 0;
            secondary[0]->health = 9999;
            secondary[1]->health = 9999;
            contextOwner->effectFlag1350 = 2;
        } else {
            EffectSpawn effect;
            if (secondary[0]->health <= 0 && secondary[1]->health <= 0) {
                ++secondary[0]->field00ac;
                ++secondary[1]->field00ac;
                if (secondary[0]->field00ac >= (char)contextOwner->selection134e) --secondary[0]->field00ac;
                if (secondary[1]->field00ac >= (char)contextOwner->selection134e) --secondary[1]->field00ac;
                secondary[0]->field0008 = 59;
                secondary[0]->ResetPose();
                secondary[1]->field0008 = 59;
                secondary[1]->ResetPose();
                contextOwner->counter1354 = 1;
                if (contextOwner->effectSelector < 9) ++contextOwner->effectSelector;
            } else if (secondary[0]->health <= 0 && secondary[0]->koDelayFrames == 0) {
                secondary[1]->field30dc += secondary[1]->health;
                if (secondary[1]->field00ac < (char)contextOwner->selection134e - 1) {
                    ++secondary[1]->field00ac;
                    secondary[0]->hitstunFrames += 180;
                    secondary[1]->hitstunFrames += 180;
                    secondary[0]->ResetPose();
                    effect.owner = 0;
                    effect.x = 80.0;
                    effect.y = 100.0;
                    effect.facing = 0;
                    effect.group = 0;
                    effect.layer = 2;
                    effect.payload = 1;
                    effect.type = 19;
                    effect.palette = 29;
                    contextOwner->EmitEffect(&effect);
                    contextOwner->counter1354 = 1;
                    if (contextOwner->effectSelector < 9) ++contextOwner->effectSelector;
                } else {
                    ++secondary[1]->field00ac;
                    secondary[0]->ResetPose();
                    contextOwner->counter1354 = 1;
                    flag002d = 2;
                    field0580 = 0.0;
                    contextOwner->winner134c = 1;
                }
            } else if (secondary[1]->health <= 0 && secondary[1]->koDelayFrames == 0) {
                secondary[0]->field30dc += secondary[0]->health;
                if (secondary[0]->field00ac < (char)contextOwner->selection134e - 1) {
                    ++secondary[0]->field00ac;
                    secondary[0]->hitstunFrames += 180;
                    secondary[1]->hitstunFrames += 180;
                    effect.owner = 0;
                    effect.x = 240.0;
                    effect.y = 100.0;
                    effect.facing = 0;
                    effect.group = 0;
                    effect.layer = 2;
                    effect.payload = 1;
                    effect.type = 19;
                    effect.palette = 29;
                    contextOwner->EmitEffect(&effect);
                    secondary[1]->ResetPose();
                    contextOwner->counter1354 = 1;
                    if (contextOwner->effectSelector < 9) ++contextOwner->effectSelector;
                } else {
                    ++secondary[0]->field00ac;
                    secondary[1]->ResetPose();
                    contextOwner->counter1354 = 1;
                    flag002d = 2;
                    field0580 = 0.0;
                    contextOwner->winner134c = 0;
                }
            }
        }
    }
}

void Scene3::PollKeyboard()
{
    char state[256];
    {
        HRESULT result;
        result = inputOwner->keyboard->GetDeviceState(256, state);
        if (result < 0) { if (result == DIERR_INPUTLOST) inputOwner->keyboard->Acquire(); }
        if (contextOwner->flag14283 == 1 && contextOwner->replayFile.exhausted != 0) {
            contextOwner->replayFile.exhausted = 0;
            flag002d = 1;
        }
        if (flag002d == 0 && contextOwner->mode1364 == 6) {
            contextOwner->PollInput();
            if (contextOwner->buttonA[0] != 0 || contextOwner->buttonA[1] != 0 || contextOwner->buttonB[0] != 0 || contextOwner->buttonB[1] != 0 || (state[DIK_ESCAPE] & 0x80)) {
                flag002d = 1;
                contextOwner->ReleaseMusic();
                field0588 = 0;
            }
        }
        if (flag002d == 0 && (state[DIK_ESCAPE] & 0x80)) {
            flag002d = 1;
            field0588 = 0;
        }
        if ((state[DIK_F4] & 0x80) && contextOwner->effectFlag1350 == 0 && contextOwner->counter1354 == 0 &&
            contextOwner->mode1364 != 0 && contextOwner->mode1364 != 2 && contextOwner->mode1364 != 6) {
            field0574 += 5;
            if (field0574 > 2000) field0574 = 0;
            field0576 = 9999;
            secondary[0]->field30ec = field0574;
            secondary[1]->field30ec = field0574;
            secondary[0]->field30ee = field0576;
            secondary[1]->field30ee = field0576;
        } else if ((state[DIK_F5] & 0x80) && battleKeyHeld == 0 && contextOwner->mode1364 != 0 && contextOwner->mode1364 != 2 && contextOwner->mode1364 != 6) {
            if (field0574 == 1000) {
                if (field0576 == 3332) field0574 = 2000;
                else field0576 = 3332;
            } else field0574 = 1000;
            secondary[0]->field30ec = field0574;
            secondary[1]->field30ec = field0574;
            secondary[0]->field30ee = field0576;
            secondary[1]->field30ee = field0576;
            battleKeyHeld = 1;
        }
        if (contextOwner->mode1364 == 1) {
            if ((state[DIK_F6] & 0x80) && battleKeyHeld == 0) {
                ++contextOwner->flag1346;
                if ((char)contextOwner->flag1346 > 2) contextOwner->flag1346 = 0;
                battleKeyHeld = 1;
            } else if ((state[DIK_F7] & 0x80) && battleKeyHeld == 0) {
                contextOwner->counter1348 = contextOwner->counter1348 == 0;
                battleKeyHeld = 1;
            }
        } else if (contextOwner->mode1364 == 5 && contextOwner->flag14283 == 2 && (state[DIK_F6] & 0x80)) {
            ResetReplay();
        }
        if ((state[DIK_F8] & 0x80) && battleKeyHeld == 0) {
            field0588 = field0588 == 0;
            battleKeyHeld = 1;
        }
        if (field0574 == 2000) {
            field0574 = 0;
            field0576 = 9999;
            secondary[0]->field30ec = field0574;
            secondary[1]->field30ec = field0574;
            secondary[0]->field30ee = field0576;
            secondary[1]->field30ee = field0576;
            secondary[0]->health = 9999;
            secondary[1]->health = 9999;
        }
        if ((state[DIK_F5] & 0x80) || (state[DIK_F6] & 0x80) || (state[DIK_F7] & 0x80) || (state[DIK_F8] & 0x80)) battleKeyHeld = 1;
        else battleKeyHeld = 0;
        // The retail target retains this constant-true skip and full disabled controls.
        if (true) {
        } else {
            if (state[DIK_F1] & 0x80) field0578 = 1;
            if (state[DIK_F2] & 0x80) field0578 = 2;
            if (state[DIK_F3] & 0x80) field0578 = 3;
            if (state[DIK_F9] & 0x80) field058c = 1;
            if (state[DIK_F10] & 0x80) field058c = 0;
            if (state[DIK_F11] & 0x80) field0590 = 0;
            if (state[DIK_F12] & 0x80) {
                secondary[0]->health = 1;
                secondary[1]->health = 1;
            }
        }
        if (contextOwner->flag14283 == 1 && field0588 == 0) {
            if (contextOwner->flag1340 > 0) {
                field0574 = contextOwner->replayFile.ReadWord();
                field0576 = contextOwner->replayFile.ReadWord();
            } else {
                field0574 = 1000;
                field0576 = 9999;
            }
            secondary[0]->field30ec = field0574;
            secondary[1]->field30ec = field0574;
            secondary[0]->field30ee = field0576;
            secondary[1]->field30ee = field0576;
        } else if (contextOwner->flag14283 == 2 && field0588 == 0) {
            contextOwner->replayFile.WriteWord(field0574);
            contextOwner->replayFile.WriteWord(field0576);
        }
    }
}

int Scene3::UpdateRoundExit()
{
    if (field0580 < 100.0) {
        videoOwner->LightenPalette(contextOwner->characterPalette, 0, 255, (int)(100.0 - field0580));
        audioOwner->SetSoundVolume(contextOwner->audioMode, (int)(-field0580 * 100.0 / 2.0) + contextOwner->currentVolume);
    }
    field0580 = field0580 + 1.0;
    if (field0580 >= 200.0) return 1;
    return 0;
}

void Scene3::UpdateIntro()
{
    if (contextOwner->effectFlag1350 == 0) return;
    EffectSpawn effect;
    switch (contextOwner->effectFlag1350) {
    case 1:
        effect.owner = 0;
        effect.x = 160.0;
        effect.y = 120.0;
        effect.facing = 0;
        effect.group = 2;
        effect.layer = 2;
        effect.payload = 1;
        effect.type = 27;
        effect.palette = 255;
        contextOwner->EmitEffect(&effect);
        contextOwner->effectFlag1350 = 99;
        contextOwner->state1352 = 300;
        break;
    case 2:
        effect.owner = 0;
        effect.x = 160.0;
        effect.y = 120.0;
        effect.facing = 0;
        effect.group = 2;
        effect.layer = 2;
        effect.payload = 1;
        effect.type = 5;
        effect.palette = contextOwner->effectSelector + 11;
        contextOwner->EmitEffect(&effect);
        contextOwner->effectFlag1350 = 99;
        contextOwner->state1352 = 270;
        break;
    }
}

void Scene3::ResetReplay()
{
    char path[40];
    char number[8];
    if (contextOwner->mode1364 == 5 && contextOwner->flag14283 == 2) {
        FadeOut(contextOwner->characterPalette, 0, 0, 0);
        contextOwner->replayFile.Close();
        std::strcpy(path, "replay\\data");
        _itoa(contextOwner->field14282 + 1, number, 10);
        std::strcat(path, number);
        std::strcat(path, "-");
        _itoa(contextOwner->field14281 + 1, number, 10);
        std::strcat(path, number);
        std::strcat(path, ".rep");
        contextOwner->replayFile.OpenWrite(path);
        contextOwner->replayFile.WriteWord((short)(*secondarySlotA)->characterId);
        contextOwner->replayFile.WriteWord((short)(*secondarySlotB)->characterId);
        contextOwner->replayFile.WriteWord(104);
        contextOwner->replayFile.WriteWord((short)contextOwner->flag0f32);
        contextOwner->replayFile.WriteWord((short)(*secondarySlotA)->paletteIndex);
        contextOwner->replayFile.WriteWord((short)(*secondarySlotB)->paletteIndex);
        contextOwner->ResetState();
        (*secondarySlotA)->LoadResources();
        (*secondarySlotB)->LoadResources();
        secondary[0]->field30ec = field0574;
        secondary[1]->field30ec = field0574;
        contextOwner->effectFlag1350 = 1;
        field0440 = 0;
        field0444 = -50;
        field0448 = field0440;
        field044c = field0444;
        field0450 = 5;
        field0454 = -160;
        field0458 = 0;
        field0578 = 3;
        UpdateCamera();
        Slot0();
        FadeIn(contextOwner->characterPalette, 0);
    }
}
