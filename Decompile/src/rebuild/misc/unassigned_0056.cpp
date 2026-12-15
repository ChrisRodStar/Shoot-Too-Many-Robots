/* Rebuilt unit: misc/unassigned_0056.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0072eb70 { unsigned char p[4]; int v; int get(); };
int S_0072eb70::get() { return v; }
struct S_007329c0 { unsigned char p[8]; int v; int get(); };
int S_007329c0::get() { return v; }

struct F_0072ea00 { unsigned char p[36]; float v; float get(); };
float F_0072ea00::get() { return v; }
extern "C" { extern char v_0072f470[]; }
struct C0072f470 { void FUN_72f3b0(); void FUN_0072f470(); };
void C0072f470::FUN_0072f470() { *(void **)this = (void *)v_0072f470; FUN_72f3b0(); }
void FUN_00820e60(void *p);
struct C0072e4b0 { void *f0; void FUN_0073cfd0(); void FUN_0072e4b0(); };
void C0072e4b0::FUN_0072e4b0() { FUN_0073cfd0(); if (f0) FUN_00820e60(f0); }
void FUN_00820e60(void *p);
void FUN_00732c50();
void FUN_00732fb0() { FUN_00732c50(); }
struct C0072ea30 { int f0; int *FUN_0072ea30(); };
int *C0072ea30::FUN_0072ea30() { return (int *)f0; }
struct C0072c910 { unsigned char p[0x90]; int f90; void *FUN_0072c910(); };
void *C0072c910::FUN_0072c910() { return &f90; }
struct C0072ea40 { unsigned char p[8]; int f8; int fC; void FUN_0072ea40(int a, int b); };
void C0072ea40::FUN_0072ea40(int a, int b) { f8 = a; fC = b; }
struct C0072c4a0 { int f0; int f4; int f8; C0072c4a0 *FUN_0072c4a0(); };
C0072c4a0 *C0072c4a0::FUN_0072c4a0() { f0 = -1; f4 = 0; f8 = 0; return this; }
struct C007383f0 { unsigned char p[0xc]; float fC; float f10; C007383f0 *FUN_007383f0(); };
C007383f0 *C007383f0::FUN_007383f0() { fC = 0.0f; f10 = 0.0f; return this; }
struct T00732980 { bool FUN_00748900(); };
struct C00732980 { unsigned char p[8]; T00732980 *f8; bool FUN_00732980(); };
bool C00732980::FUN_00732980() { if (f8) return f8->FUN_00748900(); return false; }
struct T00732990 { bool FUN_00748910(); };
struct C00732990 { unsigned char p[8]; T00732990 *f8; bool FUN_00732990(); };
bool C00732990::FUN_00732990() { if (f8) return f8->FUN_00748910(); return false; }
struct T007329a0 { int FUN_00748fb0(); };
struct C007329a0 { unsigned char p[8]; T007329a0 *f8; int FUN_007329a0(); };
int C007329a0::FUN_007329a0() { if (f8) return f8->FUN_00748fb0(); return 0; }
struct T007329b0 { int FUN_00748fd0(); };
struct C007329b0 { unsigned char p[8]; T007329b0 *f8; int FUN_007329b0(); };
int C007329b0::FUN_007329b0() { if (f8) return f8->FUN_00748fd0(); return 0; }
extern short _g_00b03044;
extern short _g_00b0302c;
void __stdcall FUN_0072f800(short *o) { *o = _g_00b03044; }
void __stdcall FUN_0072f820(short *o) { *o = _g_00b0302c; }
void FUN_005d0fa0(void *p);
struct C00736bb0 { unsigned char p[8]; void FUN_00736bb0(); };
void C00736bb0::FUN_00736bb0() { FUN_005d0fa0((char *)this + 8); }
struct C008382f0x { void FUN_008382f0(int v); void FUN_00838300(int v); };
void FUN_0072c7a0(void *p, bool b) { C008382f0x *o = (C008382f0x *)((char *)p + 0x14); if (b) o->FUN_008382f0(0x20); else o->FUN_00838300(-0x21); }
void FUN_0072c7f0(void *p, bool b) { C008382f0x *o = (C008382f0x *)((char *)p + 0x14); if (b) o->FUN_008382f0(0x40); else o->FUN_00838300(-0x41); }
void FUN_0072c750(void *p, int v) { ((C008382f0x *)((char *)p + 0x14))->FUN_008382f0(v); }
struct C0072f8c0 { unsigned char p[0xe4]; short fe4; short FUN_0072f8c0(); };
short C0072f8c0::FUN_0072f8c0() { return fe4; }
extern int _vt_00a012a0;
struct C0072f540 { void FUN_0072f480(int a); C0072f540 *FUN_0072f540(); };
C0072f540 *C0072f540::FUN_0072f540() { FUN_0072f480(1); *(void **)this = &_vt_00a012a0; return this; }
