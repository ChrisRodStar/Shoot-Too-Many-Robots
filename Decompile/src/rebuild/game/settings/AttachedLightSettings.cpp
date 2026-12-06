/* Rebuilt unit: game/settings/AttachedLightSettings.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/settings/AttachedLightSettings.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *AttachedLightSettings::vfunc_00(unsigned char flags)
{
    this->AttachedLightSettings::~AttachedLightSettings();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
