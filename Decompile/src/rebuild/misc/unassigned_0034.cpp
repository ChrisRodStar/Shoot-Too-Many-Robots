/* Rebuilt unit: misc/unassigned_0034.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_00610200 { virtual ~SDD_00610200(); };
SDD_00610200::~SDD_00610200() {}

struct S_0060e8e0 { unsigned char p[84]; int v; int get(); };
int S_0060e8e0::get() { return v; }

struct C00608a00 { double FUN_00608a00(); };
extern "C" { extern double d_00608a00; }
double C00608a00::FUN_00608a00() { return d_00608a00; }
struct C00608a10 { double FUN_00608a10(); };
extern "C" { extern double d_00608a10; }
double C00608a10::FUN_00608a10() { return d_00608a10; }
struct C00608a20 { double FUN_00608a20(); };
extern "C" { extern double d_00608a20; }
double C00608a20::FUN_00608a20() { return d_00608a20; }
struct C00608a30 { double FUN_00608a30(); };
extern "C" { extern double d_00608a30; }
double C00608a30::FUN_00608a30() { return d_00608a30; }
struct C00608a40 { double FUN_00608a40(); };
extern "C" { extern double d_00608a40; }
double C00608a40::FUN_00608a40() { return d_00608a40; }
void __stdcall FUN_00609630(unsigned char *a) { *a = 0; }
struct S0060a9b0 { int f0; int f4; unsigned char f8; };
void __stdcall FUN_0060a9b0(S0060a9b0 *a) { a->f8 = 0; a->f0 = 0; a->f4 = 0; }

struct S0060f670 { char pad[0xc]; int fc; };
bool FUN_0060f670(int a, S0060f670 *b) { return (b->fc - a) > 0; }

struct C0060f5d0 { char pad[0x9c]; unsigned int flags; void FUN_0060f5d0(bool b); };
void C0060f5d0::FUN_0060f5d0(bool b) { if (b) flags |= 0x800; else flags &= ~0x800; }
struct C0060f640 { char pad[0x1d8]; unsigned char flags; void FUN_0060f640(bool b); };
void C0060f640::FUN_0060f640(bool b) { unsigned int t = flags; if (b) t |= 0x20; else t &= 0xdf; flags = t; }
struct T0060f770 { int f0; };
struct C0060f770 { char pad[0x1c0]; T0060f770 *f1c0; int FUN_0060f770(); };
int C0060f770::FUN_0060f770() { T0060f770 *t = f1c0; return t ? t->f0 : 100; }
struct T0060f820 { char pad[0x4]; int f4; };
struct C0060f820 { char pad[0x1c0]; T0060f820 *f1c0; int FUN_0060f820(); };
int C0060f820::FUN_0060f820() { T0060f820 *t = f1c0; return t ? t->f4 : 0; }
void FUN_00602730();
void FUN_0060e8f0();
void __stdcall FUN_005d4400(void *p);
struct C00608020 { void FUN_00602730(); void *FUN_00608020(int flags); };
void *C00608020::FUN_00608020(int flags) { FUN_00602730(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0060e960 { void FUN_0060e8f0(); void *FUN_0060e960(int flags); };
void *C0060e960::FUN_0060e960(int flags) { FUN_0060e8f0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char vt1_0060bb90[]; extern char vt2_0060bb90[]; }
struct C0060bb90 { void *f0; char pad[0xc]; void *f10; void FUN_0060d8f0(); void *vfunc_00(int flags); };
void *C0060bb90::vfunc_00(int flags) { f0 = (void *)vt1_0060bb90; f10 = (void *)vt2_0060bb90; FUN_0060d8f0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char vt1_0060d9c0[]; extern char vt2_0060d9c0[]; }
struct C0060d9c0 { void *f0; char pad[0xc]; void *f10; void FUN_0060c360(); void *vfunc_00(int flags); };
void *C0060d9c0::vfunc_00(int flags) { f0 = (void *)vt1_0060d9c0; f10 = (void *)vt2_0060d9c0; FUN_0060c360(); if (flags & 1) FUN_005d4400(this); return this; }
struct S0060d910 { char pad[0x18]; void *f18; };
void *__stdcall FUN_0060d910(S0060d910 *p, void *q) { return p->f18; }
struct C00610500 { char pad[0xb4]; void *fb4; void FUN_005ec180(void *p); void FUN_00610500(); };
void C00610500::FUN_00610500() { FUN_005ec180(fb4); }
extern "C" { extern char v_0060a970[]; }
struct C0060a970 { void *f0; void *f4; void *FUN_0060a970(); };
void *C0060a970::FUN_0060a970() { f0 = (void *)v_0060a970; f4 = 0; return this; }
struct B0060f6d0 { void FUN_00626e10(); };
struct C0060f6d0 { char pad[0xb4]; B0060f6d0 *fb4; void FUN_0060f6d0(); };
void C0060f6d0::FUN_0060f6d0() { fb4->FUN_00626e10(); }
struct T00602ab0 { char pad[0xc]; int fc; };
struct B00602ab0 { void FUN_00602ab0(int a, int b, int c, int d, int e, int f); };
struct C00608950 { char pad[0x8]; T00602ab0 *f8; void FUN_00602ab0(int a, int b, int c, int d, int e, int f); void FUN_00608950(int a); };
void C00608950::FUN_00608950(int a) { int t = f8->fc; FUN_00602ab0(a, 0, t, 0, 0, 0); }
void FUN_0083e4c0(void *a, int b, int c, void *d, void *e);
void FUN_006089e0(void *a, int b, void *c, void *d) { FUN_0083e4c0(a, b, -1, c, &d); }
struct C006095d0 { virtual void v0(); virtual void v1(); virtual int v2(); void *FUN_006095d0(); };
struct C006095f0 { virtual void v0(); virtual void v1(); virtual int v2(); void *FUN_006095f0(); };
struct C00609610 { virtual void v0(); virtual void v1(); virtual int v2(); void *FUN_00609610(); };
void *C00609610::FUN_00609610() { if (v2() == 2) return (void *)((char *)this - 0x78); return 0; }
struct B00609950 { void FUN_005e9230(void *p); };
struct S00609950 { char pad[0x4]; B00609950 *f4; void *f8; };
void FUN_00609950(S00609950 *a) { a->f4->FUN_005e9230(a->f8); }
struct C00609970 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual bool v9(int a, int b, int c); C00609970 *f4; void *FUN_00609970(int a, int b); };
void *C00609970::FUN_00609970(int a, int b) { C00609970 *p = this; while (p) { if (p->v9(a, b, 0)) return (void *)((char *)p - 0x10); p = p->f4; if (p) p = (C00609970 *)((char *)p + 0x10); } return 0; }
struct R00609a00 { void *FUN_0060d8c0(void *p); };
struct B00609a00 { void *FUN_005d3ff0(int a, int b); };
struct T00609a00 { char pad[0x290]; B00609a00 *f290; };
struct S00609a00 { char pad[0x78]; T00609a00 *f78; };
void *__stdcall FUN_00609a00(S00609a00 *p) { B00609a00 *t = p->f78->f290; void *s = (char *)p + 0x78; R00609a00 *q = (R00609a00 *)t->FUN_005d3ff0(0x34, 0); if (q) return q->FUN_0060d8c0(s); return 0; }
struct U00609a90 { char pad[1]; unsigned char f1; void FUN_005e8680(U00609a90 *p); };
struct T00609a90 { char pad[8]; int fc; };
struct S00609a90 { void *f0; T00609a90 *f4; U00609a90 f8; };
struct C00609a90 { void *f0; T00609a90 *f4; U00609a90 f8; C00609a90 *FUN_00609a90(S00609a90 *a); };
struct W00609ad0 { char pad[1]; unsigned char f1; };
struct V00609ad0 { char pad[1]; unsigned char f1; void FUN_005e8870(void *p); };
struct T00609ad0 { char pad[8]; int fc; void FUN_005e7290(); };
struct P00609ad0 { T00609ad0 *f0; };
struct S00609ad0 { P00609ad0 *f0; W00609ad0 *f4; };
struct C00609ad0 { T00609ad0 *f0; V00609ad0 f4; void FUN_00609ad0(S00609ad0 *a); };
struct U00609b10 { void FUN_005e8870(void *p); };
struct V00609b10 { char pad[0xc]; U00609b10 fC; void FUN_0060dfa0(void *p); };
struct T00609b10 { char pad[8]; int fc; void FUN_005e7290(); };
struct P00609b10 { T00609b10 *f0; };
struct S00609b10 { P00609b10 *f0; V00609b10 *f4; };
struct C00609b10 { T00609b10 *f0; V00609b10 f4; void FUN_00609b10(S00609b10 *a); };
void C00609b10::FUN_00609b10(S00609b10 *a) { T00609b10 *n = a->f0->f0; n->fc++; T00609b10 *o = f0; if (--o->fc == 0) o->FUN_005e7290(); f0 = n; V00609b10 *v = a->f4; V00609b10 *q = &f4; q->FUN_0060dfa0(v); q->fC.FUN_005e8870((char *)v + 0xc); }
struct V00609b50 { char pad[1]; unsigned char f1; void FUN_005e8870(V00609b50 *p); };
struct T00609b50 { char pad[8]; int fc; void FUN_005e7290(); };
struct S00609b50 { T00609b50 *f0; V00609b50 f4; };
struct C00609b50 { T00609b50 *f0; V00609b50 f4; C00609b50 *FUN_00609b50(S00609b50 *a); };
C00609b50 *C00609b50::FUN_00609b50(S00609b50 *a) { T00609b50 *n = a->f0; n->fc++; T00609b50 *o = f0; if (--o->fc == 0) o->FUN_005e7290(); f0 = n; V00609b50 *p = &a->f4; V00609b50 *q = &f4; q->FUN_005e8870(p); q->f1 = p->f1; return this; }
struct U00609b90 { void FUN_005e8870(void *p); };
struct V00609b90 { char pad[0xc]; U00609b90 fC; void FUN_0060dfa0(void *p); };
struct T00609b90 { char pad[8]; int fc; void FUN_005e7290(); };
struct S00609b90 { T00609b90 *f0; V00609b90 f4; };
struct C00609b90 { T00609b90 *f0; V00609b90 f4; C00609b90 *FUN_00609b90(S00609b90 *a); };
C00609b90 *C00609b90::FUN_00609b90(S00609b90 *a) { T00609b90 *n = a->f0; n->fc++; T00609b90 *o = f0; if (--o->fc == 0) o->FUN_005e7290(); f0 = n; V00609b90 *p = &a->f4; V00609b90 *q = &f4; q->FUN_0060dfa0(p); q->fC.FUN_005e8870((char *)p + 0xc); return this; }
struct U00609bd0 { void FUN_005e8b80(); };
struct T00609bd0 { char pad[8]; int fc; void FUN_005e7290(); };
struct C00609bd0 { int f0; T00609bd0 *f4; U00609bd0 f8; void FUN_00609bd0(); };
void C00609bd0::FUN_00609bd0() { f8.FUN_005e8b80(); T00609bd0 *o = f4; if (--o->fc == 0) o->FUN_005e7290(); f0 = -2; }
struct E00609c00 { int f0; };
struct T00609c00 { char pad[0x4]; int f4; };
struct O00609c00 { void *f0; int f4; };
struct C00609c00 { T00609c00 *f0; void FUN_00609c00(O00609c00 *o); };
extern "C" { extern char v_0060a990[]; }
struct B0060a990 { void FUN_005dacf0(); };
struct C0060a990 { void *f0; B0060a990 *f4; void FUN_0060a990(); };
void C0060a990::FUN_0060a990() { f0 = (void *)v_0060a990; if (f4) f4->FUN_005dacf0(); }
struct C0060a9d0 { void FUN_0060a650(); void FUN_00609f30(); void FUN_0060a050(); void FUN_0060a750(); void FUN_0060a160(); void FUN_0060a9d0(int a); };
void C0060a9d0::FUN_0060a9d0(int a) { switch (a) { case 0: FUN_0060a650(); break; case 1: FUN_00609f30(); break; case 2: FUN_0060a050(); break; case 3: FUN_0060a750(); break; case 4: FUN_0060a160(); break; } }
extern "C" { extern char v_0060b380[]; }
void FUN_00821090(void *p);
struct B0060b380 { void FUN_005dacf0(); };
struct C0060b380 { void *f0; B0060b380 *f4; void *FUN_0060b380(int flags); };
void FUN_0060b940();
void FUN_005ff490(void *a, void *b, void *c, int d);
extern "C" { extern char vt1_0060bb40[]; extern char vt2_0060bb40[]; extern char g_0060bb40[]; }
struct C0060bb40 { void *f0; char pad[0xc]; void *f10; void FUN_0060deb0(void *a, void *b); C0060bb40 *FUN_0060bb40(void *a); };
C0060bb40 *C0060bb40::FUN_0060bb40(void *a) { FUN_0060deb0(a, (void *)&FUN_0060b940); f0 = (void *)vt1_0060bb40; f10 = (void *)vt2_0060bb40; FUN_005ff490(&f10, a, (void *)g_0060bb40, 7); return this; }
struct R0060bbc0 { void *FUN_0060b4f0(void *p); };
struct B0060bbc0 { void *FUN_005d3ff0(int a, int b); };
struct T0060bbc0 { char pad[0x290]; B0060bbc0 *f290; };
struct S0060bbc0 { char pad[0x78]; T0060bbc0 *f78; };
void *__stdcall FUN_0060bbc0(S0060bbc0 *p) { B0060bbc0 *t = p->f78->f290; R0060bbc0 *q = (R0060bbc0 *)t->FUN_005d3ff0(0x30, 0); if (q) return q->FUN_0060b4f0(p); return 0; }
struct E0060bed0 { int f0; void FUN_0060bdf0(); };
struct T0060bed0 { char pad[0x4]; int f4; };
struct C0060bed0 { T0060bed0 *f0; void FUN_0060bed0(); };
struct U0060bf10 { char pad[0x10]; void FUN_005f9240(); };
struct B0060bf10 { void FUN_00609a30(); };
struct C0060bf10 { char pad[0x18]; U0060bf10 f18; B0060bf10 *f28; void FUN_0060bf10(); };
void C0060bf10::FUN_0060bf10() { f18.FUN_005f9240(); if (f28) { f28->FUN_00609a30(); FUN_005d4400(f28); } }
struct U0060c090 { void FUN_0060b200(void *p); };
struct T0060c090 { char pad[8]; int fc; };
struct S0060c090 { void *f0; T0060c090 *f4; U0060c090 f8; };
struct C0060c090 { void *f0; T0060c090 *f4; U0060c090 f8; C0060c090 *FUN_0060c090(S0060c090 *a); };
C0060c090 *C0060c090::FUN_0060c090(S0060c090 *a) { f0 = a->f0; f4 = a->f4; f4->fc++; f8.FUN_0060b200(&a->f8); return this; }
struct P0060d570 { void *f0; };
struct U0060d570 { char pad[0x10]; void FUN_005f9240(); };
struct B0060d570 { void FUN_00609a30(); };
struct C0060d570 { char pad[0x18]; U0060d570 f18; B0060d570 *f28; char pad2[0x20]; P0060d570 *f4c; void FUN_0060d570(); };
void C0060d570::FUN_0060d570() { if (f4c) { FUN_005d4400(f4c->f0); FUN_005d4400(f4c); } f18.FUN_005f9240(); if (f28) { f28->FUN_00609a30(); FUN_005d4400(f28); } }
extern "C" { extern char vt1_0060d850[]; extern char vt2_0060d850[]; }
struct C0060d850 { void *f0; char pad[0xc]; void *f10; void FUN_0060b410(void *a); C0060d850 *FUN_0060d850(void *a); };
C0060d850 *C0060d850::FUN_0060d850(void *a) { FUN_0060b410(a); f0 = (void *)vt1_0060d850; f10 = (void *)vt2_0060d850; return this; }
extern "C" { extern char vt1_0060d8c0[]; extern char vt2_0060d8c0[]; }
struct C0060d8c0 { void *f0; char pad[0xc]; void *f10; char pad2[0x1c]; int f30; void FUN_0060b410(void *a); C0060d8c0 *FUN_0060d8c0(void *a); };
C0060d8c0 *C0060d8c0::FUN_0060d8c0(void *a) { FUN_0060b410(a); f0 = (void *)vt1_0060d8c0; f10 = (void *)vt2_0060d8c0; f30 = 0; return this; }
extern "C" { extern char vt1_0060d8f0[]; extern char vt2_0060d8f0[]; }
struct C0060d8f0 { void *f0; char pad[0xc]; void *f10; void FUN_0060c360(); void FUN_0060d8f0(); };
void C0060d8f0::FUN_0060d8f0() { f0 = (void *)vt1_0060d8f0; f10 = (void *)vt2_0060d8f0; FUN_0060c360(); }
struct S0060d920 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual bool v13(); char pad[0x2c]; int f30; };
struct C0060d920 { char pad[0x30]; int f30; bool FUN_0060d920(S0060d920 *a); };
bool C0060d920::FUN_0060d920(S0060d920 *a) { return a->v13() && f30 == a->f30; }
struct T20060d950 { char pad[8]; int fc; };
struct W0060d950 { char pad[0x14c]; T20060d950 *f14c; };
struct T0060d950 { unsigned char f0; char pad[3]; T20060d950 *f4; void FUN_005e83c0(); };
struct U0060d950 { char pad[0x78]; W0060d950 *f78; };
struct P0060d950 { char pad[0x4]; T0060d950 *f4; char pad2[0x10]; U0060d950 *f18; };
void FUN_0060d950(P0060d950 *p) { W0060d950 *w = p->f18->f78; T0060d950 *t = p->f4; if (t->f0 >= 5) t->FUN_005e83c0(); t->f0 = 5; t->f4 = w->f14c; t->f4->fc++; }
struct B0060d980 { void FUN_005e9180(void *p); };
struct P0060d980 { char pad[0x4]; B0060d980 *f4; void *f8; };
struct T0060da60 { char pad[8]; int fc; void FUN_005e7290(); };
struct E0060da60 { void *f0; T0060da60 *f4; };
struct C0060da60 { E0060da60 *f0; int f4; void FUN_0060da60(); };
struct B0060dcd0 { void FUN_005dacf0(); };
struct C0060dcd0 { B0060dcd0 *f0; B0060dcd0 *f4; void FUN_0060dcd0(); };
void C0060dcd0::FUN_0060dcd0() { if (f0) f0->FUN_005dacf0(); if (f4) f4->FUN_005dacf0(); }
struct B0060dcf0 { void FUN_005da920(); };
struct C0060dcf0 { B0060dcf0 *f0; B0060dcf0 *f4; void FUN_0060dcf0(); };
void C0060dcf0::FUN_0060dcf0() { if (f0) f0->FUN_005da920(); if (f4) f4->FUN_005da920(); }
struct U0060dd10 { char *f0; void FUN_005f9700(void *p, int n); };
struct C0060dd10 { char pad[0x68]; U0060dd10 f68; int f6c; void FUN_0060dd10(int n); };
struct O0060de40 { void *f0; int f4; unsigned char f8; };
struct C0060de40 { char pad[8]; int f8; void FUN_0060de40(O0060de40 *o); };
extern "C" { extern char vt1_0060de70[]; extern char vt2_0060de70[]; }
struct U0060de70 { void *f0; void FUN_005db100(void *a, void *b); };
struct C0060de70 { void *f0; char pad[0xc]; U0060de70 f10; char pad2[0x1c]; void *f30; void FUN_0060b410(void *a); C0060de70 *FUN_0060de70(void *a, void *b, void *c); };
C0060de70 *C0060de70::FUN_0060de70(void *a, void *b, void *c) { FUN_0060b410(a); f0 = (void *)vt1_0060de70; f10.f0 = (void *)vt2_0060de70; f30 = c; f10.FUN_005db100(a, b); return this; }

void *C006095f0::FUN_006095f0() { int r = v2(); if (r >= 6 && r <= 42) return (char *)this - 0x10; return 0; }
void *C006095d0::FUN_006095d0() { int r = v2(); if (r >= 2 && r <= 5) return (char *)this - 0x78; return 0; }
struct C0060f670 { unsigned char p[0xc]; int fC; };
bool FUN_0060f670(int a, C0060f670 *b) { return a < b->fC; }
