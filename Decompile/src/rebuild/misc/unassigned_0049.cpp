/* Rebuilt unit: misc/unassigned_0049.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_006d83e0 { virtual ~SDD_006d83e0(); };
SDD_006d83e0::~SDD_006d83e0() {}
struct SDD_006dc590 { virtual ~SDD_006dc590(); };
SDD_006dc590::~SDD_006dc590() {}

struct S_006ceef0 { unsigned char p[16]; int v; void set(int x); };
void S_006ceef0::set(int x) { v = x; }

struct C006c9c10 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; unsigned char f24; unsigned char f25; C006c9c10(); };
C006c9c10::C006c9c10() { f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; f25 = 0; }
struct C006cf670 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; C006cf670(); };
C006cf670::C006cf670() { f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; f0 = 0; f4 = -1; f8 = -1; fc = -1; f10 = 0; }
struct C006ceed0 { int f0; int f4; int f8; int fc; void FUN_006ceed0(int a, int b, int c, int d); };
void C006ceed0::FUN_006ceed0(int a, int b, int c, int d) { f0 = a; f4 = b; f8 = c; fc = d; }
bool FUN_006d5f70(int* a, int* b) { return *a < *b; }

struct C006d64a0 { char pad[0x14]; int f14; char pad2[0x10]; int f28; char pad3[0x8]; int f34; char pad4[4]; int f3c; int f40; char pad5[4]; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; void FUN_006d64a0(); };
void C006d64a0::FUN_006d64a0() { int z = 0; int m = 0x7fffffff; f3c = m; f40 = m; f4c = m; f50 = m; f14 = z; f28 = z; f34 = z; f44 = z; f48 = z; f54 = (int)0x80000001; f58 = (int)0x80000001; f5c = z; f60 = z; f64 = z; f68 = z; }

int __stdcall FUN_006dc4d0(int* p) { return p[1]; }
int __stdcall FUN_006dc580(int* p) { return p[2]; }
void __stdcall FUN_006dc3e0(int unused_arg, float* a, float* b) { *a = 0.0f; *b = 0.0f; }
void FUN_006d1630();
void __stdcall FUN_005d4400(void *p);
struct C006d1750 { void FUN_006d1630(); void *FUN_006d1750(int flags); };
void *C006d1750::FUN_006d1750(int flags) { FUN_006d1630(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_006d1630();
void FUN_006d2530();
void FUN_006d4ee0();
void __stdcall FUN_005d4400(void *p);
struct C006d25b0 { void FUN_006d2530(); void *FUN_006d25b0(int flags); };
void *C006d25b0::FUN_006d25b0(int flags) { FUN_006d2530(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006d5ab0 { void FUN_006d4ee0(); void *FUN_006d5ab0(int flags); };
void *C006d5ab0::FUN_006d5ab0(int flags) { FUN_006d4ee0(); if (flags & 1) FUN_005d4400(this); return this; }
struct B006caca0 { void FUN_006c9f40(); };
struct C006caca0 { char pad[0x4]; B006caca0 *f4; void FUN_006caca0(); };
void C006caca0::FUN_006caca0() { f4->FUN_006c9f40(); }
