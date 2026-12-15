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
void FUN_0084bf60(S0084bf60 *p, int v);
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
int FUN_0084df60(S0084df60 *p) { return p ? p->f24 : (int)p; }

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
int FUN_0084fd00(S0084fd00 *p, int a, int b) { int r = 0; if (p->fc && a && g_009cc534_fp(a, b, 1, p->f20)) r = b; return r; }
struct S008500a0 { char pad[0xc]; int fc; char pad2[0x10]; int f20; };
int FUN_008500a0(S008500a0 *p, char *s) { int len = strlen(s); int r = 0; if (p->fc && s && g_009cc534_fp((int)s, len, 1, p->f20)) r = len; return r; }

extern "C" { extern int (*g_009cc524_fp)(int); }
struct S0084fc30 { char pad[0xc]; int fc; int f10; int f14; char pad2[8]; int f20; };
int FUN_0084fc30(S0084fc30 *p) { if (!p) return 0; if (p->f10) { if (p->fc && p->f20) { g_009cc524_fp(p->f20); p->f20 = 0; p->f14 = 0; } p->fc = 0; } return 1; }

extern "C" { extern int (*g_009cc39c_fp)(char *, int, int); }
struct S00850050 { char pad[0x20]; int f20; };
int FUN_00850050(S00850050 *p, char *s, int a) { int r = 0; *s = 0; if (g_009cc39c_fp(s, a, p->f20) && s[0]) r = strlen(s); return r; }

struct S00851450in { int f0; int f4; };
struct S00851450 { char pad[0x14]; S00851450in *f14; };
int FUN_00851450(S00851450 *p, int kind, int v) { S00851450in *o = p->f14; switch (kind) { case 2: return 1; case 0x1001: if (v < 0x100) return -2; o->f0 = v; return 1; case 0x1002: o->f4 = v; return 1; default: return -2; } }

int FUN_0084f660(int a, int b, int c) { int r = b + 1; if (c >= 0x1f && c > 0) { do { c >>= 7; r++; } while (c > 0); } if (a == 2) return r + 3; r++; if (b > 0x7f && b > 0) { do { b >>= 8; r++; } while (b > 0); } return r; }

struct S0084e750 { unsigned int *f0; int f4; };
int FUN_0084e750(S0084e750 *p, int idx) { if (idx < 0) return 0; int w = idx / 32; int b = idx % 32; if (p->f4 <= w) return 0; return (p->f0[w] >> b) & 1; }
struct S0084e790 { unsigned int *f0; int f4; };
int FUN_0084e790(S0084e790 *p, int idx) { if (idx < 0) return 0; int w = idx / 32; int b = idx % 32; if (w >= p->f4) return 0; unsigned int mask = ~(-1 << b); if (b == 0) { p->f4 = w; } else { p->f4 = w + 1; p->f0[w] &= mask; } int n = p->f4; while (n > 0 && p->f0[n - 1] == 0) n--; p->f4 = n; return 1; }

struct S0084df20 { int *f0; char pad[0x20]; S0084df20 *f24; };
S0084df20 *FUN_0084df20(S0084df20 *p, int key) { S0084df20 *n = p; if (!n) return n; while (n) { if (n->f0) { int v = *n->f0; if ((key & 0xff) != 0) { if (v == key) return n; } else if ((v & key) != 0) return n; } n = n->f24; } return n; }

struct S0084d870 { char pad[0xc]; int fc; char *f10; };
int FUN_0084d870(S0084d870 *a, S0084d870 *b) { int n = a->fc; if (n != b->fc) return n - b->fc; int r = memcmp(a->f10, b->f10, n); if (r) return r; return 0; }
struct S0084f820 { int f0; int f4; char *f8; };
int FUN_0084f820(S0084f820 *a, S0084f820 *b) { int n = a->f0; if (n != b->f0) return n - b->f0; int r = memcmp(a->f8, b->f8, n); if (r) return r; return a->f4 - b->f4; }

int FUN_0084e830(unsigned int *a, unsigned int *b, int n) { int i = n - 1; if (i < 0) return 0; do { unsigned int av = a[i]; unsigned int bv = b[i]; if (av != bv) return av > bv ? 1 : -1; } while (--i >= 0); return 0; }

#include <stdlib.h>
int FUN_00849ab0(char *s) { unsigned int h = 0; if (!s || !*s) return 0; unsigned int k = 0x100; do { unsigned int v = (signed char)*s | k; h = _rotl(h, ((v >> 2) ^ v) & 15); h ^= v * v; k += 0x100; s++; } while (*s); return h ^ (h >> 16); }

extern "C" { extern unsigned char t_0084e060; }
int FUN_0084e060(unsigned int x) { if (x & 0xffff0000) { if (x & 0xff000000) return ((unsigned char *)&t_0084e060)[x >> 24] + 0x18; return ((unsigned char *)&t_0084e060)[x >> 16] + 0x10; } if (x & 0xff00) return ((unsigned char *)&t_0084e060)[x >> 8] + 8; return ((unsigned char *)&t_0084e060)[x]; }

struct S0084e5d0 { unsigned int *f0; int f4; };
int FUN_0084e5d0(S0084e5d0 *a, S0084e5d0 *b) { if (a->f4 != b->f4) return a->f4 - b->f4; int i = a->f4 - 1; if (i < 0) return 0; do { unsigned int av = a->f0[i]; unsigned int bv = b->f0[i]; if (av != bv) return av > bv ? 1 : -1; } while (--i >= 0); return 0; }

struct T008489a0 { char pad[0xc]; int fc; char *f10; };
struct S008489a0 { T008489a0 *f0; };
extern "C" { extern unsigned char t_008489a0; }
struct C008489a0 { int f0; int FUN_008489a0(S008489a0 *p); };
int C008489a0::FUN_008489a0(S008489a0 *p) { T008489a0 *e = (T008489a0 *)(((unsigned char *)&t_008489a0) + f0 * 24); int n = p->f0->fc; if (n != e->fc) return n - e->fc; int r = memcmp(p->f0->f10, e->f10, n); if (r) return r; return 0; }

struct N00849850 { void *f0; N00849850 *f4; };
struct S00849850 { N00849850 **f0; char pad[8]; int fc; };
void FUN_00849850(S00849850 *p, void (*cb)(void *)) { if (!p) return; for (int i = p->fc - 1; i >= 0; --i) { N00849850 *node = p->f0[i]; while (node) { N00849850 *next = node->f4; cb(node->f0); node = next; } } }

struct S00848750 { int f0; int f4; int f8; };
struct S00848750b { int (*f0)(int, int, int, int); int f4; };
int FUN_00848750(S00848750 *a, S00848750b *b) { return b->f0(a->f0, a->f4, a->f8, b->f4); }

struct S0084e620 { unsigned int *f0; int f4; char pad[4]; int fc; };
int FUN_0084e620(S0084e620 *a, S0084e620 *b) { if (!a) return b != 0; if (!b) return -1; if (a->fc != b->fc) return a->fc == 0 ? 1 : -1; int s = a->fc ? -1 : 1; int dir = -s; if (a->f4 > b->f4) return s; if (a->f4 < b->f4) return dir; int i = a->f4 - 1; if (i < 0) return 0; do { unsigned int av = a->f0[i]; unsigned int bv = b->f0[i]; if (av != bv) return av > bv ? s : dir; } while (--i >= 0); return 0; }

struct S00858580 { int f; };
void FUN_00858580(S00858580 *p, int v);
int FUN_00850720();
struct S00850750a { char pad[0x14]; int *f14; };
struct S00850750 { char pad[8]; int f8; char pad2[8]; int f14; };
int FUN_00850750(S00850750a *a, S00850750 *b) { FUN_00858580((S00858580 *)((char *)a->f14 + 0x14), b->f8 & 0xfffffeff); FUN_0084bf60((S0084bf60 *)b, 0x100); b->f14 = (int)FUN_00850720; return 1; }
void FUN_0084bf60(S0084bf60 *p, int v) { p->f8 |= v; }
