/* Rebuilt unit: misc/unassigned_0056.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0072eb70 { unsigned char p[4]; int v; int get(); };
int S_0072eb70::get() { return v; }
struct S_007329c0 { unsigned char p[8]; int v; int get(); };
int S_007329c0::get() { return v; }

struct F_0072ea00 { unsigned char p[36]; float v; float get(); };
float F_0072ea00::get() { return v; }
extern "C" { extern char v_0072f470[]; }
struct C0072f470 { void FUN_72f3b0(); void FUN_0072f470(); };
void C0072f470::FUN_0072f470() { *(void **)this = (void *)v_0072f470; FUN_72f3b0(); }
void FUN_00820e60(void *p);
struct C0072e4b0 { void *f0; void FUN_0073cfd0(); void FUN_0072e4b0(); };
void C0072e4b0::FUN_0072e4b0() { FUN_0073cfd0(); if (f0) FUN_00820e60(f0); }
void FUN_00820e60(void *p);
void FUN_00732c50();
void FUN_00732fb0() { FUN_00732c50(); }
struct C0072ea30 { int f0; int *FUN_0072ea30(); };
int *C0072ea30::FUN_0072ea30() { return (int *)f0; }
struct C0072c910 { unsigned char p[0x90]; int f90; void *FUN_0072c910(); };
void *C0072c910::FUN_0072c910() { return &f90; }
struct C0072ea40 { unsigned char p[8]; int f8; int fC; void FUN_0072ea40(int a, int b); };
void C0072ea40::FUN_0072ea40(int a, int b) { f8 = a; fC = b; }
struct C0072c4a0 { int f0; int f4; int f8; C0072c4a0 *FUN_0072c4a0(); };
C0072c4a0 *C0072c4a0::FUN_0072c4a0() { f0 = -1; f4 = 0; f8 = 0; return this; }
struct C007383f0 { unsigned char p[0xc]; float fC; float f10; C007383f0 *FUN_007383f0(); };
C007383f0 *C007383f0::FUN_007383f0() { fC = 0.0f; f10 = 0.0f; return this; }
struct T00732980 { bool FUN_00748900(); };
struct C00732980 { unsigned char p[8]; T00732980 *f8; bool FUN_00732980(); };
bool C00732980::FUN_00732980() { if (f8) return f8->FUN_00748900(); return false; }
struct T00732990 { bool FUN_00748910(); };
struct C00732990 { unsigned char p[8]; T00732990 *f8; bool FUN_00732990(); };
bool C00732990::FUN_00732990() { if (f8) return f8->FUN_00748910(); return false; }
struct T007329a0 { int FUN_00748fb0(); };
struct C007329a0 { unsigned char p[8]; T007329a0 *f8; int FUN_007329a0(); };
int C007329a0::FUN_007329a0() { if (f8) return f8->FUN_00748fb0(); return 0; }
struct T007329b0 { int FUN_00748fd0(); };
struct C007329b0 { unsigned char p[8]; T007329b0 *f8; int FUN_007329b0(); };
int C007329b0::FUN_007329b0() { if (f8) return f8->FUN_00748fd0(); return 0; }
extern short _g_00b03044;
extern short _g_00b0302c;
void __stdcall FUN_0072f800(short *o) { *o = _g_00b03044; }
void __stdcall FUN_0072f820(short *o) { *o = _g_00b0302c; }
void FUN_005d0fa0(void *p);
struct C00736bb0 { unsigned char p[8]; void FUN_00736bb0(); };
void C00736bb0::FUN_00736bb0() { FUN_005d0fa0((char *)this + 8); }
struct C008382f0x { void FUN_008382f0(int v); void FUN_00838300(int v); };
void FUN_0072c7a0(void *p, bool b) { C008382f0x *o = (C008382f0x *)((char *)p + 0x14); if (b) o->FUN_008382f0(0x20); else o->FUN_00838300(-0x21); }
void FUN_0072c7f0(void *p, bool b) { C008382f0x *o = (C008382f0x *)((char *)p + 0x14); if (b) o->FUN_008382f0(0x40); else o->FUN_00838300(-0x41); }
void FUN_0072c750(void *p, int v) { ((C008382f0x *)((char *)p + 0x14))->FUN_008382f0(v); }
struct C0072f8c0 { unsigned char p[0xe4]; short fe4; short FUN_0072f8c0(); };
short C0072f8c0::FUN_0072f8c0() { return fe4; }
extern int _vt_00a012a0;
struct C0072f540 { void FUN_0072f480(int a); C0072f540 *FUN_0072f540(); };
C0072f540 *C0072f540::FUN_0072f540() { FUN_0072f480(1); *(void **)this = &_vt_00a012a0; return this; }
struct B0072bf00 { void FUN_0072bc20(char *p); };
char *FUN_0072bf00(char *a, char *b, B0072bf00 *c) { while (a != b) { c->FUN_0072bc20(a); a += 0x185c; c = (B0072bf00 *)((char *)c + 0x185c); } return (char *)c; }
struct B0072bf40 { void FUN_0072bc20(char *p); };
char *FUN_0072bf40(char *b, char *a, B0072bf40 *c) { while (b != a) { a -= 0x185c; c = (B0072bf40 *)((char *)c - 0x185c); c->FUN_0072bc20(a); } return (char *)c; }
void FUN_0072beb0(void *a, int b);
struct C0072bf80 { void *f0; int f4; void FUN_0072bf80(); };
void C0072bf80::FUN_0072bf80() { FUN_0072beb0(f0, f4); if (f0) FUN_00820e60(f0); }
void FUN_0072c100(void *a, int b);
struct C0072c1e0 { void *f0; int f4; void FUN_0072c1e0(); };
void C0072c1e0::FUN_0072c1e0() { FUN_0072c100(f0, f4); if (f0) FUN_00820e60(f0); }
struct C0072c730 { unsigned char p[0x70]; float f74; int f78; int f7c; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int v7(); int FUN_0072c730(float x); };
int C0072c730::FUN_0072c730(float x) { v7(); f74 = x; f78 = 0; f7c = 0; return 0; }
void FUN_0072c7c0(void *p, bool b) { C008382f0x *o = (C008382f0x *)((char *)p + 0x14); if (b) o->FUN_008382f0(0x800); else o->FUN_00838300(-0x801); }
struct B0072d4f0 { void FUN_0072e330(int a, int b); };
extern float _g_00a01198;
struct C0072d4f0 { unsigned char p[0xc]; int f10; int f14; unsigned char q[0x5c]; float f74; int f78; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); void FUN_0072d120(int a); void FUN_0072d4f0(); };
void C0072d4f0::FUN_0072d4f0() { v9(); ((B0072d4f0 *)((char *)this + 0x10))->FUN_0072e330(f10, f14); FUN_0072d120(0); v10(); f74 = _g_00a01198; f78 = -1; }
struct V0072e520 { unsigned char f0; unsigned char f1; short f2; };
struct T0072e520 { void *f0; };
struct B0072e520 { void FUN_00838350(); };
struct C0072e520 { unsigned char f0; unsigned char f1; short f2; void *f4; int f8; C0072e520 *FUN_0072e520(V0072e520 *s, T0072e520 *t); };
C0072e520 *C0072e520::FUN_0072e520(V0072e520 *s, T0072e520 *t) { f0 = s->f0; f1 = s->f1; f2 = s->f2; f4 = t->f0; if (f4) ((B0072e520 *)((char *)f4 + 0x64))->FUN_00838350(); f8 = 0; return this; }
extern float _g_00a0126c;
extern float _g_00a01270;
struct C0072e8f0 { int f0; int f4; unsigned char f8; unsigned char f9; unsigned char p[2]; float fC; float f10; float f14; C0072e8f0 *FUN_0072e8f0(int a); };
C0072e8f0 *C0072e8f0::FUN_0072e8f0(int a) { fC = _g_00a0126c; f10 = _g_00a01270; f0 = a; f4 = 0; f14 = 0.0f; f8 = 0; f9 = 0; return this; }
struct C0072e920 { int f0; int f4; unsigned char f8; unsigned char f9; unsigned char p[2]; float fC; float f10; float f14; C0072e920 *FUN_0072e920(int a, int b); };
C0072e920 *C0072e920::FUN_0072e920(int a, int b) { fC = _g_00a0126c; f10 = _g_00a01270; f0 = a; f4 = b; f14 = 0.0f; f8 = 0; f9 = 0; return this; }
struct C0072e9c0 { int f0; int f4; int f8; int fC; int f10; int f14; int f18; float f1c; int f20; float f24; C0072e9c0 *FUN_0072e9c0(int a); };
C0072e9c0 *C0072e9c0::FUN_0072e9c0(int a) { f1c = 0.0f; f0 = a; f24 = 0.0f; f4 = 0; f8 = -32768; fC = 32767; f10 = 0; f14 = 0; f18 = 0; f20 = 0; return this; }
struct B0072ecc0 { unsigned char p[8]; int f8; int fC; int f10; int f14; int f18; void FUN_0072ea60(float x); };
B0072ecc0 *__stdcall FUN_0072ec60(int a);
void __stdcall FUN_0072ecc0(int a, float b) { B0072ecc0 *p = FUN_0072ec60(a); if (p) p->FUN_0072ea60(b); }
void __stdcall FUN_0072ece0(int a, float b) { B0072ecc0 *p = FUN_0072ec60(a); if (p) { int t = p->fC - p->f8; p->f10 = 2; p->f14 = 0; p->f18 = (int)(t * b); } }
struct B0072f7d0 { void FUN_00722cf0(int a, int b); };
struct C0072f7d0 { unsigned char p[0x68]; B0072f7d0 *f68[30]; void FUN_0072f7d0(int i, int a, int b); };
void C0072f7d0::FUN_0072f7d0(int i, int a, int b) { if (i < 0x1e) { B0072f7d0 *p = f68[i]; if (p) p->FUN_00722cf0(a, b); } }
struct B0072f840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual float v23(); };
struct T0072f840 { unsigned char p[0xc4]; B0072f840 *fC4; };
struct C0072f840 { int f0; T0072f840 *f4; void FUN_0072f6c0(float x); void FUN_0072f840(); };
void C0072f840::FUN_0072f840() { B0072f840 *p = f4->fC4; if (p) { FUN_0072f6c0(p->v23()); f4->fC4->v17(); } }
struct E00731e80 { unsigned char p[0x30]; void *f30; unsigned char q[0xc]; };
void FUN_00731e80(E00731e80 *a, E00731e80 *b) { while (a != b) { if (a->f30) FUN_00820e60(a->f30); a++; } }
struct B00732920 { void FUN_007776a00(float x); void FUN_00756270(int x); };
struct C00732920 { unsigned char p[0x3c]; void FUN_00732920(float x); };
void C00732920::FUN_00732920(float x) { ((B00732920 *)((char *)this + 0x3c))->FUN_007776a00(x); ((B00732920 *)((char *)this + 0x3c))->FUN_00756270(1); }
struct B00732940 { };
struct A00732940 { unsigned char p[0x18]; B00732940 *f18; };
struct D00732940 { };
struct C00732940 { unsigned char p[0x30]; D00732940 *f30; void FUN_00732940(A00732940 *a); };
void C00732940::FUN_00732940(A00732940 *a) { B00732940 *p = a->f18; a->f18 = 0; if (p) { ((void (__thiscall *)(B00732940 *))(*(void ***)p)[149])(p); ((void (__thiscall *)(D00732940 *, B00732940 *))(*(void ***)f30)[5])(f30, p); } }
struct T00732e20 { virtual void v0(int a); };
struct C00732e20 { unsigned char p[8]; T00732e20 *f8; void FUN_00732e20(); };
void C00732e20::FUN_00732e20() { T00732e20 *p = f8; f8 = 0; if (p) p->v0(1); f8 = 0; }
struct B00733660 { void FUN_00732e80(float x); };
void FUN_00733660(B00733660 *p, float x) { p->FUN_00732e80(x); }
struct B00738ba0 { void FUN_00719cc0(void *a, void *b); };
struct C00738ba0 { unsigned char p[4]; int FUN_00738ba0(void *a); };
int C00738ba0::FUN_00738ba0(void *a) { int t = (int)this; t = 0; ((B00738ba0 *)((char *)this + 4))->FUN_00719cc0(&a, &t); return t; }
struct T0072c500 { };
struct C0072c500 { int f0; T0072c500 *f4; void FUN_0072c500(); };
void C0072c500::FUN_0072c500() { T0072c500 *p = f4; if (p) { ((void (__stdcall *)(T0072c500 *))(*(void ***)p)[2])(p); T0072c500 *p2 = f4; if (p2) { ((void (__stdcall *)(T0072c500 *))(*(void ***)p2)[0])(p2); f4 = 0; } } }
