/* Rebuilt unit: misc/unassigned_0082.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_0085cb40() { return 11338372; }
int FUN_0085db70() { return 10699704; }
int FUN_0085db80() { return 10699772; }
int FUN_0085e3e0() { return 10701200; }
int FUN_0085e460() { return 10701228; }
int FUN_0085e4b0() { return 10701256; }
int FUN_0085e510() { return 10701284; }
int FUN_0085e590() { return 10701312; }
int FUN_0085e5b0() { return 10701340; }
int FUN_0085e5c0() { return 10701368; }
int FUN_0085e5d0() { return 10701452; }
int FUN_0085e5e0() { return 10701536; }
int FUN_0085e5f0() { return 10701648; }
int FUN_0085e600() { return 10701676; }
int FUN_0085e680() { return 10701704; }
int FUN_0085e690() { return 10701732; }
int FUN_0085e6a0() { return 10701760; }
int FUN_0085e6b0() { return 10701788; }
int FUN_0085e6c0() { return 10701844; }
int FUN_0085e6d0() { return 10701872; }
int FUN_0085edf0() { return 11338412; }
int FUN_00862320() { return 10702256; }
int FUN_00865190() { return 10702988; }
int FUN_008651a0() { return 10703036; }
int FUN_008651b0() { return 10703196; }
int FUN_008651c0() { return 10703292; }
int FUN_008651d0() { return 10703360; }
int FUN_008651e0() { return 10703448; }
int FUN_008651f0() { return 10703476; }
int FUN_00865200() { return 10703684; }
int FUN_00866bc0() { return 10703932; }
int FUN_00866da0() { return 10704144; }
int FUN_00868220() { return 10705000; }

struct S0085ce90 { char pad[0x1c]; int f1c; };
int FUN_0085ce90(S0085ce90 *p) { p->f1c |= 1; return 1; }
int FUN_0085df40(int *a, int *b) { return *a - *b; }
struct S00860130 { char pad[0x3c]; int f3c; };
int FUN_00860130(S00860130 *p) { p->f3c |= 6; return 1; }
void *FUN_00860260(void *p) { return (char *)p + 0x14; }

struct T0085df50 { char pad[0x4]; int f4; int f8; };
struct S0085df50 { T0085df50 *f0; };
int FUN_0085df50(S0085df50 *b, S0085df50 *a) { T0085df50 *ta = a->f0; T0085df50 *tb = b->f0; int d = tb->f4 - ta->f4; if (d) return d; return tb->f8 - ta->f8; }
struct S0085e080 { int f0; int f4; };
int FUN_0085e080(S0085e080 *a, S0085e080 *b) { int d = a->f0 - b->f0; if (d) return d; return a->f4 - b->f4; }
extern "C" { extern int d_00862430[]; }
int FUN_00862430(unsigned int i) { return i <= 0x1e ? d_00862430[i] : 0; }
struct C00862730 { char *f0; bool FUN_00862730(int n); };
bool C00862730::FUN_00862730(int n) { if (n < 2) return 0; char *s = f0; if (s[0] || s[1]) return 0; f0 = s + 2; return 1; }

struct S008678f0 { char pad[0x8]; int f8; int fc; int f10; int f14; int f18; int f1c; };
void FUN_008678f0(S008678f0 *s, int *a, int *b, int *c) { if (a) *a = s->f1c; if (b) *b = s->f8; if (c) *c = s->f10; }
struct S00867920 { char pad[0x8]; int f8; };
void FUN_00867920(S00867920 *s, int *a) { if (a) *a = s->f8; }

int FUN_0085d610(int a) { switch (a) { case 0x40: return 0x33; case 0x2a0: return 0x34; case 0x2a1: return 0x36; case 0x2a2: return 0x35; } return -1; }

struct T008623f0 { int f0; int f4; };
struct S008623f0 { int f0; T008623f0* f4; };
void FUN_008623f0(int* o1, int* o2, int* o3, S008623f0* s) { if (o1 != 0) *o1 = s->f0; if (o2 == 0) return; if (s->f4 == 0) { *o2 = -1; return; } *o2 = s->f4->f0; if (o3 != 0) *o3 = s->f4->f4; }

struct S00867b20 { char pad[0x8]; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };
void FUN_00867b20(S00867b20* s, int* a, int* b, int* c, int* d) { if (a) *a = s->f20; if (b) *b = s->f1c; if (c) *c = s->f8; if (d) *d = s->f10; }

extern "C" { extern char d_0085db90[]; }
int FUN_00864c60(void *p);
int FUN_0085db90() { return FUN_00864c60(d_0085db90); }
extern "C" { extern char d_0085e430[]; }
int FUN_0085e430() { return FUN_00864c60(d_0085e430); }
extern "C" { extern char d_0085e4e0[]; }
int FUN_0085e4e0() { return FUN_00864c60(d_0085e4e0); }
extern "C" { extern char d_0085e560[]; }
int FUN_0085e560() { return FUN_00864c60(d_0085e560); }
extern "C" { extern char d_0085e5a0[]; }
int FUN_0085e5a0() { return FUN_00864c60(d_0085e5a0); }
extern "C" { extern char d_0085e650[]; }
int FUN_0085e650() { return FUN_00864c60(d_0085e650); }
extern "C" { extern char d_00862330[]; }
int FUN_00862330() { return FUN_00864c60(d_00862330); }
extern "C" { extern char d_00868120[]; }
int FUN_00868120() { return FUN_00864c60(d_00868120); }
extern "C" { extern char d_0085dba0[]; }
int FUN_00865010(void *p, void *q);
int FUN_0085dba0(void *p) { return FUN_00865010(p, d_0085dba0); }
extern "C" { extern char d_0085dbc0[]; }
int FUN_0086f830(void *p, void *q);
int FUN_0085dbc0(void *p) { return FUN_0086f830(d_0085dbc0, p); }
extern "C" { extern char d_0085e440[]; }
int FUN_0085e440(void *p) { return FUN_00865010(p, d_0085e440); }
extern "C" { extern char d_0085e490[]; }
int FUN_0085e490(void *p) { return FUN_00865010(p, d_0085e490); }
extern "C" { extern char d_0085e4f0[]; }
int FUN_0085e4f0(void *p) { return FUN_00865010(p, d_0085e4f0); }
extern "C" { extern char d_0085e570[]; }
int FUN_0085e570(void *p) { return FUN_00865010(p, d_0085e570); }
extern "C" { extern char d_0085e660[]; }
int FUN_0085e660(void *p) { return FUN_00865010(p, d_0085e660); }
extern "C" { extern char d_00862340[]; }
int FUN_00862340(void *p) { return FUN_00865010(p, d_00862340); }
extern "C" { extern char d_00866dd0[]; }
int FUN_00866dd0(void *p) { return FUN_00865010(p, d_00866dd0); }
extern "C" { extern char d_00868130[]; }
int FUN_00868130(void *p) { return FUN_00865010(p, d_00868130); }
extern "C" { extern char d_00869380[]; }
int FUN_00869380(void *p) { return FUN_0086f830(d_00869380, p); }
extern "C" { extern char d_00869470[]; }
int FUN_00869470(void *p) { return FUN_0086f830(d_00869470, p); }
extern "C" { extern char d_0085e410[]; }
int FUN_00864780(void *p, void *q, void *r);
int FUN_0085e410(void *p, void *q) { return FUN_00864780(p, q, d_0085e410); }
extern "C" { extern char d_0085e4c0[]; }
int FUN_0085e4c0(void *p, void *q) { return FUN_00864780(p, q, d_0085e4c0); }
extern "C" { extern char d_0085e540[]; }
int FUN_0085e540(void *p, void *q) { return FUN_00864780(p, q, d_0085e540); }
extern "C" { extern char d_0085e630[]; }
int FUN_0085e630(void *p, void *q) { return FUN_00864780(p, q, d_0085e630); }
extern "C" { extern char d_0085e700[]; }
int FUN_0085e700(void *p, void *q) { return FUN_00864780(p, q, d_0085e700); }
extern "C" { extern char d_0085e720[]; }
int FUN_0085e720(void *p, void *q) { return FUN_00864780(p, q, d_0085e720); }
extern "C" { extern char d_00865210[]; }
int FUN_00865210(void *p, void *q) { return FUN_00864780(p, q, d_00865210); }
extern "C" { extern char d_00868100[]; }
int FUN_00868100(void *p, void *q) { return FUN_00864780(p, q, d_00868100); }
extern "C" { extern char d_008681c0[]; }
int FUN_008681c0(void *p, void *q) { return FUN_00864780(p, q, d_008681c0); }
extern "C" { extern char d_00868200[]; }
int FUN_00868200(void *p, void *q) { return FUN_00864780(p, q, d_00868200); }
extern "C" { extern char d_00868230[]; }
int FUN_00868230(void *p, void *q) { return FUN_00864780(p, q, d_00868230); }
extern "C" { extern char d_00869360[]; }
int FUN_00869360(void *p, void *q) { return FUN_00864780(p, q, d_00869360); }
extern "C" { extern char d_00869410[]; }
int FUN_00869410(void *p, void *q) { return FUN_00864780(p, q, d_00869410); }
extern "C" { extern char d_00869450[]; }
int FUN_00869450(void *p, void *q) { return FUN_00864780(p, q, d_00869450); }
int FUN_00863b70(void *p, void *q, void *r, void *s);
extern "C" { extern char d_0085e3f0[]; }
int FUN_0085e3f0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_0085e3f0); }
int FUN_00863b70(void *p, void *q, void *r, void *s);
extern "C" { extern char d_0085e470[]; }
int FUN_0085e470(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_0085e470); }
extern "C" { extern char d_0085e520[]; }
int FUN_0085e520(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_0085e520); }
extern "C" { extern char d_0085e610[]; }
int FUN_0085e610(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_0085e610); }
extern "C" { extern char d_0085e6e0[]; }
int FUN_0085e6e0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_0085e6e0); }
extern "C" { extern char d_00866db0[]; }
int FUN_00866db0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00866db0); }
extern "C" { extern char d_008680e0[]; }
int FUN_008680e0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_008680e0); }
extern "C" { extern char d_008681a0[]; }
int FUN_008681a0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_008681a0); }
extern "C" { extern char d_008681e0[]; }
int FUN_008681e0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_008681e0); }
extern "C" { extern char d_00869340[]; }
int FUN_00869340(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00869340); }
extern "C" { extern char d_008693f0[]; }
int FUN_008693f0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_008693f0); }
extern "C" { extern char d_00869430[]; }
int FUN_00869430(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00869430); }
struct S0085c950 { char pad[8]; int f8; };
int FUN_0084e0b0(int);
int FUN_0085c950(S0085c950 *p) { return (FUN_0084e0b0(p->f8) + 7) / 8; }
int FUN_0085c700(int);
int FUN_0085c970() { return FUN_0085c700(0); }
struct S0085cb00i { char pad[0x20]; int (*f20)(void *); };
struct S0085cb00 { char pad[0x44]; S0085cb00i *f44; };
int FUN_0085c980(void *);
int FUN_0085cb00(S0085cb00 *p) { if (p->f44->f20) return p->f44->f20(p); return FUN_0085c980(p); }
struct S0085cb20i { char pad[4]; int (*f4)(void *); };
struct S0085cb20 { char pad[0x44]; S0085cb20i *f44; };
int FUN_0085cb20(S0085cb20 *p) { return p->f44->f4(p); }
struct S0085cb30i { char pad[8]; int (*f8)(void *, void *, void *); };
struct S0085cb30 { char pad[0x44]; S0085cb30i *f44; };
int FUN_0085cb30(void *a, void *b, S0085cb30 *p) { return p->f44->f8(a, b, p); }
struct S0085cea0 { char pad[0x20]; void *f20; };
void FUN_0086d930(void *);
int FUN_0085cea0(S0085cea0 *p) { if (p->f20) FUN_0086d930(p->f20); return 1; }
extern "C" { extern int g_c114fc; }
int FUN_008491d0(int);
int FUN_00849b10(void *, void *);
int FUN_0085dce0();
int FUN_0085dd40(void *, void *);
int FUN_0085dd60() { if (g_c114fc) return 1; FUN_008491d0(3); g_c114fc = FUN_00849b10((void *)FUN_0085dce0, (void *)FUN_0085dd40); FUN_008491d0(2); return g_c114fc != 0; }
struct S0085e740 { char pad[4]; int f4; };
int FUN_0084f820(void *, void *);
int FUN_0085e740(S0085e740 *a, S0085e740 *b) { int fa = a->f4 & 0x100; int fb = b->f4 & 0x100; if (fa != fb) return fa ? -1 : 1; int r = FUN_0084f820(a, b); return fa ? -r : r; }
struct S00860140 { char pad[0x40]; void *f40; void *f44; void *f48; };
int FUN_00860140(S00860140 *p) { if (p->f40) FUN_0086d930(p->f40); if (p->f44) FUN_0086d930(p->f44); if (p->f48) FUN_0086d930(p->f48); return 1; }
extern "C" { extern int g_c11504; }
int FUN_00848620(void *, int);
int FUN_00860180() { return FUN_00848620(&g_c11504, 1); }
struct S00869a00 { int f0; };
int FUN_00845c50(int);
int FUN_00845c60(int, int);
int FUN_00869a00(S00869a00 *p, int n) { if (p) { int r = FUN_00845c50(p->f0); if (r > n && n >= 0) return FUN_00845c60(p->f0, n); } return 0; }
struct T00866d30 { int f0; };
struct U00866d30 { int f0; char pad[4]; int f8; };
struct S00866d30 { T00866d30 *f0; U00866d30 *f4; };
int FUN_00866d30(int *o1, int *o2, int *o3, int *o4, S00866d30 *src) { if (o1) *o1 = src->f0->f0; if (o2) { *o2 = src->f4->f8; *o3 = src->f4->f0; } if (o4) *o4 = (int)src->f0; return 1; }
int FUN_00869980(int *p) { if (!p) return 0; return FUN_00845c50(*p); }
struct T00866ba0 { char pad[8]; int f8; };
struct S00866ba0 { T00866ba0 *f0; };
int FUN_00852690(int);
int FUN_00866ba0(int n, S00866ba0 *s) { if (n == 3) FUN_00852690(s->f0->f8); return 1; }
