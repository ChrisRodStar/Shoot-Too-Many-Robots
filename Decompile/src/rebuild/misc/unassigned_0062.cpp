/* Rebuilt unit: misc/unassigned_0062.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0077f210 { int v; S_0077f210(); };
S_0077f210::S_0077f210() : v(10514216) {}
struct C00783c40 { char pad[0x4f4]; int f; void FUN_00783c40(int v); };
void C00783c40::FUN_00783c40(int v) { f = v; }

struct C007791b0 { char pad[0x20]; float f20; float f24; char pad2[0x4]; float f2c; float f30; C007791b0(); };
C007791b0::C007791b0() { f20 = 0; f24 = 0; f2c = 0; f30 = 0; }
struct C0077d960 { char pad[0x44]; unsigned short *f44; int f48; void FUN_0077d960(unsigned short *o, int i); };
void C0077d960::FUN_0077d960(unsigned short *o, int i) { *o = (i >= 0 && i < ((f48 - (int)f44) >> 1)) ? f44[i] : 0; }
int FUN_0077c5f0(int x) { int r = x & 1; if (x & 2) r |= 2; if (x & 4) r |= 4; return r; }

struct C00783580 { char pad[0x38]; unsigned char f38; int FUN_00783580(); };
int C00783580::FUN_00783580() { return (f38 != 0) + 1; }

struct C007847f0 { char pad[0x53c]; int f53c; char pad2[0x56c - 0x540]; int f56c; void FUN_007847f0(); };
void C007847f0::FUN_007847f0() { f53c = 0; f56c = 0; }
struct C00784800 { char pad[0x5b4]; int f5b4; char pad2[0x5e4 - 0x5b8]; int f5e4; void FUN_00784800(); };
void C00784800::FUN_00784800() { f5b4 = 0; f5e4 = 0; }
struct C00783fe0 { char pad[0x18]; unsigned char f18; };

extern "C" int *_g_00ac99fc;
struct C00783fe0m { int f0; char pad[0x2c - 0x4]; unsigned char f2c; bool FUN_00783fe0(C00783fe0 *o); };
bool C00783fe0m::FUN_00783fe0(C00783fe0 *o) { if (o->f18) return 0; if (f0 != 2 && f0 != 3) return 0; int i = ((int *)o)[0x38 / 4] * 3; if (!_g_00ac99fc[i]) return 0; return f2c; }
void FUN_0077b410();
void FUN_0077e6a0();
void FUN_00782e80();
void FUN_00783530();
void FUN_00783590();
void FUN_00821090(void *p);
void __stdcall FUN_005d4400(void *p);
struct C0077b580 { void FUN_0077b410(); void *FUN_0077b580(int flags); };
void *C0077b580::FUN_0077b580(int flags) { FUN_0077b410(); if (flags & 1) FUN_00821090(this); return this; }
struct C0077f080 { void FUN_0077e6a0(); void *FUN_0077f080(int flags); };
void *C0077f080::FUN_0077f080(int flags) { FUN_0077e6a0(); if (flags & 1) FUN_00821090(this); return this; }
struct C00783630 { void FUN_00783530(); void *FUN_00783630(int flags); };
void *C00783630::FUN_00783630(int flags) { FUN_00783530(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00783650 { void FUN_00782e80(); void *FUN_00783650(int flags); };
void *C00783650::FUN_00783650(int flags) { FUN_00782e80(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00783670 { void FUN_00783590(); void *FUN_00783670(int flags); };
void *C00783670::FUN_00783670(int flags) { FUN_00783590(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char v_0077b5a0[]; }
struct C0077b5a0 { void FUN_0077b5a0(); };
void C0077b5a0::FUN_0077b5a0() { *(void **)this = (void *)v_0077b5a0; }
extern "C" { extern char v_0077b5b0[]; }
struct C0077b5b0 { void FUN_0077b5b0(); };
void C0077b5b0::FUN_0077b5b0() { *(void **)this = (void *)v_0077b5b0; }
