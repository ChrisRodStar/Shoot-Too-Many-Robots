/* Rebuilt unit: physics/C_LibraryPhysicsModels.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_LibraryPhysicsModels.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *C_LibraryPhysicsModels::vfunc_00(unsigned char flags)
{
    this->C_LibraryPhysicsModels::~C_LibraryPhysicsModels();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
