/* Rebuilt unit: misc/unassigned_0029.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_005d67d0 { virtual ~SDD_005d67d0(); };
SDD_005d67d0::~SDD_005d67d0() {}

struct C005d3c30 { int f0; int f4; C005d3c30(); };
C005d3c30::C005d3c30() { f0 = (int)0x9eedcc; f4 = 0; }
struct C005d5120 { char pad[4]; int f4; bool FUN_005d5120(); };
bool C005d5120::FUN_005d5120() { return f4; }

struct C005d8f10 { unsigned char f0; void FUN_005d8f10(); };
void C005d8f10::FUN_005d8f10() { f0 = 0; }
struct C005d77e0 { int f0; bool FUN_005d77e0(); };
bool C005d77e0::FUN_005d77e0() { return f0 >= 10 && f0 <= 12; }

struct C005d8fa0 { char pad[0x44]; float f44; float f48; float f4c; float f50; float f54; float f58; void FUN_005d8fa0(float* p); };
void C005d8fa0::FUN_005d8fa0(float* p) { f44 = p[0]; f48 = p[1]; f4c = p[2]; f50 = p[3]; f54 = p[4]; f58 = p[5]; }
void FUN_005d5c80();
void __stdcall FUN_005d4400(void *p);
struct C005d6490 { void FUN_005d5c80(); void *FUN_005d6490(int flags); };
void *C005d6490::FUN_005d6490(int flags) { FUN_005d5c80(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_005d5c80();
void __stdcall FUN_005d4400(void *p);
struct T005d67c0 { void *f0; };
struct C005d67c0 { T005d67c0 *f0; void *FUN_005d67c0(); };
void *C005d67c0::FUN_005d67c0() { if (!f0) return 0; return f0->f0; }
struct C005d8e10 { char pad[8]; int f8; void FUN_005e7290(); void FUN_005d8e10(); };
void C005d8e10::FUN_005d8e10() { if (--f8 == 0) FUN_005e7290(); }
struct C005d8f20 { unsigned char f0; void FUN_005e83c0(); void FUN_005d8f20(); };
void C005d8f20::FUN_005d8f20() { FUN_005e83c0(); f0 = 0; }
struct B005d8e20 { char pad[8]; int f8; void FUN_005e7290(); };
struct C005d8e20 { B005d8e20 *f0; void FUN_005d8e20(); };
void C005d8e20::FUN_005d8e20() { B005d8e20 *t = f0; if (--t->f8 == 0) t->FUN_005e7290(); }
struct B005d77c0 { void FUN_005d3ff0(void *q, int z); };
void __stdcall FUN_005d77c0(B005d77c0 *p, void *q) { p->FUN_005d3ff0(q, 0); }
struct C005d8f80 { unsigned char f0; char pad[3]; unsigned char f4; void FUN_005e83c0(); void FUN_005d8f80(unsigned char v); };
void C005d8f80::FUN_005d8f80(unsigned char v) { FUN_005e83c0(); f0 = 2; f4 = v; }
struct B005d56c0 { void FUN_005d5540(); };
struct S005d56c0 { char pad[8]; B005d56c0 *f8; };
void FUN_005d56c0(S005d56c0 *p) { if (p->f8) p->f8->FUN_005d5540(); }
