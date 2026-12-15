/* Rebuilt unit: misc/unassigned_0034.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_00610200 { virtual ~SDD_00610200(); };
SDD_00610200::~SDD_00610200() {}

struct S_0060e8e0 { unsigned char p[84]; int v; int get(); };
int S_0060e8e0::get() { return v; }

struct C00608a00 { double FUN_00608a00(); };
extern "C" { extern double d_00608a00; }
double C00608a00::FUN_00608a00() { return d_00608a00; }
struct C00608a10 { double FUN_00608a10(); };
extern "C" { extern double d_00608a10; }
double C00608a10::FUN_00608a10() { return d_00608a10; }
struct C00608a20 { double FUN_00608a20(); };
extern "C" { extern double d_00608a20; }
double C00608a20::FUN_00608a20() { return d_00608a20; }
struct C00608a30 { double FUN_00608a30(); };
extern "C" { extern double d_00608a30; }
double C00608a30::FUN_00608a30() { return d_00608a30; }
struct C00608a40 { double FUN_00608a40(); };
extern "C" { extern double d_00608a40; }
double C00608a40::FUN_00608a40() { return d_00608a40; }
void __stdcall FUN_00609630(unsigned char *a) { *a = 0; }
struct S0060a9b0 { int f0; int f4; unsigned char f8; };
void __stdcall FUN_0060a9b0(S0060a9b0 *a) { a->f8 = 0; a->f0 = 0; a->f4 = 0; }

struct S0060f670 { char pad[0xc]; int fc; };
bool FUN_0060f670(int a, S0060f670 *b) { return (b->fc - a) > 0; }

struct C0060f5d0 { char pad[0x9c]; unsigned int flags; void FUN_0060f5d0(bool b); };
void C0060f5d0::FUN_0060f5d0(bool b) { if (b) flags |= 0x800; else flags &= ~0x800; }
struct C0060f640 { char pad[0x1d8]; unsigned char flags; void FUN_0060f640(bool b); };
void C0060f640::FUN_0060f640(bool b) { unsigned int t = flags; if (b) t |= 0x20; else t &= 0xdf; flags = t; }
struct T0060f770 { int f0; };
struct C0060f770 { char pad[0x1c0]; T0060f770 *f1c0; int FUN_0060f770(); };
int C0060f770::FUN_0060f770() { T0060f770 *t = f1c0; return t ? t->f0 : 100; }
struct T0060f820 { char pad[0x4]; int f4; };
struct C0060f820 { char pad[0x1c0]; T0060f820 *f1c0; int FUN_0060f820(); };
int C0060f820::FUN_0060f820() { T0060f820 *t = f1c0; return t ? t->f4 : 0; }
void FUN_00602730();
void FUN_0060e8f0();
void __stdcall FUN_005d4400(void *p);
struct C00608020 { void FUN_00602730(); void *FUN_00608020(int flags); };
void *C00608020::FUN_00608020(int flags) { FUN_00602730(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0060e960 { void FUN_0060e8f0(); void *FUN_0060e960(int flags); };
void *C0060e960::FUN_0060e960(int flags) { FUN_0060e8f0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char vt1_0060bb90[]; extern char vt2_0060bb90[]; }
struct C0060bb90 { void *f0; char pad[0xc]; void *f10; void FUN_0060d8f0(); void *vfunc_00(int flags); };
void *C0060bb90::vfunc_00(int flags) { f0 = (void *)vt1_0060bb90; f10 = (void *)vt2_0060bb90; FUN_0060d8f0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char vt1_0060d9c0[]; extern char vt2_0060d9c0[]; }
struct C0060d9c0 { void *f0; char pad[0xc]; void *f10; void FUN_0060c360(); void *vfunc_00(int flags); };
void *C0060d9c0::vfunc_00(int flags) { f0 = (void *)vt1_0060d9c0; f10 = (void *)vt2_0060d9c0; FUN_0060c360(); if (flags & 1) FUN_005d4400(this); return this; }
struct S0060d910 { char pad[0x18]; void *f18; };
void *__stdcall FUN_0060d910(S0060d910 *p, void *q) { return p->f18; }
struct C00610500 { char pad[0xb4]; void *fb4; void FUN_005ec180(void *p); void FUN_00610500(); };
void C00610500::FUN_00610500() { FUN_005ec180(fb4); }
extern "C" { extern char v_0060a970[]; }
struct C0060a970 { void *f0; void *f4; void *FUN_0060a970(); };
void *C0060a970::FUN_0060a970() { f0 = (void *)v_0060a970; f4 = 0; return this; }
struct B0060f6d0 { void FUN_00626e10(); };
struct C0060f6d0 { char pad[0xb4]; B0060f6d0 *fb4; void FUN_0060f6d0(); };
void C0060f6d0::FUN_0060f6d0() { fb4->FUN_00626e10(); }
