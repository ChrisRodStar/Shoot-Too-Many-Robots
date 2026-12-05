/* Rebuilt unit: d3d9/D3D9Texture2d.cpp
 *
 * One translation unit per inferred original source file.
 *
 * Status: 4 of 6 functions are byte-verified against the retail image
 * (vfunc_02, vfunc_05, vfunc_08, vfunc_09) and are the only entries this file
 * contributes to the registry. vfunc_06 and vfunc_07 below are drafts and
 * are NOT byte-exact.
 */

#include "rebuild/d3d9/D3D9Texture2d.h"

/* Copies a 16-byte rectangle (dst, src) and returns dst. */
extern "C" void *__cdecl D3D9Texture2dCopyRect(void *dst, const void *src);

/* Maps a D3DFORMAT to the engine pixel-format enum. */
extern "C" int __cdecl D3D9Texture2dFormatFromD3D(unsigned int format);

extern "C" void opDelete(void *p);

struct D3D9LockedRect {
    unsigned int pitch;      /* 0x00 */
    void *bits;              /* 0x04 */
};

struct D3DSurfaceDesc {
    unsigned int format;     /* 0x00 */
    unsigned int type;       /* 0x04 */
    unsigned int usage;      /* 0x08 */
    unsigned int pool;       /* 0x0c */
    unsigned int multiSample; /* 0x10 */
    unsigned int quality;    /* 0x14 */
    unsigned int width;      /* 0x18 */
    unsigned int height;     /* 0x1c */
};

struct D3D9LockResult {
    unsigned int a;          /* 0x00 */
    unsigned int b;          /* 0x04 */
    unsigned int c;          /* 0x08 */
    unsigned int d;          /* 0x0c */
    int format;              /* 0x10 */
};

#define VTBL(p) (*(D3D9Texture2dVtbl *)(*(void **)(p)))

/* Scalar deleting destructor. */
void *D3D9Texture2d::vfunc_02(unsigned char flags) {
    D3D9Texture2d::~D3D9Texture2d();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}

bool D3D9Texture2d::vfunc_05(unsigned int *out) {
    *out = field_30;
    return true;
}

char D3D9Texture2d::vfunc_06(unsigned int level, const void *rect, void *out,
                             unsigned int flags) {
    D3D9LockResult *result = (D3D9LockResult *)out;
    D3DSurfaceDesc desc;
    D3D9LockedRect locked;
    void *texture = field_2c;
    void *staged;

    if (!texture) {
        return 0;
    }
    if (VTBL(texture).GetLevelDesc(texture, level, &desc) < 0) {
        return 0;
    }
    staged = D3D9Texture2dCopyRect(&rect, rect);
    if (VTBL(texture).LockRect(texture, level, &locked, &rect,
                               (flags != 1) ? 0x10 : 0) < 0) {
        return 0;
    }
    result->a = *(unsigned int *)staged;
    result->b = ((unsigned int *)staged)[1];
    result->c = ((unsigned int *)staged)[2];
    result->d = ((unsigned int *)staged)[3];
    result->format = D3D9Texture2dFormatFromD3D(desc.format);
    field_34 = 1;
    return 1;
}

char D3D9Texture2d::vfunc_07(unsigned int level, void *out,
                             unsigned int flags) {
    D3D9LockResult *result = (D3D9LockResult *)out;
    D3DSurfaceDesc desc;
    D3D9LockedRect locked;
    void *texture = field_2c;

    if (!texture) {
        return 0;
    }
    if (VTBL(texture).GetLevelDesc(texture, level, &desc) < 0) {
        return 0;
    }
    if (VTBL(texture).LockRect(texture, level, &locked, 0,
                               (flags != 1) ? 0x10 : 0) < 0) {
        return 0;
    }
    result->a = (unsigned int)locked.bits;
    result->b = locked.pitch;
    result->c = desc.width;
    result->d = desc.height;
    result->format = D3D9Texture2dFormatFromD3D(desc.format);
    field_34 = 1;
    return 1;
}

void D3D9Texture2d::vfunc_08(unsigned int level) {
    if (field_2c && field_34) {
        VTBL(field_2c).UnlockRect(field_2c, level);
        field_34 = 0;
    }
}

void D3D9Texture2d::vfunc_09(void *texture) {
    D3DSurfaceDesc desc;

    VTBL(field_2c).Release(field_2c);
    field_2c = texture;
    VTBL(field_2c).AddRef(field_2c);
    if (field_2c) {
        VTBL(field_2c).GetLevelDesc(field_2c, 0, &desc);
        field_24 = desc.width;
        field_28 = desc.height;
    }
}
