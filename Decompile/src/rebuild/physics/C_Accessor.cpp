/* Rebuilt unit: physics/C_Accessor.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_Accessor.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *C_Accessor::vfunc_00(unsigned char flags)
{
    this->C_Accessor::~C_Accessor();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}

/* Returns accessor element-type constant. */
int C_Accessor::vfunc_01()
{
    return 11;
}
