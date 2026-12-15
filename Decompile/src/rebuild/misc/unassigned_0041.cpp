/* Rebuilt unit: misc/unassigned_0041.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_006663f0 { virtual ~SDD_006663f0(); };
SDD_006663f0::~SDD_006663f0() {}

int FUN_0065b3a0() { return 1652404175; }


struct C0065ae10 { char pad[0x13e]; unsigned char flags; void FUN_0065ae10(bool b); };
void C0065ae10::FUN_0065ae10(bool b) { if (b) flags |= 1; else flags &= ~1; }

struct C0065ae30 { char pad[0x13e]; unsigned char flags; void FUN_0065ae30(bool b); };
void C0065ae30::FUN_0065ae30(bool b) { if (b) flags |= 2; else flags &= ~2; }

struct C0065aed0 { char pad[0x123]; unsigned char flags; void FUN_0065aed0(bool b); };
void C0065aed0::FUN_0065aed0(bool b) { if (b) flags |= 0x20; else flags &= ~0x20; }
struct C0065af10 { char pad[0x123]; unsigned char flags; void FUN_0065af10(unsigned int v); };
void C0065af10::FUN_0065af10(unsigned int v) { if (v > 1) flags |= 0x80; else flags &= 0x7f; }
struct C0065ad50 { char pad[0x4]; int f4; int FUN_0065ad50(unsigned int v); };
int C0065ad50::FUN_0065ad50(unsigned int v) { if (v > f4) f4 = 0; else f4 -= v; return f4; }
struct C0065add0 { char pad[0x120]; unsigned char f120; float FUN_0065add0(); };
extern "C" { extern double d_0065add0; }
float C0065add0::FUN_0065add0() { return f120 * d_0065add0; }

struct C0065b390 { int FUN_0065b390(int v); };
int C0065b390::FUN_0065b390(int v) { return 0x9ce2eb; }
struct C0065b3f0 { char pad[0x127]; unsigned char f127; char pad2[8]; int f130; void FUN_0065b3f0(int v); };
void C0065b3f0::FUN_0065b3f0(int v) { f130 = (f127 << 24) | (v & 0xffffff); }
struct C0065b410 { char pad[0x13a]; unsigned short f13a; float FUN_0065b410(); };
extern "C" { extern double d_0065b410; }
float C0065b410::FUN_0065b410() { return f13a / d_0065b410; }

struct C0065b110 { char pad[0xdc]; unsigned short flags; void FUN_0065b110(bool b); };
void C0065b110::FUN_0065b110(bool b) { if (b) flags |= 0x400; else flags &= 0xfbff; }
struct T0065bc10 { char pad[0x68]; unsigned short f68; };
struct U0065bc10 { char pad[0x114]; T0065bc10 *f114; };
struct C0065bc10 { char pad[0xb4]; U0065bc10 *fb4; bool FUN_0065bc10(); };
bool C0065bc10::FUN_0065bc10() { T0065bc10 *t = fb4->f114; return t ? ((t->f68 >> 7) & 1) : 0; }

struct C00667640 { int FUN_00667640(int v); };
int C00667640::FUN_00667640(int v) { return 0x9f6604; }

struct C00663200 { char pad[0x16]; unsigned short flags; void FUN_00663200(bool b); };
void C00663200::FUN_00663200(bool b) { if (b) flags |= 0x8000; else flags &= 0x7fff; flags |= 0x80; }
struct C00663230 { char pad[0x16]; unsigned short f16; bool FUN_00663230(); };
bool C00663230::FUN_00663230() { return (f16 & 0x8000) != 0 && (f16 & 0x80) != 0; }
struct C006631b0 { char pad[0x20]; int f20; char pad2[6]; unsigned short f2a; void FUN_006631b0(unsigned char b); };
void C006631b0::FUN_006631b0(unsigned char b) { f20 = (b << 24) | (f20 & 0xffffff); f2a |= 0x400; }

extern "C" { extern double d_0065adf0; extern double d_0065af70; }
struct C0065adf0 { char pad[0x121]; unsigned char f121; float FUN_0065adf0(); };
float C0065adf0::FUN_0065adf0() { return f121 * d_0065adf0; }
struct C0065af70 { char pad[0x128]; short f128; float FUN_0065af70(); };
float C0065af70::FUN_0065af70() { return f128 / d_0065af70; }
struct C0065aef0 { char pad[0x123]; unsigned char f123; void FUN_0065aef0(bool b); };
void C0065aef0::FUN_0065aef0(bool b) { if (b) f123 |= 0x40; else f123 &= ~0x40; }
struct C0065b020 { char pad[0xdc]; unsigned short fdc; void FUN_0065b020(bool b); };
void C0065b020::FUN_0065b020(bool b) { if (b) fdc |= 0x10; else fdc &= ~0x10; }
struct C0065b3b0 { char pad[0xdc]; unsigned short fdc; void FUN_0065b3b0(); };
void C0065b3b0::FUN_0065b3b0() { fdc |= 0x2000; }

struct C0065b050 { char pad[0xdc]; unsigned short fdc; void FUN_0065b050(bool b); };
void C0065b050::FUN_0065b050(bool b) { if (b) fdc |= 0x20; else fdc &= ~0x20; }
struct C0065b080 { char pad[0xdc]; unsigned short fdc; void FUN_0065b080(bool b); };
void C0065b080::FUN_0065b080(bool b) { if (b) fdc |= 0x8; else fdc &= ~0x8; }
struct C0065b0b0 { char pad[0xdc]; unsigned short fdc; void FUN_0065b0b0(bool b); };
void C0065b0b0::FUN_0065b0b0(bool b) { if (b) fdc |= 0x100; else fdc &= ~0x100; }
struct C0065b0e0 { char pad[0xdc]; unsigned short fdc; void FUN_0065b0e0(bool b); };
void C0065b0e0::FUN_0065b0e0(bool b) { if (b) fdc |= 0x200; else fdc &= ~0x200; }
struct C0065b140 { char pad[0xdc]; unsigned short fdc; void FUN_0065b140(bool b); };
void C0065b140::FUN_0065b140(bool b) { if (b) fdc |= 0x800; else fdc &= ~0x800; }
void FUN_00660b60();
void __stdcall FUN_005d4400(void *p);
struct C00660f90 { void FUN_00660b60(); void *FUN_00660f90(int flags); };
void *C00660f90::FUN_00660f90(int flags) { FUN_00660b60(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_00660b60();
void __stdcall FUN_005d4400(void *p);
void FUN_0065f9e0();
void FUN_0065fa50() { FUN_0065f9e0(); }
