/* Rebuilt unit: misc/unassigned_0033.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_005f9420 { virtual ~SDD_005f9420(); };
SDD_005f9420::~SDD_005f9420() {}

struct C005f8970 { char pad[0xab4]; unsigned int flags; void FUN_005f8970(bool b); };
void C005f8970::FUN_005f8970(bool b) { if (b) flags |= 0x800; else flags &= ~0x800; }
struct C005f89a0 { char pad[0xab4]; unsigned int flags; void FUN_005f89a0(bool b); };
void C005f89a0::FUN_005f89a0(bool b) { if (b) flags |= 0x200000; else flags &= ~0x200000; }

struct T005f7670 { int f0; };
struct C005f7670 { char pad[0x28]; T005f7670 f28; char pad2[0x2e8]; T005f7670 *f314; T005f7670 *FUN_005f7670(); };
T005f7670 *C005f7670::FUN_005f7670() { return f314 ? f314 : &f28; }

struct T005f76d0 { char pad[0x2c]; int f2c; int f30; int f34; };
struct C005f76d0 { char pad[0x28]; T005f76d0 f28; char pad2[0x2b4]; T005f76d0 *f314; int FUN_005f76d0(); };
int C005f76d0::FUN_005f76d0() { T005f76d0 *t = f314 ? f314 : &f28; return t->f34 - t->f30 + t->f2c; }

struct T005f7d80 { char pad[0x18]; int f18; };
struct C005f7d80 { char pad[0x28c]; T005f7d80 *f28c; void *FUN_005f7d80(); };
void *C005f7d80::FUN_005f7d80() { T005f7d80 *t = f28c; return t ? &t->f18 : 0; }
struct T005f7da0 { char pad[0x4]; int f4; };
struct C005f7da0 { T005f7da0 *f0; int f4; C005f7da0(T005f7da0 *a, int b); };
C005f7da0::C005f7da0(T005f7da0 *a, int b) { f0 = a; if (a) ++a->f4; f4 = b; }


