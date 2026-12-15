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
int FUN_0084df60(S0084df60 *p) { if (p) return p->f24; return 0; }

struct T0084dfa0 { char pad[0x14]; int f14; int f18; };
struct S0084dfa0 { char pad[0x14]; int f14; int f18; char pad2[8]; T0084dfa0 *f24; };
void FUN_0084dfa0(S0084dfa0 *p) { T0084dfa0 *t = p->f24; p->f14 |= (t->f14 & 0xf); p->f18 = t->f18; }

struct S0084e180 { int f0; int f4; int f8; int fc; int f10; };
void FUN_0084e180(S0084e180 *p) { p->f0 = 0; p->f4 = 0; p->f8 = 0; p->fc = 0; p->f10 = 0; }
int FUN_0083de2c(void *p, int a, int b);
struct S0084e3e0 { void *f0; int f4; int f8; int fc; };
void FUN_0084e3e0(S0084e3e0 *p) { if (p->f0) FUN_0083de2c(p->f0, 0, p->f8 * 4); p->f4 = 0; p->fc = 0; }

struct S0084f640 { char *f0; };
int FUN_0084f640(S0084f640 *p) { char *s = p->f0; *s++ = 0; *s++ = 0; p->f0 = s; return 2; }

struct S0084e800 { char pad[0x4]; int f4; char pad2[4]; int fc; };
void FUN_0084e800(S0084e800 *p, int b) { if (b && p->f4) p->fc = 1; else p->fc = 0; }
struct S0084f580 { char *f0; };
int FUN_0084f580(S0084f580 *p, int n) { if (n <= 0) return 1; if (n < 2) return 0; char *s = p->f0; if (s[0] || s[1]) return 0; p->f0 = s + 2; return 1; }

int FUN_00850330(int **a, int *b) { return **a - *b; }
