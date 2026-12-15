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
int FUN_00851c70(S00851c70 *p, void *a2, int *out, void *a4, void *a5) { T00851c70 *t = p->f14; int r = FUN_00852e70(a5, a4, a2, p->f8->f14, t->f10); if (r < 0) return r; *out = r; return 1; }
struct T00851cb0 { char pad[0x10]; void *f10; };
struct U00851cb0 { char pad[0x14]; void *f14; };
struct S00851cb0 { char pad[0x8]; U00851cb0 *f8; char pad2[0x8]; T00851cb0 *f14; };
int FUN_00851cb0(S00851cb0 *p, void *a2, int *out, void *a4, void *a5) { T00851cb0 *t = p->f14; int r = FUN_00852e90(a5, a4, a2, p->f8->f14, t->f10); if (r < 0) return r; *out = r; return 1; }
struct S008584a0 { char pad[0x4]; int f4; char pad2[0x14]; int f1c; char pad3[0x14]; int f34; };
void FUN_008476c0(void *p);
void FUN_008584a0(S008584a0 *p) { FUN_008476c0(&p->f1c); FUN_008476c0(&p->f34); FUN_008476c0(&p->f4); }
struct S00858540 { char pad[0x4]; int f4; char pad2[0x14]; int f1c; char pad3[0x14]; int f34; };
void FUN_00847950(void *p);
int FUN_0083de2c(void *p, int a, int b);
void FUN_00858540(S00858540 *p) { FUN_00847950(&p->f1c); FUN_00847950(&p->f34); FUN_00847950(&p->f4); FUN_0083de2c(p, 0, 0xd0); }
struct S008587c0 { void *f0; void *f4; void *f8; };
void FUN_008587c0(S008587c0 *p) { if (p) { if (p->f4) FUN_008459e0(p->f4); if (p->f8) FUN_008459e0(p->f8); if (p->f0) FUN_008459e0(p->f0); FUN_008459e0(p); } }
extern "C" { extern char d_00858810a[]; extern char d_00858810b[]; }
void FUN_008586e0(void *a, void *b);
struct S008598e0 { char pad[0x8]; int f8; };
struct T008598e0 { char pad[0x4]; int f4; };
int FUN_0084e330(void *a, void *b);
int FUN_008598e0(S008598e0 *p, T008598e0 *q) { if (!FUN_0084e330(q, &p->f8)) return 0; return q->f4 != 0; }
struct S00859910 { char pad[0x1c]; int f1c; int f20; };
int FUN_00859910(S00859910 *p, void *q) { if (!FUN_0084e330(q, &p->f1c)) return 0; return p->f20 != 0; }
struct S00859a10;
struct T00859a10 { char pad[0x14]; int (__cdecl *f14)(S00859a10 *p); };
struct S00859a10 { T00859a10 *f0; };
int FUN_00847160(int a, int b, int c, int d, int e);
extern "C" { extern char d_00859a84[]; }
int FUN_00859a10(S00859a10 *p) { T00859a10 *t = p->f0; if (!t->f14) { FUN_00847160(0x10, 0x6d, 0x42, (int)d_00859a84, 0x19b); return 0; } return t->f14(p); }
struct S00859a40;
struct T00859a40 { char pad[0x18]; int (__cdecl *f18)(S00859a40 *p); };
struct S00859a40 { T00859a40 *f0; };
int FUN_00859a40(S00859a40 *p) { T00859a40 *t = p->f0; if (!t->f18) { FUN_00847160(0x10, 0x82, 0x42, (int)d_00859a84, 0x1a6); return 0; } return t->f18(p); }
struct S00859a80;
struct T00859a80 { char pad[0x14]; int (__cdecl *f14)(S00859a80 *p); };
struct S00859a80 { T00859a80 *f0; };
int FUN_00859a80(S00859a80 *p) { T00859a80 *t = p->f0; if (!t->f14) { FUN_00847160(0x10, 0xb0, 0x42, (int)d_00859a84, 0x1b1); return 0; } return t->f14(p); }
struct S00859ac0;
struct T00859ac0 { char pad[0x18]; int (__cdecl *f18)(S00859ac0 *p); };
struct S00859ac0 { T00859ac0 *f0; };
int FUN_00859ac0(S00859ac0 *p) { T00859ac0 *t = p->f0; if (!t->f18) { FUN_00847160(0x10, 0xac, 0x42, (int)d_00859a84, 0x1bc); return 0; } return t->f18(p); }
struct S00859b00;
struct T00859b00 { char pad[0x1c]; int (__cdecl *f1c)(S00859b00 *p); };
struct S00859b00 { T00859b00 *f0; };
int FUN_00859b00(S00859b00 *p) { T00859b00 *t = p->f0; if (!t->f1c) { FUN_00847160(0x10, 0xad, 0x42, (int)d_00859a84, 0x1c7); return 0; } return t->f1c(p); }
struct S00859c80 { S00859c80 *next; void *f4; char pad[0x4]; void (__cdecl *fc)(void *p); };
void FUN_00859c80(S00859c80 **pp) { if (!pp) return; S00859c80 *p = *pp; while (p) { S00859c80 *n = p->next; p->fc(p->f4); FUN_008459e0(p); p = n; } *pp = 0; }
struct S00859cc0 { S00859cc0 *next; void *f4; char pad[0x8]; void (__cdecl *f10)(void *p); };
void FUN_00859cc0(S00859cc0 **pp) { if (!pp) return; S00859cc0 *p = *pp; while (p) { S00859cc0 *n = p->next; p->f10(p->f4); FUN_008459e0(p); p = n; } *pp = 0; }
struct S00859db0;
struct T00859db0 { char pad[0x28]; void (__cdecl *f28)(S00859db0 *p); };
struct S00859db0 { T00859db0 *f0; };
void FUN_00859db0(S00859db0 *p) { if (p) { T00859db0 *t = p->f0; if (t->f28) t->f28(p); FUN_008459e0(p); } }
struct S00859de0;
struct T00859de0 { char pad[0x28]; void (__cdecl *f28)(S00859de0 *p); void (__cdecl *f2c)(S00859de0 *p); };
struct S00859de0 { T00859de0 *f0; };
struct S0085a740;
struct T0085a740 { char pad[0x74]; int f74; char pad2[0x4]; int (__cdecl *f7c)(S0085a740 *p); };
struct S0085a740 { T0085a740 *f0; };
int FUN_0086bd00(S0085a740 *p);
int FUN_0085a740(S0085a740 *p) { T0085a740 *t = p->f0; if (!t->f74) return FUN_0086bd00(p); if (t->f7c) return t->f7c(p); return 0; }
struct S0085aa40 { void *f0; };
void *FUN_00859810(void *p);
int FUN_0085a880(void *a, void *b);
void FUN_0085a770(void *p);
int FUN_0085aa40(S0085aa40 *p) { if (!p) return 0; void *r = FUN_00859810(p->f0); if (!r) return 0; if (!FUN_0085a880(r, p)) { FUN_0085a770(r); return 0; } return (int)r; }
struct U0085add0 { char pad[0x8]; int (__cdecl *f8)(void *a, void *b, void *c, void *d); };
struct T0085add0 { char pad[0xc]; U0085add0 *fc; };
T0085add0 *FUN_0085af60(void *p);
int FUN_0085add0(void *p, void *a2, void *a3, void *a4) { T0085add0 *r = FUN_0085af60(p); if (!r) return 0; return r->fc->f8(p, a2, a3, a4); }
int FUN_0085ad50(void *a, void *b, void *c, void *d, void *e, void *f, void *g, void *h);
int FUN_0085ae10(void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) { return FUN_0085ad50(a1, a2, a3, a4, a5, 0, 0, a6); }
struct S0085af20 { char pad[0x4]; void *f4; char pad2[0x8]; int f10; };
void FUN_00844d10(void *p);
int FUN_0084b0b0(int a, void *b, void *c);
void FUN_0085af20(S0085af20 *p) { if (p->f4) FUN_00844d10(p->f4); FUN_0084b0b0(0xc, p, &p->f10); FUN_0083f210(p, (void *)0x18); FUN_008459e0(p); }
struct U0085b110 { char pad[0x4]; int (__cdecl *f4)(void *a, void *b, void *c, void *d, void *e); };
struct T0085b110 { char pad[0xc]; U0085b110 *fc; };
T0085b110 *FUN_0086c900(void *p);
int FUN_0085b110(void *a1, void *a2, void *a3, void *a4, void *a5) { T0085b110 *r = FUN_0086c900(a4); if (!r) return 0; return r->fc->f4(a1, a2, a3, a4, a5); }
void *FUN_0085b150();
int FUN_0085b220(void *a, void *b);
void FUN_0085b1b0(int p);
struct S0085b3b0 { char pad[0x18]; char f18; };
extern "C" { extern char d_0085b3b0[]; }
int FUN_0085b3b0(S0085b3b0 *p) { return FUN_00843a10((int)&p->f18, 1, 0x21, (int)d_0085b3b0, 0xdb) > 1; }
struct S0085b530 { char pad[0x4]; void *f4; };
int FUN_0085aa40(int p);
int FUN_0085b530(S0085b530 *p, void *a2) { if (p->f4) FUN_0085a770(p->f4); p->f4 = (void *)FUN_0085aa40((int)a2); return p->f4 != 0; }
struct S0085b560 { char pad[0x4]; void *f4; void *f8; };
int FUN_00859e90(void *a, void *b);
void FUN_00859db0(int p);
int FUN_0085b560(S0085b560 *p, void *a2) { if (p->f8) FUN_00859db0((int)p->f8); p->f8 = (void *)FUN_00859e90(a2, p->f4); return p->f8 != 0; }
struct S0085b5c0 { char pad[0x1c]; S00859be0 *f1c; };
int FUN_00859be0(int a, int b, int c, int d);
int FUN_0085b5c0(S0085b5c0 *p, int a, int b, int c) { return FUN_00859be0((int)p->f1c, a, b, c); }


int FUN_0085ba70(int);
int FUN_0085bd10() { return FUN_0085ba70(0); }
void FUN_00858810(void *a, void *b) { if (b) FUN_008586e0(a, d_00858810b); else FUN_008586e0(a, d_00858810a); }
struct Dx0085c4f0 { void *f0; void *f4; };
struct Tx0085c4f0 { char pad[0x1c]; int (__cdecl *f1c)(Tx0085c4f0 *p); Dx0085c4f0 *f20; };
struct Sx0085c4f0 { char pad[0x4]; Tx0085c4f0 *f4; };
int FUN_0085c4f0(void *a, void *b, void *c) { Tx0085c4f0 *t = ((Sx0085c4f0 *)c)->f4; t->f20->f0 = a; t->f20->f4 = b; return t->f1c(t); }
void FUN_00859de0(S00859de0 *p) { if (p) { T00859de0 *t = p->f0; if (t->f2c) t->f2c(p); else if (t->f28) t->f28(p); FUN_0083f210(p, (void *)0x44); FUN_008459e0(p); } }
void *FUN_0085e560x();
int FUN_00871710x(void *a, void *b, void *c);
int FUN_00852660x(void *a, int b, void *c);
int FUN_008558f0x(void *a1, void **a2, void *a3) { void *p = FUN_0085e560x(); if (p) { if (FUN_00871710x(p, *a2, a3)) { FUN_00852660x(a1, 0x357, p); return 1; } } return 0; }
void *FUN_008588a0x(int a, void *b);
void *FUN_008586e0x(void *a, void *b, void *c);
void FUN_008459e0x(void *a);
int FUN_00858a10x(void *a1, void *a2, void *a3) { if (!a2) return 1; void *p = FUN_008588a0x(0, a2); if (!p) return 0; void *r = FUN_008586e0x(a1, p, a3); FUN_008459e0x(p); return (int)r; }
int FUN_008681e0x(int a, void *b, void *c);
int FUN_00852660x(void *a, int b, int c);
void FUN_00847160x(int a, int b, int c, void *d, int e);
int FUN_00856f30x(void *a1, void *a2, void *a3) { int r = FUN_008681e0x(0, a2, a3); if (!r) { FUN_00847160x(10, 0x77, 10, (void *)0xa30260, 0x1f0); return 0; } FUN_00852660x(a1, 0x74, r); return 1; }
int FUN_008681a0x(int a, void *b, void *c);
int FUN_00852660x(void *a, int b, int c);
void FUN_00847160x(int a, int b, int c, void *d, int e);
int FUN_00856ff0x(void *a1, void *a2, void *a3) { int r = FUN_008681a0x(0, a2, a3); if (!r) { FUN_00847160x(10, 0x7a, 10, (void *)0xa30260, 0x215); return 0; } FUN_00852660x(a1, 0x74, r); return 1; }
int FUN_00869340x(int a, void *b, void *c);
int FUN_00852660x(void *a, int b, int c);
void FUN_00847160x(int a, int b, int c, void *d, int e);
int FUN_00857640x(void *a1, void *a2, void *a3) { int r = FUN_00869340x(0, a2, a3); if (!r) { FUN_00847160x(5, 0x6b, 5, (void *)0xa30328, 0x130); return 0; } FUN_00852660x(a1, 0x1c, r); return 1; }
int FUN_008693f0x(int a, void *b, void *c);
int FUN_00852660x(void *a, int b, int c);
void FUN_00847160x(int a, int b, int c, void *d, int e);
int FUN_00857c10x(void *a1, void *a2, void *a3) { int r = FUN_008693f0x(0, a2, a3); if (!r) { FUN_00847160x(4, 0x93, 4, (void *)0xa304b8, 0x73); return 0; } FUN_00852660x(a1, 6, r); return 1; }
int FUN_0084e620x(void *a, void *b);
struct I00857910x { unsigned char p[8]; void *f8; void *fc; };
struct S00857910x { unsigned char p[0x14]; I00857910x *f14; };
int FUN_00857910x(S00857910x *b, S00857910x *a) { if (!FUN_0084e620x(b->f14->f8, a->f14->f8)) { if (!FUN_0084e620x(b->f14->fc, a->f14->fc)) return 1; } return 0; }
int FUN_0084e620x(void *a, void *b);
struct I00857bc0x { unsigned char p[8]; void *f8; void *fc; void *f10; void *f14; };
struct S00857bc0x { unsigned char p[0x14]; I00857bc0x *f14; };
int FUN_00857bc0x(S00857bc0x *a, S00857bc0x *b) { if (!FUN_0084e620x(b->f14->f10, a->f14->f10)) { if (!FUN_0084e620x(b->f14->f14, a->f14->f14)) return 1; } return 0; }
int FUN_00858900x(int a, void *b);
int FUN_00846d40x(int a, void *b, void *c, void *d, void *e, void *f, void *g);
struct S00858d50x { void *f0; void *f4; void *f8; };
int FUN_00858d50x(S00858d50x *a, int *out) { int r = FUN_00858900x(0, a->f8); if (!r) { FUN_00846d40x(6, (void *)0xa30620, a->f0, (void *)0xa3062c, a->f4, (void *)0xa30634, a->f8); return 0; } *out = r; return 1; }
int FUN_00866930x(int a, void *b, void *c);
int FUN_00852660x(void *a, int b, int c);
void FUN_00847160x(int a, int b, int c, void *d, int e);
int FUN_00856440x(void *a1, void *a2, void *a3) { int r = FUN_00866930x(0, a2, a3); if (!r) { FUN_00847160x(0x10, 0xd4, 0x10, (void *)0xa30008, 0x210); return 0; } FUN_00852660x(a1, 0x198, r); return 1; }
void *FUN_00845840x(int a, void *b, int c);
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct S008523f0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
S008523f0x *FUN_008523f0x() { void *r = FUN_00845840x(0x20, (void *)0xa2fe30, 0xba); if (!r) { FUN_00847160x(6, 0x6a, 0x41, (void *)0xa2fe30, 0xbd); return 0; } S008523f0x *s = (S008523f0x *)r; s->f0 = 0; s->f4 = 0; s->f8 = 1; s->fc = 0; s->f10 = 0; s->f14 = 0; s->f1c = 0; s->f18 = 1; return s; }
int FUN_00866420x(int a, void *b, void *c);
int FUN_00852660x(void *a, int b, int c);
void FUN_00847160x(int a, int b, int c, void *d, int e);
int FUN_00856500x(void *a1, void *a2, void *a3) { int r = FUN_00866420x(0, a2, a3); if (!r) { FUN_00847160x(0x10, 0xde, 0x8e, (void *)0xa30008, 0x235); return 0; } FUN_00852660x(a1, 0x198, r); return 1; }
void *FUN_00845840x(int a, void *b, int c);
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct S0085b150x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
S0085b150x *FUN_0085b150x() { void *r = FUN_00845840x(0x20, (void *)0xa306e4, 0x49); if (!r) { FUN_00847160x(0x10, 0xb6, 0x41, (void *)0xa306e4, 0x4c); return 0; } S0085b150x *s = (S0085b150x *)r; s->f0 = 1; s->f4 = 0; s->f8 = 0; s->fc = 0; s->f10 = 0; s->f14 = 4; s->f18 = 1; s->f1c = 0; return s; }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T00859ef0x { unsigned char p[0x34]; void *f34; };
struct S00859ef0x { T00859ef0x *f0; };
int FUN_00859ef0x(S00859ef0x *a, S00859ef0x *b) { T00859ef0x *t = a->f0; void *fp = t->f34; if (!fp) { FUN_00847160x(0x10, 0x7f, 0x42, (void *)0xa30684, 0x31d); return 0; } if (t != b->f0) { FUN_00847160x(0x10, 0x7f, 0x65, (void *)0xa30684, 0x322); return 0; } return ((int (*)(S00859ef0x *, S00859ef0x *))fp)(a, b); }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T0085a4a0x { unsigned char p[0x60]; void *f60; };
struct S0085a4a0x { T0085a4a0x *f0; };
int FUN_0085a4a0x(S0085a4a0x *a, S0085a4a0x *b) { T0085a4a0x *t = a->f0; void *fp = t->f60; if (!fp) { FUN_00847160x(0x10, 0x76, 0x42, (void *)0xa30684, 0x407); return 0; } if (t != b->f0) { FUN_00847160x(0x10, 0x76, 0x65, (void *)0xa30684, 0x40c); return 0; } return ((int (*)(S0085a4a0x *, S0085a4a0x *))fp)(a, b); }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T0085a500x { unsigned char p[0x64]; void *f64; };
struct S0085a500x { T0085a500x *f0; };
int FUN_0085a500x(S0085a500x *a, S0085a500x *b, void *c) { T0085a500x *t = a->f0; void *fp = t->f64; if (!fp) { FUN_00847160x(0x10, 0x77, 0x42, (void *)0xa30684, 0x417); return 0; } if (t != b->f0) { FUN_00847160x(0x10, 0x77, 0x65, (void *)0xa30684, 0x41c); return 0; } return ((int (*)(S0085a500x *, S0085a500x *, void *))fp)(a, b, c); }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T0085a5d0x { unsigned char p[0x6c]; void *f6c; };
struct S0085a5d0x { T0085a5d0x *f0; };
int FUN_0085a5d0x(S0085a5d0x *a, S0085a5d0x *b, void *c) { T0085a5d0x *t = a->f0; void *fp = t->f6c; if (!fp) { FUN_00847160x(0x10, 0x78, 0x42, (void *)0xa30684, 0x437); return 0; } if (t != b->f0) { FUN_00847160x(0x10, 0x78, 0x65, (void *)0xa30684, 0x43c); return 0; } return ((int (*)(S0085a5d0x *, S0085a5d0x *, void *))fp)(a, b, c); }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T0085c3e0x { unsigned char p[0x1c]; void *f1c; int f20; };
struct S0085c3e0x { T0085c3e0x *f0; unsigned char p[0xc]; int f10; };
int FUN_0085c3e0x(S0085c3e0x *a) { if (a && a->f0 && a->f0->f20) { a->f10 = 4; void *fp = a->f0->f1c; if (!fp) return 1; int r = ((int (*)(S0085c3e0x *))fp)(a); if (r > 0) return r; a->f10 = 0; return r; } FUN_00847160x(6, 0x93, 0x96, (void *)0xa3426c, 0x7a); return -2; }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T00859e20x { unsigned char p[0x30]; void *f30; };
struct S00859e20x { T00859e20x *f0; };
int FUN_00859e20x(S00859e20x *a, S00859e20x *b) { T00859e20x *t = a->f0; void *fp = t->f30; if (!fp) { FUN_00847160x(0x10, 0x72, 0x42, (void *)0xa30684, 0x2f2); return 0; } if (t != b->f0) { FUN_00847160x(0x10, 0x72, 0x65, (void *)0xa30684, 0x2f7); return 0; } if (a == b) return 1; return ((int (*)(S00859e20x *, S00859e20x *))fp)(a, b); }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T0085a430x { unsigned char p[0x58]; int f58; void *f5c; };
struct S0085a430x { T0085a430x *f0; };
int FUN_0085a430x(S0085a430x *a, S0085a430x *b, void *c) { T0085a430x *t = a->f0; if (t->f58 == 0) { FUN_00847160x(0x10, 0xd2, 0x42, (void *)0xa30684, 0x3f7); return 0; } if (t != b->f0) { FUN_00847160x(0x10, 0xd2, 0x65, (void *)0xa30684, 0x3fc); return 0; } return ((int (*)(S0085a430x *, S0085a430x *, void *))t->f5c)(a, b, c); }
int FUN_0084e620x(void *a, void *b);
struct I00856c50x { unsigned char p[8]; void *f8; void *fc; void *f10; void *f14; };
struct S00856c50x { unsigned char p[0x14]; I00856c50x *f14; };
int FUN_00856c50x(S00856c50x *b, S00856c50x *a) { if (!FUN_0084e620x(b->f14->fc, a->f14->fc)) { if (!FUN_0084e620x(b->f14->f10, a->f14->f10)) { if (!FUN_0084e620x(b->f14->f14, a->f14->f14)) return 1; } } return 0; }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T0085a3c0x { unsigned char p[0x58]; void *f58; };
struct S0085a3c0x { T0085a3c0x *f0; };
int FUN_0085a3c0x(S0085a3c0x *a, S0085a3c0x *b, S0085a3c0x *c, void *d) { T0085a3c0x *t = a->f0; void *fp = t->f58; if (!fp) { FUN_00847160x(0x10, 0x73, 0x42, (void *)0xa30684, 0x3e7); return 0; } if (t == b->f0 && b->f0 == c->f0) return ((int (*)(S0085a3c0x *, S0085a3c0x *, S0085a3c0x *, void *))fp)(a, b, c, d); FUN_00847160x(0x10, 0x73, 0x65, (void *)0xa30684, 0x3ec); return 0; }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T0085a560x { unsigned char p[0x68]; void *f68; };
struct S0085a560x { T0085a560x *f0; };
int FUN_0085a560x(S0085a560x *a, S0085a560x *b, S0085a560x *c, void *d) { T0085a560x *t = a->f0; void *fp = t->f68; if (!fp) { FUN_00847160x(0x10, 0x71, 0x42, (void *)0xa30684, 0x427); return 0; } if (t == b->f0 && b->f0 == c->f0) return ((int (*)(S0085a560x *, S0085a560x *, S0085a560x *, void *))fp)(a, b, c, d); FUN_00847160x(0x10, 0x71, 0x65, (void *)0xa30684, 0x42c); return 0; }
void *FUN_0084e920x(void *a);
void FUN_0084e140x(void *a);
struct I00857960x { unsigned char p[8]; void *f8; void *fc; };
struct S00857960x { unsigned char p[0x14]; I00857960x *f14; };
void *FUN_00857960x(S00857960x *b, S00857960x *a) { void *p = FUN_0084e920x(a->f14->f8); if (!p) return p; if (b->f14->f8) FUN_0084e140x(b->f14->f8); b->f14->f8 = p; void *p2 = FUN_0084e920x(a->f14->fc); if (!p2) return p2; if (b->f14->fc) FUN_0084e140x(b->f14->fc); b->f14->fc = p2; return (void *)1; }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T0085a340x { unsigned char p[0x54]; void *f54; };
struct S0085a340x { T0085a340x *f0; };
int FUN_0085a340x(S0085a340x *a, S0085a340x *b, S0085a340x *c, S0085a340x *d, void *e) { T0085a340x *t = a->f0; void *fp = t->f54; if (!fp) { FUN_00847160x(0x10, 0x70, 0x42, (void *)0xa30684, 0x3d7); return 0; } if (t == b->f0 && b->f0 == c->f0 && c->f0 == d->f0) return ((int (*)(S0085a340x *, S0085a340x *, S0085a340x *, S0085a340x *, void *))fp)(a, b, c, d, e); FUN_00847160x(0x10, 0x70, 0x65, (void *)0xa30684, 0x3dc); return 0; }
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct T008524c0x { unsigned char p[0x40]; void *f40; void *f44; };
struct S008524c0x { void *f0; unsigned char p[8]; T008524c0x *fc; };
int FUN_008524c0x(S008524c0x *b, S008524c0x *a) { if (b->f0 != a->f0) { FUN_00847160x(6, 0x67, 0x65, (void *)0xa2fe30, 0x80); return 0; } if (a->fc && a->fc->f40) { if (((int (*)(S008524c0x *))a->fc->f40)(a)) { FUN_00847160x(6, 0x67, 0x67, (void *)0xa2fe30, 0x86); return 0; } } if (a->fc && a->fc->f44) return ((int (*)(S008524c0x *, S008524c0x *))a->fc->f44)(b, a); return 0; }
void *FUN_0084e920x(void *a);
void FUN_0084e140x(void *a);
struct I00856ba0x { unsigned char p[8]; void *f8; void *fc; void *f10; void *f14; };
struct S00856ba0x { unsigned char p[0x14]; I00856ba0x *f14; };
void *FUN_00856ba0x(S00856ba0x *b, S00856ba0x *a) { void *p = FUN_0084e920x(a->f14->fc); if (!p) return p; if (b->f14->fc) FUN_0084e140x(b->f14->fc); b->f14->fc = p; void *p2 = FUN_0084e920x(a->f14->f10); if (!p2) return p2; if (b->f14->f10) FUN_0084e140x(b->f14->f10); b->f14->f10 = p2; void *p3 = FUN_0084e920x(a->f14->f14); if (!p3) return p3; if (b->f14->f14) FUN_0084e140x(b->f14->f14); b->f14->f14 = p3; return (void *)1; }
int FUN_00843a10x(void *a, int b, int c, void *d, int e);
void FUN_00844d10x(void *a);
void FUN_0084b0b0x(int a, void *b, void *c);
void FUN_0084e0e0x(void *a);
void FUN_008459e0x(void *a);
void FUN_00860190x(void *a);
void FUN_00845800x(void *a);
struct T00852d00x { unsigned char p[0x20]; void *f20; };
struct S00852d00x { unsigned char p[8]; T00852d00x *f8; void *fc; void *f10; void *f14; void *f18; void *f1c; void *f20; void *f24; void *f28; void *f2c; unsigned char p2[0x4c-0x30]; void *f4c; void *f50; void *f54; };
void FUN_00852d00x(S00852d00x *a) { if (!a) return; if (FUN_00843a10x((char *)a + 0x38, -1, 9, (void *)0xa2fe8c, 0xd6) > 0) return; if (a->f8->f20) ((void (*)(S00852d00x *))a->f8->f20)(a); if (a->fc) FUN_00844d10x(a->fc); FUN_0084b0b0x(6, a, (char *)a + 0x30); if (a->f10) FUN_0084e0e0x(a->f10); if (a->f14) FUN_0084e0e0x(a->f14); if (a->f18) FUN_0084e0e0x(a->f18); if (a->f1c) FUN_0084e0e0x(a->f1c); if (a->f20) FUN_0084e0e0x(a->f20); if (a->f24) FUN_0084e0e0x(a->f24); if (a->f28) FUN_0084e0e0x(a->f28); if (a->f2c) FUN_0084e0e0x(a->f2c); if (a->f50) FUN_00860190x(a->f50); if (a->f54) FUN_00860190x(a->f54); if (a->f4c) FUN_00845800x(a->f4c); FUN_008459e0x(a); }
void *FUN_0084acb0x(void *a);
void FUN_0085a770x(void *a);
void *FUN_00859810x(void *a);
int FUN_0085a880x(void *a, void *b);
void FUN_00859db0x(void *a);
void *FUN_00859d00x(void *a);
int FUN_00859e20x(void *a, void *b);
void *FUN_0084e1a0x();
int FUN_0084e330x(void *a, void *b);
void FUN_00859c80x(void *a);
int FUN_00859b40x(void *a, int b, void *c, void *d, void *e);
void FUN_00847160x(int a, int b, int c, void *d, int e);
struct N0085b220x { N0085b220x *f0; void *f4; void *f8; void *fc; void *f10; };
struct B0085b220x { void *f0; void *f4; void *f8; void *fc; int f10; int f14; unsigned char p[4]; N0085b220x *f1c; };
struct A0085b220x { void *f0; void *f4; void *f8; void *fc; int f10; int f14; unsigned char p[4]; void *f1c; };
A0085b220x *FUN_0085b220x(A0085b220x *a, B0085b220x *b) { if (!a || !b) { FUN_00847160x(0x10, 0xb2, 0x43, (void *)0xa306e4, 0x90); return 0; } if (b->f4) { void *s = FUN_0084acb0x(b->f4); if (a->f4) FUN_0085a770x(a->f4); a->f4 = FUN_00859810x(s); if (!a->f4) return 0; if (!FUN_0085a880x(a->f4, b->f4)) return 0; } if (b->f8 && b->f4) { if (a->f8) FUN_00859db0x(a->f8); a->f8 = FUN_00859d00x(b->f4); if (!a->f8) return 0; if (!FUN_00859e20x(a->f8, b->f8)) return 0; } if (b->fc) { if (!a->fc) { a->fc = FUN_0084e1a0x(); if (!a->fc) return 0; } if (!FUN_0084e330x(a->fc, b->fc)) return 0; } FUN_00859c80x((char *)a + 0x1c); N0085b220x *n = b->f1c; while (n) { int r = ((int (*)(void *))n->f8)(n->f4); if (!r) return 0; if (!FUN_00859b40x((char *)a + 0x1c, r, n->f8, n->fc, n->f10)) return 0; n = n->f0; } a->f10 = b->f10; a->f14 = b->f14; a->f0 = b->f0; return a; }
