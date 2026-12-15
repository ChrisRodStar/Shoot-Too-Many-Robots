/* Rebuilt unit: misc/unassigned_0010.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_004e0910 { S_004e0910 *get(); };
S_004e0910 *S_004e0910::get() { return this; }

void FUN_004ec2e0() {}
void FUN_004ec630() {}
struct S_004ecce0 { unsigned char p[56]; int v; int get(); };
int S_004ecce0::get() { return v; }

struct R_004e0910 { R_004e0910 *get(); };
R_004e0910 *R_004e0910::get() { return this; }

struct C004e6980 { char pad[4]; int f4; char pad2[4]; int fc; void FUN_004e6980(int v); };
void C004e6980::FUN_004e6980(int v) { f4 += v; fc += v; }
struct C004e6990 { char pad[0xc]; int fc; void FUN_004e6990(int v); };
void C004e6990::FUN_004e6990(int v) { fc += v; }

struct C004e6960 { char pad[0xc]; unsigned fc; void FUN_004e6960(unsigned v); };
void C004e6960::FUN_004e6960(unsigned v) { if (v > fc) fc = 0; else fc -= v; }

struct C004ecd20 { char pad[0x28]; float f28; void FUN_004ecd20(); };
void C004ecd20::FUN_004ecd20() { f28 = 0.0f; }
extern "C" { extern int _g_00abba44; }
void FUN_004ef750(int v) { _g_00abba44 = v; }

extern "C" { extern unsigned short _g_00adc9b4; extern unsigned short _g_00adc9f8; }
struct C004ec3a0 { char pad[0x14]; unsigned char f14; char pad2[0xf]; unsigned char f24; unsigned char FUN_004ec3a0(unsigned short v); };
unsigned char C004ec3a0::FUN_004ec3a0(unsigned short v) { if (_g_00adc9b4 == v) return f14; if (_g_00adc9f8 == v) return f24; return 1; }
struct C004ef760 { char pad[0x38]; float f38; float f3c; float f40; void FUN_004ef760(float* o); };
void C004ef760::FUN_004ef760(float* o) { o[0] = f38; o[1] = f3c; o[2] = f40; }

extern "C" { extern unsigned short _g_00adca2c; }
struct C004ec700 { char pad[0x14]; unsigned char f14; char pad2[0x13]; unsigned char f28; char pad3[7]; unsigned char f30; unsigned char FUN_004ec700(unsigned short v); };
unsigned char C004ec700::FUN_004ec700(unsigned short v) { if (_g_00adc9b4 == v) return f14; if (_g_00adca2c == v) return f30; if (_g_00adc9f8 == v) return f28; return 1; }
void __stdcall FUN_004dfd00(void *p, int n);
void __stdcall FUN_004e01a0(void *p) { FUN_004dfd00(p, 0); }
