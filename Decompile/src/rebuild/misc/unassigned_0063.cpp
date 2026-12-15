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
struct C0078e620 { char pad[0xc]; int fc; unsigned char f10; void FUN_0078e620(int v); };
void C0078e620::FUN_0078e620(int v) { if (v == fc) { unsigned char t = 1; f10 = t; } }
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
