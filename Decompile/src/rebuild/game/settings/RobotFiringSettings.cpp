/* Rebuilt unit: game/settings/RobotFiringSettings.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/settings/RobotFiringSettings.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *RobotFiringSettings::vfunc_00(unsigned char flags)
{
    this->RobotFiringSettings::~RobotFiringSettings();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
