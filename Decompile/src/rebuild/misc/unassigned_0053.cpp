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

struct C00710350 { char pad[0x60]; int f60; int *FUN_00710350(); };
int *C00710350::FUN_00710350() { return &f60; }
struct C00713120 { char pad[0xa4]; unsigned char fa4; void FUN_00713120(); };
void C00713120::FUN_00713120() { fa4 = 1; }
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
struct T006ed200 { void FUN_006ed200(); };
struct C0070d8e0 { int f0; int f4; T006ed200 f8; char pad2[0x14]; int f20; C0070d8e0 *FUN_0070d8e0(); };
C0070d8e0 *C0070d8e0::FUN_0070d8e0() { f8.FUN_006ed200(); f0 = -1; f20 = -1; return this; }
extern "C" { extern int (__stdcall *g_0070d900_fp)(int); extern int (__stdcall *g_0070d900_fp2)(int); }
struct C0070d900 { int f0; char pad[0x1c]; int f20; void FUN_0070d900(); };
void C0070d900::FUN_0070d900() { if (f0 != -1) g_0070d900_fp(f0); if (f20 != -1) { g_0070d900_fp2(f20); f20 = -1; } }
extern "C" { extern int (__stdcall *g_0070d950_fp)(int, int, int, int); }
struct C0070d950 { int f0; void FUN_0070d950(); };
void C0070d950::FUN_0070d950() { f0 = g_0070d950_fp(0, 0, 0, 0); }
extern "C" { extern int (__stdcall *g_0070d970_fp)(int); }
struct C0070d970 { int f0; void FUN_0070d970(); };
void C0070d970::FUN_0070d970() { if (f0 != -1) { g_0070d970_fp(f0); f0 = -1; } }
extern "C" { extern int _g_00af19ac; extern void (__stdcall *g_0070da20_fp)(int, void *); extern void (__stdcall *g_0070da50_fp)(); }
struct B0070da20 { int buf[100]; };
void FUN_0070da20() { int v = ++_g_00af19ac; if (v == 1) { B0070da20 b; g_0070da20_fp(0x202, &b); } }
void FUN_0070da50() { int v = _g_00af19ac; if (v == 0) return; if (v > 1) { _g_00af19ac = v - 1; return; } g_0070da50_fp(); _g_00af19ac = 0; }
struct C0070e550 { int f0; unsigned int f4; unsigned int f8; unsigned int fc; unsigned int FUN_0070e550(); };
unsigned int C0070e550::FUN_0070e550() { if (f8 >= f4) return f8 - f4; return fc - f4 + f8; }
extern "C" { extern int _g_00ac7100; extern int _g_00af19d8; extern int _g_00af19dc; }
void FUN_0070e030(int seed) { int v = seed | 1; _g_00ac7100 = 0; _g_00af19d8 = v; int *p = &_g_00af19dc; int n = 0x26f; do { v *= 0x10dcd; *p++ = v; } while (--n); }
extern "C" { extern void (__cdecl *g_0070e510_fp)(int, int, int); }
struct C0070e510 { int f0; int f4; int f8; int fc; void FUN_0070e510(int a, int b); };
void C0070e510::FUN_0070e510(int a, int b) { if (fc) g_0070e510_fp(f0, a, b); fc = 0; f8 = 0; f4 = 0; f0 = 0; }
struct C0070e5d0 { int f0; int f4; int f8; int fc; void FUN_0070e5d0(); };
void C0070e5d0::FUN_0070e5d0() { if (fc) g_0070e510_fp(f0, 0x9ff1e8, 0x10); fc = 0; f8 = 0; f4 = 0; f0 = 0; }
struct C00710360 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; C00710360(); };
C00710360::C00710360() { f0 = 0x9ff258; f4 = 0x67452301; f8 = 0xefcdab89; fc = 0x98badcfe; f10 = 0x10325476; f14 = 0xc3d2e1f0; f18 = 0; f1c = 0; }
struct C007103a0 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; void FUN_007103a0(); };
void C007103a0::FUN_007103a0() { f0 = 0x9ff258; f4 = 0x67452301; f8 = 0xefcdab89; fc = 0x98badcfe; f10 = 0x10325476; f14 = 0xc3d2e1f0; f18 = 0; f1c = 0; }
void __stdcall FUN_005d4570(void *);
struct B00710430 { int v[10]; };
int FUN_00710430() { B00710430 b; b.v[0] = 0; b.v[1] = 0; b.v[2] = 0; b.v[3] = 0; b.v[4] = 0; b.v[5] = 0; b.v[6] = 0; b.v[7] = 0; b.v[8] = 0; b.v[9] = 0; FUN_005d4570(&b); return b.v[0]; }
struct V00710660 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(int, int, int); virtual int v9(int, int); };
struct I00710660 : V00710660 {};
struct C00710660 { char pad[0x7c]; I00710660 **f7c; I00710660 **f80; void FUN_00710660(); };
void C00710660::FUN_00710660() { unsigned int n = (unsigned int)(f80 - f7c); for (unsigned int i = 0; i < n; i++) f7c[i]->v7(); }
struct C00710690 { char pad[0x7c]; I00710660 **f7c; I00710660 **f80; void FUN_00710690(int a, int b, int c); };
void C00710690::FUN_00710690(int a, int b, int c) { if (f7c != f80) f80[-1]->v8(a, b, c); }
struct C007106b0 { char pad[0x7c]; I00710660 **f7c; I00710660 **f80; void FUN_007106b0(int a, int b); };
void C007106b0::FUN_007106b0(int a, int b) { if (f7c != f80) f80[-1]->v9(a, b); }
struct T005d4c20 { void FUN_005d4c20(); };
struct V00710740 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(int); };
struct C00710740 { T005d4c20 b0; char pad[0x18]; V00710740 *f1c; void FUN_00710740(); };
void C00710740::FUN_00710740() { b0.FUN_005d4c20(); V00710740 *p = f1c; f1c = 0; if (p) p->v12(1); }
struct C00710d90 { int FUN_00710490(int); bool FUN_00710d20(int); int FUN_00710d90(int); };
int C00710d90::FUN_00710d90(int a) { int p = FUN_00710490(a); return p && FUN_00710d20(p); }
struct S007120e0 { unsigned char b0; unsigned char b1; unsigned short w2; };
struct S00712180 { unsigned short w0; unsigned short w2; };
struct C00712180 { S00712180 *f0; S00712180 *f4; S00712180 *FUN_00712180(S00712180 *key); };
S00712180 *C00712180::FUN_00712180(S00712180 *key) { if (f0 == f4) return f4; S00712180 *p = f0; do { if (p->w0 == key->w0 && p->w2 == key->w2) break; p++; } while (p != f4); return p; }
struct V00712ac0 { virtual int v0(int); };
struct C00712ac0 { V00712ac0 *f0; void FUN_00712ac0(V00712ac0 *a); };
void C00712ac0::FUN_00712ac0(V00712ac0 *a) { V00712ac0 *p = f0; f0 = 0; if (p) p->v0(1); f0 = a; }
void __stdcall FUN_00712df0(S007120e0 *, S007120e0 *);
struct C00712f10 { int f0; S007120e0 *f4; S007120e0 *f8; void FUN_00712f10(S007120e0 *a); };
void C00712f10::FUN_00712f10(S007120e0 *a) { if (f4 < f8) { S007120e0 *old = f4; f4 = old + 1; if (old) { old->b0 = a->b0; old->b1 = a->b1; old->w2 = a->w2; } } else { FUN_00712df0(f4, a); } }
struct T00726320 { void FUN_00726320(); };
struct T00718e80 { void FUN_00718e80(); };
extern "C" { extern T00718e80 *_g_00af27a0; }
struct C00713510 { char pad[0x78]; T00726320 *f78; char pad2[0x28]; unsigned char fa4; void FUN_00713510(); };
void C00713510::FUN_00713510() { f78->FUN_00726320(); _g_00af27a0->FUN_00718e80(); fa4 = 0; }
struct T00724430 { void FUN_00724430(); };
void FUN_00821090(void *);
struct C00713750 { char pad[0x94]; T00724430 *f94; void FUN_00713750(); };
void C00713750::FUN_00713750() { T00724430 *p = f94; f94 = 0; if (p) { p->FUN_00724430(); FUN_00821090(p); } f94 = 0; }
struct C007152a0 { int f0; int f4; unsigned char f8; C007152a0(int *a); };
C007152a0::C007152a0(int *a) { f0 = 0x9ff470; f4 = *a; f8 = 1; }
struct V007152f0 { virtual int v0(int); virtual int v1(); virtual int v2(); };
extern "C" { extern void *_g_00af2618; }
struct C00715420 { int f0; V007152f0 *f4; void FUN_00715420(); };
void C00715420::FUN_00715420() { f0 = 0x9ff4b4; _g_00af2618 = 0; f4->v2(); V007152f0 *p = f4; f4 = 0; if (p) p->v0(1); }



struct C007152f0 { int f0; V007152f0 *f4; unsigned char f8; unsigned char f9; int fC; int f10; int f14; C007152f0 *FUN_007152f0(V007152f0 *a); };
C007152f0 *C007152f0::FUN_007152f0(V007152f0 *a) { f0 = 0x9ff4b4; f4 = a; f8 = 0; f9 = 0; fC = 0; f10 = 0; f14 = 0; a->v1(); _g_00af2618 = this; return this; }
struct C0070e870 { char pad[0x10]; double f10; char pad2[0x20]; unsigned char f38; int FUN_0070e870(int a, int b, int c, int d, int v, unsigned char f); };
int C0070e870::FUN_0070e870(int a, int b, int c, int d, int v, unsigned char f) { f38 = f; double t = (double)(unsigned int)v; if (t <= f10) return (int)(f10 - t); return 0; }
struct T0070e8e0 { void FUN_0070e8e0(int a, int b); };
struct C0070e950 { void FUN_0070e950(int a, int b, int c); };
void C0070e950::FUN_0070e950(int a, int b, int c) { ((T0070e8e0 *)this)->FUN_0070e8e0(a, b); }
struct L007108f0 { int v[4]; };
struct T00712270 { int FUN_00712270(L007108f0 *a, int b, int *c); };
struct C007108f0 { char pad[0x64]; T00712270 sub; int FUN_007108f0(int a, int b); };
int C007108f0::FUN_007108f0(int a, int b) { L007108f0 l; return sub.FUN_00712270(&l, a, &b); }
struct C00710c80 { int FUN_00710490(int); bool FUN_00710bf0(int); bool FUN_00710c80(int); };
bool C00710c80::FUN_00710c80(int a) { int p = FUN_00710490(a); if (p) return FUN_00710bf0(p); return 0; }
struct P00715160 { int f0; P00715160(int v) : f0(v) {} };
struct M00714f30 { virtual int v0(); virtual bool v1(); virtual int v2(); virtual M00714f30 *v3(); virtual int v4(); virtual M00714f30 *v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(int a, P00715160 p); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55(); virtual int v56(); virtual int v57(P00715160 p); bool FUN_00715210(P00715160 a); char pad[0x38]; int *f3c; char pad2[0x14]; unsigned char *f54; };
struct G00714f30 { virtual int v0(); virtual bool v1(); virtual int v2(); virtual M00714f30 *v3(); virtual int v4(); virtual M00714f30 *v5(); };
extern "C" { extern G00714f30 *_g_00af2418; }
int FUN_00713340() { if (!_g_00af2418 || !_g_00af2418->v5() || _g_00af2418->v5()->v1()) return 1; return 0; }
struct T00742120 { void FUN_00742120(); };
struct T0071a6e0 { struct V007134d0 *FUN_0071a6e0(); };
struct V007134d0 { virtual V007134d0 *v0(); virtual V007134d0 *v1(); virtual V007134d0 *v2(); virtual V007134d0 *v3(); virtual V007134d0 *v4(); virtual V007134d0 *v5(); };
struct C007134d0 : V007134d0 { char pad[0x78]; T0071a6e0 *f7c; char pad2[4]; T00742120 *f84; V007134d0 *FUN_007134d0(); };
V007134d0 *C007134d0::FUN_007134d0() { f84->FUN_00742120(); v3()->v4(); V007134d0 *r = v5()->v5(); if (f7c) return f7c->FUN_0071a6e0(); return r; }
