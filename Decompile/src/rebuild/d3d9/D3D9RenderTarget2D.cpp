/* Rebuilt unit: d3d9/D3D9RenderTarget2D.cpp
 *
 * One translation unit per inferred original source file.
 *
 * Status: 1 of 5 functions is byte-verified against the retail image
 * (vfunc_00) and is the only entry this file contributes to the registry.
 * vfunc_04 and vfunc_07 below are drafts and must not be counted as matched.
 */

#include "rebuild/d3d9/D3D9RenderTarget2D.h"

void D3D9RenderTarget2D::vfunc_04(void *out) {
    D3D9RenderTarget2DResource *view = field_50;
    *(D3D9RenderTarget2DResource **)out = view;
}

void D3D9RenderTarget2D::vfunc_07() {
    unsigned char f = (unsigned char)(field_2c >> 3);
    if (!(f & 1)) {
        return;
    }
    D3D9RenderTarget2DResource *tmp = field_58;
    field_58 = field_54;
    field_54 = tmp;
    tmp = field_50;
    field_50 = field_4c;
    field_4c = tmp;
}

/* slot 0: releases the four COM views in the order
 * this+0x50, this+0x58, this+0x4c, this+0x54 when this+0x2c bit 0 is set,
 * then clears that bit.
 */
void D3D9RenderTarget2D::vfunc_00() {
    if (!(field_2c & 1))
        return;

    D3D9RenderTarget2DResource *p;

    p = field_50;
    field_50 = 0;
    if (p)
        p->lpVtbl->Release(p);

    p = field_58;
    field_58 = 0;
    if (p)
        p->lpVtbl->Release(p);

    p = field_4c;
    field_4c = 0;
    if (p)
        p->lpVtbl->Release(p);

    p = field_54;
    field_54 = 0;
    if (p)
        p->lpVtbl->Release(p);

    field_2c &= 0xfffe;
}
