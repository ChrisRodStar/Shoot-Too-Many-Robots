/* Rebuilt unit: physics/C_LibraryGeometries.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_LibraryGeometries.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *C_LibraryGeometries::vfunc_00(unsigned char flags)
{
    this->C_LibraryGeometries::~C_LibraryGeometries();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
