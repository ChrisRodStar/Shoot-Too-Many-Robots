/* Rebuilt unit: d3d9/D3D9IndexBuffer.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/d3d9/D3D9IndexBuffer.h"

void* D3D9IndexBuffer::vfunc_01(unsigned int offset, unsigned int size, unsigned char flags)
{
    void* data = 0;
    unsigned int d3dFlags = 0;
    if (flags & 0x01) d3dFlags |= 0x2000;
    if (flags & 0x02) d3dFlags |= 0x4000;
    if (flags & 0x04) d3dFlags |= 0x8000;
    if (flags & 0x08) d3dFlags |= 0x1000;
    if (flags & 0x10) d3dFlags |= 0x0800;
    if (flags & 0x20) d3dFlags |= 0x0010;
    m_ib->Lock(offset, size, &data, d3dFlags);
    return data;
}

void D3D9IndexBuffer::vfunc_02()
{
    m_ib->Unlock();
}

struct C005d2390 { void FUN_005d2330(); void *vfunc_00(int flags); };
void *C005d2390::vfunc_00(int flags) { FUN_005d2330(); if (flags & 1) ::operator delete(this); return this; }
