/* Rebuilt unit: misc/unassigned_0021.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_0057f220() {}

struct C0057da40 { unsigned char f0; unsigned char f1; unsigned short f2; void FUN_0057da40(unsigned char* o); };
void C0057da40::FUN_0057da40(unsigned char* o) { o[0] = f0; o[1] = f1; *(unsigned short*)(o + 2) = f2; }
struct C0057e7f0 { int f0; int f4; int f8; int fc; int f10; int f14; C0057e7f0(); };
C0057e7f0::C0057e7f0() { f0 = (int)0x9e67d0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; }
extern "C" { extern float* _g_00ae1054; }
float FUN_00580db0(int i) { return _g_00ae1054[i - 1]; }

struct S0057c6e0 { int f0; unsigned char f4; unsigned char f5; unsigned short f6; };
void FUN_0057c6e0(S0057c6e0* o, int v, int w) { o->f0 = v; o->f4 = (unsigned char)w; o->f5 = (unsigned char)(w >> 8); o->f6 = (unsigned short)(w >> 16); }
void FUN_00581a80();
void FUN_00821090(void *p);
struct C00582510 { void FUN_00581a80(); void *FUN_00582510(int flags); };
void *C00582510::FUN_00582510(int flags) { FUN_00581a80(); if (flags & 1) FUN_00821090(this); return this; }
void FUN_00581a80();
void FUN_00821090(void *p);
