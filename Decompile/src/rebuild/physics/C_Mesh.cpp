/* Rebuilt unit: physics/C_Mesh.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/C_Mesh.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *C_Mesh::vfunc_00(unsigned char flags)
{
    this->C_Mesh::~C_Mesh();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
