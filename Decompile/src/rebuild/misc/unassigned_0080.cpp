/* Rebuilt unit: misc/unassigned_0080.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_00847cc0() { return 10620152; }
int FUN_00847d20() { return 10620232; }
int FUN_00847d30() { return 10620312; }
int FUN_00847d90() { return 10620392; }
int FUN_00847da0() { return 10620472; }
int FUN_008483d2() { return 1; }
int FUN_0084e050() { return 10680508; }
int FUN_0084fc20() { return 11338292; }
struct S0084bf20 { char pad[0x58]; int f; };
int FUN_0084bf20(S0084bf20 *p) { return p->f; }
struct S0084f8b0 { char pad[0x8]; int f; };
int FUN_0084f8b0(S0084f8b0 *p) { return p->f; }

extern "C" { extern int g_008487b0; }
void FUN_008487b0(int a) { if (!g_008487b0 && a >= 0x37d) g_008487b0 = 1; }

struct S00849b00 { char pad[0x24]; int f24; };
int FUN_00849b00(S00849b00 *p) { return p ? p->f24 : 0; }
int FUN_0084acb0(int *p) { return *p; }

struct T0084bef0 { char pad[0x4]; int f4; };
struct S0084bef0 { T0084bef0 *f0; };
int FUN_0084bef0(S0084bef0 *p) { return p->f0->f4; }
struct T0084bf10 { char pad[0x10]; int f10; };
struct S0084bf10 { T0084bf10 *f0; };
int FUN_0084bf10(S0084bf10 *p) { return p->f0->f10; }

struct S0084bf60 { char pad[0x8]; int f8; };
void FUN_0084bf60(S0084bf60 *p, int v) { p->f8 |= v; }
struct S0084bf70 { char pad[0x8]; int f8; };
void FUN_0084bf70(S0084bf70 *p, int v) { p->f8 &= ~v; }
struct S0084bf80 { char pad[0x8]; int f8; };
int FUN_0084bf80(S0084bf80 *p, int v) { return p->f8 & v; }

struct S0084da00 { char pad[0x14]; int f14; };
void FUN_0084da00(S0084da00 *p, int v) { p->f14 &= ~v; }
struct S0084da10 { char pad[0x14]; int f14; };
int FUN_0084da10(S0084da10 *p, int v) { return p->f14 & v; }
struct S0084da20 { char pad[0x14]; int f14; };
void FUN_0084da20(S0084da20 *p, int v) { p->f14 |= v; }

struct S0084df60 { char pad[0x24]; int f24; };
int FUN_0084df60(S0084df60 *p) { return p ? p->f24 : 0; }

struct T0084dfa0 { char pad[0x14]; int f14; int f18; };
struct S0084dfa0 { char pad[0x14]; int f14; int f18; char pad2[8]; T0084dfa0 *f24; };
void FUN_0084dfa0(S0084dfa0 *p) { T0084dfa0 *t = p->f24; p->f14 |= (t->f14 & 0xf); p->f18 = t->f18; }

#include <string.h>
struct S0084e180 { int f0; int f4; int f8; int fc; int f10; };
void FUN_0084e180(S0084e180 *p) { memset(p, 0, sizeof(S0084e180)); }
int FUN_0083de2c(void *p, int a, int b);
struct S0084e3e0 { void *f0; int f4; int f8; int fc; };
void FUN_0084e3e0(S0084e3e0 *p) { if (p->f0) FUN_0083de2c(p->f0, 0, p->f8 * 4); p->f4 = 0; p->fc = 0; }

struct S0084f640 { char *f0; };
int FUN_0084f640(S0084f640 *p) { char *s = p->f0; *s++ = 0; *s++ = 0; p->f0 = s; return 2; }

struct S0084e800 { char pad[0x4]; int f4; char pad2[4]; int fc; };
void FUN_0084e800(S0084e800 *p, int b) { if (b && p->f4) p->fc = 1; else p->fc = 0; }
struct S0084f580 { char *f0; };
int FUN_0084f580(S0084f580 *p, int n) { if (n <= 0) return 1; if (n < 2) return 0; char *s = p->f0; if (s[0] || s[1]) return 0; p->f0 = s + 2; return 1; }

int FUN_00850330(int **a, int **b) { return **a - **b; }

struct S0085b520 { int f; };
int FUN_0085b520(S0085b520 *p);
struct S008493c0 { int f; };
int FUN_008493c0(S008493c0 *p) { unsigned int v = FUN_0085b520((S0085b520 *)p); return (v >> 4) * 0xfb + (v >> 14) * 7 + v * 0x45bb; }

struct S00850530 { int f0; int f4; int f8; int fc; int f10; };
int FUN_00850530(int *a, int *b, int *c, int *d, int *e, S00850530 *src) { if (!src) return 0; if (a) *a = src->f0; if (b) *b = src->f4; if (c) *c = src->f8; if (d) *d = src->f10; if (e) *e = src->fc; return 1; }

extern "C" { extern int (*g_009cc534_fp)(int, int, int, int); }
struct S0084fd00 { char pad[0xc]; int fc; char pad2[0x10]; int f20; };
int FUN_0084fd00(S0084fd00 *p, int a, int b) { if (p->fc == 0 || a == 0) return 0; if (g_009cc534_fp(a, b, 1, p->f20)) return b; return 0; }
struct S008500a0 { char pad[0xc]; int fc; char pad2[0x10]; int f20; };
int FUN_008500a0(S008500a0 *p, char *s) { int len = strlen(s); if (!p->fc || !s) return 0; if (g_009cc534_fp((int)s, len, 1, p->f20)) return len; return 0; }

extern "C" { extern int (*g_009cc524_fp)(int); }
struct S0084fc30 { char pad[0xc]; int fc; int f10; int f14; char pad2[8]; int f20; };
int FUN_0084fc30(S0084fc30 *p) { if (!p) return 0; if (p->f10) { if (p->fc && p->f20) { g_009cc524_fp(p->f20); p->f20 = 0; p->f14 = 0; } p->fc = 0; } return 1; }

extern "C" { extern int (*g_009cc39c_fp)(char *, int, int); }
struct S00850050 { char pad[0x20]; int f20; };
int FUN_00850050(S00850050 *p, char *s, int a) { *s = 0; if (!g_009cc39c_fp(s, a, p->f20)) return 0; if (!s[0]) return 0; return strlen(s); }
