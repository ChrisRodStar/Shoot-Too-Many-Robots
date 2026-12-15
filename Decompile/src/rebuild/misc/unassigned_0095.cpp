/* Rebuilt unit: misc/unassigned_0095.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0091a7b0 { unsigned char p[32]; unsigned char v; unsigned char get(); };
unsigned char S_0091a7b0::get() { return v; }
struct S_0091a7a0 { unsigned char p[4]; int f; int *FUN_0091a7a0(); };
int *S_0091a7a0::FUN_0091a7a0() { return &f; }
struct S_0091a7c0 { unsigned char p[40]; double f; double FUN_0091a7c0(); };
double S_0091a7c0::FUN_0091a7c0() { return f; }
struct S_0091a7d0 { unsigned char p[48]; int f; int *FUN_0091a7d0(); };
int *S_0091a7d0::FUN_0091a7d0() { return &f; }
int FUN_0090f0e0(int a, int b, int c) { return c; }
struct S_0091a760 { int f; bool FUN_0091a760(); };
bool S_0091a760::FUN_0091a760() { return f == 1; }
struct S_0091a770 { int f; bool FUN_0091a770(); };
bool S_0091a770::FUN_0091a770() { return f == 2; }
struct S_0091a780 { int f; bool FUN_0091a780(); };
bool S_0091a780::FUN_0091a780() { return f == 4; }
struct S_0091a790 { int f; bool FUN_0091a790(); };
bool S_0091a790::FUN_0091a790() { return f == 5; }
void FUN_0090ffb0(int a, int b, int v, int *p) { *p = v; }
void FUN_0090ffc0(int a, int b, int c, int *p) { *p = 0; }
void FUN_0083e85c(void *p);
void *FUN_0083e850(unsigned int n);
void FUN_0090f0c0(int a, void *p) { FUN_0083e85c(p); }
void *FUN_0090f0d0(int a, unsigned int n) { return FUN_0083e850(n); }
struct S_00912340b { unsigned char p[28]; unsigned char f; };
struct S_00912340a { unsigned char p[424]; S_00912340b *f; };
void FUN_00912340(S_00912340a *a) { a->f->f = 1; }
void *FUN_00919880(int a, int x, int y) { return FUN_0083e850(x * y); }
struct S_00910c20b { unsigned char p[36]; unsigned char f36; unsigned char q[7]; int f44; };
struct S_00910c20a { unsigned char p[96]; int f96; unsigned char q[316]; S_00910c20b *f416; };
void FUN_00910c20(S_00910c20a *a) { S_00910c20b *b = a->f416; b->f36 = 0; b->f44 = a->f96; }
struct S_0091c870a { unsigned char p[8]; int f8; unsigned char q[1308]; int f1320; };
void FUN_0091c870(S_0091c870a *a, int v) { a->f8 = v; if (!v) a->f1320 = v; }
struct S_0090fec0b { unsigned char p[92]; int f92; int f96; };
struct S_0090fec0a { unsigned char p[96]; int f96; unsigned char q[176]; int f276; unsigned char r[136]; S_0090fec0b *f416; };
void FUN_0090fec0(S_0090fec0a *a) { S_0090fec0b *b = a->f416; b->f92 = a->f276; b->f96 = a->f96; }
int FUN_00918130(int a, int b, int c, int d);
int FUN_00918200(int a, int b, int c) { return FUN_00918130(a, 15, b, c); }
void *FUN_0083de2c(void *p, int c, unsigned int n);
struct S_0091c890a { unsigned char p[24]; unsigned char buf[16]; int f40; int f44; };
void FUN_0091c890(S_0091c890a *a) { FUN_0083de2c(&a->buf, 0, 0xd8); a->f40 = -1; a->f44 = -1; }
extern "C" __declspec(dllimport) int __cdecl memmove_s(void *dst, unsigned int dstsize, const void *src, unsigned int count);
int *FUN_0091a8b0(int *a, int *b, int *c) { int n = b - a; int *r = c - n; if (n > 0) memmove_s(r, n * 4, a, n * 4); return r; }
int *FUN_0091a870(int *a, int *b, int *c) { int n = b - a; int *r = c + n; if (n > 0) memmove_s(c, n * 4, a, n * 4); return r; }
int * __stdcall FUN_0091a8e0(int *a, int *b, int *c) { unsigned int n = b - a; int *r = c + n; if (n > 0) memmove_s(c, n * 4, a, n * 4); return r; }
void FUN_00909370(int a, int b, int c, int d, int e, int f);
struct S_009107e0a { unsigned char p[92]; int f92; };
void FUN_009107e0(S_009107e0a *a1, int *a2, int a3, int a4, int a5) { FUN_00909370(*a2, a3, a4, 0, a5, a1->f92); }
extern "C" { extern int g_0091c730; }
int FUN_0091c6a0(int a);
int FUN_0091e2b0(int *p);
int FUN_0091c730() { int v; if (g_0091c730 == 0 && FUN_0091c6a0(3)) return 0; return FUN_0091e2b0(&v) == 0 ? v : 0; }
struct S_00917370a { unsigned char p[288]; unsigned char *tbl; };
struct S_00917370b { unsigned char p[80]; int *f80; };
void FUN_00917370(S_00917370a *a, S_00917370b *b, short *c, int *d, unsigned char *e) { int i = (((*c * *b->f80) + 4) >> 3) & 0x3ff; e[*d] = a->tbl[128 + i]; }
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo();
struct S_0091a7e0b { unsigned char p[16]; unsigned int f16; };
struct S_0091a7e0 { S_0091a7e0b **f0; unsigned int f4; unsigned int FUN_0091a7e0(); };
unsigned int S_0091a7e0::FUN_0091a7e0() { if (f0 == 0) _invalid_parameter_noinfo(); S_0091a7e0b *r = f0 ? *f0 : 0; if (f4 >= r->f16) _invalid_parameter_noinfo(); return f4; }
