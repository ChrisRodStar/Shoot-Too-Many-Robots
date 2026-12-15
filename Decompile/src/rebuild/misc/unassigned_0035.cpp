/* Rebuilt unit: misc/unassigned_0035.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_00610540 { unsigned char p[140]; int v; int get(); };
int S_00610540::get() { return v; }
int FUN_0061b0b0() { return 33792; }
struct S_0061b6f0 { unsigned char p[184]; int v; int get(); };
int S_0061b6f0::get() { return v; }
struct S_0061b710 { unsigned char p[208]; int v; int get(); };
int S_0061b710::get() { return v; }

struct C006122d0 { void FUN_006122d0(float* p); };
void C006122d0::FUN_006122d0(float* p) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; }
struct C006160e0 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; C006160e0(int a, int b, int c); };
C006160e0::C006160e0(int a, int b, int c) { f0 = 0; f4 = 0; fc = 0; f10 = b; f8 = 0x32; f14 = 0; f18 = 0; f1c = 0; f20 = b; f24 = (int)&f24; f28 = (int)&f24; f2c = c; f30 = a; }

struct C0061b130 { void FUN_0061b130(float* p); };
void C0061b130::FUN_0061b130(float* p) { p[0] = 0; p[1] = 0; p[2] = 1; p[3] = 1; }
struct C0061b720 { char pad[0x1d8]; unsigned char f1d8; int FUN_0061b720(); };
int C0061b720::FUN_0061b720() { return (f1d8 >> 1) & 1; }
struct T0061b0d0 { char pad[0x28]; int f28; };
struct M0061b0d0 { char pad[0x20]; T0061b0d0* f20; };
struct C0061b0d0 { char pad[0x10]; M0061b0d0* f10; int FUN_0061b0d0(); };
int C0061b0d0::FUN_0061b0d0() { return f10->f20->f28; }
struct T0061b0e0 { char pad[0x24]; int f24; };
struct M0061b0e0 { char pad[0x20]; T0061b0e0* f20; };
struct C0061b0e0 { char pad[0x10]; M0061b0e0* f10; int FUN_0061b0e0(); };
int C0061b0e0::FUN_0061b0e0() { return (f10->f20->f24 & ~3) + 8; }

struct C0061e070 { float f0; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; void FUN_0061e070(); };
void C0061e070::FUN_0061e070() { f0 = 1; f8 = 1; f10 = 1; f18 = 1; f4 = 0; fc = 0; f14 = 0; f1c = 0; }
struct C0061e150 { float f0; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; C0061e150(); };
C0061e150::C0061e150() { f0 = 1; f8 = 1; f10 = 1; f18 = 1; f4 = 0; fc = 0; f14 = 0; f1c = 0; }
void FUN_00610600();
void FUN_0061b150();
void FUN_0061b2d0();
void FUN_0061b7c0();
void __stdcall FUN_005d4400(void *p);
struct C00612450 { void FUN_00610600(); void *FUN_00612450(int flags); };
void *C00612450::FUN_00612450(int flags) { FUN_00610600(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0061b370 { void FUN_0061b2d0(); void *FUN_0061b370(int flags); };
void *C0061b370::FUN_0061b370(int flags) { FUN_0061b2d0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0061b390 { void FUN_0061b150(); void *FUN_0061b390(int flags); };
void *C0061b390::FUN_0061b390(int flags) { FUN_0061b150(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0061bb40 { void FUN_0061b7c0(); void *FUN_0061bb40(int flags); };
void *C0061bb40::FUN_0061bb40(int flags) { FUN_0061b7c0(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_0061aad0();
void FUN_0061ab40() { FUN_0061aad0(); }
struct V0061b070 { virtual void *d0(); virtual void *d1(); virtual void *d2(); virtual void *d3(); virtual void *d4(); virtual void *d5(); virtual void *d6(); virtual void *d7(); virtual void *v8(); };
struct C0061b070 { char pad[0x10]; V0061b070 *f10; void *FUN_0061b070(); };
void *C0061b070::FUN_0061b070() { return f10->v8(); }
struct V0061b080 { virtual void *d0(); virtual void *d1(); virtual void *d2(); virtual void *d3(); virtual void *d4(); virtual void *d5(); virtual void *d6(); virtual void *d7(); virtual void *d8(); virtual void *d9(); virtual void *d10(); virtual void *d11(); virtual void *d12(); virtual void *d13(); virtual void *d14(); virtual void *d15(); virtual void *d16(); virtual void *v17(); };
struct C0061b080 { char pad[0x10]; V0061b080 *f10; void *FUN_0061b080(); };
void *C0061b080::FUN_0061b080() { return f10->v17(); }
