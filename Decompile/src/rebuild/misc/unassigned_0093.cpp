/* Rebuilt unit: misc/unassigned_0093.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_008f99e0() {}
bool FUN_008f9f40() { return false; }
struct S_008fdf10 { unsigned char p[777]; unsigned char v; unsigned char get(); };
unsigned char S_008fdf10::get() { return v; }
struct S_008fe030 { unsigned char p[100]; int v; int get(); };
int S_008fe030::get() { return v; }
struct S_008fe740 { unsigned char p[16]; int v; int get(); };
int S_008fe740::get() { return v; }
struct S_008fe7d0 { unsigned char p[20]; int v; int get(); };
int S_008fe7d0::get() { return v; }

struct S_008fe730 { unsigned char p[16]; int v; void set(int x); };
void S_008fe730::set(int x) { v = x; }
struct S_008fe7c0 { unsigned char p[20]; int v; void set(int x); };
void S_008fe7c0::set(int x) { v = x; }

struct C008fd2d0 { char pad[0x8]; int f8; bool FUN_008fd2d0(); };
bool C008fd2d0::FUN_008fd2d0() { return f8 != 0; }
struct T008fd2e0 { char pad[0x4c]; int f4c; };
struct C008fd2e0 { char pad[0x8]; T008fd2e0 *f8; int FUN_008fd2e0(); };
int C008fd2e0::FUN_008fd2e0() { T008fd2e0 *t = f8; if (!t) return -1; return t->f4c; }
struct C008fb5c0 { int FUN_008fb5c0(int a, int b, int c, unsigned char *d); };
int C008fb5c0::FUN_008fb5c0(int a, int b, int c, unsigned char *d) { *d = 1; return 0; }

struct T008fd350 { char pad[0x48]; int f48; };
struct C008fd350 { char pad[0x8]; T008fd350 *f8; int FUN_008fd350(); };
int C008fd350::FUN_008fd350() { T008fd350 *t = f8; return t ? t->f48 : 0; }

struct C008fe120 { char pad[0x8]; int f8; int *FUN_008fe120(); };
int *C008fe120::FUN_008fe120() { return &f8; }
struct C008fe6c0 { int f0; void FUN_008fe6c0(); };
void C008fe6c0::FUN_008fe6c0() { f0 = 0xa49fd4; }
struct C008fe6d0 { int f0; void FUN_008fe6d0(); };
void C008fe6d0::FUN_008fe6d0() { f0 = 0xa4a000; }
struct T008fdf20 { int f0; int f4; };
struct C008fdf20 { char pad[0x20]; T008fdf20 *f20; void FUN_008fdf20(); };
void C008fdf20::FUN_008fdf20() { T008fdf20 *t = f20; if (t) { t->f4 = 0; t->f0 = 0; } }
struct T008fda40 { char pad[0x20]; unsigned char f20; };
struct S008fda40 { char pad[0x18]; T008fda40 *f18; };
void FUN_008fda40(S008fda40 *a) { a->f18->f20 = 1; }
struct T008fda50 { void *f0; int f4; };
struct S008fda50 { char pad[0x18]; T008fda50 *f18; };
void FUN_008fda50(S008fda50 *a) { T008fda50 *t = a->f18; t->f0 = (char *)t + 0x18; t->f4 = 0x800; }

extern "C" { extern void (*g_008fed80_fp)(int, int); }
void __stdcall FUN_008fed80(int a, int b) { g_008fed80_fp(a, b); }
struct C008fe6f0 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; C008fe6f0(); };
C008fe6f0::C008fe6f0() { f8 = -1; fc = -1; f0 = 0xa4a054; f14 = 0; f10 = 0; f18 = 0; }

extern "C" float _d_008fb650;
struct Elem008fb650 { int a; float b; char pad[16]; };
struct C008fb650 { char pad[0x44]; Elem008fb650 *f44; float FUN_008fb650(int i); };
float C008fb650::FUN_008fb650(int i) { if (i == -1) return _d_008fb650; return f44[i].b; }
void FUN_008fcbc0();
void FUN_008fd8a0();
void FUN_008fe3c0();
void FUN_008fe6c0();
void FUN_008fe6d0();
void FUN_008fe6e0();
void __stdcall FUN_005d4400(void *p);
struct C008fcc60 { void FUN_008fcbc0(); void *FUN_008fcc60(int flags); };
void *C008fcc60::FUN_008fcc60(int flags) { FUN_008fcbc0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fda20 { void FUN_008fd8a0(); void *FUN_008fda20(int flags); };
void *C008fda20::FUN_008fda20(int flags) { FUN_008fd8a0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fdcc0 { void FUN_008fe6e0(); void *FUN_008fdcc0(int flags); };
void *C008fdcc0::FUN_008fdcc0(int flags) { FUN_008fe6e0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fe130 { void FUN_008fe6c0(); void *FUN_008fe130(int flags); };
void *C008fe130::FUN_008fe130(int flags) { FUN_008fe6c0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fe150 { void FUN_008fe6d0(); void *FUN_008fe150(int flags); };
void *C008fe150::FUN_008fe150(int flags) { FUN_008fe6d0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char v_008fe1b0[]; }
struct C008fe1b0 { void FUN_008fe6e0(); void *FUN_008fe1b0(int flags); };
void *C008fe1b0::FUN_008fe1b0(int flags) { *(void **)this = (void *)v_008fe1b0; FUN_008fe6e0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fe410 { void FUN_008fe3c0(); void *FUN_008fe410(int flags); };
void *C008fe410::FUN_008fe410(int flags) { FUN_008fe3c0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char v_008feee0[]; }
struct C008feee0 { void FUN_008fee30(void *p); void *FUN_008feee0(void *p); };
void *C008feee0::FUN_008feee0(void *p) { FUN_008fee30(p); *(void **)this = (void *)v_008feee0; return this; }
extern "C" { extern char v_008fa9c0[]; }
struct C008fa9c0 { void FUN_7237d0(); void FUN_008fa9c0(); };
void C008fa9c0::FUN_008fa9c0() { *(void **)this = (void *)v_008fa9c0; FUN_7237d0(); }
extern "C" { extern char v_008fe6e0[]; }
struct C008fe6e0 { void FUN_5d4a60(); void FUN_008fe6e0(); };
void C008fe6e0::FUN_008fe6e0() { *(void **)this = (void *)v_008fe6e0; FUN_5d4a60(); }
extern "C" { extern char v_008fa9a0[]; }
struct C008fa9a0 { void FUN_00723000(); void *FUN_008fa9a0(); };
void *C008fa9a0::FUN_008fa9a0() { FUN_00723000(); *(void **)this = (void *)v_008fa9a0; return this; }
struct C008f9e50 { char pad[0x2c]; void *f2c; void FUN_0075b380(void *p); void FUN_008f9e50(); };
void C008f9e50::FUN_008f9e50() { FUN_0075b380(f2c); }
struct C008fd2f0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int v4(); __int64 FUN_008fd2f0(); };
__int64 C008fd2f0::FUN_008fd2f0() { return (__int64)v4(); }
struct C008fd340 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int v6(); __int64 FUN_008fd340(); };
__int64 C008fd340::FUN_008fd340() { return (__int64)v6(); }
void FUN_008fd3e0(int a, void *b) { FUN_005d4400(b); }
struct C008feb30 { int f0; void FUN_00752ab0(); void FUN_008feb30(); };
void C008feb30::FUN_008feb30() { f0 = 0xa4a19c; FUN_00752ab0(); }
struct C008fd360 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual int v14(int a, int b); int FUN_008fd360(int a); };
int C008fd360::FUN_008fd360(int a) { return v14(a, 1); }
typedef void (__stdcall *F008f9d80)(void *);
struct Vt008f9d80 { F008f9d80 s[66]; };
struct O008f9d80 { Vt008f9d80 *v; };
struct C008f9d80 { O008f9d80 *f0; void FUN_008f9d80(); };
void C008f9d80::FUN_008f9d80() { O008f9d80 *p = f0; if (p) p->v->s[65](p); }
struct I008fb3d0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(int a); };
struct C008fb3d0 { char pad[0xc]; I008fb3d0 *f12; int FUN_008fb3d0(int a); };
int C008fb3d0::FUN_008fb3d0(int a) { I008fb3d0 *t = f12; if (!t) return 0; return t->v3(a); }
struct I008fd5e0 { virtual void v0(); virtual int v1(); };
struct C008fd5e0 { char pad[8]; I008fd5e0 **f8; int FUN_008fd5e0(); };
int C008fd5e0::FUN_008fd5e0() { I008fd5e0 **p = f8; if (p) return (*p)->v1(); return 0; }
void FUN_00908020(void *p, int a);
struct C008fe4f0 { void FUN_008fe4f0(int a); };
void C008fe4f0::FUN_008fe4f0(int a) { FUN_00908020((char *)this + 8, a); }
void FUN_00907a50(int a, void *p);
struct C008fe510 { void FUN_008fe510(int a); };
void C008fe510::FUN_008fe510(int a) { FUN_00907a50(a, (char *)this + 8); }
void FUN_00906f00(void *p, int *a, int b);
struct C008fe4d0 { void FUN_008fe4d0(int a); };
void C008fe4d0::FUN_008fe4d0(int a) { FUN_00906f00((char *)this + 8, &a, 1); }
void __stdcall FUN_005d4470(void *p, int a, int b);
void FUN_008fd3c0(void *p, int a, int b) { FUN_005d4470(p, a * b, 0); }
void *FUN_00820e70(int n);
void *FUN_008ff4a0() { void *p = FUN_00820e70(12); if (p) *(void **)p = p; void **q = (void **)p + 1; if (q) *q = p; return p; }
extern "C" { extern struct G008fe820 *g_008fe820; }
struct G008fe820 { void FUN_0071dc20(int a); };
struct C008fe820 { int f0; int f4; void FUN_008fe820(); };
void C008fe820::FUN_008fe820() { f0 = 0xa4a094; int t = f4; if (t != -1) g_008fe820->FUN_0071dc20(t); }
extern "C" { extern int (__thiscall *g_008fec10a)(void *); extern int (__thiscall *g_008fec10b)(void *); }
struct C008fec10 { int f0; int FUN_008fec10(); };
int C008fec10::FUN_008fec10() { f0 = 0xa4a200; g_008fec10a((char *)this + 12); return g_008fec10b(this); }
int __stdcall FUN_005d8aa0(void *a, void *b, void *c);
struct C008fb3b0 { char pad[0xc]; void *f12; int FUN_008fb3b0(void *a, void *b); };
int C008fb3b0::FUN_008fb3b0(void *a, void *b) { void *t = f12; if (!t) return 0; return FUN_005d8aa0(a, t, b); }
void *FUN_008ff510() { void *p = FUN_00820e70(0x90); if (p) *(void **)p = p; void **q = (void **)p + 1; if (q) *q = p; return p; }
struct I20089ba0;
struct I10089ba0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual I20089ba0 *v4(); };
struct I20089ba0 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void *w28(void *a, int b); };
extern "C" { extern I10089ba0 *g_008f9ba0; }
void *FUN_008f9ba0(void *a) { I20089ba0 *o = g_008f9ba0->v4(); return o->w28(a, 64); }
typedef int (__stdcall *F008f9da0)(void *, int);
struct Vt008f9da0 { F008f9da0 s[65]; };
struct O008f9da0 { Vt008f9da0 *v; };
struct C008f9da0 { O008f9da0 *f0; unsigned int f4; unsigned char FUN_008f9da0(); };
unsigned char C008f9da0::FUN_008f9da0() { unsigned int packed = f4; unsigned int lo = (unsigned short)packed; unsigned int hi = packed >> 16; if (lo < hi && f0->v->s[64](f0, lo) >= 0) return 1; return 0; }
struct C008fbf50 { char pad[8]; void *f8; void FUN_005d4a60(); void *FUN_008fbf50(int flags); };
void *C008fbf50::FUN_008fbf50(int flags) { FUN_005d4400(f8); FUN_005d4a60(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern void (__thiscall *g_008feda0_fp)(void *); }
struct P008feda0 { int f0; int f4; };
struct C008feda0 { int f0; int f4; bool FUN_008feda0(P008feda0 *p); };
bool C008feda0::FUN_008feda0(P008feda0 *p) { int v = f0; if (v == 0 || v != p->f0) g_008feda0_fp(this); return f4 == p->f4; }
struct P008ff390 { int f0; int f4; };
struct C008ff390 { int f0; int f4; bool FUN_008ff390(P008ff390 *p); };
bool C008ff390::FUN_008ff390(P008ff390 *p) { int v = f0; if (v == 0 || v != p->f0) g_008feda0_fp(this); return f4 != p->f4; }
struct Pair008fe750 { int a; int b; };
struct T008fe750 { unsigned __int64 FUN_006f49b0(); void FUN_006f4890(void *p); };
union U008fe750 { Pair008fe750 p; __int64 v; };
struct C008fe750 { int p0; int p4; int f8; int f12; T008fe750 *f16; __int64 FUN_008fe750(); };
__int64 C008fe750::FUN_008fe750() { int v = f8 & f12; if (v == -1) { unsigned __int64 pr = f16->FUN_006f49b0(); f8 = (int)pr; f12 = (int)(pr >> 32); f16->FUN_006f4890(this); } U008fe750 u; u.p.b = f12; u.p.a = f8; return u.v; }
typedef int (__cdecl *F008fec30)(int, bool);
struct S008fec30 { char pad[0x24]; F008fec30 f24; int f28; };
int __stdcall FUN_008fec30(int unused, S008fec30 *s, unsigned char b) { return s->f24(s->f28, !b); }
void FUN_008fdb10(void *p);
struct Pair008fdb80 { int f0; int f4; };
struct S008fdb80 { char pad[0x18]; Pair008fdb80 *f24; };
void FUN_008fdb80(S008fdb80 *s, int n) { Pair008fdb80 *p = s->f24; if (n > 0) { while (n > p->f4) { n -= p->f4; FUN_008fdb10(s); } p->f0 += n; p->f4 -= n; } }
extern "C" { extern void (__cdecl *g_008ff3c0_fp)(); }
struct T008ff3c0 { char pad[0x18]; int f18; };
struct C008ff3c0 { T008ff3c0 **f0; int f4; int FUN_008ff3c0(); };
int C008ff3c0::FUN_008ff3c0() { T008ff3c0 **pp = f0; void (__cdecl *fp)() = g_008ff3c0_fp; if (!pp) { fp(); pp = f0; } T008ff3c0 *o = pp ? *pp : 0; if (f4 == o->f18) fp(); return f4 + 12; }
struct Node008ff170 { int p0; Node008ff170 *f4; };
struct T008ff170 { char pad[0x14]; Node008ff170 *f14; };
struct C008ff170 { T008ff170 **f0; Node008ff170 *f4; void *FUN_008ff170(); };
void *C008ff170::FUN_008ff170() { void (__cdecl *fp)() = g_008ff3c0_fp; if (f0 == 0) fp(); Node008ff170 *h = f4; f4 = h->f4; T008ff170 *o = f0 ? *f0 : 0; if (f4 == o->f14) fp(); return this; }
void * __stdcall FUN_008ff570(int a, int b, int *c) { void *p = FUN_00820e70(12); if (p) *(int *)p = a; int *q = (int *)p + 1; if (q) *q = b; q = (int *)p + 2; if (q) *q = *c; return p; }
typedef int (__stdcall *F008fdbc0)(int *, int);
struct Vt008fdbc0 { F008fdbc0 s[10]; };
struct O008fdbc0 { Vt008fdbc0 *v; };
struct S2008fdbc0 { int *f0; int f4; char pad[12]; O008fdbc0 *f20; int f24; };
struct S008fdbc0 { char pad[0x18]; S2008fdbc0 *f24; };
bool FUN_008fdbc0(S008fdbc0 *s) { S2008fdbc0 *p = s->f24; if (p->f20->v->s[9](&p->f24, 0x800) != 0x800) return false; p->f0 = &p->f24; p->f4 = 0x800; return true; }
void FUN_00907930(void *p);
void FUN_009078b0(void *p);
struct C008fe530 { int f0; void FUN_008fe6d0x(); void *FUN_008fe530(int flags); };
void *C008fe530::FUN_008fe530(int flags) { void *sub = (char *)this + 8; f0 = 0xa4a040; FUN_00907930(sub); FUN_009078b0(sub); FUN_008fe6d0x(); if (flags & 1) FUN_005d4400(this); return this; }
struct S008ff530 { int f0; int f4; int f8; char pad[0x20]; unsigned char b2c; unsigned char b2d; };
void *FUN_008ff530() { S008ff530 *s = (S008ff530 *)FUN_00820e70(0x30); if (s) s->f0 = 0; int *q = &s->f4; if (q) *q = 0; q = &s->f8; if (q) *q = 0; s->b2c = 1; s->b2d = 0; return s; }
struct T008fd300 { char pad[0x48]; int f48; int f4c; };
struct C008fd300 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual int v14(int a, int b); int p4; T008fd300 *f8; int FUN_008fd300(); };
int C008fd300::FUN_008fd300() { T008fd300 *t = f8; if (!t) return 0; if (t->f48 != 0) return 0; int v = t->f4c; int r1 = v14(0, 2); v14(v, 0); return r1; }
struct C008fd380 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual int v14(int a, int b); int p4; T008fd300 *f8; int FUN_008fd380(); };
int C008fd380::FUN_008fd380() { T008fd300 *t = f8; if (!t) return 0; if (t->f48 != 0) return 0; int v = t->f4c; int r1 = v14(0, 2); v14(v, 0); return r1 - v; }
void * __stdcall FUN_005d4470x(void *p, int a, int b);
struct T008fe170 { int FUN_008fde20(int x, int y, int z); };
struct C008fe170 { int FUN_008fe170(int a, int b); };
int C008fe170::FUN_008fe170(int a, int b) { int local = 2; void *r = FUN_005d4470x(this, 0x310, (int)&local); if (r) return ((T008fe170 *)r)->FUN_008fde20(0, a, b); return 0; }
bool __stdcall FUN_00696ce0(int v);
struct E008fb5d0 { unsigned short f0; char pad[6]; };
struct C008fb5d0 { char pad[0x44]; E008fb5d0 *f44; char pad2[0x20]; int f68; int p6c; int f70; bool FUN_008fb5d0(int a, int b); };
bool C008fb5d0::FUN_008fb5d0(int a, int b) { if (a != -1) { int mode = f68; if (mode && (unsigned int)b <= (unsigned int)f70) { if (mode == 2) return true; E008fb5d0 &e = f44[a * 3]; return FUN_00696ce0((unsigned short)e.f0); } } return false; }
struct C008fb610 { char pad[0x44]; E008fb5d0 *f44; char pad2[0x1c]; int f64; int p68; int f6c; bool FUN_008fb610(int a, int b); };
bool C008fb610::FUN_008fb610(int a, int b) { if (a != -1) { int mode = f64; if (mode && (unsigned int)b <= (unsigned int)f6c) { if (mode == 2) return true; E008fb5d0 &e = f44[a * 3]; return FUN_00696ce0((unsigned short)e.f0); } } return false; }
struct T008fe780 { void FUN_006f48e0x(void *p); void FUN_006f4890x(void *p); };
struct C008fe780 { char pad[8]; int f8; int fc; T008fe780 *f10; void FUN_008fe780(int a, int b); };
void C008fe780::FUN_008fe780(int a, int b) { int c = fc; if (a != f8 || b != c) { if ((f8 & c) != -1) f10->FUN_006f48e0x(this); f8 = a; fc = b; f10->FUN_006f4890x(this); } }
struct T008fd900 { int FUN_008fd680(int a, int b); };
struct C008fd900 { char pad[8]; T008fd900 *f8; int FUN_008fd900(int a, int b); };
int C008fd900::FUN_008fd900(int a, int b) { T008fd900 *t = f8; if (!t) return -1; return t->FUN_008fd680(a, b); }
struct S008fd3f0 { int f0; int f4; int pad8; int fc; int f10; char pad14[12]; int f20; int f24; int f28; int f2c; int f30; int f34; };
int FUN_00918200(int a, int b, int c);
void FUN_008fd3f0(S008fd3f0 *a, int b, int c, int d) { a->f28 = b; a->fc = c; a->f20 = 0x8fd3c0; a->f24 = 0x8fd3e0; a->f0 = 0; a->f4 = 0; a->f10 = d; a->f2c = 0; a->f30 = 0; a->f34 = 0; FUN_00918200((int)a, 0xa49f4c, 0x38); }
int FUN_008ff0b0(int a, int b);
struct C008ff450 { char pad[0xc]; int fc; int f10; int f14; int FUN_008fedd0(); bool FUN_008ff450(unsigned int n); };
bool C008ff450::FUN_008ff450(unsigned int n) { fc = 0; f10 = 0; f14 = 0; if (n == 0) return false; int p = 0; if (n > 0x3fffffff) p = FUN_008fedd0(); int q = FUN_008ff0b0(n, p); fc = q; f10 = q; f14 = q + n * 4; return true; }
extern "C" { extern int (__cdecl *g_008f98b0_fp)(int, int, int); }
struct C008f98b0 { int f0; int f4; int f8; int fc; void *FUN_008f98b0(int a, int b, int c, int d); };
void *C008f98b0::FUN_008f98b0(int a, int b, int c, int d) { f4 = -1; f0 = -1; if (a == 0) g_008f98b0_fp(0xa4972c, 0xa49678, 0xe5); f8 = a; fc = b; f0 = c; f4 = d; return this; }
struct R008fe3c0 { void FUN_005d4a90(); };
struct T008fe3c0 { char pad[0x1c]; R008fe3c0 *f1c; };
struct C008fe3c0 { int f0; int pad4; int f8; char padc[0x14]; T008fe3c0 *f20; char pad24[0x2e0]; void *f304; void FUN_008fdfc0(); void FUN_008fe6c0(); void FUN_008fe3c0(); };
void C008fe3c0::FUN_008fe3c0() { f0 = 0xa4a014; FUN_008fdfc0(); T008fe3c0 *t = f20; if (t) { R008fe3c0 *r = t->f1c; if (r) r->FUN_005d4a90(); FUN_005d4400(t); } f20 = 0; FUN_009078b0(&f8); FUN_005d4400(f304); FUN_008fe6c0(); }
int FUN_009180d0(void *a);
typedef int (__thiscall *F008fd4e0)(void *, int, int); struct Vt008fd4e0 { F008fd4e0 s[15]; }; struct O008fd4e0 { Vt008fd4e0 *v; };
struct C008fd4e0 { O008fd4e0 *f0; int f4; int f8; int fc; int f10; int f14; char pad18[0x24]; int f3c; int f40; unsigned char f44; char pad45[3]; int f48; int f4c; int f50; int f54; void FUN_008fd4e0(); };
void C008fd4e0::FUN_008fd4e0() { f48 = 0; f44 = 0; if (FUN_009180d0(&f4) != 0) { f48 = 1; return; } O008fd4e0 *o = f0; int v = f3c; f4 = 0; f8 = 0; f10 = 0; f14 = 0; o->v->s[14](o, v, 0); f40 = 0; f54 = 0; f50 = 0; f4c = 0; }
typedef int (__thiscall *F008fdc70x)(void *, int *, int);
struct V008fdc70x { F008fdc70x s[10]; };
struct O008fdc70x { V008fdc70x *v; void FUN_005d4a90x(); };
struct T008fdc70x { int f0; int f4; char pad[12]; O008fdc70x *f14; int f18; };
struct S008fdc70x { char pad[0x18]; T008fdc70x *f18; };
void FUN_008fdc70(S008fdc70x *s) { T008fdc70x *t = s->f18; int n = 0x800 - t->f4; if (n > 0) { if (t->f14->v->s[9](t->f14, &t->f18, n) != n) return; } if (t->f14) t->f14->FUN_005d4a90x(); FUN_005d4400(t); s->f18 = 0; }
void FUN_00821090x(void *p);
struct N008ff4c0x { N008ff4c0x *f0; N008ff4c0x *f4; };
struct C008ff4c0x { char pad[0x14]; N008ff4c0x *f14; int f18; void FUN_008ff4c0(); };
void C008ff4c0x::FUN_008ff4c0() { N008ff4c0x *n = f14->f0; f14->f0 = f14; f14->f4 = f14; f18 = 0; while (n != f14) { N008ff4c0x *next = n->f0; FUN_00821090x(n); n = next; } FUN_00821090x(f14); f14 = 0; }
typedef int (__thiscall *F008f9e60a)(void *);
struct V008f9e60a { F008f9e60a s[5]; };
struct G008f9e60x { V008f9e60a *v; };
extern "C" { extern G008f9e60x *g_008f9e60_ptr; }
typedef int (__thiscall *F008f9e60b)(void *, int, void *, int, int);
struct V008f9e60b { F008f9e60b s[31]; };
struct R008f9e60x { V008f9e60b *v; };
struct C008f9e60x { int pad0; int f4; };
struct B008f9e60x { char pad[0x2c]; C008f9e60x *f2c; };
struct A008f9e60x { int pad0; B008f9e60x *f4; };
struct T008f9e60x { void FUN_007520b0x(void *a); };
void FUN_008f9e60(T008f9e60x *a1, A008f9e60x *a2) { G008f9e60x *g = g_008f9e60_ptr; B008f9e60x *b = a2->f4; R008f9e60x *r = (R008f9e60x *)g->v->s[4](g); C008f9e60x *c = b->f2c; r->v->s[30](r, 1, c, 0, c->f4); a1->FUN_007520b0x(a2); r->v->s[30](r, 1, 0, 0, 0); }
struct N008fef00x { N008fef00x *f0; N008fef00x *f4; N008fef00x *f8; char pad[0x21]; unsigned char b2d; };
struct H008fef00x { int pad0; N008fef00x *f4; };
struct C008fef00x { char pad[0x18]; H008fef00x *f18; void FUN_008fef00(N008fef00x *a); };
void C008fef00x::FUN_008fef00(N008fef00x *a) { N008fef00x *b = a->f8; N008fef00x *n = b->f0; a->f8 = n; if (b->f0->b2d == 0) b->f0->f4 = a; b->f4 = a->f4; if (a == f18->f4) { f18->f4 = b; b->f0 = a; a->f4 = b; return; } if (a == a->f4->f0) { a->f4->f0 = b; b->f0 = a; a->f4 = b; return; } a->f4->f8 = b; b->f0 = a; a->f4 = b; }
typedef void *(__thiscall *F008f9ad0a)(void *);
struct V008f9ad0a { F008f9ad0a s[5]; };
struct G008f9ad0x { V008f9ad0a *v; };
typedef void *(__thiscall *F008f9ad0b)(void *, int, int);
struct V008f9ad0b { F008f9ad0b s[28]; };
struct R008f9ad0x { V008f9ad0b *v; };
typedef float *(__thiscall *F008f9ad0c)(void *, int);
typedef void (__thiscall *F008f9ad0d)(void *);
struct V008f9ad0x { F008f9ad0d s0; F008f9ad0c s1; F008f9ad0d s2; };
struct X008f9ad0x { V008f9ad0x *v; };
extern "C" float f_009d49a8x;
extern "C" float f_009d3e40x;
void *FUN_008f9ad0() { G008f9e60x *g = g_008f9e60_ptr; R008f9ad0x *r = (R008f9ad0x *)g->v->s[4](g); X008f9ad0x *x = (X008f9ad0x *)r->v->s[27](r, 0x10, 4); float *p = x->v->s1(x, 0); p[0] = 0.0f; p[1] = 1.0f; p[2] = f_009d49a8x; p[3] = f_009d3e40x; x->v->s2(x); return x; }
struct C008fef50x { char pad[0x18]; H008fef00x *f18; void FUN_008fef50(N008fef00x *a); };
void C008fef50x::FUN_008fef50(N008fef00x *a) { N008fef00x *b = a->f0; N008fef00x *n = b->f8; a->f0 = n; if (b->f8->b2d == 0) b->f8->f4 = a; b->f4 = a->f4; if (a == f18->f4) { f18->f4 = b; b->f8 = a; a->f4 = b; return; } if (a == a->f4->f8) { a->f4->f8 = b; b->f8 = a; a->f4 = b; return; } a->f4->f0 = b; b->f8 = a; a->f4 = b; }
struct G008fdce0x { void AddRef(); void Release(); };
struct T008fdce0x { void *v; int f4; void *f8; void *fc; void *f10; G008fdce0x *f14; unsigned char p[4]; T008fdce0x *m(G008fdce0x *a); };
T008fdce0x *T008fdce0x::m(G008fdce0x *a) { unsigned char *p = (unsigned char *)this; f14 = 0; if (a) a->AddRef(); if (f14) f14->Release(); unsigned char *q = p + 0x18; *(G008fdce0x **)(q - 4) = a; *(void **)p = q; f8 = (void *)0x8fda50; fc = (void *)0x8fdbc0; f10 = (void *)0x8fdc70; f4 = 0x800; return this; }
struct C008fdc00x { int f0; int f4; void *f8; void *fc; void *f10; void *f14; void *f18; G008fdce0x *f1c; unsigned char f20; void *FUN_008fdc00(G008fdce0x *a); };
void *C008fdc00x::FUN_008fdc00(G008fdce0x *a) { f1c = 0; if (a) a->AddRef(); if (f1c) f1c->Release(); f1c = a; f20 = 1; f8 = (void *)0x8fda40; fc = (void *)0x8fdb10; f10 = (void *)0x8fdb80; f14 = (void *)0x906720; f18 = (void *)0x5eb5a0; f4 = 0; f0 = 0; return this; }
struct O008fd8a0x { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int a, int b); void Releasex(); };
struct I008fd8a0x { O008fd8a0x *f0; int f4; unsigned int f8; };
void __cdecl FUN_00919830x(void *p);
struct B008fd8a0x { void FUN_005d4a60x(); };
struct C008fd8a0x { int f0; int f4; I008fd8a0x *f8; void FUN_008fd8a0(); };
void C008fd8a0x::FUN_008fd8a0() { f0 = 0xa49f58; I008fd8a0x *p = f8; if (p) { if (p->f8 > 0) { int v = p->f0->v4(); v -= p->f8; p->f0->v14(v, 0); } FUN_00919830x(&f8->f4); I008fd8a0x *q = f8; if (q) { if (q->f0) q->f0->Releasex(); FUN_005d4400(q); } } ((B008fd8a0x *)this)->FUN_005d4a60x(); }
struct O008fdb10x { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual unsigned int v10(unsigned char *buf, int size); };
struct I008fdb10x { unsigned char *f0; int f4; char pad8[0x14]; O008fdb10x *f1c; unsigned char b20; unsigned char b21; unsigned char b22; unsigned char b23; unsigned char b24; };
struct S008fdb10x { char pad[0x18]; I008fdb10x *f18; };
unsigned char FUN_008fdb10(S008fdb10x *s) { I008fdb10x *p = s->f18; unsigned char *buf = (unsigned char *)p + 0x21; unsigned int r = p->f1c->v10(buf, 0x800); unsigned char m1 = 0xd9; if (r <= 0) { if (p->b20) return 0; *buf = 0xff; p->b22 = m1; r = 2; } if (p->b20 && r >= 4 && *buf == 0xff && p->b22 == m1 && p->b23 == 0xff && p->b24 == 0xd8) { unsigned char m2 = 0xd8; p->b22 = m2; p->b24 = m1; } p->f0 = buf; p->f4 = (int)r; p->b20 = 0; return 1; }
void * __stdcall FUN_005d4390x(void *p, int size);
void * __stdcall FUN_005d4470x(void *p, int size, int *flags);
struct C008fb740x { void *f0; int pad4; unsigned int f8; void FUN_008fb740(void *a, unsigned int count); };
void C008fb740x::FUN_008fb740(void *a, unsigned int count) { if (count == 0) { if (f0) { FUN_005d4400(f0); f0 = 0; } f8 = 0; return; } unsigned int cap = ((count + 3) >> 2) * 4; if (f0) { f0 = FUN_005d4390x(f0, cap * 2); f8 = cap; } else { int local = 2; f0 = FUN_005d4470x(a, cap * 2, &local); f8 = cap; } }
struct A008fb7c0x { void *FUN_005d3ff0x(int size, int *flags); };
extern A008fb7c0x *g_008fb7c0x;
struct C008fb7c0x { void *f0; int pad4; unsigned int f8; void FUN_008fb7c0(void *a, unsigned int count); };
void C008fb7c0x::FUN_008fb7c0(void *a, unsigned int count) { if (count == 0) { if (f0) { FUN_005d4400(f0); f0 = 0; } f8 = 0; return; } unsigned int cap = ((count + 3) >> 2) * 4; if (f0) { f0 = FUN_005d4390x(f0, cap * 8); f8 = cap; } else { int local = 2; f0 = g_008fb7c0x->FUN_005d3ff0x(cap * 8, &local); f8 = cap; } }
struct A008fb980x { void *FUN_005d3ff0x(int size, int *flags); };
extern A008fb980x *g_008fb980x;
struct C008fb980x { void *f0; int pad4; unsigned int f8; void FUN_008fb980(void *a, unsigned int count); };
void C008fb980x::FUN_008fb980(void *a, unsigned int count) { if (count == 0) { if (f0) { FUN_005d4400(f0); f0 = 0; } f8 = 0; return; } unsigned int cap = ((count + 3) >> 2) * 4; if (f0) { f0 = FUN_005d4390x(f0, cap * 20); f8 = cap; } else { int local = 2; f0 = g_008fb980x->FUN_005d3ff0x(cap * 20, &local); f8 = cap; } }
struct C008fb900x { void *f0; int pad4; unsigned int f8; void FUN_008fb900(void *a, unsigned int count); };
void C008fb900x::FUN_008fb900(void *a, unsigned int count) { if (count == 0) { if (f0) { FUN_005d4400(f0); f0 = 0; } f8 = 0; return; } unsigned int cap = ((count + 3) >> 2) * 4; if (f0) { f0 = FUN_005d4390x(f0, cap * 24); f8 = cap; } else { int local = 2; f0 = FUN_005d4470x(a, cap * 24, &local); f8 = cap; } }
struct P008fd440x { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int v4(); void AddRef(); void Release(); };
struct S008fd440x { int f0; int f4; int pad8; int fc; int f10; char pad14[12]; int f20; int f24; void *f28; int f2c; int f30; int f34; };
struct C008fd440x { P008fd440x *f0; S008fd440x sub; int f3c; int f40; unsigned char b44; char pad45[3]; int f48; int f4c; int f50; int f54; void *FUN_008fd440(P008fd440x *p); };
void *C008fd440x::FUN_008fd440(P008fd440x *p) { f0 = 0; if (p) { p->AddRef(); if (f0) f0->Release(); } f0 = p; f3c = p->v4(); f40 = 0; b44 = 0; f48 = 0; S008fd440x *s = &sub; s->f20 = 0x8fd3c0; s->f24 = 0x8fd3e0; s->f28 = this; s->f0 = 0; s->f4 = 0; s->fc = 0; s->f10 = 0; s->f2c = 0; s->f30 = 0; s->f34 = 0; if (FUN_00918200((int)s, 0xa49f4c, 0x38)) { f48 = 1; return this; } f54 = 0; f50 = 0; f4c = 0; return this; }
struct G008fd220x { void *FUN_005d3ff0x(int a, int b); };
extern "C" { extern G008fd220x *g_008fd220x; }
struct Src008fd220x { int pad0; int f4; int f8; int fc; int f10; };
struct S008fd220x { char pad[0x38]; int f38; char pad3c[0x28]; int f64; int f68; int f6c; int f70; void *FUN_008fcfc0(void *a, void *b, int c, int d); void Release(); };
struct C008fd220x { char pad[0x120]; Src008fd220x *f120; Src008fd220x *FUN_008fb6d0(int a1); void *FUN_008fd220(int a1, int a2); };
void *C008fd220x::FUN_008fd220(int a1, int a2) { void *p = g_008fd220x->FUN_005d3ff0x(0x74, 0); S008fd220x *r; if (p) { r = (S008fd220x *)((S008fd220x *)p)->FUN_008fcfc0(this, (char *)this + 0xc, a1, (a2 & 0x303) | 0x30); if (r) { if (r->f38 == 0) { r->Release(); return 0; } } } else { r = 0; } Src008fd220x *s = FUN_008fb6d0(a1); if (s) { r->f6c = s->fc; r->f70 = s->f10; r->f64 = s->f4; r->f68 = s->f8; } else { Src008fd220x *s2 = f120; r->f6c = s2->fc; r->f70 = s2->f10; r->f64 = s2->f4; r->f68 = s2->f8; } return r; }
