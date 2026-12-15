/* Rebuilt unit: misc/unassigned_0022.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_00588af0 { unsigned char p[4]; int v; int get(); };
int S_00588af0::get() { return v; }
void FUN_00588f8b() {}
struct S_0058b920 { unsigned char p[60]; int v; int get(); };
int S_0058b920::get() { return v; }
struct S_0058b930 { unsigned char p[400]; int v; int get(); };
int S_0058b930::get() { return v; }
struct S_0058b9b0 { unsigned char p[44]; int v; int get(); };
int S_0058b9b0::get() { return v; }

struct C005888b0 { int f0; int f4; int f8; C005888b0(); };
C005888b0::C005888b0() { f0 = 0; f4 = 0; f8 = 0; }
struct C00589350 { char pad[4]; int f4; int* f8; int FUN_00589350(); };
int C00589350::FUN_00589350() { return f8[f4]; }
struct C00588310 { int f0; int f4; int f8; int fc; C00588310(); };
C00588310::C00588310() { f0 = (int)0x9e8388; f4 = 0; f8 = 0; fc = 0; }
struct C0058b9a0 { char pad[0x1f4]; unsigned char f1f4; void FUN_0058b9a0(); };
void C0058b9a0::FUN_0058b9a0() { f1f4 = 1; }
struct C0058ba30 { char pad[0x586]; unsigned char f586; void FUN_0058ba30(unsigned char v); };
void C0058ba30::FUN_0058ba30(unsigned char v) { f586 = v; }
extern "C" { extern void* _g_00af2418; }
struct T00586ee0a { char pad[0xc]; int fc; };
struct T00586ee0b { char pad[0x7c]; T00586ee0a* f7c; };
int FUN_00586ee0() { T00586ee0b* g = (T00586ee0b*)_g_00af2418; int v = g->f7c->fc; return v > 0 ? v : 0; }
