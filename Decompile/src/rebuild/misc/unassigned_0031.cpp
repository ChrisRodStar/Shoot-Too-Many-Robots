/* Rebuilt unit: misc/unassigned_0031.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_005e8030 { virtual ~SDD_005e8030(); };
SDD_005e8030::~SDD_005e8030() {}
struct SDD_005eb520 { virtual ~SDD_005eb520(); };
SDD_005eb520::~SDD_005eb520() {}

int FUN_005e5210() { return 4097; }

struct T005e4c20 { char pad[0x48]; int f48; };
struct C005e4c20 { char pad[0x4]; T005e4c20 *f4; char pad2[0x10]; int f18; int FUN_005e4c20(); };
int C005e4c20::FUN_005e4c20() { return f4->f48 + f18; }
extern "C" { extern int (*g_005e4fc0_fp)(); }
int FUN_005e4fc0() { int k = 1000; return g_005e4fc0_fp() * k; }

struct S005e4b10 { int f0; int f4; int f8; int fc; int f10; unsigned char f14; };
struct C005e4b10 { char pad[0x8]; int f8; int fc; void FUN_005e4b10(S005e4b10 *out); };
void C005e4b10::FUN_005e4b10(S005e4b10 *out) { out->f0 = 0; out->f4 = 0; out->f8 = 0; out->fc = f8; out->f10 = fc; out->f14 = 1; }
struct T005e4c30 { char pad[0x48]; int f48; int f4c; char pad2[0x10]; int f60; };
struct C005e4c30 { char pad[0x4]; T005e4c30 *f4; char pad2[0x10]; int f18; int FUN_005e4c30(); };
int C005e4c30::FUN_005e4c30() { return f4->f48 - (f4->f60 << f4->f4c) + f18; }

struct V005e5130 { virtual void *v0(); virtual void *v1(); virtual void *v2(); virtual void *v3(); virtual void *v4(); virtual void *v5(); virtual int v6(); };
struct C005e5130 { char pad[0x8]; V005e5130 *f8; int FUN_005e5130(); };
int C005e5130::FUN_005e5130() { return f8->v6(); }
struct C005e7dc0 { unsigned char f0; bool FUN_005e7dc0(); };
bool C005e7dc0::FUN_005e7dc0() { return f0 == 8 || f0 == 0xb; }

struct V005e51xx { virtual void *v0(); virtual void *v1(); virtual void *v2(); virtual void *v3(); virtual void *v4(); virtual void *v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual void *v9(); virtual void *v10(); virtual void *v11(); virtual int v12(); virtual int v13(); virtual void *v14(); virtual void *v15(); virtual void *v16(); virtual void *v17(); };

struct C005e5140 { char pad[0x8]; V005e51xx *f8; int FUN_005e5140(); };
int C005e5140::FUN_005e5140() { return f8->v7(); }

struct C005e5150 { char pad[0x8]; V005e51xx *f8; int FUN_005e5150(); };
int C005e5150::FUN_005e5150() { return f8->v8(); }

struct C005e5160 { char pad[0x8]; V005e51xx *f8; void *FUN_005e5160(); };
void *C005e5160::FUN_005e5160() { return f8->v9(); }

struct C005e5170 { char pad[0x8]; V005e51xx *f8; void *FUN_005e5170(); };
void *C005e5170::FUN_005e5170() { return f8->v10(); }

struct C005e5180 { char pad[0x8]; V005e51xx *f8; void *FUN_005e5180(); };
void *C005e5180::FUN_005e5180() { return f8->v11(); }

struct C005e5190 { char pad[0x8]; V005e51xx *f8; int FUN_005e5190(); };
int C005e5190::FUN_005e5190() { return f8->v12(); }

struct C005e51a0 { char pad[0x8]; V005e51xx *f8; int FUN_005e51a0(); };
int C005e51a0::FUN_005e51a0() { return f8->v13(); }

struct C005e51b0 { char pad[0x8]; V005e51xx *f8; void *FUN_005e51b0(); };
void *C005e51b0::FUN_005e51b0() { return f8->v14(); }

struct C005e51e0 { char pad[0x8]; V005e51xx *f8; void *FUN_005e51e0(); };
void *C005e51e0::FUN_005e51e0() { return f8->v16(); }

struct C005e51f0 { char pad[0x8]; V005e51xx *f8; void *FUN_005e51f0(); };
void *C005e51f0::FUN_005e51f0() { return f8->v17(); }
