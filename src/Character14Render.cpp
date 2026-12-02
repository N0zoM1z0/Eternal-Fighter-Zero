// Ikumi normal resource icons and alternate-mode clipped gauge.
#include "CharacterViews.h"
extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

void Character14::Slot01()
{
    SurfaceRect destination;
    {
        PatternFrame frame;
        {
            SurfaceRect source;
            if (field3150 == 0) {
                frame = patterns[43].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - frame.width, 31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (field3150 > 0) {
                frame = patterns[44].frames[0];
                source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, frame.width, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - frame.width, 31 - frame.v, frame.width, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (field3150 > 0) {
                frame = patterns[42].frames[0];
                source = MakeSurfaceRect(0, 0, field3150 * frame.width / 1260, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect(49 - frame.u, 31 - frame.v, field3150 * frame.width / 1260, frame.height);
                } else {
                    destination = MakeSurfaceRect((frame.u + 271) - field3150 * frame.width / 1260, 31 - frame.v, field3150 * frame.width / 1260, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
            }
            if (field3150 == 0) {
                frame = patterns[38].frames[0];
                source = MakeSurfaceRect(0, 0, field3148 * frame.width / 100, frame.height);
                if (player == 0) {
                    destination = MakeSurfaceRect((field314c * 8 + 50) - frame.u, 31 - frame.v, field3148 * frame.width / 100, frame.height);
                } else {
                    destination = MakeSurfaceRect(((270 - field314c * 8) + frame.u) - field3148 * frame.width / 100, 31 - frame.v, field3148 * frame.width / 100, frame.height);
                }
                videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                if (field314c > 0) {
                    if (field314c > 0) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(50 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 270) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 1) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(58 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 262) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 2) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(66 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 254) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 3) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(74 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 246) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 4) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(82 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 238) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 5) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(90 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 230) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 6) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(98 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 222) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                    if (field314c > 7) {
                        if (field314c < 9) frame = patterns[41].frames[0];
                        if (field314c < 6) frame = patterns[40].frames[0];
                        if (field314c < 3) frame = patterns[39].frames[0];
                        source = MakeSurfaceRect(0, 0, frame.width, frame.height);
                        if (player == 0) {
                            destination = MakeSurfaceRect(106 - frame.u, 31 - frame.v, frame.width, frame.height);
                        } else {
                            destination = MakeSurfaceRect((frame.u + 214) - frame.width, 31 - frame.v, frame.width, frame.height);
                        }
                        videoOwner->DrawSurface(destination, surfaces[frame.texture], source, colorKey, 0);
                    }
                }
            }
        }
    }
}
