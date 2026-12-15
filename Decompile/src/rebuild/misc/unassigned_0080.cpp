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
int FUN_0084df60(S0084df60 *p) { return p ? p->f24 : 0; }
