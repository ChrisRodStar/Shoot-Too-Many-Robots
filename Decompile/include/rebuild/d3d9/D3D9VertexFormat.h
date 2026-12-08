#pragma once

/* Rebuilt header: d3d9/D3D9VertexFormat.h
 *
 * RTTI primary vtable 0x009eed74, 70 slots. Slot numbering below is the
 * retail vtable index. Provenance, one line per proving retail body:
 *
 *   slot  0  vfunc_00 0x005d3710  this+0x00 vptr written with 0x009eed74,
 *                                  this+0x50 released via vtable slot 2,
 *                                  this+0x04 released via 0x00820e60
 *                                  (scalar deleting destructor for the class)
 *   slot  2  vfunc_02 0x005d3850  this+0x0c interface ptr, returns its +0x04,
 *                                  writes flag byte dst+0x14
 *   slot  3  vfunc_03 0x005d3870  forwards 2 args through this+0x0c
 *   slot  4  vfunc_04 0x005d3910  this+0x08 count, entries at this+0x40 step
 *                                  0x20, field u0/+0 and u1/+4; forwards 4 args
 *   slot  5  vfunc_05 0x005d3890  same table as slot 4; forwards 6 args
 *   slot  8  vfunc_08 0x005d39a0  this+0x08 count, entries at this+0x40
 *                                  step 0x20, returns min entry.u0
 *   slot  9  vfunc_09 0x005d39d0  this+0x08 count, sums entry.u0 and entry.u1
 *   slot 10  vfunc_10 0x0065b170  returns this+0xb0
 *   slot 11  vfunc_11 0x005d3a20  this+0xb0 minus (iface+0x14 << iface+0x00)
 *   slot 12  vfunc_12 0x005d3980  forwards 1 arg through this+0x0c
 *   slot 35  vfunc_35 0x005d3c40  clears this+0x04->+0x210, this+0x04 = 0
 *   slot 36  vfunc_36 0x005d3b00  builds a 0x24 stack struct for device call
 *   slot 37  vfunc_37 0x005d3b20  device slot 118, flags 0x2000
 *   slot 38  vfunc_38 0x005d3b40  device slot 119, flags 0x8000
 *   slot 39  vfunc_39 0x005d3b60  device slot 118, flags 0x1000
 *   slot 40  vfunc_40 0x005d3b80  device slot 119, flags 0x4000
 *   slot 42  vfunc_42 0x005d3ba0  forwards through this+0x0c slot 0
 *   slot 43  vfunc_43 0x005d3bb0  forwards through this+0x0c slot 1
 *   slot 44  vfunc_44 0x005d3bc0  forwards through this+0x0c slot 2
 *   slot 45  vfunc_45 0x006c7ba0  forwards through this+0x0c slot 3
 *   slot 48  vfunc_48 0x005d3c20  forwards through this+0x0c slot 6
 *   slot 50  vfunc_50 0x005d3bd0  forwards through this+0x0c slot 8
 *   slot 51  vfunc_51 0x005d3be0  forwards through this+0x0c slot 9
 *   slot 54  vfunc_54 0x005d3cc0  this+0x08 = 0x009eedb4, this+0x00 = 0x009ce204
 *   slot 56  vfunc_56 0x005d3cf0  zeroes 6 source words, forwards this+0xa4 slot 0
 *   slot 57  vfunc_57 0x005d3d20  this+0xb0 += n, forwards this+0xa4 slot 1
 *   slot 58  vfunc_58 0x005d3d50  this+0xb0 -= n, forwards this+0xa4 slot 2
 *   slot 59  vfunc_59 0x005d3d80  this+0xb0 += b - a, forwards this+0xa4 slot 3
 *   slot 60  vfunc_60 0x005d3dc0  this+0xb0 += n, forwards this+0xa4 slot 4
 *   slot 61  vfunc_61 0x005d3df0  this+0xb0 -= n, forwards this+0xa4 slot 5
 *   slot 64  vfunc_64 0x005d3e40  forwards through this+0xa4 slot 8
 *   slot 66  vfunc_66 0x005d3e20  forwards through this+0xa4 slot 10
 *   slot 67  vfunc_67 0x005d3e30  forwards through this+0xa4 slot 11
 *   slot 68  vfunc_68 0x005d4140  this+0x04 = this+0x00 = 0x009ce204
 *
 * Layout (this-relative offsets, from the bodies above):
 *   +0x000  vptr (0x009eed74)
 *   +0x004  refcounted pool object; released with 0x00820e60, and the
 *           vfunc_35 slot clears its byte at +0x210
 *   +0x008  stream count (unsigned int)
 *   +0x00c  D3D9VertexFormatIface* (IDirect3D9-shaped: slot 8 is
 *           GetAdapterDisplayMode, and +0x00/+0x14 are its stride/shift)
 *   +0x010  named padding up to the stream table
 *   +0x040  stream table, 0x20 bytes per entry:
 *             +0x00 offset, +0x04 size, +0x10 pool interface released on
 *             destruction, rest unknown
 *   +0xa4   allocation interface (slots 0..11 used by vfunc_56..67)
 *   +0xb0   running byte total (vfunc_10, vfunc_11 and the slots 56..61)
 *   +0xb4   end of the object as observed; no body reads past it
 */

struct D3D9VertexFormatIface;

/* Stream table entry (0x20 bytes), first entry at this+0x30. The two fields
 * the bodies read are at +0x10 (offset) and +0x14 (size). */
struct D3D9VertexStream
{
    void *resource;      /* +0x00 released through its vtable slot 2 by ~D3D9VertexFormat */
    unsigned int _unk_04;
    unsigned int _unk_08;
    unsigned int _unk_0c;
    unsigned int offset; /* +0x10 first byte of the stream inside the vertex buffer */
    unsigned int size;   /* +0x14 size in bytes */
    unsigned int _unk_18;
    unsigned int _unk_1c;
};

/* Interface object at this+0x0c. Slot order is the observed retail call
 * order, not IDirect3D9's; V00 is the shift count vfunc_11 uses. */
struct D3D9VertexFormatIface
{
    virtual int V00(unsigned int a);   /* +0x00 */
    virtual int V04(unsigned int a);   /* +0x04 */
    virtual int V08(unsigned int a);   /* +0x08 */
    virtual int V0c(unsigned int a);   /* +0x0c */
    virtual int V10();   /* +0x10 */
    virtual int V14();   /* +0x14 */
    virtual int V18();   /* +0x18 */
    virtual int V1c();   /* +0x1c */
    virtual int V20();   /* +0x20 */
    virtual int V24();   /* +0x24 */
    virtual int V28();   /* +0x28 */
    virtual int V2c();   /* +0x2c */

    int Compute(unsigned int a, unsigned int b, unsigned int *out);
    int ReleaseRange(unsigned int a, int flag);

    /* Non-virtual helper the stream lookup forwards to (retail 0x005e13a0).
     * Called with the interface pointer in ecx and the matching stream entry. */
    int ResolveStream(D3D9VertexStream *entry, unsigned int idx, unsigned int a,
                      unsigned int b);

    /* Non-virtual helper the second stream lookup forwards to (retail
     * 0x005e1500). Takes the matching stream entry plus three values. */
    int ResolveStreamEx(D3D9VertexStream *entry, unsigned int idx, unsigned int a,
                        unsigned int b, unsigned int c);
};

/* Allocation interface at this+0xa4: slots 0..11 used by vfunc_56..67. */
struct D3D9VertexFormatAlloc
{
    virtual int M00(unsigned int a);
    virtual int M04(unsigned int a, unsigned int b);
    virtual int M08(unsigned int a, unsigned int b, unsigned int c);
    virtual int M0c(unsigned int a, unsigned int b, unsigned int c, void *d);
    virtual int M10(unsigned int a, unsigned int b, unsigned int c, void *d);
    virtual int M14(unsigned int a, unsigned int b, unsigned int c);
    virtual int M18();
    virtual int M1c();
    virtual int M20();
    virtual int M24();
    virtual int M28(unsigned int a);
    virtual int M2c(unsigned int a);
};

/* The result filled in by vfunc_02 (returned by value, 0x18 bytes). */
struct D3D9VertexFormatInfo
{
    void *data;              /* +0x00 */
    unsigned int field_04;   /* +0x04 */
    unsigned int field_08;   /* +0x08 */
    unsigned int field_0c;   /* +0x0c */
    unsigned int field_10;   /* +0x10 */
    unsigned char field_14;  /* +0x14 */
    unsigned char _pad_15[3];/* +0x15 */
};

/* Base class of D3D9VertexFormat (RTTI base). Its retail vtable 0x009eed68
 * holds only the virtual destructor pair, and it owns the stream table
 * allocation at +0x04 that ~VertexFormat releases with 0x00820e60. */
class VertexFormat
{
public:
    virtual ~VertexFormat();

    void *m_pStreamTable;            /* +0x004 released with 0x00820e60 */
};

/* C-style interface for the stream resource released by ~D3D9VertexFormat.
 * The retail release is vtable slot 2 and takes the resource pointer on the
 * stack (ecx holds the vtable), so it is modelled as an explicit-self hook. */
struct D3D9StreamResourceVTable
{
    void *slot_00;
    void *slot_01;
    void (__cdecl *Release)(void *self);   /* +0x08 */
};

struct D3D9StreamResource
{
    D3D9StreamResourceVTable *vptr;        /* +0x00 */
};

/* All 70 vtable slots are declared, in retail order, so internal virtual
 * calls get the retail vtable offset. Slots with no body in this unit are
 * declared int and left undefined here. */
class D3D9VertexFormat : public VertexFormat
{
public:
    virtual ~D3D9VertexFormat();                                  /* slot 0 */
    virtual D3D9VertexFormat * vfunc_00(unsigned int flags);
    virtual D3D9VertexFormatInfo vfunc_02();
    virtual int vfunc_03(unsigned int a, unsigned int b);
    virtual bool vfunc_04(unsigned int idx, unsigned int a, unsigned int b);
    virtual bool vfunc_05(unsigned int idx, unsigned int a, unsigned int b, unsigned int c);
    virtual int slot_06();
    virtual int slot_07();
    virtual int vfunc_08();
    virtual int vfunc_09();
    virtual int vfunc_10();
    virtual int vfunc_11();
    virtual int vfunc_12(unsigned int a);
    virtual int slot_13();
    virtual int slot_14();
    virtual int slot_15();
    virtual int slot_16();
    virtual int slot_17();
    virtual int slot_18();
    virtual int slot_19();
    virtual int slot_20();
    virtual int slot_21();
    virtual int slot_22();
    virtual int slot_23();
    virtual int slot_24();
    virtual int slot_25();
    virtual int slot_26();
    virtual int slot_27();
    virtual int slot_28();
    virtual int slot_29();
    virtual int slot_30();
    virtual int slot_31();
    virtual int slot_32();
    virtual int slot_33();
    virtual int slot_34();
    virtual void vfunc_35();
    virtual int vfunc_36();
    virtual void * vfunc_37(unsigned int a);
    virtual bool vfunc_38(int a, int b);
    virtual void * vfunc_39(unsigned int a, unsigned int b);
    virtual bool vfunc_40(unsigned int a, int b);
    virtual int slot_41();
    virtual int vfunc_42(unsigned int a);
    virtual int vfunc_43(unsigned int a);
    virtual int vfunc_44(unsigned int a);
    virtual int vfunc_45(unsigned int a);
    virtual int slot_46();
    virtual int slot_47();
    virtual int vfunc_48();
    virtual int slot_49();
    virtual int vfunc_50();
    virtual int vfunc_51();
    virtual int slot_52();
    virtual int slot_53();
    virtual void vfunc_54(unsigned char flags);
    virtual int slot_55();
    virtual void vfunc_56(unsigned int *dst);
    virtual void vfunc_57(unsigned int a, unsigned int b);
    virtual void vfunc_58(unsigned int a, unsigned int b, unsigned int c);
    virtual void vfunc_59(unsigned int a, unsigned int b, unsigned int c, void *d);
    virtual void vfunc_60(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
    virtual void vfunc_61(unsigned int a, unsigned int b, unsigned int c);
    virtual int slot_62();
    virtual int slot_63();
    virtual int vfunc_64();
    virtual int slot_65();
    virtual int vfunc_66(unsigned int a);
    virtual int vfunc_67(unsigned int a);
    virtual void vfunc_68(unsigned char flags);
    virtual int slot_69();

protected:
    unsigned int m_streamCount;      /* +0x008 */
    D3D9VertexFormatIface *m_pIface; /* +0x00c */
    unsigned int _pad_010[8];        /* +0x010 */
    D3D9VertexStream m_streams[3];   /* +0x030 */
    unsigned int _pad_090[5];        /* +0x090 */
    D3D9VertexFormatAlloc *m_pAlloc; /* +0x0a4 */
    unsigned int _unk_a8;            /* +0x0a8 */
    unsigned int _unk_ac;            /* +0x0ac */
    unsigned int m_byteTotal;        /* +0x0b0 */
};
