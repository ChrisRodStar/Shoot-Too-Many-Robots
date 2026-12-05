/* Rebuilt unit: d3d9/D3D9RenderTarget2D.cpp
 *
 * One translation unit per inferred original source file.
 *
 * Status: no function in this file is byte-verified yet. The bodies below
 * are drafts and must not be counted as matched.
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

D3D9RenderTarget2D::~D3D9RenderTarget2D() {
    if (field_2c & 1) {
        if (field_50) {
            field_50->Release();
            field_50 = 0;
        }
        if (field_58) {
            field_58->Release();
            field_58 = 0;
        }
        if (field_4c) {
            field_4c->Release();
            field_4c = 0;
        }
        if (field_54) {
            field_54->Release();
            field_54 = 0;
        }
        field_2c &= 0xfffe;
    }
}
