/* Rebuilt unit: game/settings/EffectSettings.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/settings/EffectSettings.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *EffectSettings::vfunc_00(unsigned char flags)
{
    this->EffectSettings::~EffectSettings();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
