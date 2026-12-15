/* Rebuilt unit: misc/unassigned_0031.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_005e8030 { virtual ~SDD_005e8030(); };
SDD_005e8030::~SDD_005e8030() {}
struct SDD_005eb520 { virtual ~SDD_005eb520(); };
SDD_005eb520::~SDD_005eb520() {}

int FUN_005e5210() { return 4097; }

struct T005e4c20 { char pad[0x48]; int f48; };
struct C005e4c20 { char pad[0x4]; T005e4c20 *f4; char pad2[0x10]; int f18; int FUN_005e4c20(); };
int C005e4c20::FUN_005e4c20() { return f4->f48 + f18; }
extern "C" { extern int (*g_005e4fc0_fp)(); }
int FUN_005e4fc0() { int k = 1000; return g_005e4fc0_fp() * k; }

struct S005e4b10 { int f0; int f4; int f8; int fc; int f10; unsigned char f14; };
struct C005e4b10 { char pad[0x8]; int f8; int fc; void FUN_005e4b10(S005e4b10 *out); };
void C005e4b10::FUN_005e4b10(S005e4b10 *out) { out->f0 = 0; out->f4 = 0; out->f8 = 0; out->fc = f8; out->f10 = fc; out->f14 = 1; }
struct T005e4c30 { char pad[0x48]; int f48; int f4c; char pad2[0x10]; int f60; };
struct C005e4c30 { char pad[0x4]; T005e4c30 *f4; char pad2[0x10]; int f18; int FUN_005e4c30(); };
int C005e4c30::FUN_005e4c30() { return f4->f48 - (f4->f60 << f4->f4c) + f18; }

struct V005e5130 { virtual void *v0(); virtual void *v1(); virtual void *v2(); virtual void *v3(); virtual void *v4(); virtual void *v5(); virtual int v6(); };
struct C005e5130 { char pad[0x8]; V005e5130 *f8; int FUN_005e5130(); };
int C005e5130::FUN_005e5130() { return f8->v6(); }
struct C005e7dc0 { unsigned char f0; bool FUN_005e7dc0(); };
bool C005e7dc0::FUN_005e7dc0() { return f0 == 8 || f0 == 0xb; }

struct V005e51xx { virtual void *v0(); virtual void *v1(); virtual void *v2(); virtual void *v3(); virtual void *v4(); virtual void *v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual void *v9(); virtual void *v10(); virtual void *v11(); virtual int v12(); virtual int v13(); virtual void *v14(); virtual void *v15(); virtual void *v16(); virtual void *v17(); };

struct C005e5140 { char pad[0x8]; V005e51xx *f8; int FUN_005e5140(); };
int C005e5140::FUN_005e5140() { return f8->v7(); }

struct C005e5150 { char pad[0x8]; V005e51xx *f8; int FUN_005e5150(); };
int C005e5150::FUN_005e5150() { return f8->v8(); }

struct C005e5160 { char pad[0x8]; V005e51xx *f8; void *FUN_005e5160(); };
void *C005e5160::FUN_005e5160() { return f8->v9(); }

struct C005e5170 { char pad[0x8]; V005e51xx *f8; void *FUN_005e5170(); };
void *C005e5170::FUN_005e5170() { return f8->v10(); }

struct C005e5180 { char pad[0x8]; V005e51xx *f8; void *FUN_005e5180(); };
void *C005e5180::FUN_005e5180() { return f8->v11(); }

struct C005e5190 { char pad[0x8]; V005e51xx *f8; int FUN_005e5190(); };
int C005e5190::FUN_005e5190() { return f8->v12(); }

struct C005e51a0 { char pad[0x8]; V005e51xx *f8; int FUN_005e51a0(); };
int C005e51a0::FUN_005e51a0() { return f8->v13(); }

struct C005e51b0 { char pad[0x8]; V005e51xx *f8; void *FUN_005e51b0(); };
void *C005e51b0::FUN_005e51b0() { return f8->v14(); }

struct C005e51e0 { char pad[0x8]; V005e51xx *f8; void *FUN_005e51e0(); };
void *C005e51e0::FUN_005e51e0() { return f8->v16(); }

struct C005e51f0 { char pad[0x8]; V005e51xx *f8; void *FUN_005e51f0(); };
void *C005e51f0::FUN_005e51f0() { return f8->v17(); }

struct C005eac20 { char pad[0x76]; unsigned char flags; void FUN_005eac20(bool b); };
void C005eac20::FUN_005eac20(bool b) { if (b) flags |= 0x2; else flags &= 0xfd; }
struct C005eb150 { char pad[0x76]; unsigned char flags; void FUN_005eb150(); };
void C005eb150::FUN_005eb150() { flags &= 0xf3; }
struct V005eb070 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); };
struct C005eb070 : V005eb070 { int FUN_005eb070(); };
int C005eb070::FUN_005eb070() { return v25(); }
struct C005ead40 { char pad[0x964]; void *FUN_005ead40(unsigned int i); };
void *C005ead40::FUN_005ead40(unsigned int i) { if (i >= 4) return 0; return (char *)this + 0x964 + i * 36; }

struct C005eac40 { char pad[0x9c]; unsigned int flags; void FUN_005eac40(bool b); };
void C005eac40::FUN_005eac40(bool b) { if (b) flags |= 0x4; else flags &= ~0x4; }

struct C005eac60 { char pad[0x9c]; unsigned int flags; void FUN_005eac60(bool b); };
void C005eac60::FUN_005eac60(bool b) { if (b) flags |= 0x2000; else flags &= ~0x2000; }

struct C005eac90 { char pad[0x9c]; unsigned int flags; void FUN_005eac90(bool b); };
void C005eac90::FUN_005eac90(bool b) { if (b) flags |= 0x10; else flags &= ~0x10; }

struct C005eacb0 { char pad[0x9c]; unsigned int flags; void FUN_005eacb0(bool b); };
void C005eacb0::FUN_005eacb0(bool b) { if (b) flags |= 0x60; else flags = (flags & ~0x20) | 0x40; }

struct C005eace0 { char pad[0x9c]; unsigned int flags; void FUN_005eace0(bool b); };
void C005eace0::FUN_005eace0(bool b) { if (b) flags |= 0x180; else flags = (flags & ~0x80) | 0x100; }

struct C005ead10 { char pad[0x9c]; unsigned int flags; void FUN_005ead10(bool b); };
void C005ead10::FUN_005ead10(bool b) { if (b) flags |= 0x600; else flags = (flags & ~0x200) | 0x400; }

struct V005eb5b0 { virtual void *d0(); virtual void *d1(); virtual void *d2(); virtual void *d3(); virtual void *d4(); virtual void *d5(); virtual void *d6(); virtual void *d7(); virtual void *v8(); };
struct C005eb5b0 { void *FUN_005eb5b0(); };
void *C005eb5b0::FUN_005eb5b0() { return ((V005eb5b0 *)this)->v8(); }
struct V005eb670 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); };
struct C005eb670 : V005eb670 { int FUN_005eb670(); };
int C005eb670::FUN_005eb670() { return v29(); }
struct V005eb680 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); };
struct C005eb680 : V005eb680 { int FUN_005eb680(); };
int C005eb680::FUN_005eb680() { return v34(); }
struct V005eb5e0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); };
struct C005eb5e0 { char pad[0x20]; V005eb5e0 *f20; int FUN_005eb5e0(); };
int C005eb5e0::FUN_005eb5e0() { return f20->v20(); }
struct C005eb5f0 { char pad[0x20]; V005eb5e0 *f20; int FUN_005eb5f0(); };
int C005eb5f0::FUN_005eb5f0() { return f20->v21(); }
struct C005eb5c0 { char pad[0x20]; V005eb5e0 *f20; int FUN_005eb5c0(); };
int C005eb5c0::FUN_005eb5c0() { return f20 ? f20->v18() : 0; }

struct C005eb600 { char pad[0x20]; V005eb5e0 *f20; int FUN_005eb600(); };
int C005eb600::FUN_005eb600() { return f20->v22(); }
struct C005eb610 { char pad[0x20]; V005eb5e0 *f20; int FUN_005eb610(); };
int C005eb610::FUN_005eb610() { return f20->v23(); }
struct V005eb660 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29x(int a); };
struct C005eb660 : V005eb660 { int FUN_005eb660(int a, int b); };
int C005eb660::FUN_005eb660(int a, int b) { return v29x(a); }

struct C005e7480 { char pad[0x18]; int f18; int FUN_005e7480(void *p); };
int FUN_005e73a0(char *s, int n);
int C005e7480::FUN_005e7480(void *p) { char *s = (char *)p; if (!s) return f18; int n = 0; while (s[n]) n++; return FUN_005e73a0(s, n); }
struct C005e7de0 { unsigned char f0; bool FUN_005e7de0(); };
bool C005e7de0::FUN_005e7de0() { return f0 == 0 || f0 == 0xa; }
extern "C" { extern long long (*g_005e4fd0_fp)(long long *); extern int (*g_005e4fc0_fp)(); }
long long FUN_005e4fd0() { long long t; long long *p = &t; g_005e4fd0_fp(p); return *p; }

struct C005e7e00 { unsigned char f0; bool FUN_005e7e00(); };
bool C005e7e00::FUN_005e7e00() { return f0 == 3 || f0 == 4; }
struct C005e7e20 { unsigned char f0; bool FUN_005e7e20(); };
bool C005e7e20::FUN_005e7e20() { return f0 == 5 || f0 == 2 || f0 == 1 || f0 == 3 || f0 == 4; }

struct V005e7ff0 { virtual ~V005e7ff0(); virtual void v1(); virtual int v2(); };
struct C005e7ff0 { char pad[0x8]; V005e7ff0* f8; unsigned char FUN_005e7ff0(int a); };
unsigned char C005e7ff0::FUN_005e7ff0(int a) { return f8 != 0 && f8->v2() == a; }

struct C005eab90 { int f0; int f4; unsigned short f8; unsigned char fa; unsigned char fb; unsigned char fc; unsigned char fd; C005eab90(int a); };
C005eab90::C005eab90(int a) { f0 = a; f4 = 0; f8 = 0; fa = 0; fb = -1; fc = 0; fd = 0; }
void FUN_005d4a60();
void FUN_005e8610();
void __stdcall FUN_005d4400(void *p);
extern "C" { extern char v_005e5240[]; }
struct C005e5240 { void FUN_005d4a60(); void *FUN_005e5240(int flags); };
void *C005e5240::FUN_005e5240(int flags) { *(void **)this = (void *)v_005e5240; FUN_005d4a60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C005e8f40 { void FUN_005e8610(); void *FUN_005e8f40(int flags); };
void *C005e8f40::FUN_005e8f40(int flags) { FUN_005e8610(); if (flags & 1) FUN_005d4400(this); return this; }
struct B005e4b40 { void FUN_0063b750(); };
struct C005e4b40 { char pad[4]; B005e4b40 *f4; void FUN_005e4b40(); };
void C005e4b40::FUN_005e4b40() { f4->FUN_0063b750(); }
struct B005e4b50 { void FUN_0063b820(); };
struct C005e4b50 { char pad[0x4]; B005e4b50 *f4; void FUN_005e4b50(); };
void C005e4b50::FUN_005e4b50() { f4->FUN_0063b820(); }
struct B005e4b60 { void FUN_0063b7d0(); };
struct C005e4b60 { char pad[0x4]; B005e4b60 *f4; void FUN_005e4b60(); };
void C005e4b60::FUN_005e4b60() { f4->FUN_0063b7d0(); }
struct B005e7fd0 { void FUN_005f7ea0(); };
struct C005e7fd0 { char pad[0x18]; B005e7fd0 *f18; void FUN_005e7fd0(); };
void C005e7fd0::FUN_005e7fd0() { f18->FUN_005f7ea0(); }
struct V005e50a0 { virtual void *d0(); virtual void *d1(); virtual void *d2(); virtual void *d3(); virtual void *d4(); virtual void *d5(); virtual void *d6(); virtual void *d7(); virtual void *d8(); virtual void *d9(); virtual void *d10(); virtual void *d11(); virtual void *d12(); virtual void *d13(); virtual void *d14(); virtual void *d15(); virtual void *d16(); virtual void *d17(); virtual void *v18(); };
struct C005e50a0 { char pad[8]; V005e50a0 *f8; void *FUN_005e50a0(); };
void *C005e50a0::FUN_005e50a0() { return f8->v18(); }
struct V005e50f0 { virtual void *d0(); virtual void *v1(); };
struct C005e50f0 { char pad[0x8]; V005e50f0 *f8; void *FUN_005e50f0(); };
void *C005e50f0::FUN_005e50f0() { return f8->v1(); }
struct V005e5100 { virtual void *d0(); virtual void *d1(); virtual void *d2(); virtual void *v3(); };
struct C005e5100 { char pad[0x8]; V005e5100 *f8; void *FUN_005e5100(); };
void *C005e5100::FUN_005e5100() { return f8->v3(); }
struct V005e5110 { virtual void *d0(); virtual void *d1(); virtual void *d2(); virtual void *d3(); virtual void *v4(); };
struct C005e5110 { char pad[0x8]; V005e5110 *f8; void *FUN_005e5110(); };
void *C005e5110::FUN_005e5110() { return f8->v4(); }
struct V005e5120 { virtual void *d0(); virtual void *d1(); virtual void *d2(); virtual void *d3(); virtual void *d4(); virtual void *v5(); };
struct C005e5120 { char pad[0x8]; V005e5120 *f8; void *FUN_005e5120(); };
void *C005e5120::FUN_005e5120() { return f8->v5(); }
struct V005e7fe0 { virtual void *d0(); virtual void *v1(); };
struct C005e7fe0 { char pad[0x18]; V005e7fe0 *f18; void *FUN_005e7fe0(); };
void *C005e7fe0::FUN_005e7fe0() { return f18->v1(); }
struct C005e8b80 { unsigned char f0; void FUN_005e83c0(); void FUN_005e8b80(); };
void C005e8b80::FUN_005e8b80() { if (f0 >= 5) FUN_005e83c0(); }
struct B005eb1b0 { void FUN_00625f10(void *p); };
struct C005eb1b0 { void FUN_005eb1b0(void *q); };
void C005eb1b0::FUN_005eb1b0(void *q) { ((B005eb1b0*)q)->FUN_00625f10((char*)this + 12); }
struct B005e4bf0 { void FUN_0063b050(void *a, int b, int c); };
struct C005e4bf0 { char pad[4]; B005e4bf0 *f4; void FUN_005e4bf0(void *a); };
void C005e4bf0::FUN_005e4bf0(void *a) { f4->FUN_0063b050(a, 0, 1); }
struct C005e4a60 { int f0; int f4; int f8; char pad[4]; int f10; int f14; int f18; C005e4a60 *FUN_005e4a60(); };
C005e4a60 *C005e4a60::FUN_005e4a60() { f0 = 0x9f23b4; f4 = 0; f8 = 0; f10 = 0; f14 = 0; f18 = 0; return this; }
extern int _g_00ae6840;
extern int _g_00ae6844[];
extern int _g_00aee844;
void FUN_005e4c70() { _g_00ae6840 = 0; int *p = _g_00ae6844; for (int i = 0xfff; i >= 0; i--) { *p = 0; p[1] = 0; p += 2; } _g_00aee844 = (int)&_g_00ae6840; }
struct C005eafe0 { char pad[0x1c]; C005eafe0 *f20; virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(); int FUN_005eafe0(); };
int C005eafe0::FUN_005eafe0() { int r = 0; C005eafe0 *p = this; if (p) { do { r = p->v3(); if (r > 2) break; p = p->f20; } while (p); } return r; }
struct C005eabc0 { unsigned char f0; char pad[3]; int f4; void FUN_005e83c0(); void FUN_005eabc0(int v); };
void C005eabc0::FUN_005eabc0(int v) { if (f0 >= 5) FUN_005e83c0(); f4 = v; f0 = 4; }
struct C005e8c10 { unsigned char f0; char pad[3]; int *f4; void FUN_005e83c0(); void FUN_005e8c10(int *v); };
void C005e8c10::FUN_005e8c10(int *v) { if (f0 == 7 && f4 == v) return; FUN_005e83c0(); f0 = 7; f4 = v; if (v) (*v)++; }
struct T005e52d0 { void FUN_005d4a90(); };
struct C005e52d0 { char pad[8]; T005e52d0 *f8; void FUN_005d4a60(); void *FUN_005e52d0(int flags); };
void *C005e52d0::FUN_005e52d0(int flags) { if (f8) f8->FUN_005d4a90(); FUN_005d4a60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C005e46e0 { char pad[0x220]; unsigned int f220; unsigned int FUN_005e3d30(); void FUN_005e46e0(unsigned int v); };
void C005e46e0::FUN_005e46e0(unsigned int v) { unsigned int n = FUN_005e3d30(); f220 = ((n + v - 1) / n) * n; }
struct V005e4bc0 { virtual void v0(); virtual void v1(); virtual void v2(int a, int b, int c); };
struct T005e4bc0 { V005e4bc0 *f0; };
struct C005e4bc0 { char pad[4]; T005e4bc0 *f4; char pad2[0x10]; int f18; void FUN_005e4bc0(int a, int b, int c); };
void C005e4bc0::FUN_005e4bc0(int a, int b, int c) { f18 -= b; f4->f0->v2(a, b, c); }
__int64 __stdcall FUN_005e5220(int a, int b, int c) { return -1; }
struct C005eb6f0 { virtual void pad0(); virtual void pad1(); virtual void pad2(); virtual void pad3(); virtual void pad4(); virtual void pad5(); virtual void pad6(); virtual void pad7(); virtual void pad8(); virtual void pad9(); virtual void pad10(); virtual void pad11(); virtual void pad12(); virtual void pad13(); virtual void pad14(); virtual void pad15(); virtual void pad16(); virtual void pad17(); virtual char *v18(); void *FUN_005eb6f0(); };
void *C005eb6f0::FUN_005eb6f0() { char *r = v18(); *(unsigned int *)(r + 0xab4) |= 0x400; return r + 0xab4; }
struct C005e8b90 { unsigned char f0; void FUN_005e83c0(); void FUN_005e8b90(); };
void C005e8b90::FUN_005e8b90() { unsigned char t = f0; if (t != 8 && t >= 5 && t != 6 && t != 9) FUN_005e83c0(); }
void FUN_005fcbc0(void *a, void *b, int c);
struct C005e8010 { char pad[0x18]; void *f18; void FUN_005e8010(int a, int b, int c); };
void C005e8010::FUN_005e8010(int a, int b, int c) { FUN_005fcbc0(f18, (void *)0x9f2570, a); }
struct V005eb010 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void *v4(); virtual void pad5(); virtual void pad6(); virtual void pad7(); virtual void pad8(); virtual void pad9(); virtual void pad10(); virtual void pad11(); virtual void pad12(); virtual void pad13(); virtual void pad14(); virtual void pad15(); virtual void pad16(); virtual void pad17(); virtual void pad18(); virtual void pad19(); virtual V005eb010 *v20(); };
struct C005eb010 : V005eb010 { void *FUN_005eb010(); };
void *C005eb010::FUN_005eb010() { return v20()->v4(); }
struct S005e8f20 { void FUN_005e83c0(); };
struct T005e8f20 { void FUN_005d4a70(); };
struct C005e8f20 { char pad[4]; unsigned char f4; char pad2[0x0f]; T005e8f20 *f14; void FUN_005e8f20(); };
void C005e8f20::FUN_005e8f20() { if (f14) f14->FUN_005d4a70(); if (f4 >= 5) ((S005e8f20 *)((char *)this + 4))->FUN_005e83c0(); }
struct P005eb500 { void FUN_005de8c0(); };
struct C005eb500 { void FUN_005eadd0(P005eb500 *p); P005eb500 *FUN_005eb500(P005eb500 *p); };
P005eb500 *C005eb500::FUN_005eb500(P005eb500 *p) { p->FUN_005de8c0(); FUN_005eadd0(p); return p; }
struct P005eb4e0 { void FUN_005e5920(); };
struct C005eb4e0 { void FUN_005eaf60(P005eb4e0 *p); P005eb4e0 *FUN_005eb4e0(P005eb4e0 *p); };
P005eb4e0 *C005eb4e0::FUN_005eb4e0(P005eb4e0 *p) { p->FUN_005e5920(); FUN_005eaf60(p); return p; }
struct P005e7f60 { int FUN_005f7eb0(); };
struct T005e7f60 { int FUN_005eb190(int v); };
struct C005e7f60 { unsigned char f0; char pad[3]; T005e7f60 *f4; int FUN_005e7f60(P005e7f60 *p); };
int C005e7f60::FUN_005e7f60(P005e7f60 *p) { if (f0 == 7 && p && f4) return f4->FUN_005eb190(p->FUN_005f7eb0()); return 0; }
extern int _vt_009f25b4;
struct D005e8030 { virtual ~D005e8030(); void *FUN_005e8030(int flags); };
D005e8030::~D005e8030() {}
void *D005e8030::FUN_005e8030(int flags) { *(int **)this = &_vt_009f25b4; if (flags & 1) FUN_005d4400(this); return this; }
struct T005e46b0 { void FUN_005e2c40(); };
struct C005e46b0 { char pad[0x1ac]; int f1ac; void *f1b0; void FUN_005e3ad0(void *p); void FUN_005e46b0(); };
void C005e46b0::FUN_005e46b0() { while (f1b0 != (char *)this + 0x1ac) FUN_005e3ad0(f1b0); ((T005e46b0 *)((char *)this + 0x1c))->FUN_005e2c40(); }
extern "C" { extern long long _g_00aee848; extern long long (__stdcall *g_005e4ff0_fp)(long long *); }
long long FUN_005e4ff0() { if (_g_00aee848 == 0) { long long t; g_005e4ff0_fp(&t); _g_00aee848 = t; } return _g_00aee848; }
struct T005e6e80 { void FUN_005ddae0(); void FUN_005d4a90(); };
struct S005e6e80 { void FUN_005dfe10(void *p); };
struct C005e6e80 { char pad[0x1c]; T005e6e80 *f1c; void FUN_005e6e80(T005e6e80 *a, void *b); };
void C005e6e80::FUN_005e6e80(T005e6e80 *a, void *b) { if (a) a->FUN_005ddae0(); if (f1c) f1c->FUN_005d4a90(); f1c = a; ((S005e6e80 *)((char *)this + 0x20))->FUN_005dfe10(b ? b : (void *)0x9ce2eb); }
struct C005e7290 { char pad[4]; C005e7290 *f4; int f8; void FUN_005e7090(void *p); void FUN_005e6e20(void *p); void FUN_005e7290(); };
void C005e7290::FUN_005e7290() { C005e7290 *p = f4; if (p != this && p && --p->f8 == 0) p->FUN_005e7290(); C005e7290 *al = *(C005e7290 **)((int)this & ~0x3ff); void *tmp = this; al->FUN_005e7090(&tmp); al->FUN_005e6e20(this); }
struct U005e7cc0 { char pad[8]; int f8; };
struct T005e7cc0 { char pad[4]; U005e7cc0 *f4; void FUN_005e79d0(); };
struct A005e7cc0 { char pad[0x18]; U005e7cc0 *f18; };
struct C005e7cc0 { T005e7cc0 *f0; void *FUN_005e7cc0(void *out); };
void *C005e7cc0::FUN_005e7cc0(void *out) { if (f0->f4 == 0) f0->FUN_005e79d0(); U005e7cc0 *p = f0->f4; if (!p) p = (*(A005e7cc0 **)((int)f0 & ~0x3ff))->f18; p->f8++; *(U005e7cc0 **)out = p; return out; }
struct A005e7f90 { char pad[0x78]; char *f78; int FUN_005f7eb0(); };
struct B005e7f90 { int FUN_005eb190(int v); };
struct C005e7f90 { char pad[4]; B005e7f90 *f4; void *FUN_005e7f90(A005e7f90 *a); };
void *C005e7f90::FUN_005e7f90(A005e7f90 *a) { if (f4 && f4->FUN_005eb190(a->FUN_005f7eb0())) return (char *)f4 + 12; return a->f78 + 8; }
struct C005e9670 { void FUN_005e92a0(void *a, void *b, int c, int d); void *FUN_005e9670(void *a, void *b); };
void *C005e9670::FUN_005e9670(void *a, void *b) { FUN_005e92a0(a, b, -1, 1); return a; }
struct C005e9b40 { unsigned char f0; char pad[7]; double FUN_005e96f0(void *a); void FUN_005e83c0(); void FUN_005e9b40(void *a); };
void C005e9b40::FUN_005e9b40(void *a) { double d = FUN_005e96f0(a); if (f0 >= 5) FUN_005e83c0(); f0 = 3; *(double *)((char *)this + 4) = d; }
struct T005eab60 { char pad[4]; int f4; void FUN_005e79d0(); };
struct A005eab60 { T005eab60 *f0; };
struct C005eab60 { T005eab60 *f0; bool FUN_005eab60(A005eab60 *a); };
bool C005eab60::FUN_005eab60(A005eab60 *a) { if (a->f0->f4 == 0) a->f0->FUN_005e79d0(); return f0->f4 == a->f0->f4; }
void *FUN_0083de2c(void *p, int v, int n);
struct C005eabf0 { unsigned char f0; char pad[0x4b]; float f4c; char pad2[0x10]; float f60; char pad3[0x10]; float f74; char pad4[0x10]; float f88; void FUN_005eabf0(); };
void C005eabf0::FUN_005eabf0() { f0 = 6; FUN_0083de2c(&f4c, 0, 0x50); f4c = 1.0f; f60 = 1.0f; f74 = 1.0f; f88 = 1.0f; }
struct S005eae90 { char pad[32]; void FUN_0061e010(S005eae90 *p); };
struct C005eae90 { char pad[0x20]; C005eae90 *f20; S005eae90 s24; void FUN_005eae90(S005eae90 *a); };
void C005eae90::FUN_005eae90(S005eae90 *a) { if (f20) { f20->FUN_005eae90(a); a->FUN_0061e010(&s24); } else *a = s24; }
struct C005eb0e0 { char pad[0x6c]; float f6c; float f70; char pad2[2]; unsigned char f76; int FUN_005eb0e0(float a, float b); };
int C005eb0e0::FUN_005eb0e0(float a, float b) { return (f76 & 0xc) && a == f6c && b == f70; }
struct C005eb120 { char pad[0x6c]; float f6c; float f70; char pad2[2]; unsigned char f76; void FUN_005eb120(float a, float b, bool c); };
void C005eb120::FUN_005eb120(float a, float b, bool c) { f6c = a; f70 = b; f76 = (f76 & 0xf3) | (c ? 8 : 4); }
struct T005eb160 { char pad[8]; int f8; void FUN_005e7290(); };
struct C005eb160 { char pad[8]; T005eb160 *f8; T005eb160 *fc; T005eb160 *f10; void FUN_005eb160(); };
void C005eb160::FUN_005eb160() { T005eb160 *p = f10; if (--p->f8 == 0) p->FUN_005e7290(); T005eb160 *q = fc; if (--q->f8 == 0) q->FUN_005e7290(); T005eb160 *r = f8; if (--r->f8 == 0) r->FUN_005e7290(); }
struct T005eb190 { int *FUN_00625f10(void *p); };
struct C005eb190 { char pad[4]; int *f4; int *FUN_005eb190(T005eb190 *a); };
int *C005eb190::FUN_005eb190(T005eb190 *a) { if (f4) return f4; return a->FUN_00625f10((char *)this + 12); }
struct S005eb420 { virtual void *w0(); virtual void *w1(); virtual void *w2(); virtual void *w3(); virtual void *w4(); virtual void *w5(); virtual void *w6(); virtual void *w7(); virtual void *w8(); virtual void *w9(); virtual void *w10(); virtual void *w11(); virtual void *w12(); virtual void *w13(); virtual void *w14(); virtual void *w15(); virtual void *w16(); virtual void *w17(); virtual void *w18(); virtual void *w19(); virtual void *w20(); virtual void *w21(); virtual void *w22(); virtual void *w23(); virtual void *w24(); virtual void *w25(); virtual void *w26(); virtual void *w27(); virtual void *w28(); virtual void *w29(); virtual void *w30(); virtual void *w31(); virtual void *w32(); virtual void *w33(); virtual void *w34(); virtual void *w35(); virtual void *w36(); virtual void *w37(); virtual void *w38(); virtual void *w39(); virtual void *w40(); virtual void *w41(); virtual void *w42(); virtual void *w43(); virtual void *w44(); virtual void *w45(); virtual void *w46(); virtual void *w47(); virtual void *w48(); virtual bool w49(); };
struct C005eb420 { virtual void *v0(); virtual void *v1(); virtual void *v2(); virtual void *v3(); virtual void *v4(); virtual void *v5(); virtual void *v6(); virtual void *v7(); virtual void *v8(); virtual void *v9(); virtual void *v10(); virtual void *v11(); virtual void *v12(); virtual void *v13(); virtual void *v14(); virtual void *v15(); virtual void *v16(); virtual void *v17(); virtual void *v18(); virtual void *v19(); virtual void *v20(); virtual void *v21(); virtual void *v22(); virtual S005eb420 *v23(int a); char pad[0x98]; unsigned int f9c; bool FUN_005eb420(); };
bool C005eb420::FUN_005eb420() { if (f9c & 0x180) return (f9c & 0x180) == 0x180; S005eb420 *r = v23(1); if (r != (S005eb420 *)this) return r->w49(); return 1; }
struct T005eb460 { void FUN_006316c0(void *p); };
struct C005eb460 { char pad[0x9c]; unsigned int f9c; void FUN_005eb460(T005eb460 *a); };
void C005eb460::FUN_005eb460(T005eb460 *a) { bool t = (f9c >> 21) & 1; if (t) { a->FUN_006316c0(this); f9c &= 0xffdfffff; } }



struct T005dacf0 { void FUN_005dacf0(); };
struct T0060dcd0 { void FUN_0060dcd0(); };
struct C005e8480 { unsigned char f0; unsigned char p[3]; T005dacf0 *f4; void FUN_005e8480(); };
void C005e8480::FUN_005e8480() { C005e8480 *me = this; unsigned char t = me->f0; if (t == 8) { ((T0060dcd0 *)((char *)me + 4))->FUN_0060dcd0(); return; } if (t == 6 && me->f4) { me->f4->FUN_005dacf0(); return; } if (t == 9) me->f4->FUN_005dacf0(); }
struct T005da920 { void FUN_005da920(); };
struct T0060dcf0 { void FUN_0060dcf0(); };
struct C005e84b0 { unsigned char f0; unsigned char p[3]; T005da920 *f4; void FUN_005e84b0(); };
void C005e84b0::FUN_005e84b0() { C005e84b0 *me = this; unsigned char t = me->f0; if (t == 8) { ((T0060dcf0 *)((char *)me + 4))->FUN_0060dcf0(); return; } if (t == 6 && me->f4) { me->f4->FUN_005da920(); return; } if (t == 9) me->f4->FUN_005da920(); }
struct T005e8050 { unsigned char p[0x90]; int *f90; int *FUN_005ef6c0(); };
struct C005e8050 { unsigned char f0; unsigned char p[3]; int *f4; C005e8050 *FUN_005e8050(T005e8050 *a); };
C005e8050 *C005e8050::FUN_005e8050(T005e8050 *a) { f0 = 7; if (!a) { f4 = 0; return this; } int *r = a->f90; if (!r) r = a->FUN_005ef6c0(); f4 = r; if (r) r[0]++; return this; }
