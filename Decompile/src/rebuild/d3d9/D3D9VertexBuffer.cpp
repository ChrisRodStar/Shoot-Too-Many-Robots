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
