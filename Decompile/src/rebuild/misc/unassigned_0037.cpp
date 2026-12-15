/* Rebuilt unit: misc/unassigned_0037.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_006274d0 { unsigned char p[108]; int v; int get(); };
int S_006274d0::get() { return v; }
struct S_006344e0 { unsigned char p[2548]; int v; int get(); };
int S_006344e0::get() { return v; }
struct S_006344f0 { unsigned char p[192]; int v; int get(); };
int S_006344f0::get() { return v; }
struct S_00634500 { unsigned char p[196]; int v; int get(); };
int S_00634500::get() { return v; }
struct S_00634540 { unsigned char p[2552]; int v; int get(); };
int S_00634540::get() { return v; }
struct S_00634560 { unsigned char p[20]; int v; int get(); };
int S_00634560::get() { return v; }

struct SDD_00626c60 { virtual ~SDD_00626c60(); };
SDD_00626c60::~SDD_00626c60() {}
struct SDD_00627ba0 { virtual ~SDD_00627ba0(); };
SDD_00627ba0::~SDD_00627ba0() {}
struct C00634510 { char pad[0x960]; int f; void FUN_00634510(int v); };
void C00634510::FUN_00634510(int v) { f = v; }
struct C00634550 { char pad[0x9f8]; int f; void FUN_00634550(int v); };
void C00634550::FUN_00634550(int v) { f = v; }

struct C006276c0 { char pad[0xab4]; unsigned fab4; int FUN_006276c0(); };
int C006276c0::FUN_006276c0() { return (fab4 >> 20) & 1; }
struct C00627920 { char pad[0xab4]; unsigned fab4; int FUN_00627920(bool b); };
int C00627920::FUN_00627920(bool b) { int o = (fab4 >> 10) & 1; if (b) fab4 &= ~0x400; return o; }
struct C00627b90 { int f0; unsigned char f4; C00627b90(); };
C00627b90::C00627b90() { f0 = (int)0x9f517c; f4 = 0; }

struct C006344c0 { char pad[0x9f4]; int f9f4; void FUN_006344c0(unsigned v); };
void C006344c0::FUN_006344c0(unsigned v) { unsigned n = v; if (n > 4) n = 4; f9f4 = n; }
struct C006345d0 { char pad[0xab4]; unsigned fab4; void FUN_006345d0(bool b); };
void C006345d0::FUN_006345d0(bool b) { if (b) fab4 |= 4; else fab4 &= ~4; }
struct C006345f0 { char pad[0xab4]; unsigned fab4; void FUN_006345f0(bool b); };
void C006345f0::FUN_006345f0(bool b) { if (b) fab4 |= 0x40; else fab4 &= ~0x40; }
struct C00634610 { char pad[0x118]; int* f118; int* FUN_00634610(); };
int* C00634610::FUN_00634610() { return f118 ? f118 + 2 : 0; }
void FUN_005d4a60();
void FUN_0062a790();
void FUN_0062aa60();
void FUN_0062ae10();
void FUN_0062c0b0();
void FUN_006302a0();
void FUN_00631800();
void FUN_00637050();
void FUN_00821090(void *p);
void __stdcall FUN_005d4400(void *p);
extern "C" { extern char v_00627ee0[]; }
struct C00627ee0 { void FUN_005d4a60(); void *FUN_00627ee0(int flags); };
void *C00627ee0::FUN_00627ee0(int flags) { *(void **)this = (void *)v_00627ee0; FUN_005d4a60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0062a810 { void FUN_0062a790(); void *FUN_0062a810(int flags); };
void *C0062a810::FUN_0062a810(int flags) { FUN_0062a790(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0062aae0 { void FUN_0062aa60(); void *FUN_0062aae0(int flags); };
void *C0062aae0::FUN_0062aae0(int flags) { FUN_0062aa60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0062ae80 { void FUN_0062ae10(); void *FUN_0062ae80(int flags); };
void *C0062ae80::FUN_0062ae80(int flags) { FUN_0062ae10(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0062c130 { void FUN_0062c0b0(); void *FUN_0062c130(int flags); };
void *C0062c130::FUN_0062c130(int flags) { FUN_0062c0b0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00630770 { void FUN_006302a0(); void *FUN_00630770(int flags); };
void *C00630770::FUN_00630770(int flags) { FUN_006302a0(); if (flags & 1) FUN_00821090(this); return this; }
struct C00631b10 { void FUN_00631800(); void *FUN_00631b10(int flags); };
void *C00631b10::FUN_00631b10(int flags) { FUN_00631800(); if (flags & 1) FUN_00821090(this); return this; }
struct C00637640 { void FUN_00637050(); void *FUN_00637640(int flags); };
void *C00637640::FUN_00637640(int flags) { FUN_00637050(); if (flags & 1) FUN_005d4400(this); return this; }
void __stdcall FUN_006a37b0(void *p, int n);
void __stdcall FUN_00631880(void *p) { FUN_006a37b0(p, 6); }
void __stdcall FUN_0062ff40(void *p, int n);
void __stdcall FUN_00631890(void *p) { FUN_0062ff40(p, 6); }
void __stdcall FUN_006318a0(void *p, int n);
void __stdcall FUN_00631b00(void *p) { FUN_006318a0(p, 6); }
