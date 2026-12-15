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


unsigned int FUN_00854e40(unsigned int hi, unsigned int lo, unsigned int d) { return (unsigned int)(((unsigned long long)hi << 32 | lo) / d); }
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

