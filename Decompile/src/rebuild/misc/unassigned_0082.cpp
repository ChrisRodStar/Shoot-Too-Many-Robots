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
int FUN_0085df50(S0085df50 *a, S0085df50 *b) { T0085df50 *ta = a->f0; T0085df50 *tb = b->f0; int d = ta->f4 - tb->f4; if (d) return d; return ta->f8 - tb->f8; }
struct S0085e080 { int f0; int f4; };
int FUN_0085e080(S0085e080 *a, S0085e080 *b) { int d = a->f0 - b->f0; if (d) return d; return a->f4 - b->f4; }
extern "C" { extern int d_00862430[]; }
int FUN_00862430(unsigned int i) { return i <= 0x1e ? d_00862430[i] : 0; }
struct S00862730 { char *f0; };
int FUN_00862730(int n, S00862730 *p) { if (n < 2) return 0; char *s = p->f0; if (s[0] || s[1]) return 0; p->f0 = s + 2; return 1; }

struct S008678f0 { char pad[0x8]; int f8; int f10; };
void FUN_008678f0(S008678f0 *s, int *a, int *b) { if (a) *a = s->f8; if (b) *b = s->f10; }
struct S00867920 { char pad[0x8]; int f8; };
void FUN_00867920(S00867920 *s, int *a) { if (a) *a = s->f8; }
