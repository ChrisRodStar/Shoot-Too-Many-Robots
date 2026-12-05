/* Rebuilt unit: d3d9/D3D9DepthStencilSurface.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/d3d9/D3D9DepthStencilSurface.h"

extern "C" void opDelete(void *p);

/* If the surface-valid bit at +0x2c is set, drop the COM view at +0x4c
 * through its Release slot and clear that bit.
 */
void D3D9DepthStencilSurface::vfunc_00()
{
    if (field_2c & 1u) {
        D3D9DepthStencilResource *resource = field_4c;
        field_4c = 0;
        if (resource) {
            resource->lpVtbl->Release(resource);
        }
        field_2c &= ~1u;
    }
}

/* Scalar deleting destructor. */
void *D3D9DepthStencilSurface::vfunc_02(unsigned char flags)
{
    D3D9DepthStencilSurface::~D3D9DepthStencilSurface();
    if (flags & 1)
        opDelete(this);
    return this;
}

void D3D9DepthStencilSurface::vfunc_04(D3D9DepthStencilResource **out)
{
    *out = 0;
}

void D3D9DepthStencilSurface::vfunc_07()
{
}
