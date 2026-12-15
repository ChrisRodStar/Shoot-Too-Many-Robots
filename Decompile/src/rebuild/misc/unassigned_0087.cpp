
struct C0089c8c0 { unsigned char f0; unsigned char f1; unsigned short f2; int f4; int f8; C0089c8c0(); };
C0089c8c0::C0089c8c0() { f0 = 0; f1 = 0; f2 = 0; f4 = 0; f8 = 0; }
struct C0089e840 { char pad[0x34]; float f34; float f38; float f3c; float f40; float f44; float f48; char pad2[0x60 - 0x4c]; float f60; float f64; float f68; float f6c; float f70; float f74; unsigned char f78; void FUN_0089e840(); };
void C0089e840::FUN_0089e840() { if (f78 == 0) return; unsigned char *pz = &f78; f34 = f60; f38 = f64; f3c = f68; f40 = f6c; f44 = f70; f48 = f74; *pz = 0; }
float FUN_008a1cc0(float a) { return a; }
void FUN_00821090(void *p);
void FUN_0089dc20();
struct C0089dd80 { void FUN_0089dc20(); void *FUN_0089dd80(int flags); };
void *C0089dd80::FUN_0089dd80(int flags) { FUN_0089dc20(); if (flags & 1) FUN_00821090(this); return this; }
void FUN_00820e60(void *p);
struct C0089a9e0 { void *f0; void FUN_0089a6b0(); void FUN_0089a9e0(); };
void C0089a9e0::FUN_0089a9e0() { FUN_0089a6b0(); if (f0) FUN_00820e60(f0); }
struct C008a1020x { void FUN_0089ed60x(float x); bool f(float x); };
bool C008a1020x::f(float x) { FUN_0089ed60x(x); return true; }
struct B008a1110x { void f(float x); };
void FUN_008a1110x(B008a1110x *a, float x) { a->f(x); }
struct B0089dda0x { void init(int a); };
extern void *V0089dda0x[];
struct C0089dda0x { B0089dda0x b; C0089dda0x(); };
C0089dda0x::C0089dda0x() { ((B0089dda0x *)this)->init(1); *(void **)this = &V0089dda0x; }
struct B0089e3e0x { void g(int a, float b, int c); };
void FUN_0089e3e0x(B0089e3e0x *t, float x) { t->g(0, x, 0); }
int FUN_008a0fa0x(void *a, void *b, int c);
struct C008a0ff0x { unsigned char p[0x120]; unsigned char sub[4]; unsigned char p2[4]; int f128; int *m(void *a); };
int *C008a0ff0x::m(void *a) { int old = f128; f128 = old + 1; FUN_008a0fa0x(a, (unsigned char *)this + 0x120, old); return (int *)a; }
struct B0089bc30x { void *v; void base(); };
struct S0089bc30x : B0089bc30x { int f4; int f8; int fc; int f10; int f14; S0089bc30x *init(); };
extern void *V0089bc30x[];
S0089bc30x *S0089bc30x::init() { ((B0089bc30x *)this)->base(); *(void **)this = &V0089bc30x; unsigned char *p = (unsigned char *)this + 0xc; *(int *)p = 0; *(int *)(p + 4) = 0; *(int *)(p + 8) = 0; return this; }
void FUN_008210d0x(void *a);
struct S0089c8e0x { int f0; int f4; int f8; void clear(); };
void S0089c8e0x::clear() { FUN_008210d0x((void *)f8); f8 = 0; f4 = 0; }
struct S0089c900x { int f0; int f4; int f8; void clear(); };
void S0089c900x::clear() { FUN_008210d0x((void *)f8); f8 = 0; f4 = 0; }
