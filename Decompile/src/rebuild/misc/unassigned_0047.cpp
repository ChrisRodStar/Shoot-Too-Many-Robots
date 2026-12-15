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






struct E_006b01b0 { unsigned int f0; int f4; int f8; unsigned char p[0x10]; int f1c; };
struct Arr_006b01b0 { E_006b01b0** elems; unsigned int count; E_006b01b0* get(int i) { return this && (unsigned int)i < count && i >= 0 ? elems[i] : (E_006b01b0*)0; } };
struct K_006b01b0 { unsigned char p[0x20]; int f20; };
struct C006b01b0 { unsigned char p[0x24]; Arr_006b01b0 f24; unsigned char p2[0x113]; unsigned char f13f; void FUN_006b01b0(K_006b01b0*); };
void C006b01b0::FUN_006b01b0(K_006b01b0* key) { Arr_006b01b0* arr = &f24; bool found = false; for (int i = 0; ; ++i) { E_006b01b0* e = arr->get(i); if (!e) { break; } int flag = (e->f0 >> 31) & 1; int v = flag ? e->f4 : e->f1c; if (v == key->f20) { found = true; if (flag) { e->f8 |= 0xffffff; } else { e->f8 = -1; } } else if (found) { break; } } f13f |= 1; }
