// DirectInput enumeration callback and its independently placed device count.
#include "Input.h"

extern Input *enumeratingInput;
unsigned char enumeratedJoysticks = 0;

extern "C" BOOL CALLBACK EnumerateInputDevice(const DIDEVICEINSTANCEA *instance, void *)
{
    DIPROPRANGE range;
    HRESULT result;
    result = enumeratingInput->directInput->CreateDeviceEx(instance->guidInstance, IID_IDirectInputDevice7A, reinterpret_cast<void **>(&enumeratingInput->joysticks[enumeratedJoysticks]), 0);
    if (result < 0) return 1;
    result = enumeratingInput->joysticks[enumeratedJoysticks]->SetDataFormat(&c_dfDIJoystick);
    if (result < 0) return 1;
    result = enumeratingInput->joysticks[enumeratedJoysticks]->SetCooperativeLevel(enumeratingInput->window, 0x16);
    if (result < 0) return 1;
    range.diph.dwSize = sizeof(range);
    range.diph.dwHeaderSize = sizeof(range.diph);
    range.diph.dwObj = 0;
    range.diph.dwHow = DIPH_BYOFFSET;
    range.lMin = -1000;
    range.lMax = 1000;
    result = enumeratingInput->joysticks[enumeratedJoysticks]->SetProperty(DIPROP_RANGE, &range.diph);
    if (result < 0) return 1;
    range.diph.dwObj = 4;
    result = enumeratingInput->joysticks[enumeratedJoysticks]->SetProperty(DIPROP_RANGE, &range.diph);
    if (result < 0) return 1;
    result = enumeratingInput->joysticks[enumeratedJoysticks]->Acquire();
    if (result < 0) return 1;
    ++enumeratedJoysticks;
    if (enumeratedJoysticks < 2) return 1;
    return 0;
}
