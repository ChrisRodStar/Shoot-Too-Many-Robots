/* Rebuilt header: d3d9/D3D9RenderTarget2D.h
 *
 * RTTI: primary vtable 0x009ee930, 8 slots. RTTI hierarchy records direct
 * bases BaseGraphicsObject and BaseTexture (both via RenderTarget2D), and the
 * complete-type name is ".?AVD3D9RenderTarget2D@@".
 *
 * Provenance per slot (this-offset -> evidence):
 *   slot 0  0x005d18e0 vfunc_00  ~D3D9RenderTarget2D(bool deleteFlag):
 *                                releases this+0x50, +0x58, +0x4c, +0x54 when
 *                                this+0x2c bit 0 is set, then clears it
 *   slot 1  0x005d1940 vfunc_01  Create(): uses this+0x24, +0x28 (size),
 *                                +0x2e (unsigned short format), +0x48
 *                                (unsigned int format), +0x50/+0x58 (2D views
 *                                at mip 0) and +0x4c/+0x54 (same view at
 *                                mip 1 when this+0x2c bit 3 is set)
 *   slot 2           -          scalar deleting destructor (0x005d1d50)
 *   slot 3           -          second base subobject's destructor (0x008e5da0)
 *   slot 4  0x005d1d40 vfunc_04  returns this+0x50 to the caller by value
 *   slot 5           -          second base subobject's destructor thunk (0x0061e4d0)
 *   slot 6  0x005d16d0 vfunc_06  per-device register of this+0x54 on the
 *                                device's render target stack
 *   slot 7  0x005d17f0 vfunc_07  swaps the +0x4c/+0x54 view pair with the
 *                                +0x50/+0x58 pair when this+0x2c bit 0 is set
 *
 * Class layout (inferred from this-offsets; 0x5c bytes):
 *   0x0000  vptr
 *   0x0004  padding (base graphics object payload)
 *   0x0024  width (unsigned int; 0x00768220 writes it from the size query)
 *   0x0028  height (unsigned int)
 *   0x002c  flags (unsigned short)
 *           bit 0 created (set by create, cleared by the destructor)
 *           bit 3 also creates a level-1 view (0x00768220, vfunc_01)
 *   0x002e  format (unsigned short D3DFORMAT, passed to CreateTexture)
 *   0x0030..0x0048 padding (base texture payload)
 *   0x0048  format (unsigned int, 0x00768220 converts it)
 *   0x004c  view1 (slot-0 destructor, vfunc_01, vfunc_07)
 *   0x0050  view0 (0x005d18e0, d3d view slot 4 getter, 0x005d1740)
 *   0x0054  view1 (0x005d16d0 passes it to the device, vfunc_07)
 *   0x0058  view0 (0x005d18e0, vfunc_07)
 */

#pragma once

/* COM view of the object pointed to by D3D9RenderTarget2D::field_50: its
   virtual destructor path releases through vtable slot 2 (Release) and the
   surface-type query is slot 18 (0x48). */
struct D3D9RenderTarget2DResource {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void Release();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual int GetDesc(unsigned int level, void *pDesc); /* 0x48 */
};

class D3D9RenderTarget2D {
public:
    char pad_0004[0x20];                /* 0x0004 base payload */
    unsigned int field_24;              /* 0x00768220 writes the queried width */
    unsigned int field_28;              /* 0x00768220 writes the queried height */
    unsigned short field_2c;            /* 0x005d18e0, 0x005d1940, 0x00768220 */
    unsigned short field_2e;            /* 0x005d1940, 0x00768220: D3DFORMAT */
    char pad_0030[0x18];                /* 0x0030 base texture payload */
    unsigned int field_48;              /* 0x00768220, 0x005d1940: format */
    D3D9RenderTarget2DResource *field_4c; /* 0x005d18e0, 0x005d1940, 0x005d17f0 */
    D3D9RenderTarget2DResource *field_50; /* 0x005d18e0, 0x005d1940, 0x005d1d40 */
    D3D9RenderTarget2DResource *field_54; /* 0x005d16d0, 0x005d18e0, 0x005d1940 */
    D3D9RenderTarget2DResource *field_58; /* 0x005d18e0, 0x005d1940, 0x005d17f0 */

    virtual ~D3D9RenderTarget2D();      /* slot 0: 0x005d18e0 */
    virtual void Create();              /* slot 1: 0x005d1940 */
    virtual void vfunc_04(void *out);   /* slot 4: 0x005d1d40 */
    virtual void vfunc_06(int deviceIndex); /* slot 6: 0x005d16d0 */
    virtual void vfunc_07();            /* slot 7: 0x005d17f0 */
};
