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
struct C0070dfc0 { char pad[0x9c8]; int f; void FUN_0070dfc0(); };
void C0070dfc0::FUN_0070dfc0() { f = 4294967295; }

struct C0070e4e0 { int f0; int f4; int f8; int fc; C0070e4e0(); };
C0070e4e0::C0070e4e0() { fc = 0; f8 = 0; f4 = 0; f0 = 0; }
struct C0070e9a0 { char pad[0x20]; int f20; int f24; void FUN_0070e9a0(int a, int b, int c); };
void C0070e9a0::FUN_0070e9a0(int a, int b, int c) { f20 = 0; f24 = 0; }
extern "C" { extern void (__stdcall *g_0070d990_fp)(int); }
struct C0070d990 { int f0; void FUN_0070d990(); };
void C0070d990::FUN_0070d990() { g_0070d990_fp(f0); }
struct S0070e8b0 { int f0; };
struct C0070e8b0 { char pad[0x28]; int f28; void FUN_0070e8b0(S0070e8b0 *out); };
void C0070e8b0::FUN_0070e8b0(S0070e8b0 *out) { int t = f28; out->f0 = t; }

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
int C007164b0::FUN_007164b0() { if ((f0 | f4) == 0) return 0; return 1; }
