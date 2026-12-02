#pragma once

/* D3D9Device: Direct3D 9 rendering device wrapper.
 *
 * RTTI: primary vtable at 0x009ee4ec has 54 slots (slot 0 is the deleting
 * destructor).
 *
 * Layout provenance, one line per proving retail body (offset -> evidence):
 *   0x005d1040 vfunc_48  this+0x31 bool
 *   0x005d1010 vfunc_07  this+0x41 bool (returns field_41 == 0)
 *   0x005d1020 vfunc_45  this+0x42 bool
 *   0x005d1000 vfunc_04  this+0x44 bool (set to false)
 *   0x005d1050 vfunc_51  this+0x64, this+0x68 unsigned int (returns float ratio)
 *   0x005d1080 vfunc_52  this+0x74, this+0x78 unsigned int (returns float ratio)
 *   0x005d1030 vfunc_44  this+0x100 bool
 */

void DeleteImageMemory(void *ptr);

struct D3D9DeviceSize {
    unsigned int w;
    unsigned int h;
};

struct D3D9DeviceID3D9 {
    virtual void slot_00();
    virtual void slot_01();
    virtual void slot_02();
    virtual int __stdcall TestCooperativeLevel(); /* 0x0c */
    virtual void slot_04();
    virtual void slot_05();
    virtual void slot_06();
    virtual void slot_07();
    virtual void slot_08();
    virtual void slot_09();
    virtual void slot_10();
    virtual void slot_11();
    virtual void slot_12();
    virtual void slot_13();
    virtual void slot_14();
    virtual void slot_15();
    virtual void slot_16();
    virtual int __stdcall Present(void *, void *, void *, void *); /* 0x44 */
    virtual void slot_18();
    virtual void slot_19();
    virtual void slot_20();
    virtual void slot_21();
    virtual void slot_22();
    virtual int __stdcall CreateTexture(unsigned int, unsigned int, unsigned int, unsigned int, int, unsigned int, void **, void *); /* 0x5c */
    virtual void slot_24();
    virtual void slot_25();
    virtual void slot_26();
    virtual int __stdcall CreateIndexBuffer(unsigned int, unsigned int, int, unsigned int, void **, void *); /* 0x6c */
    virtual void slot_28();
    virtual void slot_29();
    virtual void slot_30();
    virtual void slot_31();
    virtual void slot_32();
    virtual void slot_33();
    virtual void slot_34();
    virtual void slot_35();
    virtual void slot_36();
    virtual void slot_37();
    virtual void slot_38();
    virtual void slot_39();
    virtual void slot_40();
    virtual int __stdcall BeginScene();  /* 0xa4 */
    virtual int __stdcall EndScene();    /* 0xa8 */
    virtual int __stdcall Clear(unsigned int Count, const void *pRects, unsigned int Flags, unsigned int Color, float Z, unsigned int Stencil); /* 0xac */
    virtual void slot_44();
    virtual void slot_45();
    virtual void slot_46();
    virtual int __stdcall SetViewport(const void *); /* 0xbc */
    virtual void slot_48();
    virtual void slot_49();
    virtual void slot_50();
    virtual void slot_51();
    virtual void slot_52();
    virtual void slot_53();
    virtual void slot_54();
    virtual void slot_55();
    virtual void slot_56();
    virtual int __stdcall SetRenderState(unsigned int, unsigned int); /* 0xe4 */
    virtual void slot_58();
    virtual void slot_59();
    virtual void slot_60();
    virtual void slot_61();
    virtual void slot_62();
    virtual void slot_63();
    virtual void slot_64();
    virtual void slot_65();
    virtual void slot_66();
    virtual void slot_67();
    virtual void slot_68();
    virtual void slot_69();
    virtual void slot_70();
    virtual void slot_71();
    virtual void slot_72();
    virtual void slot_73();
    virtual void slot_74();
    virtual void slot_75();
    virtual void slot_76();
    virtual void slot_77();
    virtual void slot_78();
    virtual void slot_79();
    virtual void slot_80();
    virtual int __stdcall DrawPrimitive(unsigned int, unsigned int, unsigned int); /* 0x144 */
    virtual int __stdcall DrawIndexedPrimitive(unsigned int, int, unsigned int, unsigned int, unsigned int, unsigned int); /* 0x148 */
    virtual int __stdcall DrawPrimitiveUP(unsigned int, unsigned int, const void *, unsigned int); /* 0x14c */
    virtual int __stdcall DrawIndexedPrimitiveUP(unsigned int, unsigned int, unsigned int, unsigned int, const void *, int, const void *, unsigned int); /* 0x150 */
    virtual void slot_85();
    virtual void slot_86();
    virtual int __stdcall SetVertexShader(void *); /* 0x15c */
    virtual void slot_88();
    virtual void slot_89();
    virtual void slot_90();
    virtual void slot_91();
    virtual void slot_92();
    virtual void slot_93();
    virtual void slot_94();
    virtual void slot_95();
    virtual void slot_96();
    virtual void slot_97();
    virtual void slot_98();
    virtual void slot_99();
    virtual int __stdcall SetStreamSource(unsigned int, void *, unsigned int, unsigned int); /* 0x190 */
    virtual void slot_101();
    virtual int __stdcall SetStreamSourceFreq(unsigned int, unsigned int); /* 0x198 */
    virtual void slot_103();
    virtual int __stdcall SetPixelShader(void *);  /* 0x1a0 */
};

struct D3D9DeviceArg22 {
    char pad_0000[0x50];
    void *field_50;                      /* 0x005ce9c0 */
};

struct D3D9DeviceArg29 {
    char pad_0000[0x04];
    void *field_04;                      /* 0x005ce9f0 */
};

struct D3D9DeviceArg39 {
    int MethodA();                       /* 0x007414e0 */
    static int MethodB();                /* 0x007415d0 */
};

struct D3D9Color {
    float r, g, b, a;
};

struct D3D9DeviceSubD0 {
    virtual void slot_00();
    virtual void slot_01();
    virtual void slot_02();
    virtual void slot_03();
    virtual void slot_04();
    virtual void slot_05();
    virtual void slot_06();
    virtual int __stdcall SetRenderState(unsigned int state, unsigned int value); /* 0x1c */
    void vfunc_14_target();              /* 0x005d1d70 */
    void Method_005d2170();              /* 0x005d2170 */
    void Method_005d1da0();              /* 0x005d1da0 */
};

struct D3D9DeviceArg30 {
    char pad_0000[0x08];
    void *field_08;                      /* 0x005cea20 */
    void Method_005d2510();              /* 0x005d2510 */
};

void Helper_005d1740(unsigned int);      /* 0x005d1740 */
void Helper_005c9910();                  /* 0x005c9910 */
int ConvertTextureFormat(int);           /* 0x005d12e0 */
int GetTextureBytesPerPixel(int);        /* 0x00764b90 */

struct D3D9Obj50 {
    char pad[0x50];
    D3D9Obj50(void *a);                  /* 0x005c9b10 */
};

struct D3D9Obj5C {
    char pad[0x5c];
    D3D9Obj5C(void *a);                  /* 0x005d1c40 */
};

struct D3D9IndexBufferObj {
    char pad[0x08];
    D3D9IndexBufferObj(void *ib);        /* 0x005d2310 */
};

struct D3D9VertexBufferObj {
    char pad[0x38];
    D3D9VertexBufferObj(void *a, void *b, int c); /* 0x005d25d0 */
};

struct D3D9TextureObj {
    char pad[0x38];
    D3D9TextureObj(void *a, void *tex, int byteSize); /* 0x005d2db0 */
};

struct D3D9IUnknown {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual unsigned int __stdcall Release(); /* 0x08 */
};

struct D3D9ID3DXEffect {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
    virtual void s68(); virtual void s69(); virtual void s70();
    virtual int __stdcall SetStateManager(void *); /* 0x11c */
};

extern "C" int __stdcall D3DXCreateEffect(
    void *pDevice, const void *pSrcData, unsigned int SrcDataLen,
    const void *pDefines, void *pInclude, unsigned int Flags,
    void *pPool, D3D9ID3DXEffect **ppEffect, D3D9IUnknown **ppCompilationErrors);

struct D3D9TempStr {
    char data[0x18];
    ~D3D9TempStr();                      /* 0x008214a0 */
};

struct D3D9EffectName {
    int pad;
    D3D9TempStr MakeStr(int flag) const; /* 0x0082a030 */
};

struct D3D9ByteBuf {
    const char *begin;
    const char *end;
    unsigned int size() const { return (unsigned int)(end - begin); }
};

struct D3D9EffectObj {
    char pad[0x64];
    D3D9EffectObj(D3D9ID3DXEffect *effect, const D3D9TempStr &name, unsigned int size); /* 0x005d3340 */
};

struct D3D9DeviceDirect3D9 {
    virtual void slot_00();
    virtual void slot_01();
    virtual void slot_02();
    virtual int __stdcall TestCooperativeLevel(); /* 0x0c */
    virtual void slot_04();
    virtual void slot_05();
    virtual void slot_06();
    virtual void slot_07();
    virtual void slot_08();
    virtual void slot_09();
    virtual int __stdcall CheckDeviceFormat(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); /* 0x28 */
};

struct D3D9DeviceMode {
    unsigned int a, b, c, d;             /* 16-byte mode struct: 0x005ceec0, 0x005cef00 */
};

struct D3D9DeviceModeVector {
    D3D9DeviceMode *first;               /* 0x005ceec0, 0x005cef00, 0x005cefa0 */
    D3D9DeviceMode *last;
    D3D9DeviceMode *end;
    unsigned int size() const { return (unsigned int)(last - first); }
    const D3D9DeviceMode &operator[](unsigned int i) const { return first[i]; }
};

class D3D9Device {
public:
    unsigned int field_04;               /* 0x005cd470 */
    unsigned int field_08;               /* 0x005cd470 */
    bool field_0c;                       /* 0x005cdca0 */
    char pad_000d[0x24 - 0x0d];
    unsigned int field_24;               /* 0x005cf580 */
    unsigned int field_28;               /* 0x005cf580 */
    float field_2c;                      /* 0x005ce120 */
    char pad_0030[0x31 - 0x30];
    bool field_31;                       /* 0x005d1040 */
    char pad_0032[0x40 - 0x32];
    bool field_40;                       /* 0x005ce1a0 */
    bool field_41;                       /* 0x005d1010, 0x005ce1a0 */
    bool field_42;                       /* 0x005d1020 */
    bool field_43;                       /* 0x005cf580 */
    bool field_44;                       /* 0x005d1000 */
    char pad_0045[0x48 - 0x45];
    unsigned int field_48;               /* 0x005cf580 */
    D3D9DeviceSize field_4c;             /* 0x005cd5d0, 0x005cd470, 0x005ce340 */
    char pad_0054[0x64 - 0x54];
    D3D9DeviceSize field_64;             /* 0x005d1050, 0x005cd5c0 */
    unsigned int field_6c;               /* 0x005cd5e0 */
    unsigned int field_70;               /* 0x005cd5e0 */
    unsigned int field_74;               /* 0x005d1080 */
    unsigned int field_78;               /* 0x005d1080 */
    D3D9DeviceDirect3D9 *field_7c;       /* 0x005cefa0 */
    unsigned int field_80;               /* 0x005ce120 */
    unsigned int field_84;               /* 0x005ce120 */
    char pad_0088[0xa0 - 0x88];
    void *field_a0;                      /* 0x005ce3c0 */
    char pad_00a4[0xb4 - 0xa4];
    unsigned int field_b4;               /* 0x005ce1b0 */
    unsigned int field_b8;               /* 0x005cd880 */
    D3D9DeviceID3D9 *field_bc;           /* 0x005cd470, 0x005cd4a0 */
    char pad_00c0[0xd0 - 0xc0];
    D3D9DeviceSubD0 *field_d0;           /* 0x005cd5b0 */
    D3D9DeviceModeVector field_d4;       /* 0x005ceec0, 0x005cef00, 0x005cefa0 */
    char pad_00e0[0x100 - 0xe0];
    bool field_100;                      /* 0x005d1030 */
    char pad_0101[0x134 - 0x101];
    D3D9DeviceMode field_134;            /* 0x005cef00 */

    void SetModeHelper(D3D9DeviceMode mode); /* 0x005ce070 */
    void Cleanup();                          /* 0x005d0230 */
    void Helper_005cef70();                  /* 0x005cef70 */
    void Helper_005ce1f0();                  /* 0x005ce1f0 */
    bool Helper_005cf3d0();                  /* 0x005cf3d0 */
    void Helper_005ce2e0();                  /* 0x005ce2e0 */

    virtual void *vfunc_00(unsigned int flags); /* slot 00: 0x005d10b0 */
    virtual void vfunc_01();             /* slot 01: 0x005eb5a0 */
    virtual void vfunc_02();             /* slot 02: 0x0058b590 */
    virtual void vfunc_03();             /* slot 03: 0x005cfee0 */
    virtual void vfunc_04();             /* slot 04: 0x005d1000 */
    virtual void vfunc_05(unsigned int flags, const D3D9Color &color, float z, unsigned char stencil); /* slot 05: 0x005cd110 */
    virtual void vfunc_06();             /* slot 06: 0x007ad640 */
    virtual bool vfunc_07();             /* slot 07: 0x005d1010 */
    virtual bool vfunc_08();             /* slot 08: 0x005cf580 */
    virtual void vfunc_09();             /* slot 09: 0x005cd470 */
    virtual void vfunc_10();             /* slot 10: 0x005cd4a0 */
    virtual void vfunc_11();             /* slot 11: 0x005cd4c0 */
    virtual void vfunc_12(int mode);     /* slot 12: 0x005cd570 */
    virtual void vfunc_13(int mode);     /* slot 13: 0x005cd590 */
    virtual void vfunc_14();             /* slot 14: 0x005cd5b0 */
    virtual D3D9DeviceSize *vfunc_15();  /* slot 15: 0x005cd5c0 */
    virtual D3D9DeviceSize *vfunc_16();  /* slot 16: 0x005cd5d0 */
    virtual unsigned int vfunc_17();     /* slot 17: 0x005ce120 */
    virtual void vfunc_18(D3D9DeviceSize *); /* slot 18: 0x005cd5e0 */
    virtual bool vfunc_19();             /* slot 19: 0x005cd670 */
    virtual double vfunc_20();           /* slot 20: 0x005cd880 */
    virtual void vfunc_21();             /* slot 21: 0x005d0340 */
    virtual void vfunc_22(D3D9DeviceArg22 *); /* slot 22: 0x005ce9c0 */
    virtual void *vfunc_23(void *a);     /* slot 23: 0x005cd8a0 */
    virtual void *vfunc_24(void *a);     /* slot 24: 0x005cd910 */
    virtual void vfunc_25();             /* slot 25: 0x005eb5a0 */
    virtual void *vfunc_26(unsigned int size, unsigned char flags, int indexFmt); /* slot 26: 0x005cd980 */
    virtual void *vfunc_27(void *a, void *b); /* slot 27: 0x005cda70 */
    virtual void *vfunc_28(void *a, void *b); /* slot 28: 0x005cdaf0 */
    virtual void vfunc_29(D3D9DeviceArg29 *); /* slot 29: 0x005ce9f0 */
    virtual void vfunc_30(unsigned int, D3D9DeviceArg30 *, unsigned int, unsigned int); /* slot 30: 0x005cea20 */
    virtual void *vfunc_31(void *a, int width, int height, unsigned int levels, int format); /* slot 31: 0x005cdb70 */
    virtual void *vfunc_32(D3D9EffectName name, const D3D9ByteBuf &buf); /* slot 32: 0x005cea70 */
    virtual void vfunc_33();             /* slot 33: 0x005cf1b0 */
    virtual void vfunc_34(unsigned int, unsigned int, unsigned int); /* slot 34: 0x005cdca0 */
    virtual void vfunc_35(unsigned int, unsigned int, const void *, unsigned int); /* slot 35: 0x005cdd20 */
    virtual void vfunc_36(unsigned int, int, unsigned int, unsigned int, unsigned int, unsigned int); /* slot 36: 0x005cddb0 */
    virtual void vfunc_37(unsigned int, unsigned int, unsigned int, unsigned int, const void *, int, const void *, unsigned int); /* slot 37: 0x005cde40 */
    virtual void vfunc_38(unsigned int, int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); /* slot 38: 0x005cdef0 */
    virtual int vfunc_39(D3D9DeviceArg39 *); /* slot 39: 0x005cdf90 */
    virtual int vfunc_40(int);           /* slot 40: 0x005cdfb0 */
    virtual int vfunc_41();              /* slot 41: 0x005cdfc0 */
    virtual void vfunc_42(int idx);      /* slot 42: 0x005ceec0 */
    virtual int vfunc_43();              /* slot 43: 0x005cef00 */
    virtual bool vfunc_44();             /* slot 44: 0x005d1030 */
    virtual bool vfunc_45();             /* slot 45: 0x005d1020 */
    virtual bool vfunc_46();             /* slot 46: 0x005ce3c0 */
    virtual void vfunc_47();             /* slot 47: 0x005ce1a0 */
    virtual bool vfunc_48();             /* slot 48: 0x005d1040 */
    virtual void vfunc_49();             /* slot 49: 0x005ce1b0 */
    virtual bool vfunc_50();             /* slot 50: 0x005ce340 */
    virtual float vfunc_51();            /* slot 51: 0x005d1050 */
    virtual float vfunc_52();            /* slot 52: 0x005d1080 */
    virtual bool vfunc_53();             /* slot 53: 0x005cefa0 */
};
