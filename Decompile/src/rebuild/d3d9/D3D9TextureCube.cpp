/* Rebuilt unit: d3d9/D3D9TextureCube.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/d3d9/D3D9TextureCube.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *D3D9TextureCube::vfunc_02(unsigned char flags) {
    this->D3D9TextureCube::~D3D9TextureCube();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
