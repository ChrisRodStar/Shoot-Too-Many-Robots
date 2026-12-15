/* Rebuilt unit: misc/unassigned_0083.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_00869e80() { return 10705944; }
int FUN_00869eb0() { return 10705992; }
int FUN_0086a400() { return 10706368; }
int FUN_0086a420() { return 10706436; }
int FUN_0086a430() { return 10706644; }
int FUN_0086a470() { return 10706692; }
int FUN_0086a920() { return 10706864; }
int FUN_0086bda0() { return 11338664; }
int FUN_0086ce10() { return 11338688; }
int FUN_00871d30() { return 10711772; }
int FUN_00871d40() { return 10711800; }
int FUN_00873610() { return 10711864; }
int FUN_00873620() { return 10712596; }
int FUN_008736b0() { return 10712832; }
int FUN_008736c0() { return 10712860; }
int FUN_008736f0() { return 10713172; }
int FUN_00873700() { return 10713240; }
int FUN_00873710() { return 10713328; }
int FUN_00873740() { return 10713380; }
int FUN_00873750() { return 10713548; }
int FUN_00873760() { return 10713716; }
int FUN_00873770() { return 10713784; }
int FUN_00873780() { return 10713812; }
int FUN_00873790() { return 10713940; }
int FUN_008737a0() { return 10714344; }
int FUN_008738a0() { return 10714456; }
int FUN_00873970() { return 10714636; }
int FUN_00873980() { return 10714828; }
int FUN_00873b90() { return 10714940; }
int FUN_00874010() { return 10715108; }
int FUN_00874070() { return 10715156; }
int FUN_00874080() { return 10715260; }
int FUN_008748a0() { return 10717232; }
int FUN_008748b0() { return 10717300; }
int FUN_008748c0() { return 10717428; }
int FUN_008748d0() { return 10717496; }
int FUN_008748e0() { return 10717564; }
struct S0086c7d0 { char pad[0x18]; int f; };
int FUN_0086c7d0(S0086c7d0 *p) { return p->f; }
struct S0086d5b0 { char pad[0xc]; int f; };
int FUN_0086d5b0(S0086d5b0 *p) { return p->f; }
struct S0086f190 { char pad[0x10]; int f; };
int FUN_0086f190(S0086f190 *p) { return p->f; }

struct T0086a630 { char pad[0xc]; int fc; };
struct S0086a630 { T0086a630 *f0; };
int FUN_0086a630(S0086a630 *p) { return p->f0->fc; }
struct T0086a640 { char pad[0x14]; int f14; };
struct S0086a640 { T0086a640 *f0; };
int FUN_0086a640(S0086a640 *p) { return p->f0->f14; }

struct S0086d570 { char pad[0x28]; int f28; };
int FUN_0086d570(S0086d570 *p) { p->f28 |= 1; return 1; }
struct S00871d50 { char pad[0x14]; int f14; };
int FUN_00871d50(int *dst, S00871d50 *src) { *dst = src->f14; return 1; }
struct S00871d70 { char pad[0x14]; int f14; };
void FUN_00871d70(int *dst, S00871d70 *src) { *dst = src->f14; }
struct S00871c70 { int f0; char pad[4]; int f8; };
int FUN_00871c70(int *a, S00871c70 *b) { return (b->f0 & 0x400) ? (int)a : b->f8 + *a; }
struct S00871a60 { char pad[0x4]; char *f4; };
int FUN_00871a60(int *a, S00871a60 *b) { return *(int *)((char *)b->f4 + *a); }
struct S00871a80 { char pad[0x4]; char *f4; };
int FUN_00871a80(int *a, int b, S00871a80 *c) { int *t = (int *)((char *)c->f4 + *a); int r = *t; *t = b; return r; }

struct T0086a820 { char pad[0x18]; int f18; };
struct S0086a820 { T0086a820 *f0; };
int FUN_00866bd0(int v);
int FUN_0086a820(S0086a820 *a) { if (!a) return 0; T0086a820 *t = a->f0; if (!t) return 0; return FUN_00866bd0(t->f18); }

extern "C" { extern char d_0086a410[]; }
int FUN_00864c60(void *p);
int FUN_0086a410() { return FUN_00864c60(d_0086a410); }
extern "C" { extern char d_0086a440[]; }
int FUN_0086a440() { return FUN_00864c60(d_0086a440); }
extern "C" { extern char d_0086a480[]; }
int FUN_00864c60(void *p);
int FUN_0086a480() { return FUN_00864c60(d_0086a480); }
extern "C" { extern char d_0086bd70[]; }
int FUN_0086bd70() { return FUN_00864c60(d_0086bd70); }
extern "C" { extern char d_00874020[]; }
int FUN_00874020() { return FUN_00864c60(d_00874020); }
extern "C" { extern char d_008740d0[]; }
int FUN_008740d0() { return FUN_00864c60(d_008740d0); }
extern "C" { extern char d_00869e90[]; }
int FUN_00865010(void *p, void *q);
int FUN_00869e90(void *p) { return FUN_00865010(p, d_00869e90); }
extern "C" { extern char d_0086a450[]; }
int FUN_0086a450(void *p) { return FUN_00865010(p, d_0086a450); }
extern "C" { extern char d_0086a490[]; }
int FUN_0086a490(void *p) { return FUN_00865010(p, d_0086a490); }
extern "C" { extern char d_0086a930[]; }
int FUN_0086a930(void *p) { return FUN_00865010(p, d_0086a930); }
extern "C" { extern char d_0086bd80[]; }
int FUN_0086bd80(void *p) { return FUN_00865010(p, d_0086bd80); }
extern "C" { extern char d_008738f0[]; }
int FUN_008738f0(void *p) { return FUN_00865010(p, d_008738f0); }
extern "C" { extern char d_00873bc0[]; }
int FUN_00873bc0(void *p) { return FUN_00865010(p, d_00873bc0); }
extern "C" { extern char d_00874030[]; }
int FUN_00874030(void *p) { return FUN_00865010(p, d_00874030); }
extern "C" { extern char d_008740e0[]; }
int FUN_008740e0(void *p) { return FUN_00865010(p, d_008740e0); }
extern "C" { extern char d_00874210[]; }
int FUN_00845ea0(void *p, void *q);
int FUN_00874210(void *p) { return FUN_00845ea0(p, d_00874210); }
extern "C" { extern char d_0086a950[]; }
int FUN_00864780(void *p, void *q, void *s);
int FUN_0086a950(void *p, void *q) { return FUN_00864780(p, q, d_0086a950); }
extern "C" { extern char d_0086bd50[]; }
int FUN_0086bd50(void *p, void *q) { return FUN_00864780(p, q, d_0086bd50); }
extern "C" { extern char d_008738d0[]; }
int FUN_008738d0(void *p, void *q) { return FUN_00864780(p, q, d_008738d0); }
extern "C" { extern char d_008740b0[]; }
int FUN_008740b0(void *p, void *q) { return FUN_00864780(p, q, d_008740b0); }
int FUN_00863b70(void *p, void *q, void *r, void *s);
extern "C" { extern char d_0086bd30[]; }
int FUN_0086bd30(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_0086bd30); }
extern "C" { extern char d_008738b0[]; }
int FUN_008738b0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_008738b0); }
extern "C" { extern char d_00873ba0[]; }
int FUN_00873ba0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00873ba0); }
extern "C" { extern char d_00874090[]; }
int FUN_00874090(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00874090); }
void FUN_00845c20();
void FUN_0084f6a0();
void FUN_00871710() { FUN_0084f6a0(); }
void FUN_00874200() { FUN_00845c20(); }
