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
int FUN_0085df50(S0085df50 *b, S0085df50 *a) { T0085df50 *tb = b->f0; T0085df50 *ta = a->f0; int d = ta->f4 - tb->f4; if (d) return d; return ta->f8 - tb->f8; }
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
