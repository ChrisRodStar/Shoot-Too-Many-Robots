/* Rebuilt unit: misc/unassigned_0096.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */
struct S0092b1a0 { char pad[0x60]; int f; };
int FUN_0092b1a0(S0092b1a0 *p) { return p->f; }
void FUN_008e5da0();
void FUN_0091ce70();
void FUN_0092c630();
void FUN_0092c660();
void FUN_0092c680();
void FUN_0092ea70();
void FUN_00962d50();
void FUN_0091d6f0() { FUN_0092c680(); }
void FUN_0091d760() { FUN_0092c660(); }
void FUN_0091d770() { FUN_008e5da0(); }
void FUN_0091d7d0() { FUN_0092c630(); }
void FUN_0091d7e0() { FUN_0092ea70(); }
void FUN_009293c0() { FUN_0091ce70(); }
void FUN_0092c870() { FUN_00962d50(); }
struct T0092b1b0x { unsigned char p[0xc]; int f0c; };
struct S0092b1b0x { unsigned char p[0x270]; T0092b1b0x *f270; };
void FUN_0092b1b0x(S0092b1b0x *a) { if (a->f270) a->f270->f0c = 0; }
void __cdecl FUN_00927860x(void *a, void *b);
int FUN_0092c660x(void *a) { FUN_00927860x(a, (void *)0xa513b0); return 0x35; }
struct S0091d860x { unsigned char p[0x1c]; S0091d860x *f1c; };
int FUN_0091d860x(S0091d860x *a) { int n = 0; S0091d860x *p = a; while (p) { p = p->f1c; n++; } return n; }
void __cdecl FUN_00925d40x(int a, void *b, void *c, void *d);
void FUN_0091dd50x(void) { FUN_00925d40x(7, (void *)0x926080, (void *)0x9260b0, (void *)0x91dd20); }
struct T0091e9a0x { unsigned char p[0x20]; int (__cdecl *f20)(void *); };
struct S0091e9a0x { unsigned char p[0x238]; T0091e9a0x *f238; };
int FUN_0091e9a0x(S0091e9a0x *a) { int (__cdecl *f)(void *) = a->f238->f20; if (f) return f(a); return 0; }
void __cdecl FUN_00962bd0x(void);
int __cdecl FUN_00962a50x(void);
void __cdecl FUN_00947f80x(void);
int FUN_0092c610x(void) { FUN_00962bd0x(); if (FUN_00962a50x() == 0) return 0; FUN_00947f80x(); return 1; }
void __cdecl FUN_00925f90x(void *a);
extern void ( __cdecl *g00926060x)(void *);
void FUN_00926060x(void *a) { if (!a) return; FUN_00925f90x(a); g00926060x(a); }
struct T0091e9c0x { unsigned char p[0x24]; int (__cdecl *f24)(void *); };
struct S0091e9c0x { unsigned char p[0x238]; T0091e9c0x *f238; };
int FUN_0091e9c0x(S0091e9c0x *a) { int (__cdecl *f)(void *); if (a && (f = a->f238->f24)) return f(a); return 0; }
struct S00929a90x { char *f0; unsigned int f4; unsigned int f8; };
int FUN_00929a90x(char c, S00929a90x *a) { if (a->f4 < a->f8) { *a->f0 = c; a->f0++; a->f4++; return (unsigned char)c; } return -1; }
void __cdecl FUN_00928e90x(void *a);
struct S0091dd20x { void *f0; unsigned char p[4]; int f8; int f0c; int f10; };
void FUN_0091dd20x(S0091dd20x *a) { a->f8 = 0; a->f0c = 0; if (a->f10 == 0) { FUN_00928e90x(a->f0); g00926060x(a); } }
extern int (__cdecl *g0092a6b0x)(int a, int b, void *c, void *d, int e, int f);
int FUN_0092a6b0x(void *a1, void *a2) { int r = g0092a6b0x(0, 0, a1, a2, 0, 0); if (r == 0 || r == -1) return 0; return r; }
extern unsigned int (__cdecl *g0092bd20x)(void);
struct P0092bd20x { unsigned int a; unsigned int b; };
struct P0092bd20x FUN_0092bd20x(void) { unsigned int x = g0092bd20x(); unsigned int q = x / 1000; struct P0092bd20x p; p.a = q; p.b = (x - q * 1000) * 1000; return p; }
int __cdecl FUN_00960450x(void *a);
struct T0092ea70x { void *f0; void *f8; void *f10; };
struct S0092ea70x { unsigned char p[0x15c]; struct T0092ea70x arr[1]; };
int FUN_0092ea70x(S0092ea70x *a, int i) { void *v = *(void **)((char *)a + 0x15c + i * 24); if (v) return FUN_00960450x(v) != 0; return 0; }
extern int (__stdcall *g0092a6e0a)(int a, int b);
extern void (__stdcall *g0092a6e0b)(int a);
int FUN_0092a6e0x(int *a) { int r = g0092a6e0a(*a, -1); int ok = r == 0; g0092a6e0b(*a); *a = 0; return ok; }
void __cdecl FUN_00925ff0x(void *a, void *b, void *c);
void __cdecl FUN_00926060y(void *a);
struct S0091dd90x { void *f0; int f4; };
void FUN_0091dd90x(S0091dd90x *a) { FUN_00925ff0x(a->f0, a, (void *)0x91dd70); FUN_00926060y(a->f0); a->f4 = 0; a->f0 = 0; }
unsigned int FUN_00926080x(char *p, unsigned int len, unsigned int m) { char *e = p + len; unsigned int h = 0x1505; while (p < e) { h = (h << 5) + h ^ (signed char)*p; p++; } return h % m; }
void FUN_0091dfb0x(void *a) { int **p = (int **)((char *)a + 0x33c); int i = 0x25; do { if (*p) { g00926060x(*p); *p = 0; } p++; } while (--i); }
extern int (__stdcall *g009274b0a)(void *a, void *b, void *c, int d);
extern int (__cdecl *g009274b0b)(void);
int FUN_009274b0x(void *a1, void *a2, void *a3, int *out) { int r = g009274b0a(a1, a2, a3, 0); if (r == -1) return g009274b0b() == 10035 ? 81 : 56; *out = r; return 0; }
int __cdecl FUN_009279e0x(void *a, int b, void *c, void *d, void *e);
struct S00927a70x { unsigned char p[0x134]; int f134; };
void *FUN_00927a70x(S00927a70x *a1, int a2, void *a3, void *a4, int *a5) { int eq = a2 == a1->f134; *a5 = FUN_009279e0x(a1, eq, a3, a4, &a1); return a1; }
struct S00920130x { unsigned char p[0x866c]; void *f866c; void *f8670; };
void FUN_00920130x(S00920130x **pp) { S00920130x *p = *pp; if (p->f866c && p->f8670 != pp) { g00926060x(p->f866c); p->f866c = 0; } p->f8670 = pp; }
int __cdecl FUN_0092be90x(int a, void *b, int *c);
int __cdecl FUN_009291d0x(int a, int *b, void *c, void *d);
int FUN_00929290x(void *a1, void *a2) { int t; if (FUN_0092be90x(2, a1, &t) > 0) return FUN_009291d0x(2, &t, a1, a2); return 0; }
extern void *g0092a690x;
void __cdecl FUN_00929bd0x(void *a, void *b, void *c, void *d);
void FUN_0092a690x(void *a1, void *a2, void *a3) { FUN_00929bd0x(a1, g0092a690x, a2, &a3); }
int __cdecl FUN_0091dad0x(void *a, void *b, void *c, int *d);
int FUN_0091dc90x(void *a1, void *a2, void *a3, int *a4, int a5) { *a4 = 0; if (a5 < 0) return -2; return FUN_0091dad0x(a1, a2, a3, a4); }
