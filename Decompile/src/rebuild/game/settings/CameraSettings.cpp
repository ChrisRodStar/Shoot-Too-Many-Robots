#include "rebuild/game/settings/CameraSettings.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *CameraSettings::vfunc_00(unsigned int flags)
{
    SettingsBase::~SettingsBase();
    if (flags & 1)
        opDelete(this);
    return this;
}
