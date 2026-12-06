/* Rebuilt unit: physics/C_Triangles.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_Triangles.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *C_Triangles::vfunc_00(unsigned char flags)
{
    this->C_Triangles::~C_Triangles();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
