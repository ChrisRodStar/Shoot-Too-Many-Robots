/* Rebuilt unit: misc/unassigned_0097.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

/* TODO(header): create include/rebuild/misc/unassigned_0097.h from RTTI, vtable and
 * this-offset evidence before adding member functions. Private layouts
 * are allowed only while the shared header does not exist (Q5 flag). */
void FUN_009416e0();
void FUN_00941760() { FUN_009416e0(); }
void FUN_009354b0();
void FUN_00935590() { FUN_009354b0(); }
extern void (__cdecl *g0093d3e0x)(int a, int b);
void FUN_0093d3e0x(void) { g0093d3e0x(1, 0xc); }
struct S0092fd00x { unsigned char p[0x240]; int f240; };
bool FUN_0092fd00x(S0092fd00x *a) { return a->f240 != 2; }
struct S0093d750x { unsigned char p[0x130]; int f130; };
int FUN_0093d750x(S0093d750x *a, int *out) { *out = a->f130; return 0x10000; }
struct S0092f3c0x { unsigned char p[0x438]; int f438; int f43c; };
void FUN_0092f3c0x(S0092f3c0x *a, int x, int y) { a->f438 = x; a->f43c = y; }
struct S0092f3e0x { unsigned char p[0x440]; int f440; int f444; };
void FUN_0092f3e0x(S0092f3e0x *a, int x, int y) { a->f440 = x; a->f444 = y; }
void __cdecl FUN_009455e0x(void *a);
extern void (__cdecl *g009399c0x)(void *);
void FUN_009399c0x(void *a) { if (!a) return; FUN_009455e0x(a); g009399c0x(a); }
int FUN_009349c0x(S0093d750x *a, int *out, int flag) { if (!flag) return 0; *out = a->f130; return 1; }
struct S0092f230x { unsigned char p[0x478]; double f478; double f480; unsigned char p2[8]; double f490; double f498; };
void FUN_0092f230x(S0092f230x *a) { a->f478 = 0.0; a->f480 = 0.0; a->f490 = 0.0; a->f498 = 0.0; }
extern void *(__cdecl *g009403f0x)(int a);
struct T009403f0x { int f0; int f4; void *f8; int f0c; };
void *FUN_009403f0x(void *a) { struct T009403f0x *p = (struct T009403f0x *)g009403f0x(0x10); if (!p) return 0; p->f0c = 0; p->f8 = a; p->f0 = 0; p->f4 = 0; return p; }
int __cdecl FUN_0091d2b0x(void *a, int b, int c);
struct S0093d770x { unsigned char p[0x1c0]; int f1c0; };
void FUN_0093d770x(S0093d770x *a, int b) { if (FUN_0091d2b0x(a, 0, b)) a->f1c0 = 1; }
void __cdecl FUN_009404b0x(void *a, void *b, int c);
extern void (__cdecl *g00940530x)(void *);
struct S00940530x { unsigned char p[4]; void *f4; unsigned char p2[4]; unsigned int f0c; };
void FUN_00940530x(S00940530x *a, int v) { if (a) { if (a->f0c > 0) { do { FUN_009404b0x(a, a->f4, v); } while (a->f0c > 0); } g00940530x(a); } }
__int64 FUN_0092bd20x();
struct S0092f390x { unsigned char p[0x458]; int f458; unsigned char p2[0x4a8 - 0x45c]; int f4a8; unsigned char p3[0x520 - 0x4ac]; int f520; };
void FUN_0092f390x(S0092f390x *a) { a->f520 = 0; __int64 r = FUN_0092bd20x(); a->f458 &= 0x90; *(__int64 *)&a->f4a8 = r; }
struct T0092fbf0x { int f0; unsigned char p[8]; int f0c; int f10; };
struct S0092fbf0x { unsigned char p[0x10]; T0092fbf0x *f10; };
int FUN_0092fbf0x(S0092fbf0x *a, int n) { T0092fbf0x *t = a->f10; if (!t) return 3; if ((t->f0 & (1 << n)) == 0) return 0; if (!t->f0c) return 0; ((int (__cdecl *)(S0092fbf0x *, int, int))t->f0c)(a, n, t->f10); return 0; }
struct T0092fbb0x { int f0; unsigned char p[4]; int f8; int pad; int f10; };
struct S0092fbb0x { unsigned char p[0x10]; T0092fbb0x *f10; };
int FUN_0092fbb0x(S0092fbb0x *a, int n, int extra) { T0092fbb0x *t = a->f10; if (!t) return 3; if ((t->f0 & (1 << n)) == 0) return 0; if (!t->f8) return 0; ((int (__cdecl *)(S0092fbb0x *, int, int, int))t->f8)(a, n, extra, t->f10); return 0; }
extern void (__cdecl *G0092ffb0x)(void *a);
struct S0092ffb0x { unsigned char p[0x3f8]; void *f3f8; };
int FUN_0092ffb0x(S0092ffb0x *a) { void *t = a->f3f8; if (t) { G0092ffb0x(t); a->f3f8 = 0; } return 0; }
