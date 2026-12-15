/* Rebuilt unit: misc/unassigned_0033.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_005f9420 { virtual ~SDD_005f9420(); };
SDD_005f9420::~SDD_005f9420() {}

struct C005f8970 { char pad[0xab4]; unsigned int flags; void FUN_005f8970(bool b); };
void C005f8970::FUN_005f8970(bool b) { if (b) flags |= 0x800; else flags &= ~0x800; }
struct C005f89a0 { char pad[0xab4]; unsigned int flags; void FUN_005f89a0(bool b); };
void C005f89a0::FUN_005f89a0(bool b) { if (b) flags |= 0x200000; else flags &= ~0x200000; }

struct T005f7670 { int f0; };
struct C005f7670 { char pad[0x28]; T005f7670 f28; char pad2[0x2e8]; T005f7670 *f314; T005f7670 *FUN_005f7670(); };
T005f7670 *C005f7670::FUN_005f7670() { return f314 ? f314 : &f28; }

struct T005f76d0 { char pad[0x2c]; int f2c; int f30; int f34; };
struct C005f76d0 { char pad[0x28]; T005f76d0 f28; char pad2[0x2b4]; T005f76d0 *f314; int FUN_005f76d0(); };
int C005f76d0::FUN_005f76d0() { T005f76d0 *t = f314 ? f314 : &f28; return t->f34 - t->f30 + t->f2c; }

struct T005f7d80 { char pad[0x18]; int f18; };
struct C005f7d80 { char pad[0x28c]; T005f7d80 *f28c; void *FUN_005f7d80(); };
void *C005f7d80::FUN_005f7d80() { T005f7d80 *t = f28c; return t ? &t->f18 : 0; }
struct T005f7da0 { char pad[0x4]; int f4; };
struct C005f7da0 { T005f7da0 *f0; int f4; C005f7da0(T005f7da0 *a, int b); };
C005f7da0::C005f7da0(T005f7da0 *a, int b) { f0 = a; if (a) ++a->f4; f4 = b; }

struct T005f9470 { char pad[0x8]; int f8; };
struct C005f9470 { T005f9470 *f0; int f4; C005f9470(T005f9470 *a, int b); };
C005f9470::C005f9470(T005f9470 *a, int b) { f0 = a; if (a) a->f8 = (a->f8 + 1) & 0x8fffffff; f4 = b | 0x80000000; }

struct T005f7f40 { char pad[0x14]; int f14; char pad2[0x5e]; unsigned char f76; };
struct C005f7f40 { char pad[0x74]; T005f7f40 *f74; bool FUN_005f7f40(int a); };
bool C005f7f40::FUN_005f7f40(int a) { if ((a == 0 || a == 3) && f74->f14 < -1) return true; unsigned char v = (f74->f76 >> 4) & 1; return v; }

struct C005f8e90 { char pad[0xc8]; int *fc8; int fcc; int FUN_005f8e90(int a); };
int C005f8e90::FUN_005f8e90(int a) { int i = fcc - a; return i ? fc8[i - 1] : 0; }







struct V005f7ea0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); };
struct C005f7ea0 { char pad[0x74]; V005f7ea0 *f74; int FUN_005f7ea0(); };
int C005f7ea0::FUN_005f7ea0() { return f74->v39(); }
struct V005f7eb0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); };
struct C005f7eb0 { char pad[0x74]; V005f7eb0 *f74; int FUN_005f7eb0(); };
int C005f7eb0::FUN_005f7eb0() { return f74->v18(); }
struct V005f7ec0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); };
struct C005f7ec0 { char pad[0x74]; V005f7ec0 *f74; int FUN_005f7ec0(); };
int C005f7ec0::FUN_005f7ec0() { return f74 ? f74->v18() + 0x18 : 0; }


struct T005f8bc0 { char pad[0xab4]; unsigned int flags; };
struct V005f8bc0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual T005f8bc0 * v18(); };
struct C005f8bc0 { char pad[0x74]; V005f8bc0 *f74; bool FUN_005f8bc0(); };
bool C005f8bc0::FUN_005f8bc0() { return (f74->v18()->flags >> 2) & 1; }
struct T005f8be0 { char pad[0xab4]; unsigned int flags; };
struct V005f8be0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual T005f8be0 * v18(); };
struct C005f8be0 { char pad[0x74]; V005f8be0 *f74; bool FUN_005f8be0(); };
bool C005f8be0::FUN_005f8be0() { bool r = (f74->v18()->flags >> 6) & 1; return !r; }

struct T005f8c00 { char pad[0xab4]; unsigned int flags; };
struct V005f8c00 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual T005f8c00 * v18(); };
struct C005f8c00 { char pad[0x74]; V005f8c00 *f74; void FUN_005f8c00(); };
void C005f8c00::FUN_005f8c00() { if (f74) f74->v18()->flags |= 0x80000; }

struct C005fd120 { int f0; int f4; int f8; int fc; int f10; int f14; unsigned char f18; char pad19[3]; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; C005fd120(); };
C005fd120::C005fd120() { f0 = 0; f4 = 0; f8 = 0; fc = 0; f14 = 0; f18 = 0; f1c = 0; f24 = 0; f28 = 0; f2c = 0; f30 = 0; f34 = 0; f38 = 0; f40 = 0; f10 = -1; f20 = 1000; f3c = 1000; }

struct V005f7600 { virtual void v0(); virtual void v1(int a, int b, void **c); };
struct S005f7600 { V005f7600 *f0; int f4; };
void FUN_005f7600(S005f7600 *a, int b, void *c) { if (a->f0) a->f0->v1(a->f4, b, &c); }



struct P005f92d0 { virtual void v0(); virtual void v1(int a, int b, void **c); };
struct V005f92d0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual P005f92d0 * v39(); };
struct S005f92d0 { char pad[0x74]; V005f92d0 *f74; };
void FUN_005f92d0(S005f92d0 *a, int b, void *c) { P005f92d0 *o = a->f74->v39(); if (o) o->v1(0x10, b, &c); }



struct V005f8b90 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual void v7(int a, int b, unsigned char c); };
struct P005f8b90 { char pad[0x10]; V005f8b90 sub; };
struct C005f8b90 { char pad[0x4]; P005f8b90 *f4; int f8; void FUN_005f8b90(int a, int b, unsigned char c); };
void C005f8b90::FUN_005f8b90(int a, int b, unsigned char c) { f4->sub.v7(f8, a, (unsigned char)(c | 1)); }
void FUN_005fae10();
void __stdcall FUN_005d4400(void *p);
struct C005fd500 { void FUN_005fae10(); void *FUN_005fd500(int flags); };
void *C005fd500::FUN_005fd500(int flags) { FUN_005fae10(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_005fae10();
void __stdcall FUN_005d4400(void *p);
int FUN_005f7b20(void *p, void *q, void *r, void *s);
extern "C" { extern char d_005f7c40[]; }
int FUN_005f7c40(void *p, void *q, void *r) { return FUN_005f7b20(p, q, r, d_005f7c40); }
extern "C" { extern char d_005f7c60[]; }
int FUN_005f7c60(void *p, void *q, void *r) { return FUN_005f7b20(p, q, r, d_005f7c60); }
void FUN_0060bf10();
void FUN_005faa60() { FUN_0060bf10(); }
extern "C" { extern char vt1_005f8b60[]; extern char vt2_005f8b60[]; }
struct C005f8b60 { void *f0; char pad[0xc]; void *f10; void FUN_0060c360(); void *vfunc_00(int flags); };
void *C005f8b60::vfunc_00(int flags) { f0 = (void *)vt1_005f8b60; f10 = (void *)vt2_005f8b60; FUN_0060c360(); if (flags & 1) FUN_005d4400(this); return this; }

