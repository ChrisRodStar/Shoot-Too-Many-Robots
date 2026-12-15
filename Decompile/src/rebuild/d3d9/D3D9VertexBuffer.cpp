/* Rebuilt unit: d3d9/D3D9VertexBuffer.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/d3d9/D3D9VertexBuffer.h"

void D3D9VertexBuffer::vfunc_02()
{
    if (m_lockCount10 == m_lockLimit14) {
        m_vb->Unlock();
    }
    m_mutex1c.Unlock();
}

struct C005d26b0 { void FUN_005d2400(); void *vfunc_00(int flags); };
void *C005d26b0::vfunc_00(int flags) { FUN_005d2400(); if (flags & 1) ::operator delete(this); return this; }
