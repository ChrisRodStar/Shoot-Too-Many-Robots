/* Rebuilt unit: misc/unassigned_0098.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_00947f90() { return 11346192; }
int FUN_0094c500() { return 10844504; }
int FUN_0094c540() { return 10844584; }
int FUN_0094c590() { return 10844664; }
int FUN_0094c5a0() { return 10844744; }
int FUN_0094c5d0() { return 10844824; }
int FUN_0094c5f0() { return 10844904; }
int FUN_0094c630() { return 10844984; }
int FUN_0094c670() { return 10845064; }
int FUN_0094c780() { return 10845140; }
int FUN_0094c790() { return 10845192; }
int FUN_0094c7a0() { return 10845244; }
int FUN_0094c7b0() { return 10845296; }
int FUN_0094c7c0() { return 10845348; }
int FUN_0094c7d0() { return 10845400; }
int FUN_0094c7e0() { return 10845452; }
int FUN_0094c7f0() { return 10845504; }
int FUN_0094c8c0() { return 10845556; }
int FUN_0094c8d0() { return 10845608; }
int FUN_0094c8e0() { return 10845660; }
int FUN_0094c8f0() { return 10845712; }
int FUN_0094c980() { return 10845764; }
int FUN_0094c990() { return 10845816; }
int FUN_0094c9a0() { return 10845868; }
int FUN_0094ca10() { return 10845920; }
int FUN_0094ca20() { return 10845972; }
int FUN_0094ca30() { return 10846024; }
int FUN_0094ca90() { return 10846104; }
int FUN_0094caa0() { return 10846156; }
int FUN_0094cab0() { return 10846208; }
int FUN_0094cac0() { return 10846260; }
int FUN_0094cad0() { return 10846312; }
int FUN_0094cae0() { return 10846364; }
int FUN_0094caf0() { return 10846416; }
int FUN_0094cb00() { return 10846468; }
int FUN_0094ccd0() { return 10846520; }
int FUN_0094cce0() { return 10846572; }
int FUN_0094ccf0() { return 10846624; }
int FUN_0094cd00() { return 10846676; }
int FUN_0094cd10() { return 10846728; }
int FUN_0094cd20() { return 10846780; }
int FUN_0094cdb0() { return 10846832; }
int FUN_0094ce20() { return 10846884; }
int FUN_0094ce30() { return 10846936; }
int FUN_0094ce40() { return 10846988; }
int FUN_0094d090() { return 10847064; }
int FUN_0094d0a0() { return 10847116; }
int FUN_0094d0b0() { return 10847168; }
int FUN_0094d0c0() { return 10847220; }
int FUN_0094d2c0() { return 10847272; }
int FUN_0094d2d0() { return 10847324; }
int FUN_0094d2e0() { return 10847376; }
int FUN_0094d2f0() { return 10847428; }
int FUN_0094d520() { return 10847480; }
int FUN_0094d530() { return 10847532; }
int FUN_0094d540() { return 10847584; }
int FUN_0094d550() { return 10847636; }
int FUN_0094d560() { return 10847688; }
int FUN_0094d570() { return 10847740; }
int FUN_0094d9b0() { return 10847832; }
int FUN_0094d9c0() { return 10847884; }
int FUN_0094d9d0() { return 10847936; }
int FUN_0094d9e0() { return 10847988; }
int FUN_0094da10() { return 10848040; }
int FUN_0094da20() { return 10848092; }
int FUN_0094de20() { return 10848144; }
int FUN_0094de30() { return 10848196; }
int FUN_0094de40() { return 10848248; }
int FUN_0094de50() { return 10848352; }
int FUN_0094de60() { return 10848404; }
extern "C" { extern void (*g_00947d32_fp)(); }
void FUN_00947d32() { g_00947d32_fp(); }

void *FUN_00941900(void *p) { return p; }

char FUN_009418d0(char c) { return c; }
short FUN_009418e0(short v) { return v; }
int FUN_009418f0(int x) { return x & 0x7fffffff; }
struct S00941c40 { char pad[0x530]; int a; int b; };
void FUN_00941c40(S00941c40 *p) { p->a = 0; p->b = 0; }

struct S00942a90 { char pad[0x18]; int f18; int f1c; int f20; int f24; };
void FUN_00942a90(S00942a90 *p) { p->f18 = 0; p->f24 = 0; p->f1c = 1; }
extern "C" { extern void (__cdecl *g_009455d0_fp)(int, int); }
void FUN_009455d0() { g_009455d0_fp(1, 0x34); }

extern "C" { extern int (__cdecl *g_00941fc0_fp)(int, int); }
int FUN_00941fc0(int a, int b) { return g_00941fc0_fp(a, b) == 0; }

struct S00944030 { void *f0; };
extern "C" { extern void (__cdecl *g_00944030_fp)(void *); }
int FUN_00944030(S00944030 *p) { if (p->f0) { g_00944030_fp(p->f0); p->f0 = 0; } return 0; }

struct S009455e0 { void *f0; };
extern "C" { extern void (__cdecl *g_009455e0_fp)(void *); }
void FUN_009455e0(S009455e0 *p) { if (p->f0) g_009455e0_fp(p->f0); p->f0 = 0; }

struct S00947010 { char pad[0x44]; void *f44; };
extern "C" { extern void (__cdecl *g_00947010_fp)(void *); }
void FUN_00947010(int _a, S00947010 *p) { if (!p) return; if (p->f44) { g_00947010_fp(p->f44); p->f44 = 0; } g_00947010_fp(p); }
struct S009468b0 { void *f0; };
struct T009468b0 { char pad[0x8]; int f8; int fc; };
int FUN_009468b0(S009468b0 *a, int *b) { T009468b0 *t = (T009468b0 *)a->f0; if (!t) return 0; int r = t->f8; *b = t->fc; a->f0 = *(void **)a->f0; return r; }

extern "C" { extern unsigned char d_009487f0[]; }
int FUN_009487f0(char *s) { int i = 0; while (i < 8) { unsigned char c = (unsigned char)s[i]; if (c != d_009487f0[c]) return 0; i++; } return 1; }
void FUN_0094ebc0(void *q, void *f);
struct S0094c4e0 { char pad[0xc]; void *fc; };
void FUN_0094c4e0(S0094c4e0 *p, void *q) { FUN_0094ebc0(q, p->fc); }
void FUN_0094edf0(void *q, void *f);
struct S0094c520 { char pad[0xc]; void *fc; };
void FUN_0094c520(S0094c520 *p, void *q) { FUN_0094edf0(q, p->fc); }
void FUN_0094f370(void *q, void *f);
struct S0094c570 { char pad[0xc]; void *fc; };
void FUN_0094c570(S0094c570 *p, void *q) { FUN_0094f370(q, p->fc); }
void FUN_0084c900(void *q, void *f);
struct S0094c5b0 { char pad[0xc]; void *fc; };
void FUN_0094c5b0(S0094c5b0 *p, void *q) { FUN_0084c900(q, p->fc); }
void FUN_00950a80(void *q, void *f);
struct S0094c610 { char pad[0xc]; void *fc; };
void FUN_0094c610(S0094c610 *p, void *q) { FUN_00950a80(q, p->fc); }
void FUN_00949700(void *q, void *f);
struct S0094c650 { char pad[0xc]; void *fc; };
void FUN_0094c650(S0094c650 *p, void *q) { FUN_00949700(q, p->fc); }
void FUN_00943bb0x(void *a, void *b, int *c);
void FUN_00943ce0x(void *a, void *b, int c) { FUN_00943bb0x(a, b, &c); }
struct S0094d9f0x { unsigned char p[0x60]; void *f60; };
void FUN_009576b0x(void *a, void *b);
int FUN_0094d9f0x(S0094d9f0x *a, void *b) { FUN_009576b0x(b, a->f60); return 1; }
extern int (__cdecl *G00941fe0x)(void *a, void *b, void *c);
int FUN_00941fe0x(void *a, void *b, void *c) { return G00941fe0x(a, b, c) == 0; }
int FUN_009403f0x(void *a);
struct S00942e80x { unsigned char p[0xc]; int f0c; };
int FUN_00942e80x(S00942e80x *a) { int v = FUN_009403f0x((void *)0x947010); a->f0c = v; return v ? 0 : 0x1b; }
int FUN_00947a90x(void *a, void *b);
int FUN_00947d10x(void *a, void *b, void *c) { if (!b || !c) return 2; return FUN_00947a90x(b, c); }
extern void (__stdcall *G00943690x)(void *a, int b, int *c);
void FUN_00943690x(void *a, int b) { b = (b != 0); G00943690x(a, 0x8004667e, &b); }
struct S00946740x { int f0; int f4; int f8; int fc; };
int FUN_00946740x(S00946740x *o, int v) { if (v == 0) return 1; o->f0 = v; o->f4 = 0; o->f8 = 0; o->fc = 0; return 0; }
struct S00944be0x { void **vf; void *f4; };
int FUN_00944be0x(S00944be0x *a, void *b, void *c) { ((int (__cdecl *)(void *, void *, void *))a->vf[1])(a->f4, b, c); return 0; }
char *FUN_00942f90x(char *buf, char ch, unsigned len) { char *p = buf + len - 1; if (p >= buf) { do { if (*p == ch) return p; p--; } while (p >= buf); } return 0; }
extern void *(__cdecl *G00946fe0x)(int n);
void *FUN_0083de2cx(void *a, int b, int c);
void *FUN_00946fe0x() { void *p = G00946fe0x(0x50); if (!p) return p; FUN_0083de2cx(p, 0, 0x50); return p; }
struct S0094da60x { unsigned char p[0x60]; void *f60; };
void FUN_00959d00x(void *a, void *b, void *c, void *d);
int FUN_0094da60x(S0094da60x *a, void *b, void *c, void *d) { FUN_00959d00x(a->f60, d, c, b); return 1; }
void FUN_00891770x(void *a, void *b, void *c, void *d, void *e, void *f);
void FUN_00948490x(void *a, void *b, void *c, void *d) { FUN_00891770x((void *)0x8738b0, (void *)0xa3dbf4, a, b, c, d); }
void FUN_008919a0x(void *a, void *b, void *c, void *d, void *e, void *f);
void FUN_009484c0x(void *a, void *b, void *c, void *d) { FUN_008919a0x((void *)0x8738b0, (void *)0xa3dbf4, a, b, c, d); }
void FUN_00949f20x(void *a, void *b, void *c, void *d) { FUN_00891770x((void *)0x873910, (void *)0xa3dbb4, a, b, c, d); }
void FUN_00949f50x(void *a, void *b, void *c, void *d) { FUN_00891770x((void *)0x873ba0, (void *)0xa578ec, a, b, c, d); }
void FUN_00892a40x(void *a, void *b, void *c, void *d, void *e, void *f, void *g, void *h, void *i);
void FUN_009484f0x(void *a, void *b) { FUN_00892a40x((void *)0x8738d0, (void *)0xa3dbf4, a, b, 0, 0, 0, 0, 0); }
struct B00943b80x { __int64 g(); };
struct S00943b80x { unsigned char p[8]; int f8; int f0c; int f10; unsigned char p2[0xc]; int f20; int f24; unsigned char p3[4]; int **f2c; };
void FUN_00943b80x(S00943b80x *a) { int **t = a->f2c; a->f8 = 0; void *v = (char *)*t + 0x544; a->f0c = (int)v; a->f10 = 1; __int64 r = ((B00943b80x *)v)->g(); *(__int64 *)&a->f20 = r; }
extern char *(__stdcall *G00944ca0a)(char *a, int b);
extern char *(__cdecl *G00944ca0b)(char *a, int b);
int FUN_00944ca0x(char *buf, int len) { buf[0] = 0; char *p = G00944ca0a(buf, len); buf[len - 1] = 0; if (p) return (int)p; p = G00944ca0b(buf, 0x2e); if (p) *p = 0; return 0; }
struct B0094d740x { void *g(); };
void *FUN_0086a630x(void *a);
int FUN_008528d0x(void *a, void *b, void *c, void *d);
int FUN_0094d740x(void *a, void *b) { int r = 0; if (b) { void *r1 = ((B0094d740x *)a)->g(); void *r2 = FUN_0086a630x(a); r = FUN_008528d0x(b, r1, (char *)a + 0x10, r2); } return r; }
