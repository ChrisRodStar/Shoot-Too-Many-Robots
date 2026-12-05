#include "rebuild/game/ui/GUIScreen_Settings.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *GUIScreen_Settings::vfunc_00(unsigned int flags)
{
    GUIScreen_Settings::~GUIScreen_Settings();
    if (flags & 1)
        opDelete(this);
    return this;
}
