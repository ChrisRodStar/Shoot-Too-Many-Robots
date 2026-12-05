#include "rebuild/game/InputDevice.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *InputDevice::vfunc_00(unsigned int flags)
{
    InputDevice::~InputDevice();
    if (flags & 1)
        opDelete(this);
    return this;
}
