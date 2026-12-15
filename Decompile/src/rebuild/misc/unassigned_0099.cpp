/* Rebuilt unit: misc/unassigned_0099.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_0094de70() { return 10848456; }
int FUN_0094de80() { return 10848560; }
int FUN_0094de90() { return 10848612; }
int FUN_0094df90() { return 10848300; }
int FUN_0094dfa0() { return 10848508; }
int FUN_0094e340() { return 10848664; }
int FUN_0094e350() { return 10848716; }
int FUN_0094e360() { return 10848768; }
int FUN_0094e370() { return 10848820; }
int FUN_0094e380() { return 10848872; }
int FUN_0094e390() { return 10848924; }
int FUN_0094e400() { return 10848976; }
int FUN_00963760() { return 10868416; }
int FUN_00967260() { return 10868536; }
int FUN_00967d70() { return 10868672; }

extern "C" { extern int g_0096ba10; }
int FUN_0096ba10() { return g_0096ba10; }
struct S009613e0 { char pad[0xec]; int f; };
int FUN_009613e0(S009613e0 *p) { return p->f; }

int FUN_0083de2c(void *p, int a, int b);
int FUN_0094e8e0(void *p) { FUN_0083de2c(p, 0, 0xa8); return 1; }

struct U009604a0 { int f0; };
struct T009604a0 { char pad[0x98]; U009604a0 *f98; };
struct S009604a0 { char pad[0xc0]; T009604a0 *fc0; };
int FUN_009604a0(S009604a0 *p) { if (!p) return 0; T009604a0 *t = p->fc0; if (!t) return 0; U009604a0 *u = t->f98; if (!u) return 0; return u->f0; }

struct S00960cc0 { char pad[0x48]; unsigned char b48; unsigned char b49; unsigned char b4a; unsigned char b4b; };
int FUN_00960cc0(S00960cc0 *p) { return p->b48 | (p->b49 << 8) | (p->b4a << 16) | (p->b4b << 24); }
struct S00960e90 { char pad[0x6c]; int f6c; };
void FUN_00960e90(S00960e90 *p, int v) { p->f6c = v; }

struct S00960ea0 { char pad[0x70]; int f70; };
void FUN_00960ea0(S00960ea0 *p, int v) { p->f70 = v; }

struct S009613f0 { char pad[0x8]; int f8; };
int FUN_009613f0(S009613f0 *a, S009613f0 *b) { int d = a->f8 - b->f8; if (!d) return 0; return d > 0 ? 1 : -1; }

extern "C" { extern char d_00963740[]; extern char d_00963770[]; }
int FUN_00963740(int a) { return a == 0x301 ? (int)d_00963740 : 0; }
int FUN_00963770(int a) { return a == 0x300 ? (int)d_00963770 : 0; }

struct S00969c30 { char pad[0x4]; int f4; };
int FUN_00969c30(S00969c30 *p, int v) { p->f4 = v; return 1; }

extern "C" { extern char d_00969620[]; }
struct S00969620 { char pad[0x4]; int f4; };
int FUN_00969620(S00969620 *p) { return p ? p->f4 : (int)d_00969620; }
