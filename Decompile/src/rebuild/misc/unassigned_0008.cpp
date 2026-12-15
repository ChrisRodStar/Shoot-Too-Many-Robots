/* Rebuilt unit: misc/unassigned_0008.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0049b3d0 { unsigned char p[12]; unsigned char v; unsigned char get(); };
unsigned char S_0049b3d0::get() { return v; }
struct S_0049b3f0 { unsigned char p[13]; unsigned char v; unsigned char get(); };
unsigned char S_0049b3f0::get() { return v; }

extern "C" { extern void* _g_00af2418; }
struct T0049b5f0a { char pad[0xc]; unsigned fc; };
struct T0049b5f0b { char pad[0x7c]; T0049b5f0a* f7c; };
struct T0049b5f0 { char pad[0x7c]; T0049b5f0b* f7c; };
unsigned FUN_0049b5f0() { T0049b5f0b* g = (T0049b5f0b*)_g_00af2418; unsigned v = g->f7c->fc; return v <= 2 ? v : 0; }
struct C0049eb60 { long long FUN_0049eb60(); };
long long C0049eb60::FUN_0049eb60() { return 0x10000; }
struct C0049ff30 { char pad[0x1ba]; unsigned char f1ba; void FUN_0049ff30(); };
void C0049ff30::FUN_0049ff30() { f1ba = 1; }
struct B0049e9c0 { void FUN_0049d260(void *q); };
void FUN_0049e9c0(B0049e9c0 *p, void *q) { p->FUN_0049d260(q); }
