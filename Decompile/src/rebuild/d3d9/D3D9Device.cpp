/* Rebuilt unit: D3D9Device.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/d3d9/D3D9Device.h"

static int ConvertBlendMode(int m) {
    switch (m) {
        case 0: return 1;
        case 1: return 3;
        case 2: return 4;
        case 3: return 5;
        case 4: return 6;
        case 5: return 7;
        case 6: return 8;
        case 7: return 9;
        case 8: return 10;
        case 9: return 2;
        default: return m;
    }
}

void *D3D9Device::vfunc_00(unsigned int flags) {
    Cleanup();
    if (flags & 1) {
        DeleteImageMemory(this);
    }
    return this;
}

void D3D9Device::vfunc_04() {
    field_44 = false;
}

void D3D9Device::vfunc_05(unsigned int flags, const D3D9Color &color, float z, unsigned char stencil) {
    unsigned int d3dFlags = 0;
    if (flags & 1) {
        d3dFlags |= 1;
        field_d0->SetRenderState(0xa8, 0xf);
        field_d0->SetRenderState(0xbe, 0xf);
        field_d0->SetRenderState(0xbf, 0xf);
        field_d0->SetRenderState(0xc0, 0xf);
    }
    if (flags & 2) {
        d3dFlags |= 2;
    }
    if (flags & 4) {
        d3dFlags |= 4;
    }
    unsigned int dw =
        (((unsigned int)(color.a * 255.0f) & 0xff) << 24) |
        (((unsigned int)(color.r * 255.0f) & 0xff) << 16) |
        (((unsigned int)(color.g * 255.0f) & 0xff) << 8) |
        ((unsigned int)(color.b * 255.0f) & 0xff);

    D3D9Color c;
    const float f = 1.0f / 255.0f;
    c.r = f * (float)(unsigned char)(dw >> 16);
    c.g = f * (float)(unsigned char)(dw >> 8);
    c.b = f * (float)(unsigned char)(dw >> 0);
    c.a = f * (float)(unsigned char)(dw >> 24);

    unsigned int dwR = c.r >= 1.0f ? 0xff : c.r <= 0.0f ? 0x00 : (unsigned int)(c.r * 255.0f + 0.5f);
    unsigned int dwG = c.g >= 1.0f ? 0xff : c.g <= 0.0f ? 0x00 : (unsigned int)(c.g * 255.0f + 0.5f);
    unsigned int dwB = c.b >= 1.0f ? 0xff : c.b <= 0.0f ? 0x00 : (unsigned int)(c.b * 255.0f + 0.5f);
    unsigned int dwA = c.a >= 1.0f ? 0xff : c.a <= 0.0f ? 0x00 : (unsigned int)(c.a * 255.0f + 0.5f);
    unsigned int outColor = (dwA << 24) | (dwR << 16) | (dwG << 8) | dwB;

    field_bc->Clear(0, 0, d3dFlags, outColor, z, stencil);
}

bool D3D9Device::vfunc_07() {
    return !field_41;
}

bool D3D9Device::vfunc_08() {
    if (field_43) {
        return false;
    }
    if (!vfunc_46() && !field_42) {
        return false;
    }
    if (field_48 == 0) {
        return false;
    }
    if (!field_41) {
        return true;
    }
    int hr = field_bc->TestCooperativeLevel();
    if (hr == (int)0x88760868 || hr == (int)0x88760827) {
        return false;
    }
    Helper_005cef70();
    if (field_40 == (field_a0 == (void *)1)) {
        Helper_005ce1f0();
    } else if (field_a0 != 0) {
        field_80 = field_24;
        field_84 = field_28;
    }
    if (!Helper_005cf3d0()) {
        return false;
    }
    Helper_005ce2e0();
    field_41 = false;
    return true;
}

void D3D9Device::vfunc_09() {
    field_04 = 0;
    field_08 = 0;
    field_bc->BeginScene();
    vfunc_18(&field_4c);
}

void D3D9Device::vfunc_10() {
    field_bc->EndScene();
    field_44 = true;
}

void D3D9Device::vfunc_11() {
    field_d0->Method_005d2170();
    field_d0->Method_005d1da0();
    for (unsigned int i = 0; i < 4; ++i) {
        Helper_005d1740(i);
    }
    Helper_005c9910();
}

void D3D9Device::vfunc_12(int mode) {
    field_bc->SetRenderState(0x14, ConvertBlendMode(mode));
}

void D3D9Device::vfunc_13(int mode) {
    field_bc->SetRenderState(0x13, ConvertBlendMode(mode));
}

void D3D9Device::vfunc_14() {
    field_d0->vfunc_14_target();
}

D3D9DeviceSize *D3D9Device::vfunc_15() {
    return &field_64;
}

D3D9DeviceSize *D3D9Device::vfunc_16() {
    return &field_4c;
}

unsigned int D3D9Device::vfunc_17() {
    float f = (float)field_84 - (float)field_80 / field_2c;
    if (f >= 0.0f) {
        return (unsigned int)f >> 1;
    }
    return 0;
}

bool D3D9Device::vfunc_19() {
    if (field_44) {
        if (field_bc->Present(0, 0, 0, 0) < 0) {
            field_41 = true;
            return false;
        }
    }
    return true;
}

double D3D9Device::vfunc_20() {
    return (double)field_b8;
}

void D3D9Device::vfunc_22(D3D9DeviceArg22 *p) {
    if (p) {
        field_bc->SetVertexShader(p->field_50);
    } else {
        field_bc->SetVertexShader(0);
    }
}

void D3D9Device::vfunc_29(D3D9DeviceArg29 *p) {
    if (p) {
        field_bc->SetPixelShader(p->field_04);
    } else {
        field_bc->SetPixelShader(0);
    }
}

static inline unsigned int MapPrimType(unsigned int type) {
    switch (type) {
        case 1: return 1;
        case 2: return 2;
        case 3: return 3;
        case 4: return 5;
        case 6: return 6;
        default: return 4;
    }
}

void D3D9Device::vfunc_30(unsigned int a, D3D9DeviceArg30 *b, unsigned int c, unsigned int d) {
    if (b) {
        b->Method_005d2510();
        field_bc->SetStreamSource(a, b->field_08, c, d);
    } else {
        field_bc->SetStreamSource(a, 0, c, d);
    }
}

void D3D9Device::vfunc_34(unsigned int type, unsigned int start, unsigned int count) {
    if (field_0c) {
        field_04 += count;
        field_08 += 1;
    }
    field_bc->DrawPrimitive(MapPrimType(type), start, count);
}

void D3D9Device::vfunc_35(unsigned int type, unsigned int count, const void *data, unsigned int stride) {
    if (field_0c) {
        field_04 += count;
        field_08 += 1;
    }
    field_bc->DrawPrimitiveUP(MapPrimType(type), count, data, stride);
}

void D3D9Device::vfunc_36(unsigned int type, int baseVertex, unsigned int minIdx, unsigned int numVerts, unsigned int startIdx, unsigned int count) {
    if (field_0c) {
        field_04 += count;
        field_08 += 1;
    }
    field_bc->DrawIndexedPrimitive(MapPrimType(type), baseVertex, minIdx, numVerts, startIdx, count);
}

void D3D9Device::vfunc_38(unsigned int a, int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f, unsigned int g, unsigned int h) {
    (void)h;
    field_bc->SetStreamSourceFreq(0, g | 0x40000000);
    field_bc->SetStreamSourceFreq(1, 0x80000001);
    vfunc_36(a, b, c, d, e, f);
    field_bc->SetStreamSourceFreq(1, 1);
    field_bc->SetStreamSourceFreq(0, 1);
}

int D3D9Device::vfunc_39(D3D9DeviceArg39 *p) {
    if (p) {
        return p->MethodA();
    }
    return D3D9DeviceArg39::MethodB();
}

int D3D9Device::vfunc_40(int) {
    return 0;
}

int D3D9Device::vfunc_41() {
    return 0;
}

void D3D9Device::vfunc_42(int idx) {
    D3D9DeviceMode *p = field_d4.first;
    p += idx;
    D3D9DeviceMode mode = *p;
    SetModeHelper(mode);
}

bool D3D9Device::vfunc_44() {
    return field_100;
}

bool D3D9Device::vfunc_45() {
    return field_42;
}

bool D3D9Device::vfunc_46() {
    return field_a0 != 0;
}

void D3D9Device::vfunc_47() {
    field_41 = true;
    field_40 = !field_40;
}

bool D3D9Device::vfunc_48() {
    return field_31;
}

void D3D9Device::vfunc_49() {
    field_31 = !field_31;
    field_b4 = field_31 ? 0 : 0x80000000;
    if (!vfunc_46()) {
        field_41 = true;
    }
}

bool D3D9Device::vfunc_50() {
    D3D9DeviceSize &s = field_4c;
    float r = (float)s.w / (float)s.h;
    return r > 1.45;
}

float D3D9Device::vfunc_51() {
    D3D9DeviceSize &s = field_64;
    return (float)s.w / (float)s.h;
}

float D3D9Device::vfunc_52() {
    return (float)field_74 / (float)field_78;
}

struct D3D9DeviceViewportData {
    unsigned int targetW;
    unsigned int targetH;
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
};

struct D3D9DeviceNativeViewport {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
    float minZ;
    float maxZ;
};

void D3D9Device::vfunc_18(D3D9DeviceSize *p) {
    D3D9DeviceNativeViewport tmp;
    tmp.minZ = 0.0f;
    tmp.maxZ = 1.0f;
    D3D9DeviceViewportData *src = (D3D9DeviceViewportData *)p;
    D3D9DeviceViewportData *dst = (D3D9DeviceViewportData *)&field_64;
    *dst = *src;
    tmp.x = field_6c;
    tmp.y = field_70;
    tmp.width = field_74;
    tmp.height = field_78;
    D3D9DeviceNativeViewport vp = tmp;
    field_bc->SetViewport(&vp);
}

void D3D9Device::vfunc_37(unsigned int type, unsigned int minIdx, unsigned int numVerts, unsigned int count, const void *indexData, int indexFmt, const void *vertexData, unsigned int stride) {
    if (field_0c) {
        field_04 += count;
        field_08 += 1;
    }
    field_bc->DrawIndexedPrimitiveUP(MapPrimType(type), minIdx, numVerts, count, indexData, (indexFmt == 1) ? 0x66 : 0x65, vertexData, stride);
}

int D3D9Device::vfunc_43() {
    for (unsigned int i = 0; i < field_d4.size(); ++i) {
        const D3D9DeviceMode &m = field_d4[i];
        if (m.d == field_134.d && m.c == field_134.c && m.a == field_134.a && m.b == field_134.b) {
            return (int)i;
        }
    }
    return -1;
}

bool D3D9Device::vfunc_53() {
    for (unsigned int i = 0; i < field_d4.size(); ++i) {
        unsigned int fmt = field_d4[i].d;
        if (field_7c->CheckDeviceFormat(0, 1, fmt, 0x100000, 3, 0x74) != 0) {
            return false;
        }
    }
    return true;
}

void *operator new(unsigned int size, int category);
void operator delete(void *ptr, int category);

void *D3D9Device::vfunc_23(void *a) {
    return new (0x14) D3D9Obj50(a);
}

void *D3D9Device::vfunc_24(void *a) {
    return new (0x14) D3D9Obj5C(a);
}

void *D3D9Device::vfunc_26(unsigned int size, unsigned char flags, int indexFmt) {
    unsigned int usage = 0;
    if (flags & 1) {
        usage = 0x20;
    }
    if (flags & 2) {
        usage |= 0x200;
    }
    if (flags & 4) {
        usage |= 0x100;
    }
    if (flags & 8) {
        usage |= 0x40;
    }
    if (flags & 0x10) {
        usage |= 0x80;
    }
    if (flags & 0x20) {
        usage |= 0x10;
    }
    if (flags & 0x40) {
        usage |= 8;
    }
    int fmt = (indexFmt == 1) ? 0x66 : 0x65;
    void *ib = 0;
    field_bc->CreateIndexBuffer(size, usage, fmt, 1, &ib, 0);
    return new (0x14) D3D9IndexBufferObj(ib);
}

void *D3D9Device::vfunc_27(void *a, void *b) {
    return new (0x14) D3D9VertexBufferObj(a, b, 0);
}

void *D3D9Device::vfunc_28(void *a, void *b) {
    return new (0x14) D3D9VertexBufferObj(a, b, 1);
}

void *D3D9Device::vfunc_31(void *a, int width, int height, unsigned int levels, int format) {
    int fmt = ConvertTextureFormat(format);
    if (fmt != 0x29) {
        void *tex = 0;
        field_bc->CreateTexture(width, height, levels, 0, fmt, 1, &tex, 0);
        return new (0x14) D3D9TextureObj(a, tex, GetTextureBytesPerPixel(format) * width * height);
    }
    return 0;
}

template <typename U>
static inline void SafeRelease(U *&p) {
    U *tmp = p;
    p = 0;
    if (tmp) {
        tmp->Release();
    }
}

void *D3D9Device::vfunc_32(D3D9EffectName name, const D3D9ByteBuf &buf) {
    D3D9ID3DXEffect *effect = 0;
    D3D9IUnknown *errors = 0;
    int hr = D3DXCreateEffect(field_bc, buf.begin, buf.size(), 0, 0, 0, 0, &effect, &errors);
    (void)hr;
    SafeRelease(errors);
    effect->SetStateManager(field_d0);
    return new (0x14) D3D9EffectObj(effect, name.MakeStr(1), buf.size());
}
