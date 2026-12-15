/* Rebuilt unit: misc/unassigned_0038.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_006377a0 { unsigned char p[16]; int v; int get(); };
int S_006377a0::get() { return v; }
struct S_00637c70 { unsigned char p[32]; int v; int get(); };
int S_00637c70::get() { return v; }
struct S_0063d310 { unsigned char p[12]; unsigned char v; unsigned char get(); };
unsigned char S_0063d310::get() { return v; }
struct S_006413c0 { unsigned char p[4]; int v; int get(); };
int S_006413c0::get() { return v; }

struct S_00637770 { unsigned char p[8]; unsigned char v; void set(); };
void S_00637770::set() { v = 1; }
struct S_0063f700 { unsigned char p[8]; int v; void set(int x); };
void S_0063f700::set(int x) { v = x; }
struct S_00640ac0 { unsigned char p[56]; unsigned char v; void set(); };
void S_00640ac0::set() { v = 0; }

struct SDD_00637e60 { virtual ~SDD_00637e60(); };
SDD_00637e60::~SDD_00637e60() {}
struct SDD_006417f0 { virtual ~SDD_006417f0(); };
SDD_006417f0::~SDD_006417f0() {}

struct C00637710 { int FUN_00637710(int* o); };
int C00637710::FUN_00637710(int* o) { *o = 0; return 0; }
struct C00637720 { char pad[0x14]; int f14; int f18; void FUN_00637720(int* o); };
void C00637720::FUN_00637720(int* o) { int a = f14; int b = f18; o[0] = a; o[1] = b; }
struct C00637740 { int f0; void FUN_00637740(); };
void C00637740::FUN_00637740() { f0 = (int)0x9f55ac; }
struct C00637750 { void FUN_00637750(int* o); };
void C00637750::FUN_00637750(int* o) { o[0] = 0; o[1] = 0; }
struct C00637780 { char pad[0xc]; int fc; int f10; void FUN_00637780(int* o); };
void C00637780::FUN_00637780(int* o) { o[0] = fc; o[1] = f10; }
struct C00637810 { char pad[0x10]; int f10; int f14; void FUN_00637810(int* o); };
void C00637810::FUN_00637810(int* o) { o[0] = f10; o[1] = f14; }
struct C00637c50 { char pad[0x1c]; int f1c; int f20; void FUN_00637c50(int* o); };
void C00637c50::FUN_00637c50(int* o) { o[0] = f1c; o[1] = f20; }
struct C006379d0 { char pad[0x18]; int f18; int FUN_006379d0(); };
int C006379d0::FUN_006379d0() { return (int)this - f18 + 0x4c; }

struct C0063d300 { char pad[8]; int f8; int FUN_0063d300(); };
int C0063d300::FUN_0063d300() { return (f8 & ~3) + 8; }
struct C0063d740 { char pad[0x18]; int f18; bool FUN_0063d740(int a); };
bool C0063d740::FUN_0063d740(int a) { f18 = 0x1003; return false; }
struct C006413d0 { char pad[0xc]; unsigned fc; int FUN_006413d0(); };
int C006413d0::FUN_006413d0() { return fc & 1; }
struct C006413e0 { char pad[0xc]; unsigned fc; int FUN_006413e0(); };
int C006413e0::FUN_006413e0() { return (fc >> 4) & 1; }
struct C006413f0 { char pad[0xc]; unsigned fc; int FUN_006413f0(); };
int C006413f0::FUN_006413f0() { return (fc >> 1) & 1; }

struct C006413a0 { char pad[0x1c]; int f1c[3]; int f28; int FUN_006413a0(); };
int C006413a0::FUN_006413a0() { return (unsigned)(f28 - 1) <= 2 ? f1c[f28] : 0; }
struct C006413c0 { char pad[4]; int f4; int FUN_006413c0(); };
int C006413c0::FUN_006413c0() { return f4; }
void FUN_00639eb0();
void FUN_00821090(void *p);
struct C0063a1a0 { void FUN_00639eb0(); void *FUN_0063a1a0(int flags); };
void *C0063a1a0::FUN_0063a1a0(int flags) { FUN_00639eb0(); if (flags & 1) FUN_00821090(this); return this; }
void FUN_00641060(void *p, int n);
void FUN_00641380(void *p) { FUN_00641060(p, 0); }
void FUN_00640ad0();
void FUN_00640b40() { FUN_00640ad0(); }
void FUN_00641390(void *p) { FUN_00641060(p, 1); }
void __stdcall FUN_006416b0(int n);
void FUN_006417a0() { FUN_006416b0(1); }
struct C00639620 { char pad[5]; unsigned char f5; unsigned short f6; void FUN_006395b0(); void FUN_00638fc0(); void FUN_00639620(); };
void C00639620::FUN_00639620() { if (f6 != 0) { f5 = 0xff; FUN_006395b0(); } else FUN_00638fc0(); }
struct B0063b050 { void FUN_005e0ce0(void *a, void *c); };
struct C0063b050 { void FUN_0063b050(void *a, void *b, void *c); };
void C0063b050::FUN_0063b050(void *a, void *b, void *c) { ((B0063b050 *)((char *)this + 0x4c))->FUN_005e0ce0(a, c); }
struct B0063acf0 { void FUN_005e3220(); };
struct C0063acf0 { int f0; int f4; C0063acf0 *FUN_0063acf0(int n); };
C0063acf0 *C0063acf0::FUN_0063acf0(int n) { f0 = n; f4 = (1 << n) - 1; ((B0063acf0 *)((char *)this + 8))->FUN_005e3220(); return this; }
struct C00637db0 { int f0; void *f4; unsigned char f8; char pad[3]; int fC; int f10; C00637db0 *FUN_00637db0(void *p, const int *q); };
C00637db0 *C00637db0::FUN_00637db0(void *p, const int *q) { f4 = p; f8 = 0; f0 = 0x9f5620; fC = q[0]; f10 = q[1]; return this; }
void FUN_00821090(void *p);
struct B0063a090 { void FUN_006d2600(); };
struct C0063a090 { int f0; void *FUN_0063a090(int flags); };
void *C0063a090::FUN_0063a090(int flags) { ((B0063a090 *)((char *)this + 0x10))->FUN_006d2600(); f0 = 0x9f55ac; if (flags & 1) FUN_00821090(this); return this; }
void __stdcall FUN_005d4400(void *p);
struct C0063ea40 { char pad[0x160]; void *f160; void FUN_005d4a60(); void *FUN_0063ea40(int flags); };
void *C0063ea40::FUN_0063ea40(int flags) { FUN_005d4400(f160); FUN_005d4a60(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_0083e29e(void *a, void *b, void *c);
struct C006379e0 { unsigned char f8; char pad[0xf]; void *f10; void FUN_006379e0(void *a, void *b); };
void C006379e0::FUN_006379e0(void *a, void *b) { C006379e0 *t = (C006379e0 *)((char *)this - 4); if (t->f8) FUN_0083e29e(a, t->f10, b); }
struct V0063f9f0 {
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual void v3();
 virtual void v4();
 virtual void v5();
 virtual void v6();
 virtual void v7();
 virtual void v8();
 virtual void v9();
 virtual void v10();
 virtual void v11();
 virtual void v12();
 virtual void v13();
 virtual void v14();
 virtual void v15();
 virtual void v16();
 virtual void v17();
 virtual void v18();
 virtual void v19();
 virtual void v20();
 virtual void v21();
 virtual void v22();
 virtual void v23();
 virtual void v24();
 virtual void v25();
 virtual void v26();
 virtual void v27();
 virtual void v28();
 virtual void v29();
 virtual void v30();
 virtual void v31();
 virtual void v32();
 virtual void v33();
 virtual void v34();
 virtual void v35();
 virtual void v36();
 virtual void v37();
 virtual void v38();
};
struct M0063f9f0 { char pad[0xc]; V0063f9f0 *fC; };
struct C0063f9f0 { char pad[0x48]; M0063f9f0 *f48; char pad2[0x48]; int f94; int f98; void FUN_0063f9f0(); };
void C0063f9f0::FUN_0063f9f0() { if (--f98 == 0) { f48->fC->v38(); f94 = 0; } }
#include <string.h>
struct C00637d30 { int f0; void *f4; unsigned char f8; char pad[3]; const char *fC; int f10; C00637d30 *FUN_00637d30(const char *s); };
C00637d30 *C00637d30::FUN_00637d30(const char *s) { f4 = 0; f8 = 0; f0 = 0x9f5620; fC = s; f10 = s ? strlen(s) : 0; return this; }
struct C00637d70 { int f0; void *f4; unsigned char f8; char pad[3]; const char *fC; int f10; C00637d70 *FUN_00637d70(void *p, const char *s); };
C00637d70 *C00637d70::FUN_00637d70(void *p, const char *s) { f4 = p; f8 = 0; f0 = 0x9f5620; fC = s; f10 = s ? strlen(s) : 0; return this; }
struct C0063f560 { char pad[0x675]; unsigned char f675; unsigned char f676; unsigned char f677; unsigned char FUN_0063f560(int v); };
unsigned char C0063f560::FUN_0063f560(int v) { switch (v) { case 0x14: return f676; case 0x90: return f675; case 0x91: return f677; } return 0; }
struct C0063f5a0 { char pad[0x675]; unsigned char f675; unsigned char f676; unsigned char f677; void FUN_0063f5a0(int v, unsigned char x); };
void C0063f5a0::FUN_0063f5a0(int v, unsigned char x) { switch (v) { case 0x14: f676 = x; break; case 0x90: f675 = x; break; case 0x91: f677 = x; break; } }
