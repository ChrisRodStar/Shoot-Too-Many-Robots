/* Rebuilt unit: misc/unassigned_0055.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0072aa60 { int v; S_0072aa60(); };
S_0072aa60::S_0072aa60() : v(0) {}

struct S_00726660 { unsigned char p[108]; int v; void set(int x); };
void S_00726660::set(int x) { v = x; }

struct C00720de0 { char pad[0xe4]; int f_e4; int f_e8; int FUN_00720de0(); int FUN_00720df0(int i); };
int C00720de0::FUN_00720de0() { return (f_e8 - f_e4) >> 2; }
int C00720de0::FUN_00720df0(int i) { return ((int *)f_e4)[i]; }
extern "C" unsigned char _g_00af2bf0;
unsigned char FUN_00722d40() { return _g_00af2bf0; }

extern "C" int (*_g_009cc4d4_fp)(const char *a, const char *b);
bool FUN_00722e50(const char *a, const char *b) { return _g_009cc4d4_fp(a, b) == 0; }
struct C00724ed0 { char pad[0x1c]; C00724ed0 *f1c; int FUN_00724ed0(); };
int C00724ed0::FUN_00724ed0() { int n = 0; C00724ed0 *p = f1c; while (p != this) { n++; p = p->f1c; } return n; }
int FUN_00722e70(const char *a, const char *b) { return _g_009cc4d4_fp(a, b) != 0; }

struct C00726690 { char pad[0x60]; int f60; char pad2[0xf18 - 0x64]; int f_f18; int f_f1c; int f_f20; void FUN_00726690(int a, int b, int c); };
void C00726690::FUN_00726690(int a, int b, int c) { f_f18 = a; f_f1c = b; f_f20 = c; }
struct C00729c70 { char pad[0xc]; int fc; char pad2[0x24 - 0x10]; int f24; int FUN_00729c70(unsigned short i); int FUN_00729ca0(unsigned short i); };
int C00729c70::FUN_00729c70(unsigned short i) { if (i != 0xffff) return fc + i * 0x185c; return 0; }
int C00729c70::FUN_00729ca0(unsigned short i) { if (i != 0xffff) return f24 + i * 320; return 0; }
void FUN_007271a0();
void FUN_008214a0();
void FUN_008fe710();
void FUN_00722cc0() { FUN_008fe710(); }
void FUN_00724f60() { FUN_008214a0(); }
void FUN_00727240() { FUN_007271a0(); }
extern "C" { extern char v_00722da0[]; }
struct C00722da0 { void FUN_00722da0(); };
void C00722da0::FUN_00722da0() { *(void **)this = (void *)v_00722da0; }
void FUN_00820e60(void *p);
struct C00725d60 { void *f0; void FUN_00725a80(); void FUN_00725d60(); };
void C00725d60::FUN_00725d60() { FUN_00725a80(); if (f0) FUN_00820e60(f0); }
