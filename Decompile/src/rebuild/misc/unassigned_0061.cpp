/* Rebuilt unit: misc/unassigned_0061.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_0076c6c0() { return 7783760; }
bool FUN_00773220() { return false; }

struct V0076c290 { virtual void v0(int x); };
struct C0076c290 { V0076c290 *f0; void FUN_0076c290(); };
void C0076c290::FUN_0076c290() { V0076c290 *p = f0; f0 = 0; if (p) p->v0(1); }

struct C00776a00 { char pad[0x24]; float f24; void FUN_00776a00(float v); };
void C00776a00::FUN_00776a00(float v) { f24 = v; }
struct C00776b30 { int f0; int FUN_00776b30(unsigned short i); };
int C00776b30::FUN_00776b30(unsigned short i) { return i == 0xffff ? 0 : f0 + i * 20; }
void FUN_0076bea0();
void FUN_00770720();
void FUN_00821090(void *p);
struct C0076c230 { void FUN_0076bea0(); void *FUN_0076c230(int flags); };
void *C0076c230::FUN_0076c230(int flags) { FUN_0076bea0(); if (flags & 1) FUN_00821090(this); return this; }
struct C00770b60 { void FUN_00770720(); void *FUN_00770b60(int flags); };
void *C00770b60::FUN_00770b60(int flags) { FUN_00770720(); if (flags & 1) FUN_00821090(this); return this; }
struct B00776cf0 { void FUN_007520b0(void *q); };
void FUN_00776cf0(B00776cf0 *p, void *q) { p->FUN_007520b0(q); }
struct C00776100 { char pad[0x4]; void *f4; void FUN_008a27f0(void *p); void FUN_00776100(); };
void C00776100::FUN_00776100() { FUN_008a27f0(f4); }
