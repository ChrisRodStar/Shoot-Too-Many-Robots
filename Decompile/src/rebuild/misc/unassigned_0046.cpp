/* Rebuilt unit: misc/unassigned_0046.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_006a37f0 { virtual ~SDD_006a37f0(); };
SDD_006a37f0::~SDD_006a37f0() {}

struct S_0069cf20 { unsigned char p[36]; int v; int get(); };
int S_0069cf20::get() { return v; }

struct C0069cf60 { char pad[0x2c]; int* f2c; bool FUN_0069cf60(); };
bool C0069cf60::FUN_0069cf60() { return f2c && f2c[0]; }
struct C0069ffa0 { char pad[0x28]; unsigned char f28; unsigned short f2a; void FUN_0069ffa0(bool b); };
void C0069ffa0::FUN_0069ffa0(bool b) { if (b) f28 |= 4; else f28 &= ~4; f2a |= 0x40; }
struct C0069ffc0 { char pad[0x28]; unsigned char f28; unsigned short f2a; void FUN_0069ffc0(bool b); };
void C0069ffc0::FUN_0069ffc0(bool b) { if (b) f28 |= 8; else f28 &= ~8; f2a |= 0x80; }

struct C006a6160 { char pad[0xc]; int fc; int f10; char pad2[8]; int f1c; int f20; int FUN_006a6160(); };
int C006a6160::FUN_006a6160() { return (((f1c * 3) << 7) + (fc << 9) + f20 + f10) * 4; }
struct C006a60e0 { char pad[8]; int f8; char pad2[0xc]; int f18; char pad3[0xc]; int f28; int f2c; int f30; float f34; float f38; float f3c; float f40; void FUN_006a60e0(); };
void C006a60e0::FUN_006a60e0() { f34 = 1; f8 = 0; f38 = 1; f18 = 0; f28 = 0; f3c = 0; f2c = 0x7fffffff; f40 = 0; f30 = (int)0x80000001; }

struct C006a7d00 { char pad[0xc]; int* fc; int f10; int FUN_006a7d00(); };
int C006a7d00::FUN_006a7d00() { int n = f10 - 1; return n >= 0 && n < f10 ? fc[n] : 0; }
struct O006a86f0 { int o0; int o4; int o8; int oc; int o10; int o14; int o18; int o1c; int o20; char pad[0x24]; int o44; };
struct C006a86f0 { char pad[0x44]; int f44; void FUN_006a86f0(O006a86f0* o); };
void C006a86f0::FUN_006a86f0(O006a86f0* o) { o->o0 = 0; o->o4 = 0; o->o8 = 0; o->oc = 0; o->o10 = (int)this + 0x10; o->o18 = 0; o->o14 = (int)this + 0x10; o->o20 = 0; o->o1c = (int)this; }
void FUN_0069d030();
void FUN_0069f6f0();
void FUN_006a3e70();
void FUN_006a6ad0();
void FUN_006a6e20();
void FUN_006a7c00();
void __stdcall FUN_005d4400(void *p);
struct C0069d200 { void FUN_0069d030(); void *FUN_0069d200(int flags); };
void *C0069d200::FUN_0069d200(int flags) { FUN_0069d030(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0069f960 { void FUN_0069f6f0(); void *FUN_0069f960(int flags); };
void *C0069f960::FUN_0069f960(int flags) { FUN_0069f6f0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006a4090 { void FUN_006a3e70(); void *FUN_006a4090(int flags); };
void *C006a4090::FUN_006a4090(int flags) { FUN_006a3e70(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006a6b30 { void FUN_006a6ad0(); void *FUN_006a6b30(int flags); };
void *C006a6b30::FUN_006a6b30(int flags) { FUN_006a6ad0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006a6ec0 { void FUN_006a6e20(); void *FUN_006a6ec0(int flags); };
void *C006a6ec0::FUN_006a6ec0(int flags) { FUN_006a6e20(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006a7c60 { void FUN_006a7c00(); void *FUN_006a7c60(int flags); };
void *C006a7c60::FUN_006a7c60(int flags) { FUN_006a7c00(); if (flags & 1) FUN_005d4400(this); return this; }
