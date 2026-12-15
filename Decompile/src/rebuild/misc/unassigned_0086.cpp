/* Rebuilt unit: misc/unassigned_0086.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_0088bd20() { return 10734596; }
int FUN_0088bd30() { return 10734704; }
int FUN_0088bd40() { return 10734772; }
int FUN_0088bd50() { return 10734880; }
int FUN_0088bd60() { return 10735016; }
int FUN_0088bd70() { return 10735152; }
int FUN_0088bdc0() { return 10735220; }
int FUN_0088bdd0() { return 10735308; }
int FUN_0088bde0() { return 10735436; }
int FUN_0088bdf0() { return 10735564; }
int FUN_0088be00() { return 10735760; }
int FUN_0088be10() { return 10735828; }
int FUN_0088c290() { return 10736048; }
int FUN_0088f1d0() { return 10737276; }
int FUN_0088f1e0() { return 10737428; }
int FUN_0088f1f0() { return 10737448; }
int FUN_0088f200() { return 10737468; }
int FUN_0088f210() { return 10737488; }
int FUN_008956d0() { return 10739532; }
int FUN_008956e0() { return 10739580; }
int FUN_008956f0() { return 10739720; }
int FUN_00895700() { return 10739912; }
int FUN_00895710() { return 10740000; }
int FUN_00897220() { return 11341192; }
int FUN_00898400() { return 11341232; }

struct S0088e730 { char pad[0x30]; int f30; };
bool FUN_0088e730(int x, S0088e730 *o) { return o->f30 == 0; }

struct S00895b10 { int f0; int f4; char pad[0x58 - 0x8]; int f58; };
void FUN_00895b10(S00895b10 *o) { o->f4 = 0x30; o->f0 = 0; o->f58 = 0; }
extern "C" signed char _g_00c11548;
int FUN_008957c0() { return _g_00c11548 ? 0xc11548 : 0; }

extern "C" int _t_00890790[];
int FUN_00890790(int x) { if (x == 0x102 || x == 0x10a) x &= ~0x100; if ((unsigned int)x <= 0x1e) return _t_00890790[x]; return 0xa3d984; }

extern "C" int _g_00c115b0;
void FUN_00898600(int v) { _g_00c115b0 = v; }

struct S00898170 { int f0; char pad[0x18 - 0x4]; int f18; };
int FUN_00898170(S00898170 *o) { S00898170 *p = o; if (!p || p->f0 != 2) return 0; return p->f18; }
struct V0089a340 { virtual void v0(int x); };
struct C0089a340 { V0089a340 *f0; void FUN_0089a340(); };
void C0089a340::FUN_0089a340() { V0089a340 *p = f0; f0 = 0; if (p) p->v0(1); }
int FUN_00848620(void *p, void *s);
int FUN_00865010(void *p, void *s);
extern "C" { extern char d_0088bda0[]; }
int FUN_0088bda0(void *p) { return FUN_00865010(p, d_0088bda0); }
extern "C" { extern char d_008902a0[]; }
int FUN_008902a0(void *p) { return FUN_00848620(d_008902a0, p); }
void FUN_0088b820();
void FUN_0088b970() { FUN_0088b820(); }
struct S00898110x { unsigned char p[8]; int *f8; };
int *FUN_00898110x(S00898110x *a) { if (!a) return (int *)a; return a->f8; }
struct S00898120x { unsigned char p[4]; int *f4; };
int *FUN_00898120x(S00898120x *a) { if (!a) return (int *)a; return a->f4; }
int __cdecl FUN_00845a40x(void *a);
int FUN_008931b0x() { return FUN_00845a40x((void *)0x893180); }
struct H00898dd0x { virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void s19x(); };
struct C00898dd0x { unsigned char p[0xb8]; H00898dd0x *f0xb8; void FUN_00898dd0x(); };
void C00898dd0x::FUN_00898dd0x() { this->f0xb8->s19x(); }
struct H00898de0x { void FUN_0089db70x(int a); };
struct C00898de0x { unsigned char p[0x118]; H00898de0x *f118; void FUN_00898de0x(int a); };
void C00898de0x::FUN_00898de0x(int a) { if (!this->f118) return; this->f118->FUN_0089db70x(a); }
struct H00898e00x { void FUN_0089d750x(int a); };
struct C00898e00x { unsigned char p[0x118]; H00898e00x *f118; void FUN_00898e00x(int a); };
void C00898e00x::FUN_00898e00x(int a) { if (!this->f118) return; this->f118->FUN_0089d750x(a); }
struct S00895c20x { int f0; int f4; unsigned char p[0x50]; int f58; int f5c; };
void FUN_00895c20x(S00895c20x *a) { a->f4 = 0x1e; a->f0 = 0; a->f58 = 0; a->f5c = 0; }
void *__cdecl FUN_0084da30x(void *a);
struct S00896260x { unsigned char p[0x24]; void *f24; };
void *FUN_00896260x(S00896260x *a) { void *v = a->f24; if (!v) return v; return FUN_0084da30x(v); }
void *__cdecl FUN_0084dc60x(void *a);
struct S00896280x { unsigned char p[0x24]; void *f24; };
void *FUN_00896280x(S00896280x *a) { void *v = a->f24; if (!v) return v; return FUN_0084dc60x(v); }
struct S008933e0x { unsigned char p[0xc]; void *f0c; void *f10; unsigned char f14; };
void *FUN_008933e0x(S008933e0x *a) { if (!a) return a; if (a->f14 & 2) return a->f0c; return a->f10; }
void __cdecl FUN_00864780x(void *a, void *b, void *c);
void FUN_0088bd80x(void *a, void *b) { FUN_00864780x(a, b, (void *)0xa3ce30); }
void __cdecl FUN_0084daf0x(void *a, void *b, void *c);
void FUN_00890740x(void *a, void *b, void *c) { FUN_0084daf0x(c, a, b); }
struct H00898db0x { virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void s10x(float f); };
struct C00898db0x { unsigned char p[0xb8]; H00898db0x *f0xb8; void FUN_00898db0x(float f); };
void C00898db0x::FUN_00898db0x(float f) { this->f0xb8->s10x(f); }
void __cdecl FUN_00849c70x(void *a, void *b);
struct S0088b950x { unsigned char p[4]; int f4; };
void FUN_0088b950x(S0088b950x *a, void *b) { if (a->f4) FUN_00849c70x(b, a); }
struct D00898d90x { void FUN_00481c40x(void *a); };
struct C00898d90x { unsigned char p[0xe9]; unsigned char fe9; void FUN_00898d90x(void *a); };
void C00898d90x::FUN_00898d90x(void *a) { ((D00898d90x *)((char *)this + 0x90))->FUN_00481c40x(a); this->fe9 = 1; }
void __cdecl FUN_0084e410x(void *a, int b);
struct S0088cef0x { unsigned char p[0x40]; int f40; };
int FUN_0088cef0x(void *a, S0088cef0x *b) { b->f40 = 0; FUN_0084e410x((void *)((char *)b + 0x2c), 0); return 1; }
void __cdecl FUN_008709f0x(void *a, void *b, void *c, void *d);
void FUN_0088f1b0x(void *a, void *b, void *c, void *d) { FUN_008709f0x(b, c, (void *)((char *)a + 0x48), d); }
void __cdecl FUN_00890430x(void *a, void *b, void *c, void *d, void *e);
void FUN_00890760x(void *a, void *b, void *c, void *d) { FUN_00890430x((void *)0x890740, a, b, c, d); }
void __cdecl FUN_0088b980x(void *a);
void __cdecl FUN_008459e0x(void *a);
int FUN_0088ae10x(void *a) { if (a) { FUN_0088b980x(a); FUN_008459e0x(a); return 1; } return 0; }
int __cdecl FUN_00849ab0x(int a);
struct S0088b710x { int f0; int f4; };
int FUN_0088b710x(S0088b710x *a) { int x = FUN_00849ab0x(a->f4); int y = FUN_00849ab0x(a->f0); return y * 4 ^ x; }
#include <string.h>
void __cdecl FUN_00896530x(void *a, char *b, int c);
void FUN_00896700x(void *dst, char *src) { FUN_00896530x(dst, src, (int)strlen(src)); }
void __cdecl FUN_00896ba0x(void *a, char *b, int c);
void FUN_008971f0x(void *dst, char *src) { FUN_00896ba0x(dst, src, (int)strlen(src)); }
void __cdecl FUN_00897470x(void *a, char *b, int c);
void FUN_00897af0x(void *dst, char *src) { FUN_00897470x(dst, src, (int)strlen(src)); }
void __cdecl FUN_0084e0e0x(void *a);
struct S0088c940x { unsigned char p[4]; };
void FUN_0088c940x(S0088c940x *a) { FUN_0084e0e0x((char *)a + 0x48); FUN_0084e0e0x((char *)a + 0x74); FUN_0084e0e0x((char *)a + 0x88); }
struct S0088cec0x { unsigned char p[0x40]; int f40; };
void FUN_0088cec0x(S0088cec0x *a) { FUN_0084e0e0x((char *)a + 4); FUN_0084e0e0x((char *)a + 0x18); FUN_0084e0e0x((char *)a + 0x2c); a->f40 = 0; }
void __cdecl FUN_0084e180x(void *a);
int FUN_0088ce80x(S0088cec0x *a) { FUN_0084e180x((char *)a + 4); FUN_0084e180x((char *)a + 0x18); FUN_0084e180x((char *)a + 0x2c); a->f40 = 0; return 1; }
void *__cdecl FUN_00866da0x(void *a, void *b, void *c, int d);
void __cdecl FUN_00897c90x(void *a, void *b);
struct S00897d50x { void *f0; void *f4; };
void FUN_00897d50x(S00897d50x *a, void *b, void *c) { FUN_00897c90x(a->f0, FUN_00866da0x(b, c, a->f4, 1)); }
void __cdecl FUN_00845ea0x(void *a, void *b);
void __cdecl FUN_0084b0b0x(int a, void *b, void *c);
struct S00897dd0x { unsigned char p[4]; void *f4; };
void FUN_00897dd0x(S00897dd0x *a) { if (!a) return; FUN_00845ea0x(a->f4, (void *)0x897d80); FUN_0084b0b0x(0xb, a, (char *)a + 0xc); FUN_008459e0x(a); }
void __cdecl FUN_00870970x(void *a, void *b, void *c, void *d, void *e);
void FUN_0088f180x(void *a, void *b, void *c, void *d, void *e) { FUN_00870970x(b, c, d, (void *)((char *)a + 0x48), e); }
int __cdecl FUN_00849b10x(void *a, void *b);
struct S0088b7e0x { unsigned char p[8]; int f8; };
int FUN_0088b7e0x(S0088b7e0x *a) { if (!a) return 0; if (a->f8 == 0) { a->f8 = FUN_00849b10x((void *)0x88b710, (void *)0x88b7c0); if (a->f8 == 0) return 0; } return 1; }
void __cdecl FUN_0083de2cx(void *a, int b, int c);
struct S0088bbe0x { unsigned int f0; unsigned int f4; unsigned int f8; unsigned int f0c; };
int FUN_0088bbe0x(S0088bbe0x *a) { FUN_0083de2cx(a, 0, 0x5c); a->f0 = 0x67452301; a->f4 = 0xefcdab89; a->f8 = 0x98badcfe; a->f0c = 0x10325476; return 1; }
struct S00896790x { unsigned char p[0xc]; int f0c; unsigned char p2[4]; int f14; unsigned char p3[8]; void *f20; };
int FUN_00896790x(S00896790x *a) { if (!a) return 0; FUN_008459e0x(a->f20); a->f20 = 0; a->f0c = 0; a->f14 = 0; return 1; }
struct S0088c900x { unsigned char p[0x9c]; int f9c; };
int FUN_0088c900x(S0088c900x *a) { FUN_0084e180x((char *)a + 0x48); FUN_0084e180x((char *)a + 0x74); FUN_0084e180x((char *)a + 0x88); a->f9c = 0; return 1; }
int __cdecl FUN_0085a4a0x(void *a, void *b);
int __cdecl FUN_00862070x(void *a, void *b, void *c);
struct S0088e6f0x { unsigned char p[0x1c]; int f1c; };
int FUN_0088e6f0x(S0088e6f0x *dst, S0088e6f0x *src) { if (FUN_0085a4a0x(dst, src) == 0 && src->f1c != 0) return FUN_00862070x((char *)src + 0x18, (char *)dst + 0x48, (char *)src + 0x18); return 1; }
void __cdecl FUN_0084d460x(void *a);
struct S008910c0x { unsigned char f0; unsigned char p[3]; void *f4; void *f8; void *f0c; };
void FUN_008910c0x(S008910c0x *a) { FUN_0084d460x(a->f4); if ((a->f0 & 4) == 0) FUN_00845ea0x(a->f8, (void *)0x87dfb0); FUN_00845ea0x(a->f0c, (void *)0x84d460); FUN_008459e0x(a); }
int __cdecl FUN_00895c40x(void *a, void *b, int c);
struct S00895d70x { int f0; unsigned char p[4]; void *f8; };
int FUN_00895d70x(S00895d70x *a, void *b, int *out) { *out = 0; if (!a->f0) return 1; int r = FUN_00895c40x(b, (char *)a + 8, a->f0); if (r < 0) return -1; a->f0 = 0; *out = r; return 1; }
int __cdecl FUN_00847160x(int a, int b, int c, void *d, int e);
struct S008902c0x { unsigned char p[0x24]; int (__cdecl *f24)(void *a, void *b, int c, void *d); };
S008902c0x *FUN_008902c0x(S008902c0x *a, void *b) { int (__cdecl *fn)(void *a, void *b, int c, void *d) = a->f24; if (fn && fn(a, &a, 0, b)) return a; FUN_00847160x(0x26, 0xb9, 0x92, (void *)0xa3d7c8, 0x7e); return 0; }
struct S00897d80x { int f0; void *f4; unsigned char p[8]; void *f10; void *f14; void *f18; unsigned char f1c; };
void FUN_00897d80x(S00897d80x *a) { if ((a->f1c & 1) != 0) { FUN_008459e0x(a->f4); if (a->f0 == 3) { FUN_008459e0x(a->f10); FUN_008459e0x(a->f14); FUN_008459e0x(a->f18); } } FUN_008459e0x(a); }
int __cdecl FUN_008767f0x(int a, int b);
int __cdecl FUN_00847160x(int a, int b, int c, void *d, int e);
int __cdecl FUN_008843a0x(int a, int b, int c, int d);
int FUN_00890390x(void *a, int b) { int r = b; if (!b) { r = FUN_008767f0x(0, 0); if (!r) { FUN_00847160x(0x21, 0x87, 0x41, (void *)0xa3d800, 0x8f); return 0; } } return FUN_008843a0x((int)a, 0x34, 0x17, r); }
struct F00896130x { unsigned char p[4]; void *f4; };
struct S00896130x { unsigned char p[0xc]; int f0c; unsigned char p2[4]; int f14; unsigned char p3[8]; F00896130x *f20; };
int FUN_00896130x(S00896130x *a) { F00896130x *p = a->f20; if (!p) return 0; if (p->f4) FUN_008459e0x(p->f4); FUN_008459e0x(p); a->f0c = 0; a->f20 = 0; a->f14 = 0; return 1; }
struct F0088b980x { unsigned char p[0x20]; int f20; };
struct S0088b980x { unsigned char p[8]; F0088b980x *f8; };
void __cdecl FUN_00849890x(void *a, void *b, void *c);
void __cdecl FUN_00849850x(void *a, void *b);
void __cdecl FUN_008497a0x(void *a);
void __cdecl FUN_0088b980x(void *a) { S0088b980x *s = (S0088b980x *)a; if (!s) return; if (!s->f8) return; s->f8->f20 = 0; FUN_00849890x(s->f8, (void *)0x88b950, s->f8); FUN_00849850x(s->f8, (void *)0x88b970); return FUN_008497a0x(s->f8); }
struct K0089a360x { short f0; short f2; int FUN_00410950x(); };
struct N0089a360x { short f0; short f2; unsigned char p[8]; N0089a360x *fc; };
struct R0089a360x { N0089a360x *f0; void *f4; int f8; };
struct C0089a360x { N0089a360x **f0; unsigned char p[12]; int f10; R0089a360x *FUN_0089a360x(R0089a360x *out, K0089a360x *key); };
R0089a360x *C0089a360x::FUN_0089a360x(R0089a360x *out, K0089a360x *key) { unsigned int idx = (unsigned int)key->FUN_00410950x() % (unsigned int)f10; N0089a360x *node = f0[idx]; if (node) { while (node && (key->f0 != node->f0 || key->f2 != node->f2)) node = node->fc; } out->f4 = this; out->f0 = node; out->f8 = idx; return out; }
struct O00896730x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; };
struct S00896730x { unsigned char p[0xc]; int fc; unsigned char p2[4]; int f14; unsigned char p3[4]; int f1c; O00896730x *f20; };
O00896730x *__cdecl FUN_00845840x(int a, void *b, int c);
int FUN_00896730x(S00896730x *a) { O00896730x *o = FUN_00845840x(0xa5c, (void *)0xa3e384, 0x74); if (!o) return 0; o->f0 = 0; o->f8 = 0; o->fc = 0; o->f4 = 0; o->f18 = 1; o->f14 = 1; o->f10 = 0; a->f20 = o; a->fc = 1; a->f14 = 0; a->f1c = 0; return 1; }
extern "C" {
extern int _g_00c11610;
extern int _g_00c115d8;
extern int _g_00c115c8;
extern int _g_00c115c0;
extern int _g_00c115e4;
extern int _g_00c115f4;
extern int (__cdecl *g_008985b0_fp)(int a, int b);
}
void FUN_008985b0x() { int (__cdecl *fn)(int a, int b) = g_008985b0_fp; fn(0x16, _g_00c11610); fn(8, _g_00c115d8); fn(4, _g_00c115c8); fn(2, _g_00c115c0); fn(0xb, _g_00c115e4); fn(0xf, _g_00c115f4); }
void *__cdecl FUN_0085e560x();
int __cdecl FUN_0084f6a0x(void *a, void *b, void *c);
void __cdecl FUN_0085e570x(void *a);
int FUN_008903e0x(void *a, void *b, void *c) { void *o = FUN_0085e560x(); if (!o) return 0; if (FUN_0084f6a0x(o, b, c) && FUN_008843a0x((int)a, 0x33, 4, (int)o)) return 1; FUN_0085e570x(o); return 0; }
int __cdecl FUN_0084e050x(void *a);
int __cdecl FUN_00859f50x(void *a, void *b, void *c, void *d, int e);
int FUN_0088d180x(void *a, void *b, void *c, void *d, void *e) { if (!c || !d) { FUN_00847160x(0x10, 0xa8, 0x43, (void *)0xa3d308, 0x201); return 0; } return FUN_00859f50x(a, b, c, d, FUN_0084e050x(e)); }
struct P008972e0x { unsigned char p[8]; void *f8; unsigned char p2[8]; P008972e0x *f14; };
struct S008972e0x { unsigned char p[0xc]; int f0c; unsigned char p2[4]; int f14; unsigned char p3[8]; P008972e0x *f20; };
int FUN_008972e0x(S008972e0x *a) { if (!a) return 0; P008972e0x *p = a->f20; if (p->f8) FUN_008459e0x(p->f8); p = p->f14; if (p) FUN_008459e0x(p); FUN_008459e0x(a->f20); a->f20 = 0; a->f0c = 0; a->f14 = 0; return 1; }
void FUN_00898670x() { int (__cdecl *fn)(int a, int b) = g_008985b0_fp; _g_00c11610 = fn(0x16, 0x898600); _g_00c115d8 = fn(8, 0x898600); _g_00c115c8 = fn(4, 0x898600); _g_00c115c0 = fn(2, 0x898600); _g_00c115e4 = fn(0xb, 0x898600); _g_00c115f4 = fn(0xf, 0x898600); }
struct Sa0088b5d0x { unsigned char p[8]; void *f8; };
struct Sb0088b5d0x { int f0; unsigned char p[4]; void *f8; };
struct Sc0088b5d0x { int f0; };
struct Sr0088b5d0x { unsigned char p[4]; void *f4; void *f8; };
int __cdecl FUN_00845bb0x(void *a, void *b);
void *__cdecl FUN_00849be0x(void *a, void *b);
void __cdecl FUN_00845da0x(void *a, void *b);
int FUN_0088b5d0x(Sa0088b5d0x *a, Sb0088b5d0x *b, Sc0088b5d0x *c) { void *f8 = b->f8; c->f0 = b->f0; if (!FUN_00845bb0x(f8, c)) return 0; Sr0088b5d0x *r = (Sr0088b5d0x *)FUN_00849be0x(a->f8, c); if (r) { FUN_00845da0x(f8, r); FUN_008459e0x(r->f4); FUN_008459e0x(r->f8); FUN_008459e0x(r); } return 1; }
int __cdecl FUN_0084e330x(void *a, void *b);
struct S0088c970x { unsigned char p[0x9c]; int f9c; };
int FUN_0088c970x(S0088c970x *dst, S0088c970x *src) { if (!FUN_0084e330x((char *)dst + 0x48, (char *)src + 0x48)) return 0; if (!FUN_0084e330x((char *)dst + 0x74, (char *)src + 0x74)) return 0; if (!FUN_0084e330x((char *)dst + 0x88, (char *)src + 0x88)) return 0; dst->f9c = src->f9c; return 1; }
int __cdecl FUN_00845c50x(void *a);
void *__cdecl FUN_00845c60x(void *a, int b);
int __cdecl FUN_0084d870x(void *a, void *b);
struct J00893210x { unsigned char p[4]; void *f4; };
struct I00893210x { J00893210x *f0; int f4; };
struct S00893210x { unsigned char p[4]; void *f4; };
I00893210x *FUN_00893210x(S00893210x *a, int key, void *val) { for (int i = 0; i < FUN_00845c50x(a->f4); ++i) { I00893210x *it = (I00893210x *)FUN_00845c60x(a->f4, i); if (it->f4 == key) { if (FUN_0084d870x(it->f0->f4, val) == 0) return it; } } return 0; }
void __cdecl FUN_0084b050x(int a, void *b, void *c);
int __cdecl FUN_00898400x();
extern "C" int _g_00c11598;
struct S00898390x { int f0; int f4; int f8; void *fc; int f10; int f14; };
S00898390x *FUN_00898390x() { S00898390x *s = (S00898390x *)FUN_00845840x(0x18, (void *)0xa3e4b4, 0x50); if (!s) { FUN_00847160x(0x28, 0x68, 0x41, (void *)0xa3e4b4, 0x53); return 0; } if (!_g_00c11598) _g_00c11598 = FUN_00898400x(); s->f0 = _g_00c11598; s->f4 = 0; s->f8 = 0; s->f14 = 0; FUN_0084b050x(0xb, s, (char *)s + 0xc); return s; }
int __cdecl FUN_00845c50x(void *a);
void *__cdecl FUN_00845c60x(void *a, int b);
void __cdecl FUN_00845c20x(void *a);
struct I0088b820x { unsigned char p[4]; void *f4; void *f8; };
struct S0088b820x { void *f0; int f4; void *f8; };
void FUN_0088b820x(S0088b820x *a) { if (a->f4) return; void *coll = a->f8; int i = FUN_00845c50x(coll) - 1; if (i >= 0) { do { I0088b820x *it = (I0088b820x *)FUN_00845c60x(coll, i); FUN_008459e0x(it->f8); FUN_008459e0x(it->f4); FUN_008459e0x(it); --i; } while (i >= 0); } if (coll) FUN_00845c20x(coll); FUN_008459e0x(a->f0); FUN_008459e0x(a); }
extern "C" {
extern int _g_00c115a0;
extern int _g_00c115ac;
extern int _g_00c115a8;
extern int (__cdecl *g_008984d0_fa)(void *a, void *b);
extern int (__cdecl *g_008984d0_fb)();
}
void __cdecl FUN_00843990x(int a, int b, void *c, int d);
int FUN_008984d0x() { FUN_00843990x(9, 0x1f, (void *)0xa3e518, 0x1de); int (__cdecl *fa)(void *a, void *b) = g_008984d0_fa; _g_00c115a0 = 1; _g_00c115ac = fa((void *)0xa3e514, (void *)0x9f4678); int (__cdecl *fb)() = g_008984d0_fb; if (!_g_00c115ac) _g_00c115ac = fb(); _g_00c115a8 = fa((void *)0xa3e514, (void *)0x9f4680); if (!_g_00c115a8) _g_00c115a8 = fb() + 0x40; return 1; }
extern "C" int _t_00b0eab8[];
struct K0089a3b0x { short f0; short f2; unsigned short f4; int FUN_00410950x(); };
struct N0089a3b0x { short f0; short f2; unsigned short f4; unsigned char p[2]; N0089a3b0x *f8; };
struct R0089a3b0x { N0089a3b0x *f0; void *f4; };
struct C0089a3b0x { N0089a3b0x **f0; unsigned char p[12]; int f10; R0089a3b0x *FUN_0089a3b0x(R0089a3b0x *out, K0089a3b0x *key); };
R0089a3b0x *C0089a3b0x::FUN_0089a3b0x(R0089a3b0x *out, K0089a3b0x *key) { unsigned int h = (unsigned int)key->FUN_00410950x(); unsigned short bx = key->f4; h -= 0x61c88647; unsigned int x = (unsigned int)_t_00b0eab8[bx * 4] + (h << 6) + (h >> 2) - 0x61c88647; x ^= h; unsigned int idx = x % (unsigned int)f10; N0089a3b0x *node = f0[idx]; if (node) { while (node && (key->f0 != node->f0 || key->f2 != node->f2 || bx != node->f4)) node = node->f8; } out->f4 = this; out->f0 = node; return out; }
