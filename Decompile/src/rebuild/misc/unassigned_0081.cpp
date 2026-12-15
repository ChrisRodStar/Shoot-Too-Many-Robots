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
struct S00856110 { char pad[0x14]; S0085b520 *f14; };
int FUN_00856110(S00856110 *p) { return !FUN_0085b520(p->f14); }

