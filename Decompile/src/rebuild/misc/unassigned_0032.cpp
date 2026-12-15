/* Rebuilt unit: misc/unassigned_0032.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_005edc30 { unsigned char p[120]; int v; int get(); };
int S_005edc30::get() { return v; }
struct C005f1940 { char pad[0xa2]; unsigned char f; int FUN_005f1940(); };
int C005f1940::FUN_005f1940() { return f; }

struct C005ebfe0 { void FUN_005ebfe0(float* p, float* q); };
void C005ebfe0::FUN_005ebfe0(float* p, float* q) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; }

struct C005f1930 { char pad[0x9c]; unsigned f9c; int FUN_005f1930(); };
int C005f1930::FUN_005f1930() { return (f9c >> 15) & 1; }
struct C005f1950 { char pad[0x9c]; unsigned f9c; int FUN_005f1950(); };
int C005f1950::FUN_005f1950() { return f9c & 1; }
struct C005f1960 { char pad[0x9c]; unsigned f9c; int FUN_005f1960(); };
int C005f1960::FUN_005f1960() { return (f9c >> 12) & 1; }
struct C005f1a70 { char pad[0x9e]; unsigned short f9e; int FUN_005f1a70(); };
int C005f1a70::FUN_005f1a70() { return f9e & 3; }
struct C005f19b0 { char pad[0xa8]; int fa8; int fac; void FUN_005f19b0(int a, int b); };
void C005f19b0::FUN_005f19b0(int a, int b) { fa8 = a; fac = b; }
struct C005f1ae0 { char pad[0x9c]; unsigned f9c; void FUN_005f1ae0(bool b); };
void C005f1ae0::FUN_005f1ae0(bool b) { if (b) f9c |= 1; else f9c &= ~1; }

struct T005f1ae0 { char pad[0xab4]; unsigned fab4; };
struct C005f1ae0b { char pad[0x98]; unsigned f9c; virtual void* v0(); virtual void* v1(); virtual void* v2(); virtual void* v3(); virtual void* v4(); virtual void* v5(); virtual void* v6(); virtual void* v7(); virtual void* v8(); virtual void* v9(); virtual void* va(); virtual void* vb(); virtual void* vc(); virtual void* vd(); virtual void* ve(); virtual void* vf(); virtual void* vg(); virtual void* vh(); virtual T005f1ae0* vi(); int* FUN_005f1ae0(bool b); };
int* C005f1ae0b::FUN_005f1ae0(bool b) { if (b) f9c |= 1; else f9c &= ~1; T005f1ae0* t = vi(); t->fab4 |= 0x400; return (int*)&t->fab4; }
struct C005f55d0 { bool FUN_005f55d0(int a, int b); };
bool C005f55d0::FUN_005f55d0(int a, int b) { return this == (C005f55d0*)a; }
struct C005f4f40 { int f0; int f4; void FUN_005f4f40(int* p); };
void C005f4f40::FUN_005f4f40(int* p) { f0 = p[0]; f4 = p[1]; }

struct C0061e150 { float f0; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; C0061e150(); };
struct C005ebb40 { char pad[8]; int f8; char pad2[0x20]; C0061e150 f2c; C005ebb40(); };
C005ebb40::C005ebb40() { f8 = 0; }
void FUN_005eb540();
void FUN_005f1b10();
void FUN_005f59c0();
void FUN_0060d360();
void FUN_00821090(void *p);
void __stdcall FUN_005d4400(void *p);
struct C005ec0b0 { void FUN_005eb540(); void *FUN_005ec0b0(int flags); };
void *C005ec0b0::FUN_005ec0b0(int flags) { FUN_005eb540(); if (flags & 1) FUN_005d4400(this); return this; }
struct C005f1ce0 { void FUN_005f1b10(); void *FUN_005f1ce0(int flags); };
void *C005f1ce0::FUN_005f1ce0(int flags) { FUN_005f1b10(); if (flags & 1) FUN_005d4400(this); return this; }
struct C005f3d10 { void FUN_0060d360(); void *FUN_005f3d10(int flags); };
void *C005f3d10::FUN_005f3d10(int flags) { FUN_0060d360(); if (flags & 1) FUN_00821090(this); return this; }
struct C005f6170 { void FUN_005f59c0(); void *FUN_005f6170(int flags); };
void *C005f6170::FUN_005f6170(int flags) { FUN_005f59c0(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_005f39d0();
void FUN_005f3af0() { FUN_005f39d0(); }
