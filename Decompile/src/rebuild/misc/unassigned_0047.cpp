/* Rebuilt unit: misc/unassigned_0047.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_006ba350 { virtual ~SDD_006ba350(); };
SDD_006ba350::~SDD_006ba350() {}

struct I_006afbf0 { unsigned char p[0x18]; unsigned char f18; };
struct C006afbf0 { unsigned char p[0x14]; I_006afbf0* f14; void FUN_006afbf0(int, int, int, int); };
void C006afbf0::FUN_006afbf0(int, int, int, int) { if (f14) { f14->f18 = 1; } }

struct C006afc00 { unsigned char p[0x13d]; unsigned char f13d; unsigned char p2[1]; unsigned char f13f; void FUN_006afc00(); };
void C006afc00::FUN_006afc00() { if ((f13d & 1) == 0) { f13d |= 1; f13f |= 2; } }

struct C006afc20 { unsigned char p[0x13d]; unsigned char f13d; unsigned char p2[1]; unsigned char f13f; void FUN_006afc20(); };
void C006afc20::FUN_006afc20() { if ((f13d & 2) == 0) { f13d |= 2; f13f |= 2; } }

struct C006afc40 { unsigned char p[0x13d]; unsigned char f13d; unsigned char p2[1]; unsigned char f13f; void FUN_006afc40(); };
void C006afc40::FUN_006afc40() { if ((f13d & 8) == 0) { f13d |= 8; f13f |= 2; } }

struct C006afc60 { unsigned char p[0x13d]; unsigned char f13d; unsigned char p2[1]; unsigned char f13f; void FUN_006afc60(); };
void C006afc60::FUN_006afc60() { if (f13d & 8) { f13d &= ~8; f13f |= 2; } }

struct C006afb90 { unsigned char p[0x13f]; unsigned char f13f; void FUN_006afb90(int); };
void C006afb90::FUN_006afb90(int a) { if (a & 0x100) { f13f |= 2; } else { f13f |= 1; } }

struct I_006afc80 { unsigned char p[0x18]; unsigned char f18; unsigned char f19; };
struct C006afc80 { unsigned char p[0x14]; I_006afc80* f14; void FUN_006afc80(int); };
void C006afc80::FUN_006afc80(int) { I_006afc80* t = f14; if (t) { t->f18 = 0; t->f19 = 0; } }





struct C006afbb0 { int f0; unsigned char p1[4]; int f8; unsigned char p2[4]; float f10; unsigned char p3[0x24]; int f38; int f3c; float f40; float f44; float f48; unsigned char p4[0x4c]; int f98; int f9c; unsigned char p5[4]; unsigned char fa4; unsigned char fa5; unsigned char p6[2]; int fa8; void FUN_006afbb0(); };
void C006afbb0::FUN_006afbb0() { f48 = 0.0f; f0 = 0; f44 = 0.0f; fa5 = 0; f40 = 0.0f; fa4 = 0; f10 = 0.0f; f38 = 0; f3c = 0; f9c = 0; f98 = 0; fa8 = 0; f8 = 0; }


struct S006ba370 { int f0; int f4; int f8; };
void FUN_006ba370(S006ba370* a, unsigned int n) { S006ba370* p = a; while (n > 0) { if (p) { p->f0 = 11; p->f4 = 0; p->f8 = 0; } ++p; --n; } }

struct V_006afb60 { virtual void vf00(); virtual void vf01(int); virtual int vf02(); };

struct C006afb70 { unsigned char p[0x24]; V_006afb60* f24; void FUN_006afb70(int, int, int); };
void C006afb70::FUN_006afb70(int, int, int) { f24->vf01(2); }

struct C006afb80 { unsigned char p[0x24]; V_006afb60* f24; void FUN_006afb80(int, int); };
void C006afb80::FUN_006afb80(int, int) { f24->vf01(2); }

struct C006b7320 { unsigned char p[0x38]; double f38; unsigned char p2[0x28]; unsigned short f68; void FUN_006b7320(bool, bool); };
void C006b7320::FUN_006b7320(bool a, bool b) { if (((unsigned char)f68 & 1) == 0) { if (a) { f68 |= 8; } else { f68 &= ~8; } } else { f68 &= ~8; } f38 = 0.0; if (b) { f68 |= 0x10; } }

struct C006b7360 { unsigned char p[0x68]; unsigned short f68; void FUN_006b7360(int, int, int); };
void C006b7360::FUN_006b7360(int, int, int c) { if ((c & 1) == 0) { unsigned short w = f68; bool b1 = ((w >> 1) & 1) != 0; bool b2 = ((w >> 5) & 1) != 0; if (b1 && b2) { w &= ~0x20; f68 = w; } } }


extern "C" { extern unsigned short d_009f0240[]; }
int __stdcall FUN_006b9df0(unsigned short c) { int node = d_009f0240[c >> 8]; if (node == 0) { return 0; } if (node == 1) { return 1; } return (d_009f0240[node + ((c >> 4) & 0xf)] & (1 << (c & 0xf))) != 0; }

extern "C" { extern unsigned short d_009efe80[]; }
int __stdcall FUN_006b9e40(unsigned short c) { int node = d_009efe80[c >> 8]; if (node == 0) { return 0; } if (node == 1) { return 1; } return (d_009efe80[node + ((c >> 4) & 0xf)] & (1 << (c & 0xf))) != 0; }

extern "C" { extern unsigned short d_009f04c0[]; }
int __stdcall FUN_006b9e90(unsigned short c) { int node = d_009f04c0[c >> 8]; if (node == 0) { return 0; } if (node == 1) { return 1; } return (d_009f04c0[node + ((c >> 4) & 0xf)] & (1 << (c & 0xf))) != 0; }

extern "C" { extern unsigned short d_009ef7e0[]; }
int __stdcall FUN_006b9ee0(unsigned short c) { int node = d_009ef7e0[c >> 8]; if (node == 0) { return 0; } if (node == 1) { return 1; } return (d_009ef7e0[node + ((c >> 4) & 0xf)] & (1 << (c & 0xf))) != 0; }

struct C006b9da0 { unsigned short* f0; int f4; void FUN_006b9da0(); };
void C006b9da0::FUN_006b9da0() { int len = f4; if (len > 0 && f0[len - 1] == 0) { --len; } int i = len - 1; while (i >= 0) { unsigned short ch = f0[i]; if (ch != 0xa && ch != 0xd) { break; } --f4; f0[i] = 0; --i; } }




struct Sub_006b7270 { int f0; int f4; int f8; unsigned char fc; unsigned char p[3]; };
struct C006b7270 { Sub_006b7270 subs[5]; unsigned char f50; void FUN_006b7270(C006b7270*); };
void C006b7270::FUN_006b7270(C006b7270* a) { if (a->f50 & 1) { f50 |= 1; subs[0].f0 = a->subs[0].f0; subs[0].f4 = a->subs[0].f4; subs[0].f8 = a->subs[0].f8; subs[0].fc = a->subs[0].fc; } if (a->f50 & 2) { f50 |= 2; subs[1].f0 = a->subs[1].f0; subs[1].f4 = a->subs[1].f4; subs[1].f8 = a->subs[1].f8; subs[1].fc = a->subs[1].fc; } if (a->f50 & 4) { f50 |= 4; subs[2].f0 = a->subs[2].f0; subs[2].f4 = a->subs[2].f4; subs[2].f8 = a->subs[2].f8; subs[2].fc = a->subs[2].fc; } if (a->f50 & 8) { f50 |= 8; subs[3].f0 = a->subs[3].f0; subs[3].f4 = a->subs[3].f4; subs[3].f8 = a->subs[3].f8; subs[3].fc = a->subs[3].fc; } if (a->f50 & 0x10) { f50 |= 0x10; subs[4].f0 = a->subs[4].f0; subs[4].f4 = a->subs[4].f4; subs[4].f8 = a->subs[4].f8; subs[4].fc = a->subs[4].fc; } }






extern "C" { extern double d_009ced18; }
struct C006b0490 { unsigned char p[0x13a]; unsigned short f13a; unsigned char p2[3]; unsigned char f13f; void FUN_006b0490(float); };
void C006b0490::FUN_006b0490(float x) { if (x == 1.0f) { f13f &= ~4; f13a = 20; } else { f13f |= 4; f13a = (unsigned short)(x * d_009ced18); } }
void FUN_006adef0();
void FUN_006af8e0() { FUN_006adef0(); }
void FUN_006af780();
void FUN_006b3070();
void FUN_006b9b70();
void __stdcall FUN_005d4400(void *p);
struct C006af7e0 { void FUN_006af780(); void *FUN_006af7e0(int flags); };
void *C006af7e0::FUN_006af7e0(int flags) { FUN_006af780(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006b3620 { void FUN_006b3070(); void *FUN_006b3620(int flags); };
void *C006b3620::FUN_006b3620(int flags) { FUN_006b3070(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006b9c80 { void FUN_006b9b70(); void *FUN_006b9c80(int flags); };
void *C006b9c80::FUN_006b9c80(int flags) { FUN_006b9b70(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006b7a50 { char pad[0x30]; void *f30; void FUN_006b7990(); void FUN_006b7a50(void *p); };
void C006b7a50::FUN_006b7a50(void *p) { f30 = p; FUN_006b7990(); }
struct C006b9ca0 { void *f0; char pad[4]; void *f8; void FUN_006b9ca0(); };
void C006b9ca0::FUN_006b9ca0() { if (f0 != f8 && f0) FUN_005d4400(f0); }
struct B006afef0 { void FUN_006a7f10(int v); };
struct C006afef0 { char pad[8]; B006afef0 *f8; int FUN_006afef0(int v); };
int C006afef0::FUN_006afef0(int v) { f8->FUN_006a7f10(v); return v; }
void __stdcall FUN_006b8570(void *p, int n);

struct T006ab2e0 { int f0; int f4; int FUN_006aafd0(int); };
struct C006ab2e0 { T006ab2e0* f0; int f4; int FUN_006ab2e0(); };
int C006ab2e0::FUN_006ab2e0() { if (f4 >= 0 && (unsigned)f4 < (unsigned)f0->f4) { return f0->FUN_006aafd0(f4); } return f4; }

struct S006ab300 { unsigned char p[0x14]; void FUN_006aad70(int); };
struct C006ab300 { unsigned char p[4]; int f4; unsigned char p2[8]; S006ab300 f10; unsigned short f24; void FUN_006ab300(); };
void C006ab300::FUN_006ab300() { f4 = 0; f10.FUN_006aad70(0); ++f24; }

struct C006ad880 { int FUN_006acb70(int, int, int, int, int); int FUN_006ad880(int, int, int, int); };
int C006ad880::FUN_006ad880(int a, int b, int c, int d) { return FUN_006acb70(a, b, 1, c, d); }

struct C006ad980 { unsigned char p[0x18]; int f18; int f1c; int FUN_006ac8e0(int, int, int, int, int); int FUN_006ad980(int, int, int); };
int C006ad980::FUN_006ad980(int a, int b, int c) { return FUN_006ac8e0(a, b, c, f1c, f18); }

struct C006adc40 { unsigned char p[0x18]; int f18; int f1c; int FUN_006acef0(int, int, int, int, int, int); int FUN_006adc40(int, int, int, int); };
int C006adc40::FUN_006adc40(int a, int b, int c, int d) { return FUN_006acef0(a, b, c, d, f1c, f18); }

struct C006ad9a0 { unsigned char p[0x18]; int f18; int f1c; void FUN_006ad770(); int FUN_006ac8e0(int, int, int, int, int); int FUN_006ad9a0(int, int); };
int C006ad9a0::FUN_006ad9a0(int a, int b) { FUN_006ad770(); return FUN_006ac8e0(a, b, 1, f1c, f18); }

struct C006ad9d0 { unsigned char p[0x18]; int f18; int f1c; void FUN_006ad770(); int FUN_006acb70(int, int, int, int, int); int FUN_006ad9d0(int, int); };
int C006ad9d0::FUN_006ad9d0(int a, int b) { FUN_006ad770(); return FUN_006acb70(a, b, 1, f1c, f18); }

extern "C" { extern int _g_00ae6810; }
struct S006afa10 { unsigned char p[4]; void FUN_005df6a0(int); };
struct C006afa10 { int f0; S006afa10 f4; void* FUN_006afa10(int); };
void* C006afa10::FUN_006afa10(int a) { f0 = a; f4.FUN_005df6a0(_g_00ae6810); return this; }

struct C006afd50 { unsigned char p[0x16]; union { unsigned char b16; unsigned short w16; }; bool FUN_006afd50(); };
bool C006afd50::FUN_006afd50() { return (b16 & 1) && ((w16 & 0x600) == 0x200); }

struct C006afd80 { unsigned char p[0x16]; union { unsigned char b16; unsigned short w16; }; bool FUN_006afd80(); };
bool C006afd80::FUN_006afd80() { return (b16 & 1) && ((w16 & 0x600) == 0x600); }

struct S006afe10sub { unsigned char p[0x14]; unsigned FUN_006a7080(); };
struct S006afe10 { unsigned char p[0x14]; S006afe10sub f14; };
struct C006afe10 { unsigned char p[0x14]; S006afe10* f14; int FUN_006afe10(); };
int C006afe10::FUN_006afe10() { if (f14 && f14->f14.FUN_006a7080() > 0) { return 1; } return 0; }

struct F006afe30 { void FUN_006ad9a0(int, int); };
struct C006afe30 { virtual void vf00(); virtual void vf01(int); unsigned char p[4]; F006afe30* f8; void FUN_006afe30(int, int); };
void C006afe30::FUN_006afe30(int a, int b) { f8->FUN_006ad9a0(a, b); vf01(0x106); }

struct F006afe60 { void FUN_006ad9d0(int, int); };
struct C006afe60 { virtual void vf00(); virtual void vf01(int); unsigned char p[4]; F006afe60* f8; void FUN_006afe60(int, int); };
void C006afe60::FUN_006afe60(int a, int b) { f8->FUN_006ad9d0(a, b); vf01(0x106); }

struct F006afec0 { void FUN_006a7e10(int, int, int); };
struct C006afec0 { virtual void vf00(); virtual void vf01(int); unsigned char p[4]; F006afec0* f8; void FUN_006afec0(int, int, int); };
void C006afec0::FUN_006afec0(int a, int b, int c) { f8->FUN_006a7e10(a, b, c); vf01(1); }

struct F006aff10 { int FUN_006aa140(int); };
struct C006aff10 { unsigned char p[8]; F006aff10* f8; int FUN_006aff10(int); };
int C006aff10::FUN_006aff10(int a) { f8->FUN_006aa140(a); return a; }

struct F006b0460 { void FUN_006b78d0(int, int, int); };
struct C006b0460 { unsigned char p[0x114]; F006b0460* f114; void FUN_006b0460(int, int, int, unsigned char); };
void C006b0460::FUN_006b0460(int a, int b, int c, unsigned char d) { if (f114 && d) { f114->FUN_006b78d0(a, b, c); } }

struct C006b0760 { unsigned char p[0x13f]; unsigned char f13f; void FUN_006b4e30(); void FUN_006b06b0(); void FUN_006b0760(); };
void C006b0760::FUN_006b0760() { if (f13f & 3) { FUN_006b4e30(); f13f &= ~3; } FUN_006b06b0(); }

struct C006b5c50 { unsigned char p[0x4c]; int f4c; unsigned char p2[0xef]; unsigned char f13f; void FUN_006b4e30(); int FUN_006b5c50(); };
int C006b5c50::FUN_006b5c50() { if (f13f & 3) { FUN_006b4e30(); f13f &= ~3; } return f4c; }

struct C006b5c70 { unsigned char p[0x38]; int f38; unsigned char p2[0x103]; unsigned char f13f; void FUN_006b4e30(); int FUN_006b5c70(); };
int C006b5c70::FUN_006b5c70() { if (f13f & 3) { FUN_006b4e30(); f13f &= ~3; } return f38; }

struct C006b5d10 { unsigned char p[0x28]; int f28; unsigned char p2[0x113]; unsigned char f13f; void FUN_006b4e30(); int FUN_006b5d10(); };
int C006b5d10::FUN_006b5d10() { if (f13f & 3) { FUN_006b4e30(); f13f &= ~3; } return f28; }

struct C006b5d30 { unsigned char p[0x13f]; unsigned char f13f; void FUN_006b4e30(); bool FUN_006b5d30(); };
bool C006b5d30::FUN_006b5d30() { if (f13f & 3) { FUN_006b4e30(); f13f &= ~3; return true; } return false; }

struct C006b5d50 { unsigned char p[0xf0]; int f0; unsigned char p2[0x4b]; unsigned char f13f; void FUN_006b4e30(); int* FUN_006b5d50(); };
int* C006b5d50::FUN_006b5d50() { if (f13f & 3) { FUN_006b4e30(); f13f &= ~3; } return &f0; }

struct F006b7430 { void FUN_006b2030(int); void FUN_006b1fe0(int); };
struct C006b7430 { unsigned char p[8]; F006b7430* f8; unsigned char p2[0x4c]; int f58; int f5c; unsigned char p3[8]; unsigned short f68; void FUN_006b7430(); };
void C006b7430::FUN_006b7430() { f8->FUN_006b2030(f5c); f8->FUN_006b1fe0(f58); f68 |= 0x400; }

struct F006b7460 { void FUN_006b2030(int); void FUN_006b1fe0(int); };
struct C006b7460 { unsigned char p[8]; F006b7460* f8; unsigned char p2[0x54]; int f60; int f64; unsigned short f68; void FUN_006b7460(); };
void C006b7460::FUN_006b7460() { f8->FUN_006b2030(f64); f8->FUN_006b1fe0(f60); f68 &= 0xfb9f; }

struct A006aaf20 { unsigned char p[0x18]; int f18; };
struct C006aaf20 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; unsigned short f24; void* FUN_006aaf20(A006aaf20*); };
void* C006aaf20::FUN_006aaf20(A006aaf20* a) { f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f24 = 0; int v = a->f18; a->f18 = v + 1; f20 = v; return this; }

struct F006afe90 { void FUN_006ac0c0(int, int, int); };
struct C006afe90 { virtual void vf00(); virtual void vf01(int); unsigned char p[4]; F006afe90* f8; unsigned char p2[0x133]; unsigned char f13f; void FUN_006afe90(int, int, int); };
void C006afe90::FUN_006afe90(int a, int b, int c) { f13f &= 0xef; f8->FUN_006ac0c0(a, b, c); vf01(1); }

struct C006afb00 { unsigned char p[0x2c]; unsigned char f2c; };
struct D006afb00 { void* f0; void* f4; };
int FUN_006afa90(void*, void*, C006afb00*, int, int);
bool FUN_006afb00(C006afb00* a, D006afb00* b) { return -FUN_006afa90(b->f0, b->f4, a, a->f2c, 1) < 0; }
bool FUN_006afb30(C006afb00* a, D006afb00* b) { return -FUN_006afa90(b->f0, b->f4, a, a->f2c, 0) < 0; }

struct E006aadb0 { unsigned char p[0x2c]; void* FUN_006a76b0(void*); };
struct C006aadb0 { E006aadb0* f0; int f4; int f8; int fc; void FUN_006a8d70(int, int); void FUN_006aadb0(void*); };
void C006aadb0::FUN_006aadb0(void* a) { FUN_006a8d70(fc, f4 + 1); E006aadb0* e = (E006aadb0*)((char*)f0 + f4 * 0x2c - 0x2c); if (e) { e->FUN_006a76b0(a); } }
struct E006ab9a0 { unsigned char p[0x54]; void* FUN_006a9b30(void*); };
struct C006ab9a0 { E006ab9a0* f0; int f4; int f8; int fc; void FUN_006aaf60(int, int); void FUN_006ab9a0(void*); };
void C006ab9a0::FUN_006ab9a0(void* a) { FUN_006aaf60(fc, f4 + 1); E006ab9a0* e = (E006ab9a0*)((char*)f0 + f4 * 0x54 - 0x54); if (e) { e->FUN_006a9b30(a); } }

struct T006b7770 { unsigned int FUN_006a7080(); };
struct S006b7770 { unsigned char p[0x14]; T006b7770 sub; unsigned char p2[0x1b]; unsigned int f30; };
struct C006b7770 { unsigned char p[0x14]; S006b7770* f14; unsigned int FUN_006b7770(unsigned int); };
unsigned int C006b7770::FUN_006b7770(unsigned int a) { if (f14) { if (f14->sub.FUN_006a7080() > 0) { if (a > f14->f30) { return a + f14->sub.FUN_006a7080(); } } } return a; }

struct C006b7230 { unsigned int FUN_006bc650(); void FUN_006bc690(unsigned int, float); void FUN_006b7230(unsigned int); };
void C006b7230::FUN_006b7230(unsigned int a) { float f = -(float)FUN_006bc650(); FUN_006bc690(a, f); }

struct C006b5c90 { unsigned char p[0x100]; unsigned int f100; unsigned char p2[0x3b]; unsigned char f13f; void FUN_006b4e30(); float FUN_006b5c90(); };
float C006b5c90::FUN_006b5c90() { if (f13f & 3) { FUN_006b4e30(); f13f &= ~3; } if (f100 > 0) { return (float)f100; } return 0.0f; }
struct C006b5cd0 { unsigned char p[0x104]; unsigned int f104; unsigned char p2[0x37]; unsigned char f13f; void FUN_006b4e30(); float FUN_006b5cd0(); };
float C006b5cd0::FUN_006b5cd0() { if (f13f & 3) { FUN_006b4e30(); f13f &= ~3; } if (f104 > 0) { return (float)f104; } return 0.0f; }

struct R006b0dd0 { int f0; void FUN_006102d0(); };
struct B006b0dd0 { int f0; R006b0dd0* f4; };
struct C006b0dd0 { int f0; R006b0dd0* f4; void* FUN_006b0dd0(B006b0dd0*); };
void* C006b0dd0::FUN_006b0dd0(B006b0dd0* b) { f0 = b->f0; R006b0dd0* p = b->f4; if (p) { ++p->f0; } R006b0dd0* old = f4; if (old) { if (--old->f0 == 0) { old->FUN_006102d0(); FUN_005d4400(old); } } f4 = b->f4; return this; }

struct E006aad70 { int f0; int f4; int f8; };
struct C006aad70 { E006aad70* f0; unsigned int f4; void FUN_006a9820(C006aad70*, unsigned int); void FUN_006aad70(unsigned int); };
void C006aad70::FUN_006aad70(unsigned int a) { unsigned int old = f4; FUN_006a9820(this, a); if (a > old) { unsigned int n = a - old; E006aad70* p = &f0[old]; while (n) { if (p) { p->f0 = 0; p->f4 = 0; p->f8 = 0; } ++p; --n; } } }

struct C006b5f50 { unsigned char p[0x28]; unsigned int f28; unsigned char p2[0x113]; unsigned char f13f; void FUN_006b4e30(); int FUN_006b1b60(unsigned int, float); int FUN_006b5f50(unsigned int, float); };
int C006b5f50::FUN_006b5f50(unsigned int a, float f) { if (a >= f28) { return -1; } if (f13f & 3) { FUN_006b4e30(); f13f &= ~3; } return FUN_006b1b60(a, f); }

struct D006adc70 { unsigned char p[4]; int f4; void FUN_006ac420(int); };
struct A006adc70 { D006adc70* f0; int f4; };
struct B006adc70 { void* f0; int f4; int f8; };
struct C006adc70 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(B006adc70*); void FUN_006adc70(A006adc70*, B006adc70*); };
void C006adc70::FUN_006adc70(A006adc70* a, B006adc70* b) { v05(b); FUN_005d4400(b->f0); b->f0 = 0; b->f8 = 0; b->f4 = 0; if (a->f0) { if (a->f4 >= 0) { if (a->f4 < a->f0->f4) { a->f0->FUN_006ac420(a->f4); } } } }

struct E006ab2a0 { unsigned char p[0x54]; void FUN_006a9bf0(); };
struct C006ab2a0 { E006ab2a0* f0; unsigned int f4; int f8; int fc; void FUN_006aaf60(int, unsigned int); void FUN_006ab2a0(unsigned int); };
void C006ab2a0::FUN_006ab2a0(unsigned int a) { unsigned int old = f4; FUN_006aaf60(fc, a); if (a > old) { E006ab2a0* p = &f0[old]; unsigned int n = a - old; while (n) { if (p) { p->FUN_006a9bf0(); } ++p; --n; } } }

struct S006b7720 { void FUN_006b2030(int); void FUN_006b1fe0(int); };
struct C006b7720 { unsigned char p[8]; S006b7720* f8; unsigned char p2[0x4c]; int f58; int f5c; int f60; int f64; unsigned short f68; void FUN_006b7720(); };
void C006b7720::FUN_006b7720() { if (f68 & 0x400) { f8->FUN_006b2030(f5c); f8->FUN_006b1fe0(f58); } else { f8->FUN_006b2030(f64); f8->FUN_006b1fe0(f60); } }

struct Q006b0670 { unsigned char p[0x16]; unsigned short f16; };
struct E006b0670 { unsigned char p[0xc]; Q006b0670* fC; };
struct S006b0670 { unsigned char p[0xc]; E006b0670** arr; unsigned int f10; E006b0670* get(unsigned int i) { if (i < f10) { return arr[i]; } return 0; } };
struct C006b0670 { unsigned char p[8]; S006b0670* f8; bool FUN_006b0670(); };
bool C006b0670::FUN_006b0670() { unsigned int n = f8->f10; for (unsigned int i = 0; i < n; ++i) { if (f8->get(i)->fC->f16 & 0x600) { return true; } } return false; }
