/* Rebuilt unit: misc/unassigned_0028.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */
#include <string.h>
struct S005d0d80 { int f0; int f4; int f8; int fc; };
bool FUN_005d0d80(S005d0d80 *a, S005d0d80 *b) { if (a->fc == b->fc && a->f8 == b->f8 && a->f0 == b->f0 && a->f4 == b->f4) return true; return false; }
struct C005d3540 { int f0; int f4; int f8; int fc; int f10; };
void __stdcall FUN_005d3540(C005d3540 *b, C005d3540 *e, C005d3540 *o) { while (b < e) { if (o) *o = *b; ++b; ++o; } }
struct C005cb930 { virtual void FUN_005cb930(); int f4; int f8; C005cb930(int a, int b); };
C005cb930::C005cb930(int a, int b) { f4 = a; f8 = b; }
int FUN_005d15a0(int a) { switch (a) { case 1: return 0x46; case 2: return 0x47; case 3: return 0x49; case 4: return 0x4b; case 5: return 0x53; case 7: return 0x4f; case 8: return 0x50; } return 0x4d; }
int FUN_005d12e0(int a) { switch (a) { case 1: return 0x14; case 2: return 0x15; case 3: return 0x15; case 5: return 0x17; case 6: return 0x18; case 7: return 0x19; case 8: return 0x1a; case 9: return 0x1b; case 10: return 0x1c; case 11: return 0x33; case 12: return 0x29; case 13: return 0x1e; case 14: return 0x1f; case 15: return 0x20; case 16: return 0x21; case 17: return 0x22; case 18: return 0x23; case 20: return 0x24; case 28: return 0x6f; case 29: return 0x50; case 30: return 0x70; case 31: return 0x71; case 32: return 0x72; case 34: return 0x73; case 36: return 0x74; } return 0x16; }
int FUN_005d34d0(int a) { switch (a) { case 0: case 4: case 5: case 6: case 8: case 9: case 11: case 13: case 14: case 15: return 4; case 1: case 7: case 10: case 12: case 16: return 8; case 2: return 12; case 3: return 16; } return 0; }
int FUN_005d1420(int a) { switch (a) { case 20: return 1; case 21: return 2; case 23: return 5; case 24: return 6; case 25: return 7; case 26: return 8; case 27: return 9; case 28: return 10; case 51: return 11; case 41: return 12; case 30: return 13; case 31: return 14; case 32: return 15; case 33: return 16; case 34: return 17; case 35: return 18; case 36: return 20; case 111: return 28; case 80: return 29; case 112: return 30; case 113: return 31; case 114: return 32; case 115: return 34; case 116: return 36; } return 4; }
struct S005cb350 { unsigned char f0[16]; };
int FUN_005cb350(S005cb350 *a, S005cb350 *b) { return memcmp(a, b, 16) == 0; }
extern "C" { extern int (__stdcall *_g_009cc5d8_fp)(int); extern int (__stdcall *_g_009cc5dc_fp)(int); }
struct C005ce530 { char pad[0x48]; int f48; void FUN_005ce530(); };
void C005ce530::FUN_005ce530() { _g_009cc5d8_fp(0); if (f48) { _g_009cc5dc_fp(f48); f48 = 0; } }
struct S005d16b0 { int f0; int f4; int f8; int fc; };
void FUN_005d16b0(S005d16b0 *a, S005d16b0 *b) { a->f0 = b->f0; a->f8 = b->f8; a->f4 = b->f4; a->fc = b->fc; }
extern "C" { extern int _g_00af2418; extern int _g_00ac4c30; extern int _g_00ac4c14; extern int _g_00a1fc38; }
int FUN_0083dd6a(int a, int b, int c, int d, int e);
int __stdcall FUN_0083edde(int a, int b, int c, int d, int e);
struct R005cb3c0 { char pad[0xa8]; int fa8; };
struct C005cb3c0 { void *FUN_005cb3c0(); };
void *C005cb3c0::FUN_005cb3c0() { R005cb3c0 *r = (R005cb3c0 *)FUN_0083dd6a(_g_00af2418, 0, (int)&_g_00ac4c14, (int)&_g_00ac4c30, 0); FUN_0083edde(r->fa8, 0x800, (int)&_g_00a1fc38, (int)this, 0); return this; }
extern "C" { extern int (__stdcall *_g_009cc5e0_fp)(int, int, int); extern int (__stdcall *_g_009cc5d0_fp)(int, int, int, int, int, int, int, int); }
struct S005ce3d0 { int f0; int f4; int f8; int fc; };
struct C005ce3d0 { char pad[0x1c]; int f1c; int f20; int f24; int f28; char pad2[0x48 - 0x2c]; int f48; void FUN_005ce3d0(); };
void C005ce3d0::FUN_005ce3d0() { S005ce3d0 rc; rc.f0 = f1c; rc.f4 = f20; rc.f8 = f24 + f1c; rc.fc = f28 + f20; _g_009cc5e0_fp((int)&rc, 0xca0000, 0); _g_009cc5d0_fp(f48, -2, rc.f0, f48, rc.f4, rc.f8 - rc.f0, rc.fc - rc.f4, 0x100); }
