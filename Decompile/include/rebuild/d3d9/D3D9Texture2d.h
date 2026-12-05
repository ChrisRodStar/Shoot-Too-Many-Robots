/* Rebuilt header: d3d9/D3D9Texture2d.h
 *
 * RTTI: primary vtable 0x009eec9c, 10 slots. The RTTI hierarchy records
 * direct bases Texture2d, BaseTexture and BaseGraphicsObject; the
 * complete-type destructor installs 0x009eec9c (0x005d2ad0) and then the
 * base vtable 0x009eec34.
 *
 * Provenance per slot (this-offset -> evidence):
 *   slot 0  0x005eb5a0  inherited base destructor
 *   slot 1  0x005eb5a0  inherited base destructor
 *   slot 2  0x005d2e80 vfunc_02 scalar deleting destructor: runs the
 *                      destructor at 0x005d2ad0 and releases the object
 *                      through 0x00821090 when the delete flag is set
 *   slot 3  0x008e5da0 second base destructor (returns 0)
 *   slot 4  0x006885a0 second base subobject destructor
 *   slot 5  0x005d2e70 vfunc_05 copies this+0x2c out and returns true
 *   slot 6  0x005d2930 vfunc_06 locks a texture level and fills a 5-dword
 *                      result (uses this+0x2c, sets this+0x34)
 *   slot 7  0x005d2890 vfunc_07 locks a texture level without a caller rect
 *                      and fills the same 5-dword result
 *   slot 8  0x005d2a00 vfunc_08 forwards a rect to this+0x2c slot 0x50 and
 *                      clears this+0x34 when it was set
 *   slot 9  0x005d2b40 vfunc_09 releases this+0x2c, re-gets level 0, and
 *                      copies the level size into this+0x24/this+0x28
 *
 * Class layout (inferred from this-offsets; 0x38 bytes):
 *   0x0000  vptr
 *   0x0004  padding (Texture2d / BaseTexture / BaseGraphicsObject payload)
 *   0x0024  width (unsigned int; written by 0x005d2b40 from the level desc)
 *   0x0028  height (unsigned int; written by 0x005d2b40)
 *   0x002c  texture (D3D9Texture2dResource*, level-0 surface owner; used by
 *           every slot above; the destructor 0x005d2ad0 releases it)
 *   0x0030  field_30 (unsigned int; vfunc_05 returns it)
 *   0x0034  dirty (unsigned char; set by vfunc_06/07, cleared by vfunc_08)
 */

#pragma once

/* The D3D9 texture kept at this+0x2c, reached through its COM vtable. The
   unit body calls slots 0x08 (Release), 0x44 (GetLevelDesc), 0x48
   (GetSurfaceLevel), 0x4c (LockRect) and 0x50 (UnlockRect) with an explicit
   self pointer, so they are modelled as __stdcall thunks with the object
   passed explicitly instead of C++ members. */
struct D3D9Texture2dVtbl {
    void *slot_00;                                       /* 0x00 */
    long (__stdcall *AddRef)(void *self);                 /* 0x04 */
    long (__stdcall *Release)(void *self);                /* 0x08 */
    void *slot_0c[14];                                   /* 0x0c..0x40 */
    long (__stdcall *GetLevelDesc)(void *self, unsigned int level,
                                   void *desc);          /* 0x44 */
    long (__stdcall *GetSurfaceLevel)(void *self, unsigned int level,
                                      void **surface);   /* 0x48 */
    long (__stdcall *LockRect)(void *self, unsigned int level,
                               void *locked, const void *rect,
                               unsigned int flags);      /* 0x4c */
    long (__stdcall *UnlockRect)(void *self, unsigned int level); /* 0x50 */
};

struct D3D9Texture2d {
    char pad_0004[0x20];                /* 0x0004 base payload */
    unsigned int field_24;              /* written by vfunc_09 */
    unsigned int field_28;              /* written by vfunc_09 */
    void *field_2c;                     /* texture; read by every slot below */
    unsigned int field_30;              /* vfunc_05 */
    unsigned char field_34;             /* vfunc_06/07 set, vfunc_08 clears */

    virtual ~D3D9Texture2d();                              /* slot 2 */
    virtual void *vfunc_02(unsigned char flags);           /* slot 2: 0x005d2e80 */
    virtual bool vfunc_05(unsigned int *out);              /* slot 5 */
    virtual char vfunc_06(unsigned int level, const void *rect, void *out,
                          unsigned int flags);           /* slot 6 */
    virtual char vfunc_07(unsigned int level, void *out,
                          unsigned int flags);           /* slot 7 */
    virtual void vfunc_08(unsigned int level);             /* slot 8 */
    virtual void vfunc_09(void *texture);                  /* slot 9 */
};
