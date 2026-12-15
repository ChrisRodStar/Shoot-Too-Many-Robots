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
int FUN_0086a820(S0086a820 *a) { if (a && a->f0) return FUN_00866bd0(a->f0->f18); return 0; }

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
int FUN_008487d0(void *p);
int FUN_008699a0(void *p, int q);
int FUN_00869d30(void *p, void *q) { int r = FUN_008487d0(q); if (!r) return -2; return FUN_008699a0(p, r); }
int FUN_0087f5f0(int v, void *q);
int FUN_0087a890(int v, void *q);
int FUN_0086aa90(int v);
int FUN_0087a810(int v);
struct T0086a240 { char pad[0x18]; int f18; };
struct S0086a240 { T0086a240 *f0; };
int FUN_0086a240(S0086a240 *p, void *q) { return FUN_0087a890(p->f0->f18, q); }
struct T0086a260 { char pad[0x18]; int f18; };
struct S0086a260 { T0086a260 *f0; };
int FUN_0086a260(S0086a260 *p) { return FUN_0086aa90(p->f0->f18); }
struct T0086a280 { char pad[0x24]; int f24; };
struct S0086a280 { T0086a280 *f0; };
int FUN_0086a280(S0086a280 *p) { return FUN_0087a810(p->f0->f24); }
struct T0086a2c0 { char pad[0x24]; int f24; };
struct S0086a2c0 { T0086a2c0 *f0; };
int FUN_0086a2c0(S0086a2c0 *p, void *q) { return FUN_0087a890(p->f0->f24, q); }
struct T0086a2e0 { char pad[0x24]; int f24; };
struct S0086a2e0 { T0086a2e0 *f0; };
int FUN_0086a2e0(S0086a2e0 *p) { return FUN_0086aa90(p->f0->f24); }
struct S0086a300 { char pad[8]; int f8; };
int FUN_0086a300(S0086a300 *p) { return FUN_0086aa90(p->f8); }
int FUN_0086a6d0(int a, int b);
struct T0086a8e0 { char pad[0x14]; int f14; };
struct S0086a8e0 { T0086a8e0 *f0; };
int FUN_0086a8e0(S0086a8e0 *p, S0086a8e0 *q) { return FUN_0086a6d0(p->f0->f14, q->f0->f14); }
struct T0086a900 { char pad[8]; int f8; };
struct S0086a900 { T0086a900 *f0; };
int FUN_0086a900(S0086a900 *p, S0086a900 *q) { return FUN_0086a6d0(p->f0->f8, q->f0->f8); }
struct S0086a9f0 { int f0; };
int FUN_00848b20(int v);
int FUN_0086a970(int v);
int FUN_0086a9f0(S0086a9f0 *p) { int r = FUN_00848b20(p->f0); if (!r) return 0; return FUN_0086a970(r); }
struct S0086abf0 { char pad[0x18]; char f18; };
int FUN_00843a10(void *p, int a, int b, void *q, int c);
extern "C" { extern char d_0086abf0[]; }
void *FUN_0086abf0(S0086abf0 *p) { FUN_00843a10(&p->f18, 1, 0x24, d_0086abf0, 0x7f); return p; }
struct S0086bd00 { char pad[0x44]; int f44; };
int FUN_00859be0(int a, void *b, void *c, void *d);
int FUN_0086ac10(void);
int FUN_0086ac70(void);
int FUN_0086bd00(S0086bd00 *p) { return FUN_00859be0(p->f44, (void *)FUN_0086abf0, (void *)FUN_0086ac10, (void *)FUN_0086ac70) != 0; }
int FUN_00848620(void *p, int v);
extern "C" { extern char d_0086c7c0[]; }
void FUN_0086c7c0() { FUN_00848620(d_0086c7c0, 1); }
struct S0086c8c0 { char pad[4]; int f4; char pad2[8]; char f10; };
int FUN_00844d10(int v);
int FUN_0084b0b0(int a, void *b, void *c);
int FUN_0083f210(void *p, int v);
int FUN_008459e0(void *p);
void FUN_0086c8c0(S0086c8c0 *p) { if (p->f4) FUN_00844d10(p->f4); FUN_0084b0b0(0xd, p, &p->f10); FUN_0083f210(p, 0x18); FUN_008459e0(p); }
struct S0086d580 { char pad[0x2c]; int f2c; };
struct S0086d930;
void FUN_0086d930(S0086d930 *p);
int FUN_0086d580(S0086d580 *p) { if (p->f2c) FUN_0086d930((S0086d930 *)p->f2c); return 1; }
extern "C" { extern char d_0086d5a0[]; }
void FUN_0086d5a0() { FUN_00848620(d_0086d5a0, 1); }
extern "C" { extern char d_0086f180[]; }
void FUN_0086f180() { FUN_00848620(d_0086f180, 1); }
int FUN_00862290(void *a, void *b, void *c);
int FUN_00870850(void *a, void *b, void *c, void *d);
int FUN_008708a0(void *a1, void *a2, void *a3, void *a4, void *a5) { if (!FUN_00862290(a1, a2, a3)) return 0; return FUN_00870850(a1, a1, a4, a5); }
int FUN_008621c0(void *a, void *b, void *c);
struct S00870930 { char pad[0xc]; int fc; };
int FUN_00870930(void *a1, void *a2, void *a3, void *a4) { if (!FUN_008621c0(a1, a2, a3)) return 0; if (((S00870930 *)a1)->fc) return FUN_00862290(a1, a1, a4); return 1; }
int FUN_00878850(void *a, void *b, void *c);
int FUN_0086e260(void *a, void *b, void *c, void *d, void *e);
int FUN_008709f0(void *a1, void *a2, void *a3, void *a4) { if (!FUN_00878850(a1, a2, a4)) return 0; return FUN_0086e260(0, a1, a1, a3, a4); }
struct S00871af0 { int f0; };
struct T00871af0 { char pad[4]; unsigned char f4; char pad2[0xf]; int f14; };
struct U00871af0 { char pad[0x10]; T00871af0 *f10; };
struct R00871af0 { int f0; int f4; int f8; };
void FUN_00871af0(S00871af0 *p, U00871af0 *q) { if (!p) return; if (!p->f0) return; T00871af0 *t = q->f10; if (!t) return; if ((t->f4 & 2) == 0) return; R00871af0 *r = (R00871af0 *)((char *)t->f14 + p->f0); if (!r) return; r->f0 = 0; r->f4 = 0; r->f8 = 1; }
int FUN_0084ac30(void *a, void *b, int c);
struct S00871ea0 { int f0; };
extern "C" { extern char d_00871ea0[]; }
int FUN_00871ea0(void *p, S00871ea0 *q) { return FUN_0084ac30(p, d_00871ea0, q->f0); }
struct S00871ec0 { char pad[0x48]; char f48; char pad2[0x2b]; char f74; char pad3[0x13]; char f88; };
int FUN_0084e180(void *p);
int FUN_00871ec0(S00871ec0 *p) { FUN_0084e180(&p->f48); FUN_0084e180(&p->f74); FUN_0084e180(&p->f88); return 1; }
int FUN_0084e140(void *p);
struct S00871ef0 { char pad[0x48]; char f48; char pad2[0x2b]; char f74; char pad3[0x13]; char f88; };
void FUN_00871ef0(S00871ef0 *p) { FUN_0084e140(&p->f48); FUN_0084e140(&p->f74); FUN_0084e140(&p->f88); }
int FUN_0084e0e0(void *p);
struct S00871f20 { char pad[0x48]; char f48; char pad2[0x13]; int f5c; int f60; int f64; int f68; int f6c; int f70; char f74; char pad3[0x13]; char f88; };
int FUN_00871f20(S00871f20 *p) { FUN_0084e0e0(&p->f48); FUN_0084e0e0(&p->f74); FUN_0084e0e0(&p->f88); p->f5c = 0; p->f60 = 0; p->f64 = 0; p->f68 = 0; p->f6c = 0; p->f70 = -1; return 0; }
int FUN_0084e0b0(void *p);
struct S00872220 { char pad[0x48]; char f48; };
int FUN_00872220(S00872220 *p) { return FUN_0084e0b0(&p->f48) - 1; }
struct S008722e0 { char pad[4]; char f4; char pad2[0x13]; char f18; char pad3[0x13]; char f2c; };
int FUN_008722e0(S008722e0 *p) { FUN_0084e180(&p->f4); FUN_0084e180(&p->f18); FUN_0084e180(&p->f2c); return 1; }
struct S00872310 { char pad[4]; char f4; char pad2[0x13]; char f18; char pad3[0x13]; char f2c; };
void FUN_00872310(S00872310 *p) { FUN_0084e140(&p->f4); FUN_0084e140(&p->f18); FUN_0084e140(&p->f2c); }
int FUN_00872d20(void *a, void *b, void *c, void *d, void *e);
int FUN_008730d0(void *a1, void *a2, void *a3, void *a4) { return FUN_00872d20(a1, a2, a3, a3, a4); }
int FUN_00882f90(void *a, void *b, void *c, void *d, void *e);
struct S00873590 { char pad[0x5c]; char f5c; };
int FUN_00873590(S00873590 *a1, void *a2, void *a3, void *a4, void *a5) { return FUN_00882f90(a2, a3, a4, &a1->f5c, a5); }
int FUN_00882c90(void *a, void *b, void *c, void *d);
struct S008735c0 { char pad[0x5c]; char f5c; };
int FUN_008735c0(S008735c0 *a1, void *a2, void *a3, void *a4) { return FUN_00882c90(a2, a3, &a1->f5c, a4); }
int FUN_00883440(void *a, void *b, void *c, void *d, void *e);
struct S008735e0 { char pad[0x48]; char f48; };
int FUN_008735e0(S008735e0 *a1, void *a2, void *a3, void *a4, void *a5) { return FUN_00883440(a2, a3, a4, &a1->f48, a5); }
int FUN_00852690(int v);
struct T008736d0 { char pad[0x1c]; int f1c; };
struct S008736d0 { T008736d0 *f0; };
int FUN_008736d0(int a1, S008736d0 *a2) { if (a1 == 3) FUN_00852690(a2->f0->f1c); return 1; }
struct T00873720 { char pad[0x10]; int f10; };
struct S00873720 { T00873720 *f0; };
int FUN_008738f0(int v);
int FUN_00873720(int a1, S00873720 *a2) { if (a1 == 3) FUN_008738f0(a2->f0->f10); return 1; }
int FUN_0084f820(int a, int b);
struct S00873be0 { int f0; };
int FUN_00873be0(S00873be0 **a1, S00873be0 **a2) { return FUN_0084f820((*a1)->f0, (*a2)->f0); }
struct S00873c00;
struct T00873c00 { char pad[0x10]; int (__cdecl *f10)(S00873c00 *p); };
struct S00873c00 { char pad[0x44]; T00873c00 *f44; };
int FUN_00873c00(S00873c00 *p) { if (p->f44->f10) return p->f44->f10(p); return 0; }
int FUN_00884d20(void *a, int b, int c, int d, void *e);
extern "C" { extern char d_00873c60[]; }
struct S00873c60 { int f0; int f4; int f8; };
int FUN_00873c60(S00873c60 *p, void *q) { return FUN_00884d20(d_00873c60, p->f4, p->f8, p->f0, q); }
int FUN_00845a20(int a, void *b);
struct T00873e20 { char pad[0x14]; int f14; };
struct S00873e20 { T00873e20 *f0; };
int FUN_00873e20(int a1, S00873e20 *a2) { if (a2->f0 && a2->f0->f14 && a1 == 5) FUN_00845a20(a2->f0->f14, (void *)FUN_00873be0); return 1; }
int FUN_0086f830(void *a, void *b);
extern "C" { extern char d_00874050[]; }
int FUN_00874050(void *p) { return FUN_0086f830(d_00874050, p); }
extern "C" { extern char d_00874100[]; }
int FUN_00874100(void *p) { return FUN_0086f830(d_00874100, p); }
int FUN_008859a0(void *a, int b, void *c, int d);
struct S00874370 { int f0; };
struct T00874370 { char pad[4]; int f4; };
int FUN_00874370(void *a1, S00874370 *a2, void *a3, void *a4, T00874370 *a5) { return FUN_008859a0(a1, a2->f0, a3, a5->f4) > 0 ? 2 : 0; }
struct T008748f0 { char pad[0x1c]; int f1c; int f20; };
struct S008748f0 { T008748f0 *f0; };
int FUN_008748f0(int a1, S008748f0 *a2) { if (a1 == 3) { T008748f0 *t = a2->f0; if (t->f20) FUN_00852690(t->f20); if (t->f1c) FUN_008738f0(t->f1c); } return 1; }
void FUN_0084e140x(void *a); void FUN_008459e0x(void *a);
struct S0086d930x { unsigned char p0[4]; int f4; unsigned char p1[0x10]; int f18; unsigned char p2[0x10]; int f2c; unsigned char p3[0x18]; unsigned char f48; };
void FUN_0086d930x(S0086d930x *a) { if (!a) return; FUN_0084e140x(&a->f4); FUN_0084e140x(&a->f18); FUN_0084e140x(&a->f2c); if (a->f48 & 1) FUN_008459e0x(a); }
