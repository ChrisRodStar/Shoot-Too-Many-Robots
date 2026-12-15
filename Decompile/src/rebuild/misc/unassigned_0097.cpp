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
int FUN_00943f90x(void *a, int *b, int c);
int FUN_00933210x(void *a, int *b, int c) { a = (void *)((char *)a + 0x3f8); return FUN_00943f90x(a, b, c); }
struct T009337e0x { unsigned char p[0xc]; int f0c; };
struct M009337e0x { unsigned char p[0x866c]; T009337e0x *f866c; };
int FUN_009335a0x(void *a, void *b);
int FUN_00925ae0x(void *a, int b, int c, int d, int e, int f, int g, int h);
int FUN_009337e0x(M009337e0x **a, int *b) { int r = FUN_009335a0x(a, b); if (*b == 0) return r; if ((*a)->f866c->f0c == 0) return 0; FUN_00925ae0x(a, -1, -1, -1, 0, 0, -1, 0); return 0; }
struct T00935750x { int f0; void *f4; int f8; };
struct M00935750x { unsigned char p[0x866c]; T00935750x *f866c; };
extern void (__cdecl *g00935750ax)(void *a);
extern void (__cdecl *g00935750bx)(int a);
int FUN_00935750x(M00935750x **a) { T00935750x *t = (*a)->f866c; if (!t) return 0; if (t->f4) { g00935750ax(t->f4); t->f4 = 0; } int fd = t->f8; t->f0 = 0; if (fd != -1) g00935750bx(fd); t->f8 = -1; return 0; }
struct T0093d7a0x { unsigned char p[0x40]; unsigned char f40; };
struct S0093d7a0x { unsigned char p[0x130]; int f130; unsigned char p2[0x164 - 0x134]; int f164; unsigned char p3[0x238 - 0x168]; T0093d7a0x *f238; };
int FUN_0093d7a0x(S0093d7a0x *a, int *out, int c) { if ((a->f238->f40 & 1) == 0) return 0; if (!c) return 0; if (a->f164 == 3) { *out = a->f130; return 0x10000; } if (a->f164 == 2) { *out = a->f130; return 1; } return 0; }
struct T00937140x { unsigned char p[0x1cac]; int f1cac; };
struct M00937140x { unsigned char p[0x866c]; T00937140x *f866c; };
void FUN_00926220x(int a);
extern void (__cdecl *g00937140x)(void *a);
int FUN_00937140x(M00937140x **a) { T00937140x *t = (*a)->f866c; if (!t) return 0; FUN_00926220x(t->f1cac); t->f1cac = 0; if (!(*a)->f866c) return 0; g00937140x((*a)->f866c); (*a)->f866c = 0; return 0; }
struct S00938340x { unsigned char p[0x5c]; int f5c; unsigned char p2[0x74 - 0x60]; int f74; };
struct A00938340x { unsigned char p[0x130]; int f130; int f134; };
struct O00938340x { int f0; int f4; };
int FUN_00938340x(A00938340x *a, O00938340x *out, int c) { S00938340x *s = (S00938340x *)((char *)a + 0x3f8); if (!c) return 0; if (s->f74 != 0) return FUN_00943f90x(s, (int *)out, c); out->f0 = a->f134; if (s->f5c != 0) { out->f4 = a->f130; return 3; } return 1; }
void __cdecl FUN_0092f480x(void *a);
void __cdecl FUN_0092a690x(int a, int b);
struct S0092fb60x { unsigned char p0[0xf0]; int f0; unsigned char p1[0x420-0xf4]; int f420; unsigned char p2[0x450-0x424]; int f450; unsigned char p3[0x458-0x454]; unsigned char f458; unsigned char p4[0x520-0x459]; int f520; };
void FUN_0092fb60x(S0092fb60x **a) { S0092fb60x *s = *a; s->f420 = 0; FUN_0092f480x(a); if ((s->f458 & 0x10) == 0 && s->f450 == 0) FUN_0092a690x(s->f0, 0x9d00a0); s->f520 = 0; }
int __cdecl FUN_00943a20x(void *a);
struct T00932ac0x { unsigned char p[0xc]; int f0c; };
struct M00932ac0x { unsigned char p[0x866c]; T00932ac0x *f866c; };
struct S00932ac0x { unsigned char p[0x44]; int f44; };
int FUN_00932ac0x(M00932ac0x **a, int *out) { S00932ac0x *s = (S00932ac0x *)((char *)a + 0x3f8); int r = FUN_00943a20x(s); *out = (s->f44 == 0); if (!*out) return r; if ((*a)->f866c->f0c == 0) return 0; FUN_00925ae0x(a, -1, -1, -1, 0, 0, -1, 0); return 0; }
struct T00931ce0x { unsigned char p[0x40]; unsigned char f40; };
struct A00931ce0x { unsigned char p[0x238]; T00931ce0x *f238; };
struct S00931ce0x { unsigned char p[0x48]; int f48; unsigned char p2[0x50-0x4c]; int f50; };
void FUN_00931ce0x(A00931ce0x *a, int *out) { T00931ce0x *t = a->f238; S00931ce0x *s = (S00931ce0x *)((char *)a + 0x3f8); if ((t->f40 & 1) && s->f50 == 0) FUN_0091d2b0x(a, 0, (int)&s->f50); else FUN_00943a20x(s); *out = (s->f48 == 0); }
struct S009335a0x { unsigned char p[0x3c]; int f3c; unsigned char p2[0x48-0x40]; int f48; };
int FUN_009335a0x(void *a, void *b) { A00931ce0x *aa = (A00931ce0x *)a; T00931ce0x *t = aa->f238; S009335a0x *s = (S009335a0x *)((char *)aa + 0x3f8); int r; if ((t->f40 & 1) && s->f48 == 0) r = FUN_0091d2b0x(aa, 0, (int)&s->f48); else r = FUN_00943a20x(s); *(int *)b = (s->f3c == 0); return r; }
extern void (__cdecl *g009347e0x)(void *a);
struct S009347e0x { unsigned char p[0x15c]; void *f15c; void *f160; };
struct A009347e0x { unsigned char p[0x3f8]; S009347e0x *f3f8; };
int FUN_009347e0x(A009347e0x *a) { S009347e0x *s = a->f3f8; if (!s) return 0; if (s->f15c) { g009347e0x(s->f15c); s->f15c = 0; } if (s->f160) { g009347e0x(s->f160); s->f160 = 0; } g009347e0x(s); return 0; }
int FUN_00931ce0y(void *a, int *b);
struct T00931f80x { unsigned char p[0xc]; int f0c; };
struct M00931f80x { unsigned char p[0x866c]; T00931f80x *f866c; };
struct PA00931f80x { M00931f80x *f0; unsigned char p[0x430-4]; void *f430; };
int FUN_00931f80x(PA00931f80x *a, int *out) { int r = FUN_00931ce0y(a, out); if (*out == 0) return r; if (a->f0->f866c->f0c != 0) FUN_00925ae0x(a, -1, -1, -1, 0, 0, -1, 0); g009347e0x(a->f430); a->f430 = 0; return 0; }
#include <string.h>
int __cdecl FUN_0092bff0x(char *a, char *b, int c);
struct N0093ca80x { char *f0; struct N0093ca80x *f4; };
struct S0093ca80x { unsigned char p[0x1d8]; struct N0093ca80x *f1d8; };
char *FUN_0093ca80x(struct S0093ca80x *a, char *s) { int len = strlen(s); struct N0093ca80x *p = a->f1d8; while (p) { if (FUN_0092bff0x(p->f0, s, len)) return p->f0; p = p->f4; } return 0; }
extern void (__cdecl *g009328f0x)(void *a);
struct T009328f0x { unsigned char p[0xc]; int f0c; };
struct I009328f0x { unsigned char p[0x866c]; struct T009328f0x *f866c; };
struct S009328f0x { struct I009328f0x *f0; unsigned char p[0x1c0 - 4]; int f1c0; unsigned char p2[0x430 - 0x1c4]; void *f430; };
int FUN_009328f0x(struct S009328f0x *s, int arg2) { struct T009328f0x *t = s->f0->f866c; int r = 0; if (!t) return 0; if (arg2) { s->f1c0 = 1; r = arg2; } if (s->f430) { g009328f0x(s->f430); s->f430 = 0; } s->f430 = 0; t->f0c = 0; return r; }
extern void *(__cdecl *g00936400x)(int a, int b);
struct T00936400x { unsigned char p[0x808]; int f808; int f80c; int f810; int f814; unsigned char p2[0x1408 - 0x818]; int f1408; int f140c; int f1410; int f1414; unsigned char p3[0x1884 - 0x1418]; int f1884; unsigned char p4[0x1eb0 - 0x1888]; void *f1eb0; int f1eb4; int f1eb8; };
struct I00936400x { unsigned char p[0x866c]; struct T00936400x *f866c; };
struct A00936400x { struct I00936400x *f0; };
int FUN_00936400x(struct A00936400x *a) { struct T00936400x *t = (struct T00936400x *)g00936400x(1, 0x1ebc); if (!t) return 27; a->f0->f866c = t; t->f814 = 1; t->f1414 = 1; t->f808 = 1; t->f1408 = 1; t->f140c = 1; t->f1884 = 1; t->f1eb8 = 0; t->f1eb0 = (char *)t + 0x1cb0; return 0; }
extern char *(__cdecl *g00934a80x)(char *a, char *b);
char __cdecl FUN_0092bec0x(int a);
struct I00934a80x { unsigned char p[0x2a4]; int f2a4; unsigned char p2[0x8640 - 0x2a8]; char *f8640; };
struct S00934a80x { struct I00934a80x *f0; unsigned char p[0x74 - 4]; int f74; char *f78; };
int FUN_00934a80x(struct S00934a80x *a) { struct I00934a80x *in = a->f0; char *(__cdecl *fn)(char *a, char *b) = g00934a80x; a->f74 = 2; unsigned char *r = (unsigned char *)fn(in->f8640, (char *)0xa52f90); if (!r) r = (unsigned char *)fn(a->f78, (char *)0xa52f90); if (!r) return 0; r[0] = 0; char c = FUN_0092bec0x(r[6]); if (c != 'A' && c != 'N') { in->f2a4 = 0; return 0; } in->f2a4 = 1; return 0; }
char *FUN_0092a600x(int a, void *b);
int FUN_0093d5a0x(void *a, char *b, int c);
extern void (__cdecl *g0093dc70x)(void *a);
struct S0093dc70x { void *f0; };
int FUN_0093dc70x(struct S0093dc70x *a1, int a2, int a3) { char *s = FUN_0092a600x(a2, &a3); if (s) { int len = strlen(s); int r = FUN_0093d5a0x(a1, s, len); g0093dc70x(s); return r; } if (a1->f0) g0093dc70x(a1->f0); g0093dc70x(a1); return 0x1b; }
extern void *(__cdecl *g00940420x)(int a);
struct N00940420x { void *f0; struct N00940420x *f4; struct N00940420x *f8; };
struct L00940420x { struct N00940420x *f0; struct N00940420x *f4; void *f8; int f0c; };
int FUN_00940420x(struct L00940420x *list, struct N00940420x *after, void *data) { struct N00940420x *n = (struct N00940420x *)g00940420x(0xc); if (!n) return 0; n->f0 = data; if (list->f0c == 0) { list->f0 = n; n->f4 = 0; list->f0->f8 = 0; list->f4 = n; list->f0c += 1; return 1; } struct N00940420x *next = after ? after->f8 : list->f0; n->f8 = next; n->f4 = after; if (!after) { list->f0->f4 = n; list->f0 = n; list->f0c += 1; return 1; } else if (after->f8) { after->f8->f4 = n; after->f8 = n; list->f0c += 1; return 1; } else { list->f4 = n; after->f8 = n; list->f0c += 1; return 1; } }
struct S009380c0x { unsigned char p[8]; unsigned int f8; char *f0c; };
extern int (__cdecl *g009380c0ax)(int);
extern int (__cdecl *g009380c0bx)(char *a, int b, int c);
int FUN_009418f0x(int a);
int FUN_009380c0x(S009380c0x *a, int *out) { char *s = a->f0c; if (a->f8 > 3) { int (__cdecl *fn)(int) = g009380c0ax; if (fn((unsigned char)s[0]) && fn((unsigned char)s[1]) && fn((unsigned char)s[2]) && s[3] == 32) { *out = FUN_009418f0x(g009380c0bx(s, 0, 10)); return 1; } } return 0; }
int FUN_00927400x(void *a, int b, char *c, int d, void *e);
int FUN_00943ac0x(void *a);
struct T00931d70x { unsigned char p[0xc]; int f0c; };
struct I00931d70x { unsigned char p[0x866c]; struct T00931d70x *f866c; };
struct S00931d70x { struct I00931d70x *f0; unsigned char p[0x1c0 - 4]; int f1c0; unsigned char p2[0x248 - 0x1c4]; int f248; unsigned char p3[0x418 - 0x24c]; int f418; int f41c; unsigned char p4[0x440 - 0x420]; int f440; };
struct U00931d70x { unsigned char p[0x48]; int f48; };
int FUN_00931d70x(struct S00931d70x *a, int a2) { struct S00931d70x *self = a; struct T00931d70x *t = self->f0->f866c; if (!t) return 0; if (a2) { self->f1c0 = 1; t->f0c = 0; return a2; } FUN_00927400x(self, self->f248, (char *)0xa52868, 5, &a); __int64 r64 = FUN_0092bd20x(); *(__int64 *)&self->f418 = r64; self->f440 = 0x10; struct U00931d70x *s = (struct U00931d70x *)((char *)self + 0x3f8); int r = 0; while (s->f48 != r) { r = FUN_00943ac0x(s); if (r) break; } t->f0c = 0; return r; }
struct S009326a0x { unsigned char p[8]; unsigned int f8; char *f0c; };
int FUN_009326a0x(struct S009326a0x *a, int *out) { char *s = a->f0c; unsigned int len = a->f8; if ((len >= 3 && s[0] == 43 && s[1] == 79 && s[2] == 75) || (len >= 4 && *(int *)s == 0x5252452d)) { *out = (signed char)s[1]; return 1; } return 0; }
