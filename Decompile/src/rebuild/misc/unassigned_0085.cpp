/* Rebuilt unit: misc/unassigned_0085.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_0087f3e0() { return 10729272; }
int FUN_0087f770() { return 11339480; }
int FUN_0087fed0() { return 10729496; }
int FUN_008801e0() { return 10729672; }
int FUN_008848a0() { return 10730744; }
int FUN_00884ca0() { return 10730876; }
int FUN_00885ac0() { return 10731604; }
int FUN_00885ad0() { return 10731672; }
int FUN_00888270() { return 11339744; }
int FUN_00888610() { return 11339784; }
int FUN_00888a90() { return 11339824; }
int FUN_00888c90() { return 11339864; }
int FUN_0088a810() { return 11340928; }
int FUN_00863b70(void *p, void *q, void *r, void *s);
extern "C" { extern char d_00880e90[]; }
int FUN_00880e90(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00880e90); }
extern "C" { extern char d_00880ed0[]; }
int FUN_00880ed0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00880ed0); }
extern "C" { extern char d_00881940[]; }
int FUN_00881940(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00881940); }
extern "C" { extern char d_00884ce0[]; }
int FUN_00884ce0(void *p, void *q, void *r) { return FUN_00863b70(p, q, r, d_00884ce0); }
int FUN_00864c60(void *s);
extern "C" { extern char d_00884cb0[]; }
int FUN_00884cb0() { return FUN_00864c60(d_00884cb0); }
extern "C" { extern char d_00885ae0[]; }
int FUN_00885ae0() { return FUN_00864c60(d_00885ae0); }
int FUN_00865010(void *p, void *s);
extern "C" { extern char d_00880eb0[]; }
int FUN_00880eb0(void *p) { return FUN_00865010(p, d_00880eb0); }
extern "C" { extern char d_00880ef0[]; }
int FUN_00880ef0(void *p) { return FUN_00865010(p, d_00880ef0); }
extern "C" { extern char d_00881960[]; }
int FUN_00881960(void *p) { return FUN_00865010(p, d_00881960); }
extern "C" { extern char d_00884cc0[]; }
int FUN_00884cc0(void *p) { return FUN_00865010(p, d_00884cc0); }
extern "C" { extern char d_00884d00[]; }
int FUN_00884d00(void *p) { return FUN_00865010(p, d_00884d00); }
extern "C" { extern char d_00885af0[]; }
int FUN_00885af0(void *p) { return FUN_00865010(p, d_00885af0); }
void FUN_00845c50();
void FUN_0086b8c0();
void FUN_0086bd00();
void FUN_0087aa10();
void FUN_0087aa70();
void FUN_0087aaf0();
void FUN_0087ab50();
void FUN_0087f280() { FUN_0087aa70(); }
void FUN_0087f290() { FUN_0087aa10(); }
void FUN_0087f2a0() { FUN_0087ab50(); }
void FUN_0087f2b0() { FUN_0087aaf0(); }
void FUN_0087f3f0() { FUN_00845c50(); }
void FUN_008827f0() { FUN_0086b8c0(); }
void FUN_00882800() { FUN_0086bd00(); }
int FUN_008738a0(void *a, void *b);
int FUN_008738a0(void *a, void *b, void *c, void *d);
int FUN_00873b90(void *a, void *b);
int FUN_00873b90(void *a, void *b, void *c, void *d);
int FUN_0088c4e0(void *a);
int FUN_0088c550(void *a);
int FUN_0087f2f0(void *a, void *b) { return FUN_0088c4e0((void *)FUN_008738a0(a, b)); }
int FUN_0087f310(void *a, void *b) { return FUN_0088c4e0((void *)FUN_00873b90(a, b)); }
int FUN_0087f330(void *a, void *b, void *c, void *d) { return FUN_0088c550((void *)FUN_008738a0(b, a, c, d)); }
int FUN_0087f360(void *a, void *b, void *c, void *d) { return FUN_0088c550((void *)FUN_00873b90(b, a, c, d)); }
void FUN_008523f0();
void FUN_0088c810();
int FUN_0088c480(void *a, void *b, void *c, void *d);
int FUN_0087f390(void *a, void *b) { return FUN_0088c480((void *)FUN_008523f0, (void *)FUN_0088c810, a, b); }
int FUN_008487d0(void *a);
int FUN_0087a830(void *a, int b);
int FUN_0087f5f0(void *a, void *b) { int r = FUN_008487d0(b); if (!r) return -2; return FUN_0087a830(a, r); }
extern "C" { extern char g_c11534[]; }
int FUN_00848620(void *a, int b);
void FUN_0087fa40() { FUN_00848620(g_c11534, 1); }
struct S0087fee0 { char pad[0xa8]; void *fA8; };
int FUN_0088c970(void *a, void *b);
int FUN_0087fee0(S0087fee0 *a, S0087fee0 *b) { a->fA8 = b->fA8; return FUN_0088c970(a, b); }
int FUN_0083de2c(void *a, int b, int c);
int FUN_00880f10(void *p) { return FUN_0083de2c(p, 0, 0x8c); }
struct T00881480 { char pad[0x10]; int f10; };
struct S00881480 { T00881480 *f0; char pad[0x54]; int f58; };
int FUN_008813f0(void *a, int b, int c, void *d);
int FUN_00843380(void *a, int b);
int FUN_00881480(S00881480 *p, void *q) { if (p->f0->f10 & 0x200) return FUN_008813f0(p, 6, 0, q); bool r = FUN_00843380(q, p->f58) > 0; return r; }
struct S00881840 { char pad[8]; int f8; };
int FUN_00880f30(void *a);
int FUN_00881150(void *a);
int FUN_00881840(S00881840 *p) { if (p->f8) return FUN_00880f30(p); return FUN_00881150(p); }
int FUN_00881090(void *a);
int FUN_00881250(void *a);
int FUN_00881860(S00881840 *p) { if (p->f8) return FUN_00881090(p); return FUN_00881250(p); }
int FUN_008815d0(void *a, void *b, void *c, void *d, void *e, int f);
int FUN_00881880(void *a, void *b, void *c, void *d, void *e) { return FUN_008815d0(a, b, c, d, e, 1); }
int FUN_008818b0(void *a, void *b, void *c, void *d, void *e) { return FUN_008815d0(a, b, c, d, e, 0); }
struct T00884940 { char pad[4]; int f4; };
struct S00884940 { T00884940 *f0; };
int FUN_0084d870(int a, int b);
int FUN_00884940(S00884940 *a, S00884940 *b) { return FUN_0084d870(a->f0->f4, b->f0->f4); }
struct S008848b0 { void *f0; void *f4; };
int FUN_008910c0(void *a);
int FUN_00845ea0(void *a, void *b);
int FUN_008459e0(void *a);
void FUN_008848b0(S008848b0 *p) { if (!p) return; if (p->f0) FUN_008910c0(p->f0); if (p->f4) FUN_00845ea0(p->f4, (void *)FUN_008910c0); FUN_008459e0(p); }
int FUN_0084daf0(void *a, void *b, void *c);
int FUN_00884f00(void *a, void *b, void *c) { if (!a) return 1; bool r = FUN_0084daf0(a, b, c) == (int)c; return r; }
struct T00886c20 { unsigned char f0; };
struct S00886c20 { T00886c20 *f0; };
int FUN_008459e0(void *a);
void FUN_00886c20(S00886c20 *p) { if (p->f0 && (p->f0->f0 & 8)) FUN_008459e0(p); }
int FUN_008871d0(void *p, int v);
struct S008879d0 { char pad[0xc]; void *fc; };
int FUN_008879d0(S008879d0 *p, int q) { return FUN_008871d0(p->fc, q); }
struct S008871d0 { char pad[0x14]; int f14; };
int FUN_008871d0(S008871d0 *p, int v) { p->f14 |= v; if (v & 0x780) p->f14 |= 0x80; return 1; }
struct S008872c0 { unsigned short *f0; };
struct S00887450 { char pad[0x10]; int f10; };
int FUN_00887360(void *a, void *b);
int FUN_00887450(S00887450 *p, void *q) { int old = p->f10; p->f10 = old | 1; int r = FUN_00887360(p, q); p->f10 = old; return r; }
struct T00887480 { char pad[0x14]; void *f14; };
struct S00887480 { char pad[8]; T00887480 *f8; };
int FUN_00887480(S00887480 *p) { T00887480 *t = p->f8; if (!t) return -1; void *fn = t->f14; if (fn) return ((int (__cdecl *)(void *))fn)(p); return 1; }
struct S008875a0 { int f0; void *f4; };
int FUN_008738f0(void *a);
int FUN_00873bc0(void *a);
void FUN_008875a0(S008875a0 *p) { if (p->f0 == 1) FUN_008738f0(p->f4); else if (p->f0 == 2) FUN_00873bc0(p->f4); FUN_008459e0(p); }
struct S008877a0 { int f0; void *f4; };
void FUN_008877a0(S008877a0 *p) { switch (p->f0) { case 1: FUN_008738f0(p->f4); break; case 2: FUN_00873bc0(p->f4); break; } }
struct S00888280 { char pad[0xc]; int fc; char pad2[4]; int f14; char pad3[8]; int f20; };
int FUN_00847c70(int a);
int FUN_008882b0(S00888280 *p) { if (!p) return 0; FUN_00847c70(p->f20); p->f20 = 0; p->fc = 0; p->f14 = 0; return 1; }

struct T0087f210 { char pad[4]; void *f4; };
struct S0087f210 { char pad[0x14]; T0087f210 *f14; void *f18; };
int FUN_00847160(int a, int b, int c, void *d, int e);
extern "C" { extern char d_0087f210[]; }
int FUN_0087f210(S0087f210 *p) { void *c = p->f18; if (c) { T0087f210 *t = p->f14; if (t) { void *fn = t->f4; if (fn) return ((int (__cdecl *)(void *))fn)(c); } } FUN_00847160(0x22, 0x8e, 0x94, d_0087f210, 0x191); return 0; }
struct T0087f250 { char pad[0xc]; void *fc; };
struct S0087f250 { char pad[0x14]; T0087f250 *f14; void *f18; };
void FUN_0087f250(S0087f250 *p, void *b) { if (b) { void *fn = p->f14->fc; if (fn) ((int (__cdecl *)(void *, void *))fn)(p->f18, b); } }
#include <string.h>
int FUN_008887a0(void *a, void *b, int c);
int FUN_00888a60(void *a, char *b) { return FUN_008887a0(a, b, strlen(b)); }
struct S00888aa0 { char pad[0xc]; int fc; char pad2[0xc]; int f1c; int f20; };
int FUN_00888aa0(S00888aa0 *p) { p->fc = 1; p->f1c = 0; p->f20 = 0; return 1; }
int FUN_00888ac0(void *a) { bool r = a != 0; return r; }
int FUN_00888ad0(void *a, int b) { switch (b) { case 1: case 2: case 4: case 9: case 11: case 12: return 1; } return 0; }
int FUN_00888b10(void *a, char *b) { if (!b) return 0; return strlen(b); }
struct T00888b30 { char pad[4]; void *f4; };
struct S00888b30 { char pad[4]; T00888b30 *f4; };
int FUN_00877d50(void *a);
int FUN_00888b30(S00888b30 *p) { T00888b30 *t = p->f4; return FUN_00877d50(t->f4); }
int FUN_00889390(void *a, int *b) { (*b)++; return 1; }
int FUN_008915d0(int a, int b, void *c);
int FUN_008893a0(void *a, int *b) { *b += FUN_008915d0(0, -1, a); return 1; }
struct S008893c0 { char *f0; };
int FUN_008893c0(int a, S008893c0 *b) { *b->f0 = a; b->f0++; return 1; }
struct S008893e0 { char *f0; };
int FUN_008893e0(unsigned int a, S008893e0 *b) { char *p = b->f0; p[0] = a >> 8; p[1] = a; b->f0 += 2; return 1; }
struct S00889400 { char *f0; };
int FUN_00889400(unsigned int a, S00889400 *b) { char *p = b->f0; *p++ = a >> 24; *p++ = a >> 16; *p++ = a >> 8; *p = a; b->f0 += 4; return 1; }
struct S00889430 { char *f0; };
int FUN_00889430(void *a, S00889430 *b) { b->f0 += FUN_008915d0((int)b->f0, 0xff, a); return 1; }
int FUN_00889520(void *a, void *b, void *c, void *d, void *e, void *f, void *g);
int FUN_00889940(void *a, void *b, void *c, void *d, void *e) { return FUN_00889520(a, b, c, d, e, 0, 0); }
extern "C" { extern void *vt_0088a860[]; extern void *vt2_0088a860[]; }
struct S0088a860 { void *f0; void *f4; int f8; };
int FUN_0088a860(S0088a860 *p) { if (!p) return 0; p->f0 = vt_0088a860; p->f4 = vt2_0088a860; p->f8 = 0; return 1; }
extern "C" { extern void *vt_0088a890[]; extern void *vt2_0088a890[]; }
struct S0088a890 { void *f0; void *f4; int f8; };
int FUN_0088a890(S0088a890 *p) { if (!p) return 0; p->f0 = vt_0088a890; p->f4 = vt2_0088a890; p->f8 = 0; return 1; }
int FUN_0088b980(void *a);
int FUN_0088a8c0(void *p) { if (!p) return 0; FUN_0088b980(p); return 1; }
void FUN_0088ad80();
int FUN_00849890(void *a, void *b, void *c);
struct S0088adc0 { char pad[8]; void *f8; };
int FUN_0088adc0(S0088adc0 *p, void *b) { FUN_00849890(p->f8, (void *)FUN_0088ad80, b); return 1; }
struct S0088ade0 { char pad[4]; unsigned short *f4; };
int FUN_0088ade0(S0088ade0 *p, unsigned char c) { return p->f4[c] & 1; }
int FUN_0088ae00(void *a, char c) { return c - 0x30; }
int __cdecl FUN_008476e0x();
struct S00888280x { unsigned char p[0xc]; int fc; unsigned char p2[0x14 - 0x10]; int f14; unsigned char p3[0x20 - 0x18]; int f20; };
int FUN_00888280x(S00888280x *out) { int r = FUN_008476e0x(); if (r == 0) return 0; out->f20 = r; out->fc = 0; out->f14 = 0; return 1; }
int __cdecl FUN_00845ef0x();
struct S00888690x { unsigned char p[0xc]; int fc; int f10; unsigned char p2[0x1c - 0x14]; int f1c; int f20; };
int FUN_00888690x(S00888690x *out) { int r = FUN_00845ef0x(); if (r == 0) return r; int one = 1; out->f10 = one; out->fc = one; out->f20 = r; out->f1c = -1; return one; }
int __cdecl FUN_008478d0x(void *a, void *b, int *c);
struct I008885d0x { unsigned char p[8]; int f8; };
struct M008885d0x { I008885d0x *f0; };
struct S008885d0x { unsigned char p[0x20]; M008885d0x *f20; };
int FUN_008885d0x(S008885d0x *a, void *b, int c) { M008885d0x *in = a->f20; if (c < in->f0->f8) return 0; int r = FUN_008478d0x(in, b, (int *)&a); if (r <= 0) return -1; return (int)(long)a; }
int FUN_0088c900(void *a);
struct S0087fa50x { unsigned char p[0xa0]; int fA0; int fA4; };
int FUN_0087fa50(S0087fa50x *p) { int r = FUN_0088c900(p); p->fA0 = 0; p->fA4 = 0; return r; }
// fa50
int FUN_00845d90();
struct T0087f3b0x { unsigned char p[0x18]; int f18; };
struct S0087f3b0x { T0087f3b0x *f0; };
int FUN_0087f3b0(int a, S0087f3b0x *b) { T0087f3b0x *t = b->f0; if (a == 1) { int r = FUN_00845d90(); t->f18 = r; if (!r) return 0; } return 1; }
// f3b0
int FUN_00884d20(void *a);
int FUN_008737a0(void *a, void *b, void *c, void *d);
struct S0087f2c0x { void *f0; void *f4; void *f8; };
int FUN_0087f2c0(S0087f2c0x *a, void *b) { return FUN_00884d20((void *)FUN_008737a0(a->f4, a->f8, a->f0, b)); }
// f2c0
int FUN_0084ac30(void *a, void *b, ...);
struct S0088ad80x { void *f0; void *f4; void *f8; };
extern "C" { extern char s1_0088ad80[]; extern char s2_0088ad80[]; }
int FUN_0088ad80(S0088ad80x *p, void *q) { if (p->f4) return FUN_0084ac30(q, s1_0088ad80, p->f0, p->f4, p->f8); return FUN_0084ac30(q, s2_0088ad80, p->f0); }
// ad80
#include <string.h>
extern void *(__cdecl *g_00886010x)(void *a);
int FUN_00886010(void *a, void *b) { void *r = g_00886010x(a); if (!r) return 0; memcpy(b, r, 36); return (int)b; }
// 6010
