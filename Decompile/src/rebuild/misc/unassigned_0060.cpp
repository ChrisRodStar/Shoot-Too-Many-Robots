/* Rebuilt unit: misc/unassigned_0060.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0075fb90 { unsigned char p[92]; int v; int get(); };
int S_0075fb90::get() { return v; }

struct C0075fba0 { unsigned char b0; unsigned char b1; unsigned short w2; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; C0075fba0(); };
C0075fba0::C0075fba0() { b0 = 0; b1 = 0; w2 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; f28 = 0; }
struct Pair0075e4b0 { int a; int b; };
struct C0075e4b0 { char pad[0x18]; Pair0075e4b0 arr[1]; void FUN_0075e4b0(int i); };
void C0075e4b0::FUN_0075e4b0(int i) { arr[i].a = 0; arr[i].b = 0; }

struct C00760ca0 { char pad[0x58]; int f58; void FUN_00760ca0(int *o); };
void C00760ca0::FUN_00760ca0(int *o) { *o = f58; }
struct C007648e0 { int f0; C007648e0(int a); };
C007648e0::C007648e0(int a) { f0 = a; }

struct C00768ab0 { unsigned char f0; unsigned char f1; unsigned short f2; C00768ab0(unsigned char b, unsigned short w); };
C00768ab0::C00768ab0(unsigned char b, unsigned short w) { f0 = b; f1 = 0xb; f2 = w; }

struct C0075e4d0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; C0075e4d0x(); };
C0075e4d0x::C0075e4d0x() { f0 = (int)0xa05300; f8 = 0; fc = 0; f10 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; f28 = 0; f2c = 0; f30 = 0; f34 = 0; }

struct C00766d20 { unsigned char b0; unsigned char b1; unsigned short w2; int f4; int f8; int fc; int f10; int f14; C00766d20(); };
C00766d20::C00766d20() { b0 = 0; b1 = 0; w2 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; }
void FUN_00768a50();
void FUN_00821090(void *p);
struct C00768b90 { void FUN_00768a50(); void *FUN_00768b90(int flags); };
void *C00768b90::FUN_00768b90(int flags) { FUN_00768a50(); if (flags & 1) FUN_00821090(this); return this; }
void FUN_0075d390();
void FUN_00820e60();
void FUN_0083e29e();
void FUN_0075d5b0() { FUN_0075d390(); }
void FUN_0075fab0() { FUN_00820e60(); }
void FUN_0075fac0() { FUN_0083e29e(); }
void FUN_0075fad0() { FUN_0083e29e(); }
extern "C" { extern char v_007640a0[]; }
struct C007640a0 { void FUN_5d26d0(); void FUN_007640a0(); };
void C007640a0::FUN_007640a0() { *(void **)this = (void *)v_007640a0; FUN_5d26d0(); }
extern "C" { extern char v_00768210[]; }
struct C00768210 { void FUN_5d26d0(); void FUN_00768210(); };
void C00768210::FUN_00768210() { *(void **)this = (void *)v_00768210; FUN_5d26d0(); }

struct C00763fb0x { unsigned char p[0x1c]; int f1c; void FUN_00756270(int v); void FUN_00763fb0(); };
void C00763fb0x::FUN_00763fb0() { f1c = 3; FUN_00756270(1); }
struct G00760150x { void FUN_00760070(void *a); };
extern G00760150x *_g_00b03d00;
struct C00760150x { int f0; void FUN_00760150(); };
void C00760150x::FUN_00760150() { if (f0) _g_00b03d00->FUN_00760070(this); }
void *__cdecl FUN_00820e20x(void *a, int b, int c, int d, int e);
void FUN_0075fa40x(void *a) { FUN_00820e20x(a, 0x10, 0, 0, 0); }
void FUN_0075fa60x(void *a, void *b) { FUN_00820e20x(a, (int)b, 0, 0, 0); }
struct S00768bb0x { void FUN_008225d0(void *a); };
struct C00768bb0x { unsigned char p[0x20]; int f20; int f24; int f28; void FUN_00768bb0(void *a); };
void C00768bb0x::FUN_00768bb0(void *a) { ((S00768bb0x *)((char *)this + 0x10))->FUN_008225d0(a); f28 = f20; }
void __cdecl FUN_0083de2cx(void *a, int b, void *c);
void *FUN_0075fa80x(void *a) { void *r = FUN_00820e20x(a, 0x10, 0, 0, 0); if (r) FUN_0083de2cx(r, 0, a); return r; }
struct S00760c40x { void FUN_008225d0(void *a); };
struct G00760c40x { void FUN_005a7ca0(void *a, void *b, void *c); };
extern G00760c40x *_g_00af298c;
struct C00760c40x { unsigned char p[0x38]; int f38; void FUN_00760c40(C00760c40x *arg); };
void C00760c40x::FUN_00760c40(C00760c40x *arg) { ((S00760c40x *)((char *)arg + 0x28))->FUN_008225d0((char *)this + 0x28); if (arg->f38) _g_00af298c->FUN_005a7ca0((char *)arg + 0x28, arg, (void *)0x760aa0); }
struct G00760350x { void FUN_00760170(); void FUN_0075fea0(); };
extern G00760350x *_g_00b03d00x;
void __cdecl FUN_00821090x(void *a);
void FUN_00760350x() { _g_00b03d00x->FUN_00760170(); G00760350x *p = _g_00b03d00x; _g_00b03d00x = 0; if (p) { p->FUN_0075fea0(); FUN_00821090x(p); } }
struct S00768a10x { unsigned char b0; unsigned char b1; unsigned short w2; unsigned short w4; };
struct C00768a10x { unsigned char p[0x20]; unsigned char f20; unsigned char f21; unsigned short f22; unsigned short f24; int f28; C00768a10x(S00768a10x *a); void FUN_00763f20(); };
C00768a10x::C00768a10x(S00768a10x *a) { FUN_00763f20(); *(int *)this = 0xa05e50; f20 = a->b0; f21 = a->b1; f22 = a->w2; f24 = a->w4; f28 = 0; }
struct D00763ee0 { void FUN_008214a0x(); };
struct C00763ee0 { void FUN_00763ee0(); };
void C00763ee0::FUN_00763ee0() { *(int **)this = (int *)0xa05704; ((D00763ee0 *)((char *)this + 0xc))->FUN_008214a0x(); }
bool __cdecl FUN_008399c0x(void *a, int *b);
bool FUN_007669e0x(void *a, int *out) { int t; if (FUN_008399c0x(a, &t)) { *out = t; return 1; } return 0; }
bool __cdecl FUN_00839900x(void *a, unsigned char *b);
struct S0075bda0x { unsigned char p[3]; unsigned char b; };
bool FUN_0075bda0x(void *a, int *out) { S0075bda0x t; if (FUN_00839900x(a, &t.b)) { *out = t.b; return 1; } return 0; }
void __cdecl FUN_00820e60x(void *a);
struct S00766ff0x { int f0; void *f4; unsigned char p[0x10]; };
void FUN_00766ff0x(S00766ff0x *b, S00766ff0x *e) { while (b != e) { if (b->f4) FUN_00820e60x(b->f4); b++; } }
struct S00760aa0x { virtual void *v0(); virtual void *v1(); virtual void *v2(); virtual void *v3(); virtual void *v4(); virtual void *v5(); virtual void *v6(); virtual void *v7(); virtual void *v8(); virtual void *v9(); virtual void *va(); virtual void *vb(); virtual void *vc(); virtual void *vd(); virtual void *ve(); virtual unsigned char vf(); virtual void vg(); void test(); };
void S00760aa0x::test() { if (vf()) vg(); }
struct S0075be10x { int a[5]; };
void FUN_0075be10x(S0075be10x *dst, S0075be10x *dstEnd, S0075be10x *src) { while (dst != dstEnd) { *dst = *src; ++dst; } }
void FUN_00820e60y(void *a);
struct E00767020x { unsigned char p[4]; void *f4; unsigned char p2[0x10]; };
struct S00767020x { E00767020x *f0; E00767020x *f4; void destroy(); };
void S00767020x::destroy() { E00767020x *b = f0; E00767020x *e = f4; while (b != e) { if (b->f4) FUN_00820e60y(b->f4); ++b; } if (f0) FUN_00820e60y(f0); }
struct G0075e2d0x { float f0; unsigned int f4; };
extern G0075e2d0x G0075e2d0x;
extern float C0075e2d0x;
float FUN_0075e2d0x(unsigned short a) { if (!(G0075e2d0x.f4 & 1)) { int one = 1; G0075e2d0x.f4 |= one; G0075e2d0x.f0 = C0075e2d0x; } float r = (float)a; return r * G0075e2d0x.f0; }
