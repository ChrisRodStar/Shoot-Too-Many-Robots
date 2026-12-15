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
int FUN_009604a0(S009604a0 *p) { if (p && p->fc0 && p->fc0->f98) return p->fc0->f98->f0; return 0; }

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
int FUN_00967f60();
extern "C" { extern int g_00c14e30; }
int FUN_00969690() { FUN_00967f60(); return g_00c14e30; }

struct T00960550 { char pad[0x60]; int (__thiscall *f60)(T00960550 *); };
struct S00960550 { char pad[8]; T00960550 *f8; };
int FUN_00960550(S00960550 *p) { return p->f8->f60(p->f8); }

struct T00960450 { char pad[0x50]; int (*f50)(void *); };
struct S00960450 { char pad[8]; T00960450 *f8; };
int FUN_00960450(S00960450 *p) { return p->f8->f50(p); }

struct U00961270 { int **v; };
struct S00961270 { char pad[0x98]; U00961270 *f98; };
int FUN_00961270(S00961270 *p) { U00961270 *u = p->f98; return u ? (int)u->v[0] : 0; }

int FUN_00961290(S00961270 *p) { U00961270 *u = p->f98; return u ? (int)u->v[1] : 0; }

struct S00960eb0 { char pad[0xc0]; int fc0; char pad2[0x24]; int fe8; };
void FUN_00960eb0(S00960eb0 *p, int a, int b) { p->fc0 = a; p->fe8 = b; }

struct S0094e3a0 { char pad[0x60]; int f60; };
int FUN_00948870(int a, int b);
int FUN_0094e3a0(S0094e3a0 *p, int q) { FUN_00948870(q, p->f60); return 1; }

struct T009612b0 { char pad[0xb4]; int fb4; };
struct S009612b0 { char pad[0xc0]; T009612b0 *fc0; };
int FUN_009612b0(S009612b0 *p) { T009612b0 *t = p->fc0; if (t && t->fb4) return t->fb4; return 0; }

int FUN_00847160(int a, int b, int c, void *d, int e);
int FUN_00961180() { FUN_00847160(0x14, 0xc5, 0x42, (void *)0xa5d630, 0x961); return 0; }

int FUN_009611a0() { FUN_00847160(0x14, 0xf4, 0x42, (void *)0xa5d630, 0x967); return 0; }

int FUN_009611c0() { FUN_00847160(0x14, 0xf3, 0x42, (void *)0xa5d630, 0x96d); return 0; }

int FUN_00848af0(int a, int b, int c, int d, void *e);
int FUN_00961410(int a, int b, int c) { return FUN_00848af0(a, b, c, 0x30, (void *)0x9613f0); }

int FUN_008487d0(int a);
int FUN_0094e500(int a, int **p) { if (a == 1) { int *s = *p; *s = FUN_008487d0(0x4f); } return 1; }

int FUN_0095e590(int a, int b, int c, int d, int e, void *f);
int FUN_0095e730(int a, int b, int c, int d, int e, void *f);
int FUN_009575e0(int a, int b, int c, int d, int e, int f) { if (f) return FUN_0095e590(a, b, c, d, e, (void *)0x958180); return FUN_0095e730(a, b, c, d, e, (void *)0x958f40); }

int FUN_00962180(void *p);
struct U00962220 { char pad[0x14]; int (*f14)(void *); };
struct S00962220 { char pad[8]; U00962220 *f8; char pad2[0x14]; int f20; };
void FUN_00962220(S00962220 *p) { if (!p->f20) FUN_00962180(p); p->f8->f14(p); }

struct U00960900 { char pad[8]; int f8; };
struct S00960900 { U00960900 *f0; };
int FUN_00960900(S00960900 *a, S00960900 *b) { int d = a->f0->f8 - b->f0->f8; if (!d) return 0; return d > 0 ? 1 : -1; }

struct U00960930 { char pad[4]; int f4; };
struct S00960930 { char pad[0x74]; int f74; char pad2[0x6c]; U00960930 *fe4; };
int FUN_00960930(S00960930 *p) { if (p) { if (p->f74) return p->f74; U00960930 *u = p->fe4; if (u && u->f4) return u->f4; } return 0; }

struct U00960960 { char pad[8]; int f8; };
struct S00960960 { char pad[0x78]; int f78; char pad2[0x68]; U00960960 *fe4; };
int FUN_00960960(S00960960 *p) { if (p) { if (p->f78) return p->f78; U00960960 *u = p->fe4; if (u && u->f8) return u->f8; } return 0; }

int FUN_00950cb0(int a, int b, int c);
int FUN_00951100(int a, int b, int c);
int FUN_00953340(int a, int b, int c, int d) { if (d == 1) return FUN_00950cb0(a, b, c); return FUN_00951100(a, b, c); }

int FUN_00840780(int a, int b, int c);
int FUN_00841e00(int a, int b, int c);
int FUN_009533a0(int a, int b, int c, int d) { if (d == 1) return FUN_00840780(a, b, c); return FUN_00841e00(a, b, c); }

int FUN_00958180(int a, int b, int c);
int FUN_00958f40(int a, int b, int c);
int FUN_00957650(int a, int b, int c, int d) { if (d) return FUN_00958180(a, b, c); return FUN_00958f40(a, b, c); }

int FUN_00971380();
int FUN_00967260y();
int FUN_00963760y();
int FUN_00967270(int a) { if (a == 2) return FUN_00971380(); if (a == 0x300) return FUN_00967260y(); if (a == 0x301) return FUN_00963760y(); return 0; }

int FUN_0095e480(int a, int b, int c, int d, int e, int f, void *g);
int FUN_00953370(int a, int b, int c, int d, int e, int f) { return FUN_0095e480(a, b, c, d, e, f, (void *)0x950cb0); }

int FUN_009533d0(int a, int b, int c, int d, int e, int f) { return FUN_0095e480(a, b, c, d, e, f, (void *)0x840780); }

int FUN_00957680(int a, int b, int c, int d, int e, int f) { return FUN_0095e480(a, b, c, d, e, f, (void *)0x958180); }

extern "C" { extern int a_00ad21b4[]; extern int a_00c14e34[]; }
int FUN_00968320(unsigned int idx, int *o1, int *o2) { if (idx <= 3 && a_00ad21b4[idx]) { *o1 = a_00ad21b4[idx]; *o2 = a_00c14e34[idx]; return 1; } return 0; }

int FUN_00843a60(int a, int b, int c, int d, int e, int f, int g, void *h);
int FUN_00953280(int a, int b, int c, int d, int e, int f, int g) { return FUN_00843a60(a, b, c, d, e, f, g, (void *)0x950cb0); }

int FUN_00843e60(int a, int b, int c, int d, int e, int f, int g, void *h);
int FUN_009532c0(int a, int b, int c, int d, int e, int f, int g) { return FUN_00843e60(a, b, c, d, e, f, g, (void *)0x950cb0); }

int FUN_00843f00(int a, int b, int c, int d, int e, int f, int g, void *h);
int FUN_00953300(int a, int b, int c, int d, int e, int f, int g) { return FUN_00843f00(a, b, c, d, e, f, g, (void *)0x950cb0); }

int FUN_00957610(int a, int b, int c, int d, int e, int f, int g) { return FUN_00843a60(a, b, c, d, e, f, g, (void *)0x958180); }

int FUN_0084ded0(int a);
int FUN_0084d980(int a);
struct S00961390 { char pad[0x10]; int f10; int f14; };
void FUN_00961390(S00961390 *p) { if (p->f14) { if (p->f14 == p->f10) p->f10 = FUN_0084ded0(p->f10); FUN_0084d980(p->f14); p->f14 = 0; } }

struct U009608c0 { char pad[0x70]; int (*f70)(void *a, int b, int c); };
struct S009608c0 { U009608c0 *f0; char pad[0xb4]; int fb8; };
int FUN_009608c0(S009608c0 *p, int q, int r) { if (q != 15) return p->f0->f70(p, q, r); p->fb8 = r; return 1; }

int FUN_0096ba20(void *p, int a);
struct U0096bd70 { char pad[4]; char *f4; };
struct S0096bd70 { char pad[0x34]; int f34; char pad2[4]; U0096bd70 *f3c; char pad3[4]; int f44; int f48; };
void FUN_0096bd70(S0096bd70 *p, int q, int r) { if (p->f34 == q) { *p->f3c->f4 = 1; p->f44 = 1; p->f48 = 0; p->f34 = r; } FUN_0096ba20(p, 0x14); }

void FUN_00847c70(void *p);
void *FUN_008476e0();
void FUN_00847710(void *p, int q, int r);
struct S009621e0 { void *f0; };
void *FUN_009621e0(S009621e0 *p, int q) { if (p->f0) FUN_00847c70(p->f0); p->f0 = 0; p->f0 = FUN_008476e0(); if (q) FUN_00847710(p->f0, q, 0); return p->f0; }

