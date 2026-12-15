/* Rebuilt unit: misc/unassigned_0081.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_00853150() { return 10682080; }
struct S00859950 { char pad[0x30]; int f; };
int FUN_00859950(S00859950 *p) { return p->f; }
struct S008599f0 { char pad[0x3c]; int f; };
int FUN_008599f0(S008599f0 *p) { return p->f; }
struct S00859a00 { char pad[0x40]; int f; };
int FUN_00859a00(S00859a00 *p) { return p->f; }
struct S0085b520 { char pad[0x4]; int f; };
int FUN_0085b520(S0085b520 *p) { return p->f; }
struct S0085b5b0 { char pad[0x14]; int f; };
int FUN_0085b5b0(S0085b5b0 *p) { return p->f; }
struct S008531c0 { int f0; int f4; };
int FUN_008531c0(S008531c0 *p) { return (p->f4 || p->f0 == 5) ? p->f0 : 0; }
struct S008558d0 { int f0; };
int FUN_008558d0(S008558d0 *p, int mode, int a3, int *out) { if (mode != 3) return -2; *out = 0x40; return 1; }
struct T00856110 { char pad[0x4]; int f; };
int FUN_0085b520(T00856110 *p);
struct S00856110 { char pad[0x14]; T00856110 *f14; };
int FUN_00856110(S00856110 *p) { return !FUN_0085b520(p->f14); }
struct T00856b70 { char pad[0xc]; int fc; int f10; int f14; };
struct S00856b70 { char pad[0x14]; T00856b70 *f14; };
int FUN_00856b70(S00856b70 *p) { if (!p->f14->fc || !p->f14->f10 || !p->f14->f14) return 1; return 0; }
struct T008579e0 { char pad[0x8]; int f8; int fc; };
struct S008579e0 { char pad[0x14]; T008579e0 *f14; };
int FUN_008579e0(S008579e0 *p) { if (!p->f14->f8 || !p->f14->fc) return 1; return 0; }
struct S0084bf60 { char pad[0x8]; int f8; };
void FUN_0084bf60(S0084bf60 *p, int v);
struct S00858580 { char pad[0x4]; S0084bf60 f4; char pad2[0xc]; S0084bf60 f1c; char pad3[0xc]; S0084bf60 f34; };
void FUN_00858580(S00858580 *p, int v) { FUN_0084bf60(&p->f1c, v); FUN_0084bf60(&p->f34, v); FUN_0084bf60(&p->f4, v); }
struct S00859940 { char pad[0x30]; int f; };
void FUN_00859940(S00859940 *p, int v) { p->f = v; }
struct S00859960 { char pad[0x34]; int f; };
void FUN_00859960(S00859960 *p, int v) { p->f = v; }
struct S00859970 { char pad[0x38]; int f; };
void FUN_00859970(S00859970 *p, int v) { p->f = v; }
struct S00859be0 { S00859be0 *f0; int f4; int f8; int fc; int f10; };
int FUN_00859be0(S00859be0 *p, int a, int b, int c) { while (p) { if (p->f8 == a && p->fc == b && p->f10 == c) return p->f4; p = p->f0; } return 0; }
struct S0085b5a0 { char pad[0x10]; int f; };
void FUN_0085b5a0(S0085b5a0 *p, int v) { p->f = v; }
extern "C" { extern char d_0085c4f0[]; }
struct S0085c520 { int f0; int f4; int f8; };
void FUN_0085c520(S0085c520 *p, int v) { p->f0 = 2; p->f4 = v; p->f8 = (int)d_0085c4f0; }


int FUN_00864780(void *p, void *q, void *s);
extern "C" { extern char d_00853180[]; }
int FUN_00853180(void *p, void *q) { return FUN_00864780(p, q, d_00853180); }
int FUN_00863b70(void *p, void *q, void *r, void *s);
extern "C" { extern char d_00853160[]; }
int FUN_00853160(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00853160); }
void FUN_0084f820();
void FUN_0084fbe0();
void FUN_008586e0();
void FUN_008586c0() { FUN_0084fbe0(); }
void FUN_008586d0() { FUN_0084f820(); }
void FUN_008587b0() { FUN_008586e0(); }
void __stdcall FUN_0085b1b0(void *q);
struct S008561b0 { char pad[0x14]; void *f14; };
void __stdcall FUN_008561b0(S008561b0 *p) { FUN_0085b1b0(p->f14); }
struct T008517c0 { char pad[0x4]; void *f4; char pad2[0x14]; void *f1c; };
struct S008517c0 { char pad[0x14]; T008517c0 *f14; };
void FUN_0084e140(void *p);
void FUN_008459e0(void *p);
void FUN_008517c0(S008517c0 *p) { T008517c0 *t = p->f14; if (t) { if (t->f4) FUN_0084e140(t->f4); if (t->f1c) FUN_008459e0(t->f1c); FUN_008459e0(t); } }
struct T00851c70 { char pad[0x10]; void *f10; };
struct U00851c70 { char pad[0x14]; void *f14; };
struct S00851c70 { char pad[0x8]; U00851c70 *f8; char pad2[0x8]; T00851c70 *f14; };
int FUN_00852e70(void *a, void *b, void *c, void *p, void *e);
int FUN_00852e90(void *a, void *b, void *c, void *p, void *e);
struct S00852310;
struct T00852310 { char pad[0x34]; int (__cdecl *f34)(S00852310 *p); };
struct S00852310 { char pad[0xc]; T00852310 *fc; };
int FUN_00852310(S00852310 *p) { if (p) { T00852310 *t = p->fc; if (t) { if (t->f34) return t->f34(p); } } return 0; }
struct S00852330;
struct T00852330 { char pad[0x30]; int (__cdecl *f30)(S00852330 *p); };
struct S00852330 { char pad[0xc]; T00852330 *fc; };
int FUN_00852330(S00852330 *p) { if (p) { T00852330 *t = p->fc; if (t) { if (t->f30) return t->f30(p); } } return 0; }
struct S00852350;
struct T00852350 { char pad[0x40]; int (__cdecl *f40)(S00852350 *p); };
struct S00852350 { char pad[0xc]; T00852350 *fc; };
int FUN_00852350(S00852350 *p) { T00852350 *t = p->fc; if (t) { if (t->f40) return t->f40(p); } return 0; }
struct S00852370;
struct T00852370 { char pad[0x48]; int (__cdecl *f48)(S00852370 *p, void *q); };
struct S00852370 { int f0; char pad[0x8]; T00852370 *fc; };
struct U00852370 { int f0; };
int FUN_00852370(S00852370 *p, U00852370 *q) { if (p->f0 != q->f0) return -1; T00852370 *t = p->fc; if (t) { if (t->f48) return t->f48(p, q); } return -2; }
struct S00852490;
struct T00852490 { char pad[0x54]; int (__cdecl *f54)(S00852490 *p, int a, int b, void *c); };
struct S00852490 { char pad[0xc]; T00852490 *fc; };
int FUN_00852490(S00852490 *p, void *a2) { T00852490 *t = p->fc; if (t) { if (t->f54) return t->f54(p, 3, 0, a2); } return -2; }
int FUN_0085dda0(void *p, int mode);
int FUN_00852800(void *p) { return FUN_0085dda0(p, 2); }
int FUN_00852810(void *p) { return FUN_0085dda0(p, 1); }
struct S00852e20 { char pad[0x38]; char f38; };
int FUN_00843a10(int a, int b, int c, int d, int e);
extern "C" { extern char d_00852e20[]; }
int FUN_00852e20(S00852e20 *p) { return FUN_00843a10((int)&p->f38, 1, 9, (int)d_00852e20, 0xfc) > 1; }
struct S00852e50 { char pad[0x10]; void *f10; };
int FUN_0084e0b0(void *p);
int FUN_00852e50(S00852e50 *p) { return (FUN_0084e0b0(p->f10) + 7) / 8; }
struct S00852e70;
struct T00852e70 { char pad[0x4]; int (__cdecl *v4)(void *a, void *b, void *c, S00852e70 *p); };
struct S00852e70 { char pad[0x8]; T00852e70 *f8; };
int FUN_00852e70(void *a, void *b, void *c, S00852e70 *p) { T00852e70 *t = p->f8; return t->v4(a, b, c, p); }
struct S00852e80;
struct T00852e80 { char pad[0xc]; int (__cdecl *vc)(void *a, void *b, void *c, S00852e80 *p); };
struct S00852e80 { char pad[0x8]; T00852e80 *f8; };
int FUN_00852e80(void *a, void *b, void *c, S00852e80 *p) { T00852e80 *t = p->f8; return t->vc(a, b, c, p); }
struct S00852e90;
struct T00852e90 { char pad[0x10]; int (__cdecl *v10)(void *a, void *b, void *c, S00852e90 *p); };
struct S00852e90 { char pad[0x8]; T00852e90 *f8; };
int FUN_00852e90(void *a, void *b, void *c, S00852e90 *p) { T00852e90 *t = p->f8; return t->v10(a, b, c, p); }
struct S00852ea0;
struct T00852ea0 { char pad[0x8]; int (__cdecl *v8)(void *a, void *b, void *c, S00852ea0 *p); };
struct S00852ea0 { char pad[0x8]; T00852ea0 *f8; };
int FUN_00852ea0(void *a, void *b, void *c, S00852ea0 *p) { T00852ea0 *t = p->f8; return t->v8(a, b, c, p); }
struct T00852eb0 { char pad[0x24]; int f24; };
struct S00852eb0 { char pad[0x8]; T00852eb0 *f8; };
int FUN_00852eb0(S00852eb0 *p) { if (!p) return 0; return p->f8->f24; }
int FUN_00852b70(int mode);
int FUN_00853140() { return FUN_00852b70(0); }
int FUN_00865010(void *p, void *q);
extern "C" { extern char d_008531a0[]; }
int FUN_008531a0(void *p) { return FUN_00865010(p, d_008531a0); }
struct T008558a0 { void *f0; char pad[0x4]; void *f8; };
struct S008558a0 { char pad[0x14]; T008558a0 *f14; };
void FUN_0083f210(void *p, void *q);
void FUN_0085e570(void *p);
void FUN_008558a0(S008558a0 *p) { T008558a0 *t = p->f14; if (t) { if (t->f8) FUN_0083f210(t->f8, t->f0); FUN_0085e570(t); } }
struct S00856180 { char pad[0x14]; T00856110 *f14; };
int FUN_0085ab30(int a, int b, int c);
int FUN_00856180(S00856180 *p, S00856180 *q) { int a = FUN_0085b520(p->f14); int b = FUN_0085b520(q->f14); return FUN_0085ab30(a, b, 0) == 0; }
struct S008564c0 { char pad[0x14]; void *f14; };
int __fastcall FUN_008561c0(void *a, void *b, void *c, void *d, int e);
struct T00856cc0 { char pad[0x18]; void *f18; };
struct S00856cc0 { char pad[0x14]; T00856cc0 *f14; };
int FUN_0084e620(void *a, void *b);
int FUN_00856cc0(S00856cc0 *p, S00856cc0 *q) { return FUN_0084e620(q->f14->f18, p->f14->f18) == 0; }
struct S00856cf0 { char pad[0x14]; void *f14; };
int FUN_0085bbd0(void *p);
int FUN_00856cf0(S00856cf0 *p) { return FUN_0085bbd0(p->f14); }
struct S00857690 { char pad[0x14]; void *f14; };
int FUN_00869360(void *p, void *q);
int FUN_00857690(S00857690 *p, void *a2) { return FUN_00869360(p->f14, a2); }
struct S00857a70 { char pad[0x14]; void *f14; };
int FUN_008576a0(void *a, void *b, void *c, int d);
int FUN_00857a70(void *a1, S00857a70 *a2, void *a3, int a4) { return FUN_008576a0(a1, a2->f14, a3, 0); }
int FUN_00857a90(void *a1, S00857a70 *a2, void *a3, int a4) { return FUN_008576a0(a1, a2->f14, a3, 1); }
int FUN_00857ab0(void *a1, S00857a70 *a2, void *a3, int a4) { return FUN_008576a0(a1, a2->f14, a3, 2); }
struct S00857da0 { char pad[0x14]; void *f14; };
int FUN_00852d00(void *p);
int FUN_00857da0(S00857da0 *p) { return FUN_00852d00(p->f14); }
int FUN_008478c0(void *p);


