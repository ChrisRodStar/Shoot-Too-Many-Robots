/* Rebuilt unit: misc/unassigned_0044.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_00686240 { virtual ~SDD_00686240(); };
SDD_00686240::~SDD_00686240() {}

int FUN_00684bb0() { return 33280; }

struct C00684db0 { char pad[0x14]; int f14; char pad2[0x6d]; unsigned char f85; void FUN_00684db0(); };
void C00684db0::FUN_00684db0() { f14 = 0; f85 = 0; }
struct C00684dc0 { char pad[0xc]; int fc; int f10; void FUN_00684dc0(); };
void C00684dc0::FUN_00684dc0() { fc = 0; f10 = 0; }

struct C00683610 { char pad[0x168]; unsigned char flags; void FUN_00683610(bool b, int x); };
void C00683610::FUN_00683610(bool b, int x) { if (b) flags |= 0x2; else flags &= 0xfd; }
struct T00684fa0 { char pad[0x24]; unsigned char flags; };
struct C00684fa0 { char pad[0x8]; T00684fa0 *f8; void FUN_00684fa0(bool b); };
void C00684fa0::FUN_00684fa0(bool b) { T00684fa0 *t = f8; if (b) t->flags |= 0x8; else t->flags &= 0xf7; }
struct C006822f0 { char pad[0x2]; unsigned short f2; char pad2[2]; unsigned short f6; void FUN_006822f0(int v); };
void C006822f0::FUN_006822f0(int v) { if (v >= 0) { f2 = (unsigned short)v; f6 &= 0xffbf; } else { f6 |= 0x40; f2 = (unsigned short)(-v); } }

struct C00686260 { int FUN_00686260(int v); };
int C00686260::FUN_00686260(int v) { return 3; }
struct C006866e0 { char pad[0x18]; int f18; int FUN_006866e0(); };
int C006866e0::FUN_006866e0() { return f18 | 0x100; }

struct C0068c990 { char pad[0xc]; int fc; int FUN_0068c990(); };
int C0068c990::FUN_0068c990() { return fc ? fc + 8 : 0; }
struct C0068d930 { unsigned char f0; bool FUN_0068d930(); };
bool C0068d930::FUN_0068d930() { unsigned char c = f0; return c == 0x41 || c == 0x43; }
struct C0068dec0 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; char pad[0xc]; int f28; int f2c; int f30; unsigned char f34; unsigned char f35; void FUN_0068dec0(); };
void C0068dec0::FUN_0068dec0() { f8 = 0; f4 = 0; f0 = 0; f18 = 0; f14 = 0; f10 = 0; fc = 0; f28 = 0; f2c = 0; f30 = 0; f34 = 0; f35 = 0; }
extern "C" { extern float d_0068f2f0; }
struct C0068f2f0 { float FUN_0068f2f0(); };
float C0068f2f0::FUN_0068f2f0() { return d_0068f2f0; }
struct S0068db10 { char pad[0x4]; int f4; int f8; char pad2[0x3c]; int f48; int f4c; };
void __stdcall FUN_0068db10(S0068db10 *a) { a->f4 = 0; a->f8 = 0; a->f48 = 0; a->f4c = 0; }

struct GMatrix2D { void SetIdentity(); };
struct C00685740 { char pad[0x4]; GMatrix2D sub; C00685740 *FUN_00685740(); };
C00685740 *C00685740::FUN_00685740() { sub.SetIdentity(); return this; }

struct C006862d0 { unsigned char f0; unsigned char f1; unsigned short pad2; int f4; int f8; int fc; GMatrix2D sub; C006862d0(); };
C006862d0::C006862d0() { f8 = 0; fc = 0; sub.SetIdentity(); f0 = 0; f1 = 2; f4 = 0; }

struct C00686b40 { unsigned char f0; char pad[7]; int f8; int fc; GMatrix2D sub; void FUN_00686300(void *a); C00686b40(void *a); };
C00686b40::C00686b40(void *a) { f8 = 0; fc = 0; sub.SetIdentity(); f0 = 0; FUN_00686300(a); }

struct C0068ddb0 { int f0; int f4; unsigned short f8; unsigned short fa; C0068ddb0(unsigned short v); };
C0068ddb0::C0068ddb0(unsigned short v) { f0 = 0; f4 = 0; f8 = 0; fa = v; }

struct C0068ee20 { char pad[0x38]; int f38; int f3c; void FUN_0068ee20(int *a, int *b); };
void C0068ee20::FUN_0068ee20(int *a, int *b) { if (a) *a = f3c; if (b) *b = f38; }

struct GRefCountImpl { void AddRef(); };
void __stdcall FUN_00685770(GRefCountImpl* p) { p->AddRef(); }
void FUN_00684ca0();
void FUN_00688e60();
void FUN_006891e0();
void FUN_00689f30();
void FUN_0068c910();
void FUN_0068cd30();
void __stdcall FUN_005d4400(void *p);
struct C00684d90 { void FUN_00684ca0(); void *FUN_00684d90(int flags); };
void *C00684d90::FUN_00684d90(int flags) { FUN_00684ca0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00688ee0 { void FUN_00688e60(); void *FUN_00688ee0(int flags); };
void *C00688ee0::FUN_00688ee0(int flags) { FUN_00688e60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00689510 { void FUN_006891e0(); void *FUN_00689510(int flags); };
void *C00689510::FUN_00689510(int flags) { FUN_006891e0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0068a0a0 { void FUN_00689f30(); void *FUN_0068a0a0(int flags); };
void *C0068a0a0::FUN_0068a0a0(int flags) { FUN_00689f30(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0068cb40 { void FUN_0068c910(); void *FUN_0068cb40(int flags); };
void *C0068cb40::FUN_0068cb40(int flags) { FUN_0068c910(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0068cd90 { void FUN_0068cd30(); void *FUN_0068cd90(int flags); };
void *C0068cd90::FUN_0068cd90(int flags) { FUN_0068cd30(); if (flags & 1) FUN_005d4400(this); return this; }
