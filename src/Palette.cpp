// Palette file conversion and original nearest-color lookup construction.
#include "Engine.h"

Video::Video()
{
    doubleResolution = 0;
    for (int i = 0; i < 512; ++i) squaredDifference[i] = (i - 256) * (i - 256) / 4;
}
