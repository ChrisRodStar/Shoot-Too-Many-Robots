/* Rebuilt unit: misc/unassigned_0063.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_0078afa0 { virtual ~SDD_0078afa0(); };
SDD_0078afa0::~SDD_0078afa0() {}
struct SDD_0078afc0 { virtual ~SDD_0078afc0(); };
SDD_0078afc0::~SDD_0078afc0() {}

struct S_00784e80 { unsigned char p[404]; int v; int get(); };
int S_00784e80::get() { return v; }

struct S_0078e980 { unsigned char p[105]; unsigned char v; void set(unsigned char x); };
void S_0078e980::set(unsigned char x) { v = x; }

struct I_0078e930 { unsigned char p[28]; int v; };
struct G2_0078e930 { unsigned char p[28]; I_0078e930 *ptr; int get(); };
int G2_0078e930::get() { return ptr->v; }
extern "C" { extern void (*g_0078dc20_fp)(); }
void FUN_0078dc20() { g_0078dc20_fp(); }

extern "C" { extern int g_00791a30; }
int FUN_00791a30() { return g_00791a30; }

struct W0078b650 { char pad[0x8]; float f8; };
struct T0078b650 { char pad[0x1c]; W0078b650 *f1c; };
struct C0078b650 { T0078b650 *f0; char pad[8]; unsigned char fc; float FUN_0078b650(); };
float C0078b650::FUN_0078b650() { if (fc) return f0->f1c->f8; return 0.0f; }
struct T0078b5a0 { char pad[0x21]; unsigned char f21; };
struct C0078b5a0 { T0078b5a0 *f0; char pad[8]; unsigned char fc; void FUN_0078b5a0(unsigned char v); };
void C0078b5a0::FUN_0078b5a0(unsigned char v) { if (fc) f0->f21 = v; }
struct T0078b5c0 { char pad[0x21]; unsigned char f21; };
struct C0078b5c0 { T0078b5c0 *f0; char pad[8]; unsigned char fc; unsigned char FUN_0078b5c0(); };
unsigned char C0078b5c0::FUN_0078b5c0() { return fc ? f0->f21 : 1; }
struct T0078b5d0 { char pad[0x23]; unsigned char f23; };
struct C0078b5d0 { T0078b5d0 *f0; char pad[8]; unsigned char fc; void FUN_0078b5d0(unsigned char v); };
void C0078b5d0::FUN_0078b5d0(unsigned char v) { if (fc) f0->f23 = v; }
struct C0078b480 { int f0; int f4; int f8; unsigned char fc; C0078b480(); };
C0078b480::C0078b480() { f0 = 0; f4 = 0; f8 = 0; fc = 0; }

struct C0078c030 { char pad[0x8]; int f8; int FUN_0078c030(); };
int C0078c030::FUN_0078c030() { return f8 + 8; }
struct T0078c0b0 { char pad[0x4]; float f4; };
struct C0078c0b0 { char pad[0xc]; T0078c0b0 *fc; float FUN_0078c0b0(); };
float C0078c0b0::FUN_0078c0b0() { return fc->f4; }
struct T0078c0c0 { char pad[0x8]; float f8; };
struct C0078c0c0 { char pad[0xc]; T0078c0c0 *fc; float FUN_0078c0c0(); };
float C0078c0c0::FUN_0078c0c0() { return fc->f8; }
struct C0078ce40 { char pad[0x1c]; int f1c; int FUN_0078ce40(); };
int C0078ce40::FUN_0078ce40() { return f1c + 1; }

struct C0078ce50 { char pad[0x4]; int f4; int fc; int f10; int f14; bool FUN_0078ce50(); };
bool C0078ce50::FUN_0078ce50() { if (f4 == 0) return false; if (fc != 0) return true; if (f10 != 0) return true; return f14 != 0; }
struct T0078b8a0 { char pad[0x69]; unsigned char f69; };
struct C0078b8a0 { T0078b8a0 *f0; char pad[8]; unsigned char fc; unsigned char FUN_0078b8a0(); };
unsigned char C0078b8a0::FUN_0078b8a0() { if (fc) return f0->f69; return 0; }

struct C0078e640 { char pad[0xc]; int fc; bool FUN_0078e640(int v); };
bool C0078e640::FUN_0078e640(int v) { return v == fc; }
struct C0078e620 { char pad[0xc]; int fc; unsigned char f10; bool FUN_0078e620(int v); };
bool C0078e620::FUN_0078e620(int v) { if (v == fc) { f10 = 1; return true; } return false; }
extern "C" { extern int g_00791a20; }
void FUN_00791a20(int v) { g_00791a20 = v; }

extern "C" { extern int t_007911f0[16]; }
int FUN_007911f0(int i) { if (i < 15) return t_007911f0[i]; return 0x9e1e0c; }
struct C00791270 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; C00791270(); };
C00791270::C00791270() { f0 = -1; f4 = -1; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; }
struct W0078e6a0 { char pad[0x24]; int f24; };
struct C0078e6a0 { char pad[0x1c]; W0078e6a0 *f1c; char pad2[0x38]; int f58; int FUN_0078e6a0(); };
int C0078e6a0::FUN_0078e6a0() { return f58 ? f58 + 8 * f1c->f24 : 0; }
void FUN_00788c60();
void FUN_0078b160();
void FUN_0078b260();
void __stdcall FUN_005d4400(void *p);
struct C00789040 { void FUN_00788c60(); void *FUN_00789040(int flags); };
void *C00789040::FUN_00789040(int flags) { FUN_00788c60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0078b240 { void FUN_0078b160(); void *FUN_0078b240(int flags); };
void *C0078b240::FUN_0078b240(int flags) { FUN_0078b160(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0078b460 { void FUN_0078b260(); void *FUN_0078b460(int flags); };
void *C0078b460::FUN_0078b460(int flags) { FUN_0078b260(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_00787740();
void FUN_007877d0() { FUN_00787740(); }
struct T0078b640 { bool FUN_007907f0(); };
struct C0078b640 { T0078b640 *f0; char pad[0x8]; unsigned char fc; bool FUN_0078b640(); };
bool C0078b640::FUN_0078b640() { if (fc) return f0->FUN_007907f0(); return true; }
struct T0078b7e0 { int FUN_0078fad0(); };
struct C0078b7e0 { T0078b7e0 *f0; char pad[0x8]; unsigned char fc; int FUN_0078b7e0(); };
int C0078b7e0::FUN_0078b7e0() { if (fc) return f0->FUN_0078fad0(); return 0; }
struct T0078b810 { int FUN_0078e930(); };
struct C0078b810 { T0078b810 *f0; char pad[0x8]; unsigned char fc; int FUN_0078b810(); };
int C0078b810::FUN_0078b810() { if (fc) return f0->FUN_0078e930(); return 0; }
struct T0078bac0 { char pad[0x58]; void *f58; };
struct C0078bac0 { T0078bac0 *f0; char pad[0x8]; unsigned char fc; void *FUN_0078bac0(); };
void *C0078bac0::FUN_0078bac0() { if (fc) return f0->f58; return 0; }
struct T0078b520 { void FUN_007903e0(float v); };
struct C0078b520 { T0078b520 *f0; char pad[0x8]; unsigned char fc; void FUN_0078b520(float v); };
void C0078b520::FUN_0078b520(float v) { if (fc) f0->FUN_007903e0(v); }
struct T0078b540 { void FUN_0078e890(void *q); };
struct C0078b540 { T0078b540 *f0; char pad[0x8]; unsigned char fc; void FUN_0078b540(void *q); };
void C0078b540::FUN_0078b540(void *q) { if (fc) f0->FUN_0078e890(q); }
struct T0078b560 { void FUN_00790710(void *q); };
struct C0078b560 { T0078b560 *f0; char pad[0x8]; unsigned char fc; void FUN_0078b560(void *q); };
void C0078b560::FUN_0078b560(void *q) { if (fc) f0->FUN_00790710(q); }
struct U0078b600 { char pad[0x8]; void *f8; };
struct T0078b600 { char pad[0x18]; U0078b600 *f18; };
struct C0078b600 { T0078b600 *f0; char pad[0x8]; unsigned char fc; void *FUN_0078b600(); };
void *C0078b600::FUN_0078b600() { if (fc) return f0->f18->f8; return 0; }
extern "C" { extern char d_0078b680[]; }
struct T0078b680 { void *FUN_0078e900(); };
struct C0078b680 { T0078b680 *f0; char pad[0x8]; unsigned char fc; void *FUN_0078b680(); };
void *C0078b680::FUN_0078b680() { if (fc) return f0->FUN_0078e900(); return (void *)d_0078b680; }
struct T0078b890 { void FUN_00790c30(void *q); };
struct C0078b890 { T0078b890 *f0; char pad[0x8]; unsigned char fc; void FUN_0078b890(void *q); };
void C0078b890::FUN_0078b890(void *q) { if (fc) f0->FUN_00790c30(q); }
struct T0078b8b0 { void FUN_0078e980(void *q); };
struct C0078b8b0 { T0078b8b0 *f0; char pad[0x8]; unsigned char fc; void FUN_0078b8b0(void *q); };
void C0078b8b0::FUN_0078b8b0(void *q) { if (fc) f0->FUN_0078e980(q); }
void FUN_0078baf0(void *p, int n);
struct T0078bcb0 { void FUN_00790ef0(); };
struct C0078bcb0 { T0078bcb0 *f0; char pad[0x8]; unsigned char fc; void FUN_0078bcb0(); };
void C0078bcb0::FUN_0078bcb0() { if (fc) f0->FUN_00790ef0(); else FUN_0078baf0(this, 0x12); }
void FUN_0078baf0(int n, void *p);
struct T0078bcd0 { void FUN_00790fa0(); };
struct C0078bcd0 { T0078bcd0 *f0; char pad[0x8]; unsigned char fc; void FUN_0078bcd0(); };
void C0078bcd0::FUN_0078bcd0() { if (fc) f0->FUN_00790fa0(); else FUN_0078baf0(this, 0x13); }
struct V00784e50 { virtual void v0(void *); virtual void v1(void *); virtual void v2(void *); virtual void v3(void *); virtual void v4(void *); virtual void v5(void *); virtual void v6(void *, void *); };
struct O00784e50 { V00784e50 *f0; };
struct C00784e50 { char pad[0x194]; O00784e50 *f194; int FUN_00784e50(); };
int C00784e50::FUN_00784e50() { int r = 0; if (f194) ((V00784e50 *)f194)->v6(f194, &r); return r; }
extern "C" void *memcpy(void *, const void *, unsigned int);
struct C00784e90 { char pad[0x10]; unsigned char f10; char pad2[0x310 - 0x11]; int f310[14]; bool FUN_00784e90(int *dst); };
bool C00784e90::FUN_00784e90(int *dst) { if (f10 == 0) return false; memcpy(dst, f310, 56); return true; }
struct I007857d0 { void FUN_007855a0(int v, void *p); };
struct C007857d0 { char pad[0x244]; void *f244; char pad2[0x53c - 0x248]; I007857d0 f53c; void FUN_007857d0(int v); };
void C007857d0::FUN_007857d0(int v) { f53c.FUN_007855a0(v, &f244); }
struct I007857f0 { void FUN_00785600(int a, int b, int c, int d, void *p); };
struct C007857f0 { char pad[0x244]; void *f244; char pad2[0x53c - 0x248]; I007857f0 f53c; void FUN_007857f0(int a, int b, int c, int d); };
void C007857f0::FUN_007857f0(int a, int b, int c, int d) { f53c.FUN_00785600(a, b, c, d, &f244); }
struct VT007851a0 { char pad[0x15c]; void (__stdcall *f15c)(void *, void *); };
struct O007851a0 { VT007851a0 *f0; };
struct C007851a0 { char pad[0x30]; int f30; char pad2[0x10]; int f44[84]; O007851a0 *f194; void FUN_007851a0(int v); };
void C007851a0::FUN_007851a0(int v) { if (f30 == v) return; O007851a0 *o = f194; f30 = v; void (__stdcall *t)(void *, void *) = o->f0->f15c; t(o, (void *)f44[v]); }
struct VT007851d0 { char pad[0x170]; void (__stdcall *f170)(void *, void *); };
struct O007851d0 { VT007851d0 *f0; };
struct C007851d0 { char pad[0x34]; int f34; char pad2[0x58 - 0x38]; int f58[79]; O007851d0 *f194; void FUN_007851d0(int v); };
void C007851d0::FUN_007851d0(int v) { if (f34 == v) return; O007851d0 *o = f194; f34 = v; void (__stdcall *t)(void *, void *) = o->f0->f170; t(o, (void *)f58[v]); }
extern "C" { extern void *_g_00ae6810; }
struct Q00789060 { void *FUN_005d3ff0(int a, int b); };
struct R00789060 { void *FUN_00783690(); };
void *FUN_00789060() { void *p = ((Q00789060 *)_g_00ae6810)->FUN_005d3ff0(0x62c, 0); if (p) return ((R00789060 *)p)->FUN_00783690(); return 0; }
struct U0078b4d0 { void FUN_0078e170(void *p); };
struct T0078b4d0 { char pad[0x18]; U0078b4d0 *f18; };
struct C0078b4d0 { T0078b4d0 *f0; char pad[8]; unsigned char fc; void FUN_0078b4d0(); };
void C0078b4d0::FUN_0078b4d0() { if (fc) f0->f18->FUN_0078e170(f0); }
struct U0078b6a0 { char pad[4]; int f4; };
struct T0078b6a0 { char pad[0x1c]; U0078b6a0 *f1c; };
struct C0078b6a0 { T0078b6a0 *f0; char pad[8]; unsigned char fc; int FUN_0078b6a0(); };
int C0078b6a0::FUN_0078b6a0() { if (fc) return f0->f1c->f4; return -1; }
struct T0078b860 { int FUN_0078f080(int a); };
struct C0078b860 { T0078b860 *f0; char pad[8]; unsigned char fc; int FUN_0078b860(int a); };
int C0078b860::FUN_0078b860(int a) { if (fc) return f0->FUN_0078f080(a); return 0; }
struct U0078bad0 { char pad[0x24]; int f24; };
struct T0078bad0 { char pad[0x1c]; U0078bad0 *f1c; char pad2[0x58 - 0x20]; void *f58; };
struct C0078bad0 { T0078bad0 *f0; char pad[8]; unsigned char fc; void *FUN_0078bad0(); };
void *C0078bad0::FUN_0078bad0() { if (fc) { if (f0->f58) return (char *)f0->f58 + 8 * f0->f1c->f24; } return 0; }
struct T0078bcf0 { void FUN_0078e8e0(int a); };
struct C0078bcf0 { T0078bcf0 *f0; char pad[8]; unsigned char fc; void FUN_0078bcf0(int a); };
void C0078bcf0::FUN_0078bcf0(int a) { if (fc) { if (a) { f0->FUN_0078e8e0(a); return; } } FUN_0078baf0(this, 0x14); }
struct T0078bd90 { bool FUN_00790bb0(int a); };
struct C0078bd90 { T0078bd90 *f0; char pad[8]; unsigned char fc; bool FUN_0078bd90(int a); };
bool FUN_0078bbb0(void *p, int a);
bool C0078bd90::FUN_0078bd90(int a) { if (fc) return f0->FUN_00790bb0(a); FUN_0078bbb0(this, a); return false; }
struct U0078c040 { void FUN_0078b490(void *p); };
struct C0078c040 { char pad[8]; void *f8; void *FUN_0078c040(U0078c040 *a); };
void *C0078c040::FUN_0078c040(U0078c040 *a) { a->FUN_0078b490((char *)f8 + 8); return a; }
extern "C" { extern void *_g_00b04394; }
struct N0078c0e0 { void *f0; N0078c0e0 *f4; N0078c0e0 *f8; };
struct C0078c0e0 { N0078c0e0 *f0; N0078c0e0 *f4; N0078c0e0 *f8; void FUN_0078c0e0(); };
void C0078c0e0::FUN_0078c0e0() { if (f4) f4->f8 = f8; if (f8) f8->f4 = f4; if (this == (C0078c0e0 *)_g_00b04394) _g_00b04394 = f8; }
bool FUN_0078cbb0(float *a, float *b) { return a[0] == b[0] && a[1] == b[1] && a[2] == b[2]; }
bool FUN_0078cc60(float *a, float *b) { return a[0] == b[0] && a[1] == b[1]; }
struct S0078cc40 { int f0; int f4; };
bool FUN_0078cc40(S0078cc40 *a, S0078cc40 *b) { return a->f0 == b->f0 && a->f4 == b->f4; }
extern "C" { extern char _v_00a11d48[]; }
struct N0078c8b0 { void *f0; N0078c8b0 *f4; N0078c8b0 *f8; };
struct C0078c8b0 { void *f0; N0078c8b0 *f4; N0078c8b0 *f8; void FUN_0078c8b0(); };
void C0078c8b0::FUN_0078c8b0() { f0 = _v_00a11d48; if (f4) f4->f8 = f8; if (f8) f8->f4 = f4; if (this == (C0078c8b0 *)_g_00b04394) _g_00b04394 = f8; }
namespace N0078cc90 { void *FUN_00791a30(); }
struct L0078cc90 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270(); };
struct V0078cc90 { virtual void v0(); virtual void v1(void *); };
void FUN_0078cc90(int a) { L0078cc90 local; local.FUN_00791270(); local.f0 = 7; local.f4 = 13; local.f1c = a; ((V0078cc90 *)N0078cc90::FUN_00791a30())->v1(&local); }
struct E0078cf20 { int f0; int f4; };
E0078cf20 *FUN_0078cf20(int key, E0078cf20 *begin, E0078cf20 *end) { E0078cf20 *p = begin; if (p < end) { do { if (p->f0 == key) return p; p++; } while (p < end); } return 0; }
E0078cf20 *FUN_0078cf40(int key, E0078cf20 *begin, E0078cf20 *end) { E0078cf20 *p = begin; if (p < end) { do { if (p->f0 == key) return p; p++; } while (p < end); } return 0; }
struct S0078d0d0 { char pad[0xc]; int fc; };
int *FUN_0078d0d0(int kind, S0078d0d0 *obj, int *p) { if (kind == 4 || kind == 0) return p; if (obj) return (int *)(obj->fc + *p); if (kind == 8) return (int *)*p; return p; }
struct W0078d980 { char pad[0x2c]; int f2c; };
struct U0078d980 { char pad[8]; W0078d980 *f8; };
struct C0078d980 { char pad[4]; U0078d980 *f4; char pad2[4]; int fc; int f10; int f14; void *FUN_0078d980(void *a); };
void *__stdcall FUN_0078d570(int a, int b, int c);
void *C0078d980::FUN_0078d980(void *a) { if (f4) { if (fc) { if (f10 || f14) { int v = f4->f8->f2c; void *r = FUN_0078d570(0, v, 0); if (r) return *(void **)r; } } } return a; }
struct C0078d9c0 { char pad[4]; U0078d980 *f4; char pad2[4]; int fc; int f10; int f14; bool FUN_0078d9c0(bool a); };
bool C0078d9c0::FUN_0078d9c0(bool a) { if (f4) { if (fc) { if (f10 || f14) { int v = f4->f8->f2c; int *r = (int *)FUN_0078d570(0, v, 0); if (r) return *r > 0; } } } return a; }
struct C0078da00 { char pad[4]; U0078d980 *f4; char pad2[4]; int fc; int f10; int f14; float FUN_0078da00(float a); };
float C0078da00::FUN_0078da00(float a) { if (f4) { if (fc) { if (f10 || f14) { int v = f4->f8->f2c; float *r = (float *)FUN_0078d570(0, v, 4); if (r) return *r; } } } return a; }
extern "C" { extern char _v_00a11cb0[]; }
struct C0078afa0 { void *f0; void *FUN_0078afa0(int flags); };
void *C0078afa0::FUN_0078afa0(int flags) { f0 = (void *)_v_00a11cb0; if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char _v_00a11ce0[]; }
struct C0078afc0 { void *f0; void *FUN_0078afc0(int flags); };
void *C0078afc0::FUN_0078afc0(int flags) { f0 = (void *)_v_00a11ce0; if (flags & 1) FUN_005d4400(this); return this; }
struct C0078bc10 { C0078bc10 *f0; C0078bc10 *f4; C0078bc10 *f8; unsigned char fc; void FUN_0078bc10(); };
void C0078bc10::FUN_0078bc10() { if (f8) f8->f4 = f4; if (f4) f4->f8 = f8; f0 = 0; f8 = 0; f4 = 0; fc = 0; }
extern "C" { extern char _v_009eba28[]; }
struct S0078bdb0 { int f0; int f4; int f8; int fc; };
struct C0078bdb0 { void *f0; int f4; int f8; int fc; int f10; C0078bdb0(S0078bdb0 *src); };
C0078bdb0::C0078bdb0(S0078bdb0 *src) { f0 = (void *)_v_009eba28; f4 = src->f0; f8 = src->f4; fc = src->f8; f10 = src->fc; }
struct C0078da40 { char pad[4]; U0078d980 *f4; char pad2[4]; int fc; int f10; int f14; void *FUN_0078da40(void *a); };
void *C0078da40::FUN_0078da40(void *a) { if (f4) { if (fc) { if (f10 || f14) { int v = f4->f8->f2c; void *r = FUN_0078d570(0, v, 8); if (r) return r; } } } return a; }
struct C0078da80 { char pad[4]; U0078d980 *f4; char pad2[4]; int fc; int f10; int f14; void *FUN_0078da80(void *a); };
void *C0078da80::FUN_0078da80(void *a) { if (f4) { if (fc) { if (f10 || f14) { int v = f4->f8->f2c; void *r = FUN_0078d570(0, v, 10); if (r) return r; } } } return a; }
struct C0078db00 { char pad[4]; U0078d980 *f4; char pad2[4]; int fc; int f10; int f14; void *FUN_0078db00(void *a); };
void *C0078db00::FUN_0078db00(void *a) { if (f4) { if (fc) { if (f10 || f14) { int v = f4->f8->f2c; void *r = FUN_0078d570(0, v, 5); if (r) return r; } } } return a; }
struct C0078db40 { char pad[4]; U0078d980 *f4; char pad2[4]; int fc; int f10; int f14; void *FUN_0078db40(void *a); };
void *C0078db40::FUN_0078db40(void *a) { if (f4) { if (fc) { if (f10 || f14) { int v = f4->f8->f2c; void *r = FUN_0078d570(0, v, 1); if (r) return r; } } } return a; }
extern "C" { extern char _g_009ce2eb[]; }
struct S0078dde0 { char pad[0x10]; unsigned int f10; unsigned int f14; char pad2[0x40 - 0x18]; unsigned int f40; };
void *FUN_0078dde0(S0078dde0 *p, unsigned int n) { if (p == 0) return (void *)_g_009ce2eb; if (n < 0x60) return (void *)_g_009ce2eb; unsigned int v = p->f10; if (v < p->f14) return (void *)_g_009ce2eb; if (v > p->f40) return (void *)_g_009ce2eb; return (void *)((char *)p + v); }
struct S0078de10 { int f0; int f4; int f8; int fc; int f10; int f14; };
void *FUN_00792250();
S0078de10 *FUN_007921d0(int a, void *b, int c);
S0078de10 *FUN_0078de10(int a, int b) { S0078de10 *p = FUN_007921d0(0x18, FUN_00792250(), 2); if (p) { p->f8 = a; p->f0 = 0; p->f4 = 0; p->fc = b; p->f10 = 0; p->f14 = 0; return p; } return 0; }
struct N0078dff0 { N0078dff0 *f0; N0078dff0 *f4; };
struct C0078dff0 { char pad[0x14]; N0078dff0 *f14; void FUN_0078dff0(N0078dff0 *n); };
void C0078dff0::FUN_0078dff0(N0078dff0 *n) { n->f4 = f14; n->f0 = 0; if (f14) f14->f0 = n; f14 = n; }
struct V0078dfc0 { virtual void v0(); virtual void v1(void *); };
struct N0078dfc0 { void *f0; N0078dfc0 *f4; int f8; };
struct C0078dfc0 { char pad[0x14]; N0078dfc0 *f14; void FUN_0078dfc0(V0078dfc0 *v); };
void C0078dfc0::FUN_0078dfc0(V0078dfc0 *v) { N0078dfc0 *p = f14; while (p) { v->v1(&p->f8); p = p->f4; } }
struct C0078e200 { char pad[0x14]; void *f14; void FUN_0078e170(void *p); void FUN_0078e200(); };
void C0078e200::FUN_0078e200() { while (f14) FUN_0078e170(f14); }
struct C0078e230 { char pad[0x14]; void *f14; void FUN_0078e170(void *p); void FUN_0078e230(); };
void C0078e230::FUN_0078e230() { while (f14) FUN_0078e170(f14); }
void *FUN_0078e010(void *a, void *b, void *c);
struct R0078e350 { char pad[4]; int f4; };
struct C0078e350 { char pad[0xc]; int fc; R0078e350 *FUN_0078e2c0(void *a); int FUN_0078e350(void *a); };
int C0078e350::FUN_0078e350(void *a) { if (a == 0) return 0; R0078e350 *r = FUN_0078e2c0(a); if (r == 0) return 0; return r->f4 + fc; }
void FUN_007921f0(void *a, void *b, int c);
struct C0078e5a0 { char pad[0x14]; void *f14; void FUN_0078e170(void *p); };
void FUN_0078e5a0(C0078e5a0 *p) { while (p->f14) p->FUN_0078e170(p->f14); FUN_007921f0(p, FUN_00792250(), 2); }
extern "C" { extern char _v_00a11d5c[]; }
void FUN_00821090(void *p);
struct T0078e650 { char pad[0x10]; void *f10; };
struct C0078e650 { void *f0; T0078e650 *f4; void *f8; void *FUN_0078e650(int flags); };
void *C0078e650::FUN_0078e650(int flags) { f0 = (void *)_v_00a11d5c; f4->f10 = f8; if (flags & 1) FUN_00821090(this); return this; }
namespace N0078e710 { void *FUN_00791a30(); }
struct L0078e710 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270(); };
struct V0078e710 { virtual void v0(); virtual void v1(void *); };
void FUN_0078e710() { L0078e710 local; local.FUN_00791270(); local.f0 = 2; local.f4 = 7; ((V0078e710 *)N0078e710::FUN_00791a30())->v1(&local); }
struct U0078eff0 { char pad[0xc]; int fc; char pad2[0x1c - 0x10]; int f1c; int f20; };
struct T0078eff0 { char pad[0xc]; int *fc; };
struct C0078f160 { char pad[0x18]; T0078eff0 *f18; U0078eff0 *f1c; int FUN_0078f160(); };
int C0078f160::FUN_0078f160() { U0078eff0 *u = f1c; if (u->f1c == 0) return 0; return (int)f18->fc + u->f20; }
struct P00791040 { void FUN_00790250(); };
void FUN_00791040(P00791040 *p) { p->FUN_00790250(); FUN_007921f0(p, FUN_00792250(), 3); }
struct S00791130 { char pad[0x24]; void *f24; int f28; };
struct A00791130 { char pad[0xc]; int fc; };
struct C00791130 { void *f0; void *f4; int f8; int fc; C00791130 *FUN_00791130(void *a, A00791130 *b, S00791130 *s); };
C00791130 *C00791130::FUN_00791130(void *a, A00791130 *b, S00791130 *s) { f0 = a ? s->f24 : 0; f4 = a; f8 = s->f28 + b->fc; fc = 0; return this; }


struct C00792330 { void FUN_00792330(void *a); };
struct C0078e8e0 { void FUN_0078e8e0(void *a); };
void C0078e8e0::FUN_0078e8e0(void *a) { if (a) ((C00792330 *)((char *)this + 0x5c))->FUN_00792330(a); }
struct T0078e100 { unsigned char p[4]; int f4; };
struct C0078e100 { unsigned char p[0xc]; int fC; T0078e100 *FUN_0078e0b0(void *a); void *FUN_0078e100(void *a); };
void *C0078e100::FUN_0078e100(void *a) { T0078e100 *p = FUN_0078e0b0(a); if (!p) return 0; return (void *)(p->f4 + fC); }
struct U0078eff0b { unsigned char p[0xc]; int f1c; };
struct C0078eff0 { unsigned char p[0x18]; T0078eff0 *f18; U0078eff0b *f1c; void *FUN_0078eff0(); };
void *C0078eff0::FUN_0078eff0() { int t = f1c->f1c; if (t == -1) return 0; return *(void **)((char *)f18->fc + t + 4); }

struct T0078e900 { unsigned char p[8]; int f8; int fC; };
struct C0078e900 { unsigned char p[0x18]; T0078e900 *f18; int *f1c; void *FUN_0078e900(); };
void *C0078e900::FUN_0078e900() { int v = *f1c; T0078e900 *p = f18; return FUN_0078e010((void *)p->f8, (void *)v, (void *)p->fC); }
