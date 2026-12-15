/* Rebuilt unit: misc/unassigned_0053.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_0070d940() {}
void FUN_0070e7f0() {}
void __stdcall FUN_0070e850(int, int, int) {}
void __stdcall FUN_0070e8c0(int, int, int) {}
void __stdcall FUN_0070e8d0(int, int, int, int) {}
void FUN_0071484e() {}
void FUN_00715330() {}
void __stdcall FUN_00715340(int) {}
struct S_007153f0 { unsigned char p[12]; int v; int get(); };
int S_007153f0::get() { return v; }

struct S_0070d930 { int v; S_0070d930(); };
S_0070d930::S_0070d930() : v(-1) {}
struct S_0070d9c0 { int v; S_0070d9c0(); };
S_0070d9c0::S_0070d9c0() : v(0) {}
struct S_0070e7e0 { S_0070e7e0 *get(); };
S_0070e7e0 *S_0070e7e0::get() { return this; }

struct S_00715400 { unsigned char p[12]; int v; void set(int x); };
void S_00715400::set(int x) { v = x; }

struct R_0070e7e0 { R_0070e7e0 *get(); };
R_0070e7e0 *R_0070e7e0::get() { return this; }
struct C0070dfc0 { char pad[0x9c8]; int f; C0070dfc0(); };
C0070dfc0::C0070dfc0() { f = -1; }

struct C0070e4e0 { int f0; int f4; int f8; int fc; C0070e4e0(); };
C0070e4e0::C0070e4e0() { fc = 0; f8 = 0; f4 = 0; f0 = 0; }
struct C0070e9a0 { char pad[0x20]; int f20; int f24; void FUN_0070e9a0(int a, int b, int c); };
void C0070e9a0::FUN_0070e9a0(int a, int b, int c) { f20 = 0; f24 = 0; }
extern "C" { extern void (__stdcall *g_0070d990_fp)(int); }
struct C0070d990 { int f0; void FUN_0070d990(); };
void C0070d990::FUN_0070d990() { g_0070d990_fp(f0); }
struct S0070e8b0 { int f0; };
struct C0070e8b0 { char pad[0x28]; int f28; void FUN_0070e8b0(S0070e8b0 *out); };
void C0070e8b0::FUN_0070e8b0(S0070e8b0 *out) { int v = f28; out->f0 = v; }

struct C00710350 { char pad[0x60]; int f60; int *FUN_00710350(); };
int *C00710350::FUN_00710350() { return &f60; }
struct C00713120 { char pad[0xa4]; unsigned char fa4; void FUN_00713120(); };
void C00713120::FUN_00713120() { fa4 = 1; }
struct V00712120 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); };
struct C00712120 : V00712120 { int FUN_00712120(); };
int C00712120::FUN_00712120() { return ((V00712120 *)this)->v12(); }
struct C007152c0 { int f0; void FUN_007152c0(); };
void C007152c0::FUN_007152c0() { f0 = 0x9ff470; }

struct C007164b0 { int f0; int f4; int FUN_007164b0(); };
int C007164b0::FUN_007164b0() { int t = f0; if ((t | f4) == 0) return 0; return 1; }

extern "C" { extern int (__stdcall *g_0070d9a0_fp)(void *, int); extern int (__stdcall *g_0070d9e0_fp)(void *); extern int (__stdcall *g_0070d9f0_fp)(void *); }
struct C0070d9a0 { void *f0; void FUN_0070d9a0(int a); };
void C0070d9a0::FUN_0070d9a0(int a) { g_0070d9a0_fp(f0, a); }
struct C0070d9e0 { void FUN_0070d9e0(); };
void C0070d9e0::FUN_0070d9e0() { g_0070d9e0_fp(this); }
struct C0070d9f0 { void FUN_0070d9f0(); };
void C0070d9f0::FUN_0070d9f0() { g_0070d9f0_fp(this); }

struct C0070e4f0 { int f0; unsigned int f4; unsigned int f8; unsigned int fc; int FUN_0070e4f0(int *out); };
int C0070e4f0::FUN_0070e4f0(int *out) { unsigned int a = f8; unsigned int b = f4; if (a < b) a = fc; *out = a - b; return b + f0; }

bool FUN_0070ebb0(int b, int a) { return a != b && ((unsigned int)(a - b) & 0xffffff) < 0x7fffff; }
struct C0070eda0 { char pad[0x4]; unsigned int f4; unsigned int f8; unsigned int fc; unsigned int f10; unsigned int f14; unsigned int f18; unsigned int f1c; void FUN_0070eda0(); };
void C0070eda0::FUN_0070eda0() { f4 = 0x67452301; f8 = 0xefcdab89; fc = 0x98badcfe; f10 = 0x10325476; f14 = 0xc3d2e1f0; f18 = 0; f1c = 0; }
void FUN_00713380();
void FUN_007134c0() { FUN_00713380(); }
struct C0070ea30 { void *f0; void *FUN_0070ea30(); };
void *C0070ea30::FUN_0070ea30() { return f0; }
struct C0070ea70 { __int64 FUN_0070ea70(); };
__int64 C0070ea70::FUN_0070ea70() { return 0; }
void *__stdcall FUN_0070e860(void *a, void *b, void *c, void *d, void *e, void *f) { return e; }
void __stdcall FUN_0070e990(void *a, void *b, unsigned char *p, void *d, void *e) { *p = 0; }
struct C0070e570 { char pad[4]; unsigned int f4; char pad2[4]; unsigned int fc; void FUN_0070e570(unsigned int v); };
void C0070e570::FUN_0070e570(unsigned int v) { f4 = (f4 + v) % fc; }
void __stdcall FUN_0070e8e0(void *a, void *b);
void __stdcall FUN_0070e950(void *a, void *b, void *c) { void *x = a; FUN_0070e8e0(x, b); }
struct P00716460 { int f0; int f4; };
struct C00716460 { P00716460 f0; bool FUN_00716460(const P00716460 *a); };
bool C00716460::FUN_00716460(const P00716460 *a) { return f0.f0 == a->f0 && f0.f4 == a->f4; }
