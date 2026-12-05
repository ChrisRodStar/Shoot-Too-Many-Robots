/* Rebuilt header: d3d9/D3D9DepthStencilSurface.h
 *
 * RTTI: primary vtable 0x009ed958, 8 slots, complete type
 * ".?AVD3D9DepthStencilSurface@@". RTTI hierarchy records direct bases
 * BaseGraphicsObject and BaseTexture (via DepthStencilSurface), the same
 * shape as the sibling D3D9RenderTarget2D, whose payload offsets 0x4..0x2c
 * and 0x30..0x48 are shared.
 *
 * Provenance per slot (this-offset -> evidence):
 *   slot 0  0x005c9960 vfunc_00  release: when this+0x2c bit 0 is set, takes
 *                                this+0x4c, clears it, releases it through
 *                                vtable slot 2 and clears bit 0
 *   slot 1  0x005c9990 vfunc_01  create(): when not yet created, takes the
 *                                surface this+0x4c, queries the device view
 *                                running for this object (0x007640b0) and
 *                                registers the surface as its depth-stencil
 *                                (view vtable slot 0x74, after 0x005d15a0
 *                                turns the format); sets bit 0 and this+0x4c
 *                                on success, otherwise releases the surface
 *   slot 2  0x005c9c40 vfunc_02  scalar deleting destructor (calls the
 *                                DepthStencilSurface destructor at 0x005c9ba0,
 *                                then frees when the flag bit 0 is set)
 *   slot 3  0x008e5da0           second base subobject's destructor
 *   slot 4  0x005c9c30 vfunc_04  writes a null surface to *arg
 *   slot 5  0x0061e4d0           second base subobject's destructor thunk
 *   slot 6  0x005c9860 vfunc_06  per-device rebind: when this is not the
 *                                device's current depth-stencil object, hands
 *                                this+0x4c to the device view (vtable 0x9c)
 *   slot 7  0x005c9900 vfunc_07  empty
 *
 * Class layout (inferred from this-offsets; 0x50 bytes):
 *   0x0000  vptr
 *   0x0004  padding (base graphics object payload)
 *   0x0024  width (unsigned int; vfunc_01 passes it to the surface)
 *   0x0028  height (unsigned int)
 *   0x002c  flags (unsigned short)
 *           bit 0 created (set by vfunc_01, cleared by vfunc_00/vfunc_02)
 *   0x002e  padding (base texture payload begins at 0x30)
 *   0x0030..0x0048 base texture payload
 *   0x0048  format (unsigned int; vfunc_01 passes it to the surface)
 *   0x004c  surface (IDirect3DDepthStencilSurface* view of the base surface)
 *   0x0050..0x005c padding (sibling render target carries views here)
 */

#pragma once

/* COM view of the depth-stencil surface kept at this+0x4c. vfunc_00 releases
   it through vtable slot 2 with `this` pushed, i.e. an __stdcall COM method,
   so the table is spelled out C-style. */
struct D3D9DepthStencilResourceVtbl {
    void (__stdcall *s00)(void *self);
    void (__stdcall *AddRef)(void *self);
    int (__stdcall *Release)(void *self);  /* 0x08 */
};

struct D3D9DepthStencilResource {
    D3D9DepthStencilResourceVtbl *lpVtbl;
};

/* Device view kept by the current render device (RenderDevice::vfunc_04 maps
   it at +0xbc). vfunc_01 registers the depth-stencil surface through slot
   0x74; vfunc_06 (and the seeder at 0x005c9910) swap it through slot 0x9c. */
struct D3D9DepthStencilView {
    virtual void s00();  virtual void s01();  virtual void s02();  virtual void s03();
    virtual void s04();  virtual void s05();  virtual void s06();  virtual void s07();
    virtual void s08();  virtual void s09();  virtual void s10();  virtual void s11();
    virtual void s12();  virtual void s13();  virtual void s14();  virtual void s15();
    virtual void s16();  virtual void s17();  virtual void s18();  virtual void s19();
    virtual void s20();  virtual void s21();  virtual void s22();  virtual void s23();
    virtual void s24();  virtual void s25();  virtual void s26();  virtual void s27();
    virtual void s28();  virtual void s29();  virtual int BindSurface(void *surface); /* 0x74 */
    virtual void s31(void *surface);     /* 0x7c */
    virtual void s32();  virtual void s33();  virtual void s34();  virtual void s35();
    virtual void s36();  virtual void s37();  virtual void *s38();   /* 0x98 */
    virtual void s39(void *surface);     /* 0x9c */
};

/* One level of the base surface chain described by 0x007640b0. */
struct D3D9DepthStencilLevel {
    void *surface;                       /* +0x00 */
    void *field_04;                      /* +0x04 */
    unsigned int level;                  /* +0x08 */
    void *field_0c;                      /* +0x0c */
    unsigned int field_10;               /* +0x10 */
};

/* Snapshot of the current render device, filled by 0x007640b0 from
   RenderDevice::vfunc_04 (device+0xbc) and the base surface (0x98). */
struct D3D9DepthStencilDevice {
    char pad_0000[0x14];
    D3D9DepthStencilLevel *levels;       /* +0x14 */
    unsigned int levelCount;             /* +0x18 */
    D3D9DepthStencilView *view;          /* +0x1c */
    void *baseSurface;                   /* +0x20 */
    unsigned int width;                  /* +0x24 */
    unsigned int height;                 /* +0x28 */
};

/* Seoul engine: slot 4 returns the render device for a type pair. The RTTI
   descriptors the retail vfunc_06 passes are SegGraph::RenderDevice and
   SegGraph::D3D9Device, so those names are used here for typeid to agree.
   The engine object itself is named SeoulEngine. */
struct SegGraphSeoulEngine {
    virtual void s00();  virtual void s01();  virtual void s02();
    virtual void *GetRenderDevice(unsigned int flags, const void *sourceType,
                                  const void *targetType, int isReference); /* 0x10 */
    virtual void s04();
};

namespace SegGraph {
struct RenderDevice {
    virtual void s00();  virtual void s01();  virtual void s02();  virtual void s03();
    virtual void *GetRenderDevice(unsigned int flags, const void *sourceType,
                                  const void *targetType, int isReference);
};
struct D3D9Device : RenderDevice {
    char pad_0004[0xb8];
    D3D9DepthStencilView *field_bc;
};
}

/* The current render device wrapped for 0x007640b0. */
struct D3D9DepthStencilRenderDevice {
    virtual void *s00();  virtual void s01();  virtual void s02();  virtual void s03();
    virtual D3D9DepthStencilView *GetView(); /* 0x10 */
};

class D3D9DepthStencilSurface {
public:
    char pad_0004[0x20];                    /* 0x0004 base payload */
    unsigned int field_24;                  /* 0x005c9990 */
    unsigned int field_28;                  /* 0x005c9990 */
    unsigned int field_2c;                  /* 0x005c9960, 0x005c9990, 0x005c9ba0 */
    char pad_0030[0x18];                    /* 0x0030 base texture payload */
    unsigned int field_48;                  /* 0x005c9990 */
    D3D9DepthStencilResource *field_4c;     /* 0x005c9960, 0x005c9860, 0x005c9990 */
    char pad_0050[0x0c];

    ~D3D9DepthStencilSurface();             /* 0x005c9ba0 */

    virtual void vfunc_00();                /* slot 0: 0x005c9960 */
    virtual void vfunc_01();                /* slot 1: 0x005c9990 */
    virtual void *vfunc_02(unsigned char flags); /* slot 2: 0x005c9c40 */
    virtual void vfunc_03();                /* slot 3: base subobject destructor, 0x008e5da0 */
    virtual void vfunc_04(D3D9DepthStencilResource **out); /* slot 4: 0x005c9c30 */
    virtual void vfunc_05();                /* slot 5: base subobject thunk, 0x0061e4d0 */
    virtual void vfunc_06();                /* slot 6: 0x005c9860 */
    virtual void vfunc_07();                /* slot 7: 0x005c9900 */
};

/* Global engine handle at image VA 0x00af2418: a pointer to an object whose
   vtable slot 4 (offset 0x10) returns the live render device for a type pair
   and which holds the D3D9Device at +0xbc. The source declares it at external
   linkage; the retail global is bound by relocation at match time. */
extern SegGraphSeoulEngine *g_seoulEngine;

/* Object registered with the device while it is the bound depth-stencil
   surface (image VA 0x00b03d74). */
extern D3D9DepthStencilSurface *g_boundDepthStencil;
