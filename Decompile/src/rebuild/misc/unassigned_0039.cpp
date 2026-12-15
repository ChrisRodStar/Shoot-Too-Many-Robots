/* Rebuilt unit: misc/unassigned_0039.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_006456d0() { return 25; }
struct S_006491a0 { unsigned char p[180]; int v; int get(); };
int S_006491a0::get() { return v; }
int FUN_006491e0() { return -268455985; }
int FUN_0064b790() { return 33024; }

struct C00643820 { char pad[0x20]; int* f20; int FUN_00643820(int a); };
int C00643820::FUN_00643820(int a) { return f20[0]; }
struct O00646250 { unsigned char b0; double d4; };
struct C00646250 { char pad[0x30]; double f30; void FUN_00646250(O00646250* o); };
void C00646250::FUN_00646250(O00646250* o) { O00646250* p = o; p->d4 = f30; p->b0 = 3; }

struct R00643920 { char pad[8]; int f8; };
struct O00643920 { unsigned char b0; int o4; };
struct C00643920 { char pad[0x30]; R00643920* f30; void FUN_00643920(O00643920* o); };
void C00643920::FUN_00643920(O00643920* o) { R00643920* p = f30; p->f8++; o->b0 = 5; o->o4 = (int)p; }

struct C00646b30 { char pad[0x20]; unsigned char f20; void* FUN_00646b30(int a); };
void* C00646b30::FUN_00646b30(int a) { if (f20) return (void*)0x9db260; return (void*)0x9db258; }
struct O00646b70 { unsigned char b0; char pad[3]; unsigned char o4; };
struct C00646b70 { char pad[0x30]; unsigned char f30; void FUN_00646b70(O00646b70* o); };
void C00646b70::FUN_00646b70(O00646b70* o) { unsigned char c = f30; o->b0 = 2; o->o4 = c; }
int* FUN_006481d0(int* p) { return p ? (int*)((char*)p - 0x14) : 0; }

struct C0064b820 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; C0064b820(); };
C0064b820::C0064b820() { f0 = (int)0x9f44f0; f4 = 1; f8 = 0; fc = 0x40000; f0 = (int)0x9f711c; f10 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; }
void FUN_00643640();
void FUN_0064ae40();
void __stdcall FUN_005d4400(void *p);
struct C006436a0 { void FUN_00643640(); void *FUN_006436a0(int flags); };
void *C006436a0::FUN_006436a0(int flags) { FUN_00643640(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0064aec0 { void FUN_0064ae40(); void *FUN_0064aec0(int flags); };
void *C0064aec0::FUN_0064aec0(int flags) { FUN_0064ae40(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_0064a990();
void FUN_0064aa00() { FUN_0064a990(); }
