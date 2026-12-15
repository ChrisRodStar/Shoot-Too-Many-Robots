/* Rebuilt unit: misc/unassigned_0030.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_005db2f0() { return 23; }

struct C005db330 { char pad[0x30]; int f30; bool FUN_005db330(); };
bool C005db330::FUN_005db330() { return f30 == 0; }
struct C005dd440 { char pad[0x1c]; int f1c; int FUN_005dd440(); };
int C005dd440::FUN_005dd440() { return (f1c & ~3) + 8; }
struct C005dd480 { int f0; int f4; C005dd480(); };
C005dd480::C005dd480() { f0 = 0; f4 = 0; }

struct C005db2e0 { bool FUN_005db2e0(int a, int b); };
bool C005db2e0::FUN_005db2e0(int a, int b) { return this == (C005db2e0*)b; }

struct C005df6a0 { int f0; int f4; int f8; int fc; unsigned char f10; int f14; C005df6a0(int a); };
C005df6a0::C005df6a0(int a) { f0 = 0; f4 = 0; f8 = 0; f10 = 0; fc = 0x200; f14 = a; }

struct C005e26a0 { char pad[0x1c]; int f1c; char pad2[0x17c]; int f19c; int FUN_005e26a0(); };
int C005e26a0::FUN_005e26a0() { return f19c ? f1c : 0; }
struct O005e1d90 { int o0; int o4; int o8; char padc[8]; unsigned char o14; };
struct C005e1d90 { char pad[8]; int f8; char pad2[8]; int f14; void FUN_005e1d90(O005e1d90* o); };
void C005e1d90::FUN_005e1d90(O005e1d90* o) { o->o0 = f8; o->o4 = 0; o->o8 = f14 < 0x1000 ? f14 : 0; o->o14 = 1; }
void FUN_00608ea0();
void FUN_0063b750();
void FUN_0063b7d0();
void FUN_0083e178();
void FUN_005dca40() { FUN_0083e178(); }
void FUN_005df560() { FUN_00608ea0(); }
void FUN_005e35b0() { FUN_0063b750(); }
void FUN_005e35c0() { FUN_0063b7d0(); }
void FUN_005ddff0();
void FUN_005de480();
void __stdcall FUN_005d4400(void *p);
struct C005de3b0 { void FUN_005ddff0(); void *FUN_005de3b0(int flags); };
void *C005de3b0::FUN_005de3b0(int flags) { FUN_005ddff0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C005de7e0 { void FUN_005de480(); void *FUN_005de7e0(int flags); };
void *C005de7e0::FUN_005de7e0(int flags) { FUN_005de480(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern void *pf_005e2710; }
struct C005e2710 { void FUN_005e2710(); };
void C005e2710::FUN_005e2710() { ((void (__stdcall *)(void *))pf_005e2710)(this); }
