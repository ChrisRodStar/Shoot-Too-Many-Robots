/* Rebuilt unit: misc/unassigned_0002.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_004293f0 { unsigned char p[640]; unsigned char v; unsigned char get(); };
unsigned char S_004293f0::get() { return v; }
struct C00428bd0 { char pad[0x38c]; char f; char FUN_00428bd0(int v); };
char C00428bd0::FUN_00428bd0(int v) { return f; }
struct C004291b0 { char pad[0x32c]; int f; void FUN_004291b0(int v); };
void C004291b0::FUN_004291b0(int v) { f = v; }

struct C00427be0 { char pad[0x6]; unsigned short f6; void FUN_00427be0(unsigned short* o); };
void C00427be0::FUN_00427be0(unsigned short* o) { *o = f6; }
struct C00427f60 { float f0; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; float f20; C00427f60& operator=(float* p); };
C00427f60& C00427f60::operator=(float* p) { f0 = p[0]; f4 = p[1]; f8 = p[2]; fc = p[3]; f10 = p[4]; f14 = p[5]; f18 = p[6]; f1c = p[7]; f20 = p[8]; return *this; }

struct C00427bb0 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; unsigned char f8; unsigned char f9; unsigned short fa; C00427bb0(); };
C00427bb0::C00427bb0() { unsigned short m = 0xffff; f0 = 0; f2 = m; f4 = m; f6 = 0; f8 = 0; f9 = 0; fa = 0; }

struct T004291c0 { char pad[0x38]; unsigned char f38; };
struct C004291c0 { char pad[0x314]; T004291c0* f314; bool FUN_004291c0(); };
bool C004291c0::FUN_004291c0() { return f314 != 0 && f314->f38 == 0; }
struct T00429990 { char pad[0x40]; unsigned char f40; };
struct C00429990 { char pad[0x2e0]; T00429990** f2e0; unsigned char FUN_00429990(unsigned i); };
unsigned char C00429990::FUN_00429990(unsigned i) { if (i < 4) return f2e0[i]->f40; return 0; }

struct C004299b0 { char pad[0x2ec]; T00429990** f2ec; unsigned char FUN_004299b0(unsigned i); };
unsigned char C004299b0::FUN_004299b0(unsigned i) { if (i < 4) return f2ec[i]->f40; return 0; }

struct C0042a320 { char pad[0x2ec]; void** f2ec; void* FUN_0042a320(unsigned i); };
void* C0042a320::FUN_0042a320(unsigned i) { return i < 4 ? f2ec[i] : 0; }
struct C00428130 { char pad[0xf4]; unsigned char b0; unsigned char b1; unsigned short w; void FUN_00428130(void *o); };
void C00428130::FUN_00428130(void *o) { *(unsigned char *)o = b0; *((unsigned char *)o + 1) = b1; *(unsigned short *)((char *)o + 2) = w; }
struct B00429150 { void FUN_004b8c50(); };
struct C00429150 { char pad[0x310]; B00429150 *f310; void FUN_00429150(); };
void C00429150::FUN_00429150() { if (f310) f310->FUN_004b8c50(); }
struct S00428f50 { char pad[0x14]; void *f14; };
extern "C" { extern S00428f50 *g_00428f50; }
void *FUN_00428f50(void *a, unsigned char *b) { *b = 0; return g_00428f50->f14; }
struct T0042bf10b { void FUN_0042a090(void *p); };
extern "C" { extern T0042bf10b *g_0042bf10; }
void FUN_0042bf10(void *p) { if (g_0042bf10) g_0042bf10->FUN_0042a090(p); }
struct C00428160 { char pad[0x100]; unsigned char f100; unsigned char f101; unsigned short f102; void FUN_00428160(unsigned char *out); };
void C00428160::FUN_00428160(unsigned char *out) { out[0] = f100; out[1] = f101; *(unsigned short *)(out + 2) = f102; }
struct B0042b5b0 { char pad[0x40]; unsigned char f40; };
struct C0042b5b0 { char pad[0x2e0]; B0042b5b0 **f2e0; void FUN_0042b5b0(unsigned i, unsigned char v); };
void C0042b5b0::FUN_0042b5b0(unsigned i, unsigned char v) { if (i < 4) f2e0[i]->f40 = v; }
struct C00428190 { char pad[0x104]; unsigned char b0; unsigned char b1; unsigned short w; void FUN_00428190(void *o); };
void C00428190::FUN_00428190(void *o) { *(unsigned char *)o = b0; *((unsigned char *)o + 1) = b1; *(unsigned short *)((char *)o + 2) = w; }
struct C004281c0 { char pad[0x118]; unsigned char b0; unsigned char b1; unsigned short w; void FUN_004281c0(void *o); };
void C004281c0::FUN_004281c0(void *o) { *(unsigned char *)o = b0; *((unsigned char *)o + 1) = b1; *(unsigned short *)((char *)o + 2) = w; }
struct C004281f0 { char pad[0x11c]; unsigned char b0; unsigned char b1; unsigned short w; void FUN_004281f0(void *o); };
void C004281f0::FUN_004281f0(void *o) { *(unsigned char *)o = b0; *((unsigned char *)o + 1) = b1; *(unsigned short *)((char *)o + 2) = w; }
#include <math.h>
bool FUN_00427b80(float a, float b, float c) { float d = (float)fabs(a - b); return d <= c; }
void FUN_006f0cc0();
void FUN_006f0ce0();
struct B00428260 { unsigned char f0; };
void __stdcall FUN_00428260(B00428260 *b) { if (b->f0) FUN_006f0ce0(); else FUN_006f0cc0(); }
struct T00429400 { bool FUN_00517890(); };
struct C00429400 { unsigned char p[0x18]; unsigned char f18; unsigned char p2[0x308 - 0x19]; T00429400 *f308; bool FUN_00429400(); };
bool C00429400::FUN_00429400() { return f18 || f308->FUN_00517890(); }
struct T0042b5d0 { unsigned char p[0x40]; unsigned char f40; };
struct C0042b5d0 { unsigned char p[0x2ec]; T0042b5d0 **f2ec; void FUN_0042b5d0(unsigned i, unsigned char v); };
void C0042b5d0::FUN_0042b5d0(unsigned i, unsigned char v) { if (i < 4) f2ec[i]->f40 = v; }
struct V00428c30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); };
struct C00428c30 { unsigned char p[0x30c]; V00428c30 *f30c; void FUN_00428c30(bool b); };
void C00428c30::FUN_00428c30(bool b) { if (b) { V00428c30 *p = f30c; if (p) p->v17(); } }
struct T0049f910 { void FUN_0049f910(); };
struct C004299d0 { unsigned char p[0x2ec]; T0049f910 **f2ec; void FUN_004299d0(int i); };
void C004299d0::FUN_004299d0(int i) { f2ec[i]->FUN_0049f910(); }
struct T0042d840 { void FUN_00410b20(int v); };
extern T0042d840 *_g_00adf1d0;
int FUN_004443690();
void FUN_0042d840() { T0042d840 *p = (T0042d840 *)((char *)_g_00adf1d0 + 0x10); p->FUN_00410b20(FUN_004443690()); }
struct C00427c80 { float f0; float f4; float f8; void FUN_00427c80(float* o, float s); };
void C00427c80::FUN_00427c80(float* o, float s) { o[0] = f0 * s; o[1] = f4 * s; o[2] = f8 * s; }
struct C00427d60 { float f0; float f4; float f8; float FUN_00427d60(float* a); };
float C00427d60::FUN_00427d60(float* a) { return f0 * a[0] + f4 * a[1] + f8 * a[2]; }
struct V004297e0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct U004297e0 { V004297e0* f0; };
struct T004297e0 { char pad[0x24]; U004297e0* f24; char pad2[0x19]; unsigned char f41; };
struct C004297e0 { char pad[0x2e0]; T004297e0** f2e0; void FUN_004297e0(unsigned i); };
void C004297e0::FUN_004297e0(unsigned i) { if (i < 4) { T004297e0* e = f2e0[i]; if (e->f41) e->f24->f0->v5(); } }
struct S00427b20 { void FUN_004acf30(); void FUN_004ad070(); };
struct U00427b20 { char pad[0x2a4]; S00427b20* f2a4; };
extern U00427b20* _g_00ad9b58;
void FUN_00426d10(int v);
void FUN_00427b20() { _g_00ad9b58->f2a4->FUN_004acf30(); _g_00ad9b58->f2a4->FUN_004ad070(); FUN_00426d10(0); }
struct T0042b510 { virtual void v0(int v); void FUN_00512e10(); };
struct C0042b510 { char pad[0x314]; T0042b510* f314; void FUN_0042b510(); };
void C0042b510::FUN_0042b510() { if (f314) { f314->FUN_00512e10(); T0042b510* p = f314; f314 = 0; if (p) p->v0(1); } }
struct S00431720 { int* f0; int* f4; int* f8; void FUN_00722280(int* cur, int* arg); };
struct C00431720 { char pad[0x11c]; S00431720 sub; void FUN_00431720(int v); };
void C00431720::FUN_00431720(int v) { int* cur = sub.f4; S00431720* s = &sub; if (cur < s->f8) { s->f4 = cur + 1; if (cur) *cur = v; } else s->FUN_00722280(cur, &v); }
struct S00428f70 { void* FUN_004825d0(); void FUN_004b2fe0(void* a, int b, int c); void FUN_004a89c0(void* a); };
struct C00428f70 { char pad[0x2a4]; S00428f70* f2a4; void FUN_00428f70(S00428f70* a); };
void C00428f70::FUN_00428f70(S00428f70* a) { if (a) { void* p = a->FUN_004825d0(); f2a4->FUN_004b2fe0(p, 0, 0); f2a4->FUN_004a89c0(p); } }
struct E00428810 { int f0; char pad[12]; };
extern "C" { extern E00428810 _g_00b0eab4[]; }
struct C00428810 { char pad[0x362]; unsigned char f362; char pad2; unsigned short f364; void FUN_00428810(unsigned short a); };
void C00428810::FUN_00428810(unsigned short a) { if (_g_00b0eab4[f364].f0 == 0 || _g_00b0eab4[a].f0 != 0) f364 = a; f362 = 1; }
struct U0042e6c0 { bool FUN_00410b20(int v); };
struct C0042e6c0 { char pad[0x280]; unsigned char f280; char pad2[0xa3]; int f324; int FUN_007164e0(); int FUN_0042e6c0(); };
int C0042e6c0::FUN_0042e6c0() { if (f280) return FUN_007164e0(); U0042e6c0* p = (U0042e6c0*)((char*)_g_00adf1d0 + 0x10); bool r = p->FUN_00410b20(FUN_004443690()); if (r) return 1; return f324; }
struct C00428220 { char pad[0x1c]; float f[9]; void FUN_00428220(float* a); };
void C00428220::FUN_00428220(float* a) { f[0] = a[0]; f[1] = a[1]; f[2] = a[2]; f[3] = a[3]; f[4] = a[4]; f[5] = a[5]; f[6] = a[6]; f[7] = a[7]; f[8] = a[8]; }
struct S00429160 { int f0; int f4; int f8; int fc; };
extern "C" { extern S00429160 _g_00ad9c28; extern char _g_00add0d0; }
struct G00429160 { void FUN_00717c90(void* a1, void* a2, S00429160 a3); };
extern G00429160* _g_00af27a0;
struct C00429160 { char pad[0x260]; void FUN_00429160(); };
void C00429160::FUN_00429160() { _g_00af27a0->FUN_00717c90(&_g_00add0d0, (char*)this + 0x260, _g_00ad9c28); }
struct L004297a0 { int f0; bool FUN_00714d30(); };
struct T004297a0 { void FUN_0049f910(); };
struct C004297a0 { char pad[0x2ec]; T004297a0** f2ec; void FUN_004297a0(); };
void C004297a0::FUN_004297a0() { L004297a0 t; t.f0 = 0; do { if (t.FUN_00714d30()) f2ec[t.f0]->FUN_0049f910(); t.f0++; } while (t.f0 != 4); }
struct T00429320x { char pad[0x38]; unsigned char f38; void FUN_00516d80(int v); };
struct C00429320x { char pad[0x314]; T00429320x* f314; void FUN_00429320(int v); };
void C00429320x::FUN_00429320(int v) { if (f314 && f314->f38 == 0) f314->FUN_00516d80(v); }
struct T00429130x { char pad[0x20]; unsigned char f20; unsigned char f21; void FUN_004c1220(); };
struct C00429130x { char pad[0x310]; T00429130x* f310; void FUN_00429130(); };
void C00429130x::FUN_00429130() { if (f310 && f310->f20 == 0 && f310->f21 != 0) f310->FUN_004c1220(); }
bool FUN_00427b50(float a, float b) { a = (float)fabs(a); return a < b; }
void FUN_0082f5d0(void* a, void* b, void* o);
struct C00428010x { void* FUN_00428010(void* o, void* b); };
void* C00428010x::FUN_00428010(void* o, void* b) { __declspec(align(16)) float tmp[3]; tmp[0] = 0; FUN_0082f5d0(this, b, o); return o; }
