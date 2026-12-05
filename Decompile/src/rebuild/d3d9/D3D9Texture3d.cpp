/* Rebuilt unit: d3d9/D3D9Texture3d.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/d3d9/D3D9Texture3d.h"

extern "C" void opDelete(void *p);

void *D3D9Texture3d::vfunc_02(unsigned char flags) {
    this->D3D9Texture3d::~D3D9Texture3d();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}

void **D3D9Texture3d::vfunc_04(void **out)
{
    *out = m_field_30;
    return out;
}

/* slot 5: writes this+0x34 to *out and returns true. */
bool D3D9Texture3d::vfunc_05(unsigned int *out) {
    *out = m_field_34;
    return true;
}
