/* Rebuilt unit: misc/unassigned_0043.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_00677b40() { return 26; }
int FUN_006789d0() { return 37; }
int FUN_00678d50() { return 38; }
int FUN_0067add0() { return 40; }

struct SDD_0067b710 { virtual ~SDD_0067b710(); };
SDD_0067b710::~SDD_0067b710() {}

struct C0067b730 { char pad[0x4]; int f4; bool f8; char pad9[3]; int f12; void FUN_0067b730(int a, bool b, int c); };
void C0067b730::FUN_0067b730(int a, bool b, int c) { f4 = a; f8 = b; f12 = c; }

struct C006a37b0 { void FUN_006a37b0(int a, int b); };
struct C0067bf70 { void FUN_0067bf70(int v); };
void C0067bf70::FUN_0067bf70(int v) { ((C006a37b0 *)this)->FUN_006a37b0(v, 3); }

struct Sub_0067c5f0 {
    virtual int vf00(); virtual int vf01(); virtual int vf02(); virtual int vf03();
    virtual int vf04(); virtual int vf05(); virtual int vf06(); virtual int vf07();
    virtual int vf08(); virtual int vf09(); virtual int vf10(); virtual int vf11();
    virtual int vf12(); virtual int vf13(); virtual int vf14(); virtual int vf15();
};
struct C0067c5f0 { char pad[0x10]; Sub_0067c5f0 sub; int FUN_0067c5f0(); };
int C0067c5f0::FUN_0067c5f0() { return sub.vf15(); }

struct Sub_0067c600 {
    virtual int vf00(); virtual int vf01(); virtual int vf02(); virtual int vf03();
    virtual int vf04(); virtual int vf05(); virtual int vf06(); virtual int vf07();
    virtual int vf08(); virtual int vf09(); virtual int vf10(); virtual int vf11();
    virtual int vf12(); virtual int vf13(); virtual int vf14(); virtual int vf15();
    virtual int vf16();
};
struct C0067c600 { char pad[0x10]; Sub_0067c600 sub; int FUN_0067c600(); };
int C0067c600::FUN_0067c600() { return sub.vf16(); }

struct Sub_0067c610 {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(void *a, void *b);
};
struct C0067c610 { char pad[0x10]; Sub_0067c610 sub; void FUN_0067c610(void *a, void *b); };
void C0067c610::FUN_0067c610(void *a, void *b) { sub.vf17(a, b); }

struct C0067c620 { char pad[0x10]; Sub_0067c5f0 sub; Sub_0067c5f0 *FUN_0067c620(); };
Sub_0067c5f0 *C0067c620::FUN_0067c620() { return &sub; }

struct C006801f0 { char pad[0x18]; int *f18; int *FUN_006801f0(); };
int *C006801f0::FUN_006801f0() { ++*f18; return f18; }

struct RC_00681f20 { char pad[8]; unsigned char f8; unsigned char f9; unsigned char f10; unsigned char f11; unsigned char f12; unsigned char f13; unsigned char f14; char pad15[5]; unsigned short w14; unsigned short w16; int d18; };
struct C00681f20 { char pad[7]; unsigned char f7; unsigned char f8; unsigned char f9; unsigned char f10; char pad11[8]; unsigned char f13; unsigned char f14; unsigned char f15; unsigned char f16; char pad17; int f18; unsigned short w1c; unsigned short w1e; void FUN_00681f20(RC_00681f20 *s); };
void C00681f20::FUN_00681f20(RC_00681f20 *s) { f8 = s->f8; f9 = s->f9; f7 = 0x80; f10 = s->f10; if ((s->f11 & 1) == 0) { f13 = s->f11 & ~1; f14 = s->f12; f15 = s->f13; f16 = s->f14; f18 = s->d18; w1c = s->w14; w1e = s->w16; } }

extern "C" { extern double d_009f8a08; }
struct C00682020 { char pad0[4]; unsigned short f4; unsigned char f6; float FUN_00682020(); };
float C00682020::FUN_00682020() { unsigned int v = f4 & 0xfff; if ((f6 & 0x10) == 0) return (float)v; return (float)v * d_009f8a08; }

struct V0067c230 { virtual void vf00(); virtual void vf01(int, const char *, void **); };
struct M0067c230 { char pad[0xc]; V0067c230 *f12; };
struct B0067c230 { char pad[0x10]; M0067c230 *f10; };
void FUN_0067c230(void *a, const char *b, void *c) { B0067c230 *base = a ? (B0067c230 *)((char *)a - 0x14) : (B0067c230 *)0; M0067c230 *m = base->f10; V0067c230 *t = m->f12; if (t) t->vf01(0x10, b, &c); }

struct V0067c260 { virtual void vf00(); virtual void vf01(int, const char *, void **); };
struct M0067c260 { char pad[0xc]; V0067c260 *f12; };
struct B0067c260 { char pad[0x10]; M0067c260 *f10; };
void FUN_0067c260(void *a, const char *b, void *c) { B0067c260 *base = a ? (B0067c260 *)((char *)a - 0x14) : (B0067c260 *)0; M0067c260 *m = base->f10; V0067c260 *t = m->f12; if (t) t->vf01(0x11, b, &c); }

void FUN_005eb5a0(void *, const char *);
extern "C" { extern char d_009fb840[]; }
struct T0067d440 { virtual void vf00(void *, void *); virtual void vf01(void *, void *); virtual void vf02(void *, void *); virtual void vf03(void *, void *); };
struct M0067d440 { virtual void vf00(); virtual void vf01(); virtual T0067d440 *vf02(); };
struct H0067d440 { char pad[0x34]; M0067d440 *f34; };
struct A0067d440 { char pad[0x10]; H0067d440 *f10; char pad14[0x314 - 0x14]; void *f314; };
void __stdcall FUN_0067d440(A0067d440 *a, void *b) { M0067d440 *t = a->f10->f34; if (t) { T0067d440 *tg = t->vf02(); tg->vf03(a, b); } else { void *p = a->f314 ? a->f314 : (void *)((char *)a + 0x28); FUN_005eb5a0(p, d_009fb840); } }

struct TX0067d440 { virtual void vf00(void *, void *); virtual void vf01(void *, void *); virtual void vf02(void *, void *); virtual void vf03(void *, void *); virtual void vf04(void *, void *); virtual void vf05(void *, void *); virtual void vf06(void *, void *); virtual void vf07(void *, void *); virtual void vf08(void *, void *); };
extern "C" { extern char d_009fb874[]; }
void __stdcall FUN_0067d490(A0067d440 *a, void *b) { M0067d440 *t = a->f10->f34; if (t) { TX0067d440 *tg = (TX0067d440 *)t->vf02(); tg->vf02(a, b); } else { void *p = a->f314 ? a->f314 : (void *)((char *)a + 0x28); FUN_005eb5a0(p, d_009fb874); } }

extern "C" { extern char d_009fb8a8[]; }
void __stdcall FUN_0067d4e0(A0067d440 *a, void *b) { M0067d440 *t = a->f10->f34; if (t) { TX0067d440 *tg = (TX0067d440 *)t->vf02(); tg->vf04(a, b); } else { void *p = a->f314 ? a->f314 : (void *)((char *)a + 0x28); FUN_005eb5a0(p, d_009fb8a8); } }

extern "C" { extern char d_009fb8dc[]; }
void __stdcall FUN_0067d530(A0067d440 *a, void *b) { M0067d440 *t = a->f10->f34; if (t) { TX0067d440 *tg = (TX0067d440 *)t->vf02(); tg->vf07(a, b); } else { void *p = a->f314 ? a->f314 : (void *)((char *)a + 0x28); FUN_005eb5a0(p, d_009fb8dc); } }

extern "C" { extern char d_009fb914[]; }
void __stdcall FUN_0067d580(A0067d440 *a, void *b) { M0067d440 *t = a->f10->f34; if (t) { TX0067d440 *tg = (TX0067d440 *)t->vf02(); tg->vf08(a, b); } else { void *p = a->f314 ? a->f314 : (void *)((char *)a + 0x28); FUN_005eb5a0(p, d_009fb914); } }

extern "C" { extern char d_009fb94c[]; }
void __stdcall FUN_0067d5d0(A0067d440 *a, void *b) { M0067d440 *t = a->f10->f34; if (t) { TX0067d440 *tg = (TX0067d440 *)t->vf02(); tg->vf05(a, b); } else { void *p = a->f314 ? a->f314 : (void *)((char *)a + 0x28); FUN_005eb5a0(p, d_009fb94c); } }

extern "C" { extern char d_009fb988[]; }
void __stdcall FUN_0067d620(A0067d440 *a, void *b) { M0067d440 *t = a->f10->f34; if (t) { TX0067d440 *tg = (TX0067d440 *)t->vf02(); tg->vf06(a, b); } else { void *p = a->f314 ? a->f314 : (void *)((char *)a + 0x28); FUN_005eb5a0(p, d_009fb988); } }

struct H0067caf0 { char pad[0x30]; TX0067d440 *f30; };
struct A0067caf0 { char pad[0x10]; H0067caf0 *f10; char pad14[0x314 - 0x14]; void *f314; };
extern "C" { extern char d_009fb68c[]; }
void __stdcall FUN_0067caf0(A0067caf0 *a, void *b) { TX0067d440 *t = a->f10->f30; if (t) t->vf07(a, b); else { void *p = a->f314 ? a->f314 : (void *)((char *)a + 0x28); FUN_005eb5a0(p, d_009fb68c); } }

struct GRefCountImpl { void AddRef(); void Release(); };
struct C0067fe20 { char pad[0xc]; GRefCountImpl *fC; GRefCountImpl *f10; GRefCountImpl *f14; GRefCountImpl *f18; unsigned char FUN_0067fe20(GRefCountImpl *a, GRefCountImpl *b, GRefCountImpl *c, GRefCountImpl *d); };
unsigned char C0067fe20::FUN_0067fe20(GRefCountImpl *a, GRefCountImpl *b, GRefCountImpl *c, GRefCountImpl *d) { unsigned char r = 0; if (fC != a) { if (a) a->AddRef(); if (fC) fC->Release(); fC = a; } if (f10 != b) { r |= 1; if (b) b->AddRef(); if (f10) f10->Release(); f10 = b; } if (f14 != c) { r |= 2; if (c) c->AddRef(); if (f14) f14->Release(); f14 = c; } if (f18 != d) { r |= 3; if (d) d->AddRef(); if (f18) f18->Release(); f18 = d; } return r; }

struct V0067fda0 { virtual GRefCountImpl *vf00(int); virtual GRefCountImpl *vf01(int); virtual GRefCountImpl *vf02(int); virtual GRefCountImpl *vf03(int); };
struct C0067fda0 { char pad[4]; GRefCountImpl *f4; GRefCountImpl *f8; GRefCountImpl *fC; GRefCountImpl *f10; V0067fda0 *f14; GRefCountImpl *FUN_0067fda0(int idx); };
GRefCountImpl *C0067fda0::FUN_0067fda0(int idx) { if (idx == 0x13) { if (f4) f4->AddRef(); return f4; } if (idx == 0x15) { if (f8) f8->AddRef(); return f8; } if (idx == 0x14) { if (fC) fC->AddRef(); return fC; } if (idx == 3) { if (f10) f10->AddRef(); return f10; } return f14->vf03(idx); }
void FUN_006780c0();
void FUN_00678700() { FUN_006780c0(); }
void FUN_0067f010();
void FUN_00681170();
void __stdcall FUN_005d4400(void *p);
struct C0067f930 { void FUN_0067f010(); void *FUN_0067f930(int flags); };
void *C0067f930::FUN_0067f930(int flags) { FUN_0067f010(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00681e20 { void FUN_00681170(); void *FUN_00681e20(int flags); };
void *C00681e20::FUN_00681e20(int flags) { FUN_00681170(); if (flags & 1) FUN_005d4400(this); return this; }
void __stdcall FUN_0062ff40(void *p, int n);
void __stdcall FUN_0067bf50(void *p) { FUN_0062ff40(p, 3); }
void __stdcall FUN_006318a0(void *p, int n);
void __stdcall FUN_0067bf60(void *p) { FUN_006318a0(p, 3); }
extern "C" { extern char vt1_00678aa0[]; extern char vt2_00678aa0[]; }
struct C00678aa0 { void *f0; char pad[0xc]; void *f10; void FUN_0060c360(); void *vfunc_00(int flags); };
void *C00678aa0::vfunc_00(int flags) { f0 = (void *)vt1_00678aa0; f10 = (void *)vt2_00678aa0; FUN_0060c360(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char vt1_00678da0[]; extern char vt2_00678da0[]; }
struct C00678da0 { void *f0; char pad[0xc]; void *f10; void FUN_006789b0(); void *vfunc_00(int flags); };
void *C00678da0::vfunc_00(int flags) { f0 = (void *)vt1_00678da0; f10 = (void *)vt2_00678da0; FUN_006789b0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char vt1_0067a010[]; extern char vt2_0067a010[]; }
struct C0067a010 { void *f0; char pad[0xc]; void *f10; void FUN_006789b0(); void *vfunc_00(int flags); };
void *C0067a010::vfunc_00(int flags) { f0 = (void *)vt1_0067a010; f10 = (void *)vt2_0067a010; FUN_006789b0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char vt1_0067adf0[]; extern char vt2_0067adf0[]; }
struct C0067adf0 { void *f0; char pad[0xc]; void *f10; void FUN_006789b0(); void *vfunc_00(int flags); };
void *C0067adf0::vfunc_00(int flags) { f0 = (void *)vt1_0067adf0; f10 = (void *)vt2_0067adf0; FUN_006789b0(); if (flags & 1) FUN_005d4400(this); return this; }
