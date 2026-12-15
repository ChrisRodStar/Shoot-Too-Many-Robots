/* Rebuilt unit: misc/unassigned_0029.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_005d67d0 { virtual ~SDD_005d67d0(); };
SDD_005d67d0::~SDD_005d67d0() {}

struct C005d3c30 { int f0; int f4; C005d3c30(); };
C005d3c30::C005d3c30() { f0 = (int)0x9eedcc; f4 = 0; }
struct C005d5120 { char pad[4]; int f4; bool FUN_005d5120(); };
bool C005d5120::FUN_005d5120() { return f4; }

struct C005d8f10 { unsigned char f0; C005d8f10 *FUN_005d8f10(); };
C005d8f10 *C005d8f10::FUN_005d8f10() { f0 = 0; return this; }
struct C005d77e0 { int f0; bool FUN_005d77e0(); };
bool C005d77e0::FUN_005d77e0() { return f0 >= 10 && f0 <= 12; }

struct C005d8fa0 { char pad[0x44]; float f44; float f48; float f4c; float f50; float f54; float f58; void FUN_005d8fa0(float* p); };
void C005d8fa0::FUN_005d8fa0(float* p) { f44 = p[0]; f48 = p[1]; f4c = p[2]; f50 = p[3]; f54 = p[4]; f58 = p[5]; }
void FUN_005d5c80();
void __stdcall FUN_005d4400(void *p);
struct C005d6490 { void FUN_005d5c80(); void *FUN_005d6490(int flags); };
void *C005d6490::FUN_005d6490(int flags) { FUN_005d5c80(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_005d5c80();
void __stdcall FUN_005d4400(void *p);
struct T005d67c0 { void *f0; };
struct C005d67c0 { T005d67c0 *f0; void *FUN_005d67c0(); };
void *C005d67c0::FUN_005d67c0() { if (!f0) return 0; return f0->f0; }
struct C005d8e10 { char pad[8]; int f8; void FUN_005e7290(); void FUN_005d8e10(); };
void C005d8e10::FUN_005d8e10() { if (--f8 == 0) FUN_005e7290(); }
struct C005d8f20 { unsigned char f0; void FUN_005e83c0(); void FUN_005d8f20(); };
void C005d8f20::FUN_005d8f20() { FUN_005e83c0(); f0 = 0; }
struct B005d8e20 { char pad[8]; int f8; void FUN_005e7290(); };
struct C005d8e20 { B005d8e20 *f0; void FUN_005d8e20(); };
void C005d8e20::FUN_005d8e20() { B005d8e20 *t = f0; if (--t->f8 == 0) t->FUN_005e7290(); }
struct B005d77c0 { void FUN_005d3ff0(void *q, int z); };
void __stdcall FUN_005d77c0(B005d77c0 *p, void *q) { p->FUN_005d3ff0(q, 0); }
struct C005d8f80 { unsigned char f0; char pad[3]; unsigned char f4; void FUN_005e83c0(); void FUN_005d8f80(unsigned char v); };
void C005d8f80::FUN_005d8f80(unsigned char v) { FUN_005e83c0(); f0 = 2; f4 = v; }
struct B005d56c0 { void FUN_005d5540(); };
struct S005d56c0 { char pad[8]; B005d56c0 *f8; };
void FUN_005d56c0(S005d56c0 *p) { if (p->f8) p->f8->FUN_005d5540(); }
extern "C" { extern void (__stdcall *g_009cc16c_fp)(void*); extern void (__stdcall *g_009cc168_fp)(void*); }
struct B005d3ee0 { void *FUN_00577100(); };
struct C005d3ee0 { char pad[0x48]; unsigned char cs[0x1c]; B005d3ee0 *f64; void *FUN_005d3ee0(); };
void *C005d3ee0::FUN_005d3ee0() { unsigned char *cs = this->cs; g_009cc16c_fp(cs); void *r = f64->FUN_00577100(); g_009cc168_fp(cs); return r; }
struct B005d3f10 { void *FUN_005e35d0(); };
struct C005d3f10 { char pad[0x48]; unsigned char cs[0x1c]; B005d3f10 *f64; void *FUN_005d3f10(); };
void *C005d3f10::FUN_005d3f10() { unsigned char *cs = this->cs; g_009cc16c_fp(cs); void *r = f64->FUN_005e35d0(); g_009cc168_fp(cs); return r; }
struct B005d3f40 { char pad[0x224]; int f224; };
struct C005d3f40 { char pad[0x48]; unsigned char cs[0x1c]; B005d3f40 *f64; void FUN_005d3f40(int v); };
void C005d3f40::FUN_005d3f40(int v) { unsigned char *cs = this->cs; g_009cc16c_fp(cs); f64->f224 = v; g_009cc168_fp(cs); }
struct C005d3fd0 { char pad[0x48]; unsigned char cs[0x1c]; bool FUN_005d3fd0(); };
bool C005d3fd0::FUN_005d3fd0() { unsigned char *cs = this->cs; g_009cc16c_fp(cs); g_009cc168_fp(cs); return false; }
struct B005d5100 { bool FUN_005d4ee0(int v, int z); };
struct C005d5100 { char pad[4]; B005d5100 *f4; int f8; bool FUN_005d5100(); };
bool C005d5100::FUN_005d5100() { if (!f4) return false; return f4->FUN_005d4ee0(f8, 0); }
struct V005d6500 { virtual int v0(); virtual int v1(); virtual int v2(); };
struct B005d6500 { char pad[0xc]; V005d6500 *fc; };
struct C005d6500 { char pad[4]; B005d6500 *f4; int FUN_005d6500(); };
int C005d6500::FUN_005d6500() { return ((V005d6500*)((char*)f4 + 0xc))->v2(); }
struct V005d6510 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); };
struct B005d6510 { char pad[0xc]; V005d6510 *fc; };
struct C005d6510 { char pad[4]; B005d6510 *f4; int FUN_005d6510(); };
int C005d6510::FUN_005d6510() { return ((V005d6510*)((char*)f4 + 0xc))->v3(); }
struct V005d6520 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); };
struct B005d6520 { char pad[0xc]; V005d6520 *fc; };
struct C005d6520 { char pad[4]; B005d6520 *f4; int FUN_005d6520(); };
int C005d6520::FUN_005d6520() { return ((V005d6520*)((char*)f4 + 0xc))->v4(); }
void FUN_005e4c70();
struct C005d41e0 { void *FUN_005d4170(int v); };
struct C005d4570 { void FUN_005d3e50(void *p); void FUN_005d4510(void *p); void FUN_005d4340(); };
extern "C" { extern void *_g_00aee844; extern C005d4570 *_g_00ae680c; extern C005d4570 *_g_00ae6810; extern C005d41e0 _g_00ae6528; }
void __stdcall FUN_005d41e0(int a) { if (!_g_00aee844 && !_g_00ae680c) { FUN_005e4c70(); _g_00ae6528.FUN_005d4170(a); } }
struct T005d44e0 { char pad[0x14]; int f14; };
struct U005d44e0 { int pad; T005d44e0 **p; };
int __stdcall FUN_005d44e0(unsigned int v) { U005d44e0 *t = (U005d44e0*)_g_00aee844; return t[v >> 20].p[(v >> 12) & 0xff]->f14; }
struct S005d4570 { char pad[0x20]; int f20; int f24; };
void __stdcall FUN_005d4570(S005d4570 *p) { _g_00ae680c->FUN_005d3e50(p); p->f20 = 0; p->f24 = 0; _g_00ae6810->FUN_005d4510(p); }
void FUN_005d49e0() { if (_g_00ae680c) { unsigned char *cs = (unsigned char*)_g_00ae680c + 0x2c4; g_009cc16c_fp(cs); if (_g_00ae6810) { _g_00ae6810->FUN_005d4340(); _g_00ae6810 = 0; } g_009cc168_fp(cs); } }
struct V005d5f60 { virtual void *v0(); virtual bool v1(); };
struct B005d5f60 { void FUN_005d5840(); };
struct S005d5f60 { V005d5f60 *f0; B005d5f60 *f4; };
void FUN_005d5f60(S005d5f60 *p) { if (p->f0->v1()) p->f4->FUN_005d5840(); }
extern "C" { extern int (__stdcall *g_009cc15c_fp)(void *obj, int nw, int old); }
struct C005d7010 { int f0; int FUN_005d7010(int mask); };
int C005d7010::FUN_005d7010(int mask) { int old; int nw; do { old = f0; nw = old & mask; } while (g_009cc15c_fp(this, nw, old) != old); return nw; }
struct C005d7040 { int f0; int FUN_005d7040(int mask); };
int C005d7040::FUN_005d7040(int mask) { int old; int nw; do { old = f0; nw = old | mask; } while (g_009cc15c_fp(this, nw, old) != old); return nw; }
struct D005d8e30 { char pad[8]; int f8; D005d8e30 *FUN_005e7480(int v); };
struct C005d8e30 { char pad[0x254]; D005d8e30 **FUN_005d8e30(D005d8e30 **out, int v); };
D005d8e30 **C005d8e30::FUN_005d8e30(D005d8e30 **out, int v) { D005d8e30 *r = ((D005d8e30*)((char*)this + 0x254))->FUN_005e7480(v); ++r->f8; *out = r; return out; }
struct D005d8e50 { char pad[8]; int f8; D005d8e50 *FUN_005e74b0(int v); };
struct C005d8e50 { char pad[0x254]; D005d8e50 **FUN_005d8e50(D005d8e50 **out, int v); };
D005d8e50 **C005d8e50::FUN_005d8e50(D005d8e50 **out, int v) { D005d8e50 *r = ((D005d8e50*)((char*)this + 0x254))->FUN_005e74b0(v); ++r->f8; *out = r; return out; }
struct B005d8f40 { char pad[8]; int f8; };
struct P005d8f40 { B005d8f40 *f0; };
struct C005d8f40 { unsigned char f0; char pad[3]; int f4; void FUN_005e83c0(); void FUN_005d8f40(P005d8f40 *p); };
void C005d8f40::FUN_005d8f40(P005d8f40 *p) { if (f0 >= 5) FUN_005e83c0(); f0 = 5; B005d8f40 *t = p->f0; f4 = (int)t; ++t->f8; }
struct C005d8f60 { unsigned char f0; char pad[3]; int f4; int f8; void FUN_005e83c0(); void FUN_005d8f60(double v); };
void C005d8f60::FUN_005d8f60(double v) { if (f0 >= 5) FUN_005e83c0(); f0 = 3; *(double*)&f4 = v; }
struct V0060a0 { virtual void *v0(); virtual bool v1(); };
struct B005d60a0 { void FUN_005d5840(); };
struct S005d60a0 { char pad[4]; unsigned int f4; B005d60a0 *f8; V0060a0 **fc; };
void FUN_005d60a0(S005d60a0 *p) { for (unsigned int i = 0; i < p->f4; ++i) { if (!p->fc[i]->v1()) return; } p->f8->FUN_005d5840(); }
struct W005d6290 { virtual void *v0(); virtual bool v1(); };
struct V005d6290 { virtual void *v0(); virtual void *v1(); virtual W005d6290 *v2(); };
struct B005d6290 { void FUN_005d5840(); };
struct S005d6290 { V005d6290 **f0; unsigned int f4; B005d6290 *f8; };
void FUN_005d6290(S005d6290 *p) { for (unsigned int i = 0; i < p->f4; ++i) { if (p->f0[i]->v2()->v1()) { p->f8->FUN_005d5840(); return; } } }
int FUN_005d6710(int v) { switch (v) { case 0: return 15; case 1: return 2; case 2: return 1; case 3: return 0; case 4: return -1; case 5: return -2; case 6: return -15; default: return 0; } }
struct A005d8fd0 { int v[16]; };
struct C005d8fd0 { char pad[0x5c]; A005d8fd0 *f5c; void FUN_005eb6a0(int z); void FUN_005d8fd0(A005d8fd0 *src); };
void C005d8fd0::FUN_005d8fd0(A005d8fd0 *src) { FUN_005eb6a0(0); *f5c = *src; }
struct A005d8ff0 { int v[8]; };
struct C005d8ff0 { virtual void *v0(); virtual void v1(); char pad[0x20]; A005d8ff0 dst; void FUN_005d8ff0(A005d8ff0 *src); };
void C005d8ff0::FUN_005d8ff0(A005d8ff0 *src) { dst = *src; v1(); }
struct V005d3e50 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); };
struct S005d3e50 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
struct C005d3e50 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); char pad[0xf8]; int fc; int f100; char pad2[0x10]; int f114; char pad3[0x10]; int f128; char pad4[0x190]; int f2bc; int f2c0; unsigned char cs[0x1c]; void FUN_005d3e50(S005d3e50 *out); };
void C005d3e50::FUN_005d3e50(S005d3e50 *out) { unsigned char *cs = this->cs; g_009cc16c_fp(cs); out->f0 = v8(); out->f4 = v9(); out->f8 = fc; out->fc = fc - (f114 << f100); out->f10 = f2c0; out->f14 = f2c0 - (f2bc << f128); out->f18 = 0; out->f1c = 0; g_009cc168_fp(cs); }
struct B005d3ff0 { int FUN_005e40b0(void *q); };
struct C005d3ff0 { char pad[0x48]; unsigned char cs[0x18]; unsigned char f60; char pad2[3]; B005d3ff0 *f64; int FUN_005d3ff0(void *q, int z); };
int C005d3ff0::FUN_005d3ff0(void *q, int z) { if (f60) { unsigned char *cs = this->cs; g_009cc16c_fp(cs); int r = f64->FUN_005e40b0(q); g_009cc168_fp(cs); return r; } return f64->FUN_005e40b0(q); }
struct B005d4040 { int FUN_005e41b0(void *a, void *b); };
struct C005d4040 { char pad[0x48]; unsigned char cs[0x18]; unsigned char f60; char pad2[3]; B005d4040 *f64; int FUN_005d4040(void *a, void *b, int z); };
int C005d4040::FUN_005d4040(void *a, void *b, int z) { if (f60) { unsigned char *cs = this->cs; g_009cc16c_fp(cs); int r = f64->FUN_005e41b0(a, b); g_009cc168_fp(cs); return r; } return f64->FUN_005e41b0(a, b); }
struct B005d4170 { void FUN_005e3580(void *outer, int a, int b); void FUN_005e3290(void *outer, int a); void FUN_005e26b0(int a); };
struct C005d4170 { char pad[0x2dc]; int f2dc; int f2e0; void FUN_005d4090(int v); C005d4170 *FUN_005d4170(int v); };
C005d4170 *C005d4170::FUN_005d4170(int v) { FUN_005d4090(v); B005d4170 *t = (B005d4170*)((char*)this + 0xb4); t->FUN_005e3580(this, 0x4000, 0x1000); ((B005d4170*)((char*)this + 0x118))->FUN_005e3290(this, 0x4000); ((B005d4170*)((char*)this + 0x2c4))->FUN_005e26b0(0); f2dc = 0; f2e0 = 0; *(B005d4170**)_g_00aee844 = t; _g_00ae680c = (C005d4570*)this; return this; }
struct T005d4340 { T005d4340 *f0; T005d4340 *f4; };
struct B005d4340 { void FUN_005e46b0(); void FUN_005e2710(); void FUN_005e3510(void *a, int b); };
struct C005d4340 { char pad[8]; int f8; char pad2[0x34]; T005d4340 node; char pad3[0x1c]; B005d4340 *f64; void FUN_005d4340(); };
void C005d4340::FUN_005d4340() { T005d4340 *t = node.f4; while (t != &node) { T005d4340 *n = t->f4; ((C005d4340*)t)->FUN_005d4340(); t = n; } C005d4570 *g = _g_00ae680c; f64->FUN_005e46b0(); ((B005d4340*)((char*)this + 0x48))->FUN_005e2710(); ((B005d4340*)((char*)g + 0x118))->FUN_005e3510(this, f8); }
struct B005d4390 { int FUN_005e4920(void *entry, unsigned int key, void *x); };
struct S005d4390 { char pad[0x48]; unsigned char cs[0x18]; unsigned char f60; char pad2[3]; B005d4390 *f64; };
struct T005d4390 { char pad[0x14]; S005d4390 *f14; };
struct U005d4390 { int pad; T005d4390 **p; };
int __stdcall FUN_005d4390(unsigned int key, void *x) { U005d4390 *t = (U005d4390*)_g_00aee844; T005d4390 *e = t[key >> 20].p[(key >> 12) & 0xff]; S005d4390 *o = e->f14; if (o->f60) { unsigned char *cs = o->cs; g_009cc16c_fp(cs); int r = o->f64->FUN_005e4920(e, key, x); g_009cc168_fp(cs); return r; } return o->f64->FUN_005e4920(e, key, x); }
struct B005d4400 { void FUN_005e42f0(void *entry, void *p); };
struct S005d4400 { char pad[0x14]; void *f14; char pad2[0x48 - 0x18]; unsigned char cs[0x18]; unsigned char f60; char pad3[3]; B005d4400 *f64; void FUN_005d4290(); };
struct T005d4400 { char pad[0x14]; S005d4400 *f14; };
struct U005d4400 { int pad; T005d4400 **p; };
void __stdcall FUN_005d4400(void *p) { if (!p) return; U005d4400 *t = (U005d4400*)_g_00aee844; T005d4400 *e = t[(unsigned int)p >> 20].p[((unsigned int)p >> 12) & 0xff]; S005d4400 *o = e->f14; if (o->f60) { unsigned char *cs = o->cs; g_009cc16c_fp(cs); o->f64->FUN_005e42f0(e, p); g_009cc168_fp(cs); } else o->f64->FUN_005e42f0(e, p); if (p == o->f14) o->FUN_005d4290(); }
struct B005d4470 { int FUN_005e40b0(void *x); };
struct S005d4470 { char pad[0x48]; unsigned char cs[0x18]; unsigned char f60; char pad2[3]; B005d4470 *f64; };
struct T005d4470 { char pad[0x14]; S005d4470 *f14; };
struct U005d4470 { int pad; T005d4470 **p; };
int __stdcall FUN_005d4470(unsigned int key, void *x, int z) { U005d4470 *t = (U005d4470*)_g_00aee844; T005d4470 *e = t[key >> 20].p[(key >> 12) & 0xff]; S005d4470 *o = e->f14; if (o->f60) { unsigned char *cs = o->cs; g_009cc16c_fp(cs); int r = o->f64->FUN_005e40b0(x); g_009cc168_fp(cs); return r; } return o->f64->FUN_005e40b0(x); }
struct B005d4510 { int FUN_00577100(); int FUN_005e35d0(); };
struct S005d4510 { char pad[0x20]; int f20; int f24; };
struct T005d4510 { T005d4510 *f0; T005d4510 *f4; };
struct C005d4510 { char pad[0x18]; int f18; char pad2[0x24]; T005d4510 node; unsigned char cs[0x1c]; B005d4510 *f64; void FUN_005d4510(S005d4510 *p); };
void C005d4510::FUN_005d4510(S005d4510 *p) { unsigned char *cs = this->cs; g_009cc16c_fp(cs); if (f18 & 0x1000) { p->f20 += f64->FUN_00577100(); p->f24 += f64->FUN_005e35d0(); } T005d4510 *t = node.f4; while (t != &node) { ((C005d4510*)t)->FUN_005d4510(p); t = t->f4; } g_009cc168_fp(cs); }
struct B005d4660 { void FUN_005e3510(void *p, int n); };
struct C005d4660 { char pad[0x2c4]; unsigned char cs[0x18]; int *f2dc; int f2e0; void FUN_005d45a0(int v); void FUN_005d4660(); };
void C005d4660::FUN_005d4660() { unsigned char *cs = this->cs; g_009cc16c_fp(cs); if (f2dc) { for (int i = f2e0; i != 0; --i) { if (f2dc[i - 1]) FUN_005d45a0(i); } ((B005d4660*)((char*)this + 0x118))->FUN_005e3510(f2dc, f2e0 * 4); f2dc = 0; f2e0 = 0; } g_009cc168_fp(cs); }
extern "C" { extern char _v_009ce204[]; }
struct B005d4890 { void FUN_005e2710(); };
struct S005d4890 { void *f0; void *f4; };
void FUN_005d4890() { if (!_g_00aee844) return; if (!_g_00ae680c) return; ((C005d4660*)_g_00ae680c)->FUN_005d4660(); S005d4890 *o = (S005d4890*)_g_00ae680c; _g_00aee844 = 0; ((B005d4890*)((char*)o + 0x2c4))->FUN_005e2710(); o->f4 = _v_009ce204; o->f0 = _v_009ce204; _g_00ae680c = 0; }
struct B005d4d30 { virtual void *v0(); virtual void *v1(); virtual bool v2(); virtual void v3(); virtual void v4(); };
struct S005d4da0 { virtual void *v0(); virtual void *v1(); virtual bool v2(); virtual void v3(); };
struct B005d4da0 { virtual void *v0(); virtual void *v1(); virtual S005d4da0 *v2(); };
int FUN_005d4da0(B005d4da0 **objs, unsigned int n) { for (unsigned int i = 0; i < n; ++i) { S005d4da0 *o = objs[i]->v2(); if (o->v2()) { o->v3(); return i; } } return -1; }
struct T005d52e0 { int f0; int f4; };
struct S005d52e0 { void FUN_005d51b0(int z, unsigned int n); };
struct C005d52e0 { T005d52e0 *f0; unsigned int f4; unsigned int f8; void FUN_005d52e0(T005d52e0 *elem); };
void C005d52e0::FUN_005d52e0(T005d52e0 *elem) { unsigned int n = f4 + 1; if (n < f4) { if (n < (f8 >> 1)) ((S005d52e0*)this)->FUN_005d51b0((int)this, n); } else if (n >= f8) ((S005d52e0*)this)->FUN_005d51b0((int)this, n + (n >> 2)); T005d52e0 *slot = f0 + (n - 1); f4 = n; if (slot) *slot = *elem; }
struct B005d3f70 { int FUN_00577100(); int FUN_005e46e0(int v); };
struct C005d3f70 { char pad[0x2c]; int f2c; char pad2[0x48 - 0x30]; unsigned char cs[0x1c]; B005d3f70 *f64; void FUN_005d3f70(int v); };
void C005d3f70::FUN_005d3f70(int v) { unsigned char *cs = this->cs; g_009cc16c_fp(cs); if (v < (unsigned)f2c && v < (unsigned)f64->FUN_00577100()) v = f64->FUN_00577100(); f2c = f64->FUN_005e46e0(v); g_009cc168_fp(cs); }
extern "C" { extern char _g_009eee8c[]; }
struct B005d4950 { void *FUN_005d46f0(const char *a, int b, void *c); };
struct S005d4950 { int v[8]; };
void *__stdcall FUN_005d4950(void *src) { if (!_g_00ae680c) return 0; unsigned char *cs = (unsigned char*)_g_00ae680c + 0x2c4; g_009cc16c_fp(cs); if (_g_00ae6810) { g_009cc168_fp(cs); return 0; } S005d4950 local = *(S005d4950*)src; local.v[6] = 1; _g_00ae6810 = (C005d4570*)((B005d4950*)_g_00ae680c)->FUN_005d46f0(_g_009eee8c, 0, &local); g_009cc168_fp(cs); return _g_00ae6810; }
struct B005d4cd0 { int FUN_005d3ff0(void *a, int b); };
struct V005d4cd0 { virtual void *v0(); virtual void *v1(); virtual void *v2(); };
struct C005d4cd0 { void *f0; void *buf[32]; C005d4cd0 *FUN_005d4cd0(V005d4cd0 **objs, unsigned int n); };
C005d4cd0 *C005d4cd0::FUN_005d4cd0(V005d4cd0 **objs, unsigned int n) { f0 = n > 0x20 ? (void*)((B005d4cd0*)_g_00ae6810)->FUN_005d3ff0((void*)(n * 4), 0) : buf; for (unsigned int i = 0; i < n; ++i) ((void**)f0)[i] = objs[i]->v2(); return this; }
struct B005d5280 { void FUN_005d51b0(void *self, unsigned int n); };
struct T005d5280 { int f0; int f4; };
struct C005d5280 { T005d5280 *f0; unsigned int f4; unsigned int f8; void FUN_005d5280(unsigned int n); };
void C005d5280::FUN_005d5280(unsigned int n) { unsigned int old = f4; if (n < old) { if (n < (f8 >> 1)) ((B005d5280*)this)->FUN_005d51b0(this, n); } else if (n >= f8) ((B005d5280*)this)->FUN_005d51b0(this, n + (n >> 2)); f4 = n; if (n <= old) return; unsigned int cnt = n - old; T005d5280 *p = (T005d5280*)((char*)f0 + old * 8); while (cnt) { if (p) { p->f0 = 0; p->f4 = 0; } ++p; --cnt; } }
extern "C" { extern int (__stdcall *g_009cc1a4_fp)(void *p, int delta); }
struct B005d7370 { void FUN_005d5540(); void FUN_005d5510(); void FUN_005d4a90(); };
struct C005d7370 { char pad[8]; void *f8; char pad2[0xc]; int f18; void FUN_005d7370(); };
void C005d7370::FUN_005d7370() { void *saved = 0; void *t = f8; if (t) { g_009cc1a4_fp(t, 1); saved = t; } ((C005d7010*)&f18)->FUN_005d7010(-2); ((C005d7040*)&f18)->FUN_005d7040(2); ((B005d7370*)this)->FUN_005d4a90(); if (saved) { ((B005d7370*)saved)->FUN_005d5540(); ((B005d7370*)saved)->FUN_005d5510(); } }
struct B005d96f0 { void FUN_005d9400(void *a, void *p); };
struct D005d96f0 { void FUN_005f41b0(void *p); };
struct E005d96f0 { void FUN_005e8b80(); };
struct L005d96f0 { unsigned char f0; int f4; int f8; int fc; };
struct C005d96f0 { B005d96f0 *f0; bool FUN_005d96f0(void *a1, void *a2); };
bool C005d96f0::FUN_005d96f0(void *a1, void *a2) { void *p = a1 ? (char*)a1 - 0x10 : 0; L005d96f0 local; local.f0 = 0; f0->FUN_005d9400(a2, &local); ((D005d96f0*)p)->FUN_005f41b0(&local); ((E005d96f0*)&local)->FUN_005e8b80(); return true; }
struct S005d82b0 { void **f0; unsigned f4; };
struct B005d82b0 { void FUN_0067c1b0(void *self, unsigned sz); };
struct C005d82b0 { void **f0; unsigned f4; unsigned f8; C005d82b0 *FUN_005d82b0(S005d82b0 *src); };
C005d82b0 *C005d82b0::FUN_005d82b0(S005d82b0 *src) { unsigned n = src->f4; if (n < f4) { if (n < (f8 >> 1)) ((B005d82b0*)this)->FUN_0067c1b0(this, n); } else { if (n >= f8) ((B005d82b0*)this)->FUN_0067c1b0(this, n + (n >> 2)); } f4 = n; for (unsigned i = 0; i < f4; ++i) f0[i] = src->f0[i]; return this; }








extern "C" { extern int (__stdcall *g_009cc138_fp)(void *p); extern int (__stdcall *g_009cc13c_fp)(void *p, int a, int b); }
struct T005d71b0 { int pad[2]; void *f8; };
struct B005d71b0 { void FUN_005d5540(); void FUN_005d5510(); };
struct C005d71b0 { void *f0; unsigned char f4; int f8; void FUN_005d71b0(T005d71b0 *p); };
void C005d71b0::FUN_005d71b0(T005d71b0 *p) { --f8; int n = f8; void *saved = 0; void *t = p->f8; if (t) { g_009cc1a4_fp(t, 1); saved = t; } int r; if (f4) r = g_009cc138_fp(f0); else r = g_009cc13c_fp(f0, 1, 0); if (r && n == 0 && saved) ((B005d71b0*)saved)->FUN_005d5540(); if (saved) ((B005d71b0*)saved)->FUN_005d5510(); }























