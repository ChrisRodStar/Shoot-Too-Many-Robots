/* Rebuilt unit: misc/unassigned_0088.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_8b2f80();
void FUN_008b30e0() { FUN_8b2f80(); }
void FUN_8b3030();
void FUN_008b30f0() { FUN_8b3030(); }
void FUN_008b3d00() { FUN_8b2f80(); }
void FUN_008b3d10() { FUN_8b3030(); }
void FUN_008b3d20() { FUN_8b2f80(); }
void FUN_008b3d30() { FUN_8b3030(); }
void FUN_008b3d40() { FUN_8b2f80(); }
void FUN_008b3d50() { FUN_8b3030(); }
void FUN_008b3d60() { FUN_8b2f80(); }
void FUN_008b3d70() { FUN_8b3030(); }

struct C008b0230 { int f0; float f4; int f8; C008b0230(); };
C008b0230::C008b0230() { f4 = 0; f0 = 0; f8 = 0; }

extern "C" float _d_008afdb0;
struct C008afdb0 { int f0; int f4; int f8; float fc; int f10; int f14; float f18; int f1c; int f20; C008afdb0(); };
C008afdb0::C008afdb0() { fc = _d_008afdb0; f18 = 1; f0 = 0; f4 = 0; f8 = 0xffff0000; f10 = 8; f14 = 8; f1c = 0; f20 = 0; }

struct C008b0a40 { int f0; int f4; int f8; int fc; int f10; int f14; C008b0a40(); };
C008b0a40::C008b0a40() { f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; }
struct C008b0be0 { unsigned short f0; unsigned short f2; float f4; float f8; int fc; C008b0be0(); };
C008b0be0::C008b0be0() { f4 = 0; f8 = 0; f0 = 0; f2 = 0; fc = 0; }
struct C008b10e0 { unsigned short f0; unsigned short f2; int pad4; int f8; C008b10e0(); };
C008b10e0::C008b10e0() { f0 = 0; f2 = 0; f8 = 0; }
struct C008b2e00 { float f0; float f4; float f8; float fc; float f10; int f14; C008b2e00(); };
C008b2e00::C008b2e00() { f0 = 0; f14 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; }
void FUN_008b2f80();
void FUN_008b3030();

struct S008b15e0x { float f0; float f4; float f8; void copyFrom(S008b15e0x const &a, int); };
void S008b15e0x::copyFrom(S008b15e0x const &a, int) { f0 = a.f0; f4 = a.f4; f8 = a.f8; }

struct S008b10a0x { int f0; int f4; int f8; int fc; void copyFrom(S008b10a0x const &a, int); };
void S008b10a0x::copyFrom(S008b10a0x const &a, int) { f0 = a.f0; f4 = a.f4; f8 = a.f8; fc = a.fc; }

struct S008b10c0x { int f0; int f4; int f8; int fc; void copyTo(S008b10c0x &a, int); };
void S008b10c0x::copyTo(S008b10c0x &a, int) { a.f0 = f0; a.f4 = f4; a.f8 = f8; a.fc = fc; }

struct S008b1510x { int f0; int f4; int f8; int fc; int f10; void copyFrom(S008b1510x const &a, int); };
void S008b1510x::copyFrom(S008b1510x const &a, int) { f0 = a.f0; f4 = a.f4; f8 = a.f8; fc = a.fc; f10 = a.f10; }

struct SA008b2280x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; };
struct SB008b2280x { int f0; };
struct S008b2280x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; void f(SA008b2280x *a, SB008b2280x *b); void copyFrom(SA008b2280x *a, SB008b2280x *b); };
void S008b2280x::f(SA008b2280x *a, SB008b2280x *b) { f70 = a->f6c; copyFrom(a, b); }

struct SA008b2100x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; float f70; float f74; };
struct SB008b2100x { int f0; };
struct S008b2100x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; float f74; float f78; void f(SA008b2100x *a, SB008b2100x *b); void copyFrom(SA008b2100x *a, SB008b2100x *b); };
void S008b2100x::f(SA008b2100x *a, SB008b2100x *b) { f70 = a->f6c; f74 = a->f70; f78 = a->f74; copyFrom(a, b); }

struct SA008b23d0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; float f70; int f74; };
struct SB008b23d0x { int f0; };
struct S008b23d0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; float f74; int f78; void f(SA008b23d0x *a, SB008b23d0x *b); void copyFrom(SA008b23d0x *a, SB008b23d0x *b); };
void S008b23d0x::f(SA008b23d0x *a, SB008b23d0x *b) { f70 = a->f6c; f74 = a->f70; f78 = a->f74; copyFrom(a, b); }

struct SA008b21c0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; float f70; float f74; float f78; };
struct SB008b21c0x { int f0; };
struct S008b21c0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; float f74; float f78; float f7c; void f(SA008b21c0x *a, SB008b21c0x *b); void copyFrom(SA008b21c0x *a, SB008b21c0x *b); };
void S008b21c0x::f(SA008b21c0x *a, SB008b21c0x *b) { f70 = a->f6c; f74 = a->f70; f78 = a->f74; f7c = a->f78; copyFrom(a, b); }

struct S008b04d0x;
struct SA008b04d0x;
struct SB008b04d0x { void g(S008b04d0x *a, SA008b04d0x *b); };
struct SA008b04d0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; };
struct S008b04d0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; void f(SA008b04d0x *a, SB008b04d0x *b); };
void S008b04d0x::f(SA008b04d0x *a, SB008b04d0x *b) { f20 = a->f18; b->g(this, a); }

struct S008b04f0x;
struct SA008b04f0x;
struct SB008b04f0x { void g(SA008b04f0x *a, S008b04f0x *b); };
struct SA008b04f0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; };
struct S008b04f0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; void f(SA008b04f0x *a, SB008b04f0x *b); };
void S008b04f0x::f(SA008b04f0x *a, SB008b04f0x *b) { a->f18 = f20; b->g(a, this); }

struct S008b0610x;
struct SA008b0610x;
struct SB008b0610x { void g(S008b0610x *a, SA008b0610x *b); };
struct SA008b0610x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; };
struct S008b0610x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; void f(SA008b0610x *a, SB008b0610x *b); };
void S008b0610x::f(SA008b0610x *a, SB008b0610x *b) { f18 = a->f18; b->g(this, a); }

struct S008b0630x;
struct SA008b0630x;
struct SB008b0630x { void g(SA008b0630x *a, S008b0630x *b); };
struct SA008b0630x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; };
struct S008b0630x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; void f(SA008b0630x *a, SB008b0630x *b); };
void S008b0630x::f(SA008b0630x *a, SB008b0630x *b) { a->f18 = f18; b->g(a, this); }

struct SC008a8ba0x { int seek(int, int); };
int FUN_008a8ba0(SC008a8ba0x *a, int b, int c) { int r = 0; if (a) r = a->seek(b, c); return r; }

struct SC008a8ab0x { unsigned int read(void *, int, int); };
unsigned int FUN_008a8ab0(void *a, int b, int c, SC008a8ab0x *s) { unsigned int r = 0; if (s) r = s->read(a, b, c); return r; }

struct SC008a8ad0x { unsigned int write(char const *, int, int); };
unsigned int FUN_008a8ad0(char const *a, int b, int c, SC008a8ad0x *s) { unsigned int r = 0; if (s) r = s->write(a, b, c); return r; }

void FUN_00821090(void *);
struct SC008a27f0x { void g(); };
void FUN_008a27f0(SC008a27f0x *a) { if (!a) return; a->g(); FUN_00821090(a); }

struct S008a6130x { int f0; void g(int, int, int); };
void FUN_008a6130(int a, int b, int c) { S008a6130x local; local.g(a, b, c); }

struct SA008b22a0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; };
struct SB008b22a0x { int f0; };
struct S008b22a0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; void f(SA008b22a0x *a, SB008b22a0x *b); void copyTo(SA008b22a0x *a, SB008b22a0x *b); };
void S008b22a0x::f(SA008b22a0x *a, SB008b22a0x *b) { copyTo(a, b); a->f6c = f70; }

struct SA008b2120x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; float f70; float f74; };
struct SB008b2120x { int f0; };
struct S008b2120x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; float f74; float f78; void f1(SA008b2120x *a, SB008b2120x *b); void copyTo(SA008b2120x *a, SB008b2120x *b); };
void S008b2120x::f1(SA008b2120x *a, SB008b2120x *b) { copyTo(a, b); a->f6c = f70; a->f70 = f74; a->f74 = f78; }

struct SA008b23f0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; float f70; int f74; };
struct SB008b23f0x { int f0; };
struct S008b23f0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; float f74; int f78; void f3(SA008b23f0x *a, SB008b23f0x *b); void copyTo(SA008b23f0x *a, SB008b23f0x *b); };
void S008b23f0x::f3(SA008b23f0x *a, SB008b23f0x *b) { copyTo(a, b); a->f6c = f70; a->f70 = f74; a->f74 = f78; }

struct SA008b21f0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; float f70; float f74; float f78; };
struct SB008b21f0x { int f0; };
struct S008b21f0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; float f74; float f78; float f7c; void f2(SA008b21f0x *a, SB008b21f0x *b); void copyTo(SA008b21f0x *a, SB008b21f0x *b); };
void S008b21f0x::f2(SA008b21f0x *a, SB008b21f0x *b) { copyTo(a, b); a->f6c = f70; a->f70 = f74; a->f74 = f78; a->f78 = f7c; }

struct S008a8cb0x { int f0; int f4; int f8; int fc; char _pad10[0x201]; unsigned char f211; };
int FUN_008a8cb0(S008a8cb0x *a, int *out) { *out = 0; int r = 0; if (a) { r = a->f4; *out = a->fc; a->f211 = 0; } return r; }

struct S008b2560x;
struct SA008b2560x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; };
struct SB008b2560x { void g(SA008b2560x *a, S008b2560x *b); };
struct S008b2560x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; void copyTo(SA008b2560x *a, SB008b2560x *b); void copyFrom(SA008b2560x *a, SB008b2560x *b); };
void S008b2560x::copyTo(SA008b2560x *a, SB008b2560x *b) { copyFrom(a, b); a->f70 = f74; b->g(a, this); }

struct S008b2530x;
struct SA008b2530x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; };
struct SB008b2530x { void g(S008b2530x *a, SA008b2530x *b); };
struct S008b2530x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; void f(SA008b2530x *a, SB008b2530x *b); void copyFrom(SA008b2530x *a, SB008b2530x *b); };
void S008b2530x::f(SA008b2530x *a, SB008b2530x *b) { f74 = a->f70; b->g(this, a); copyFrom(a, b); }

struct S008b2720x;
struct SA008b2720x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; };
struct SB008b2720x { void g(SA008b2720x *a, S008b2720x *b); };
struct S008b2720x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; void copyTo(SA008b2720x *a, SB008b2720x *b); void copyFrom(SA008b2720x *a, SB008b2720x *b); };
void S008b2720x::copyTo(SA008b2720x *a, SB008b2720x *b) { copyFrom(a, b); a->f70 = f74; a->f74 = f78; b->g(a, this); }

struct S008b26e0x;
struct SA008b26e0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; };
struct SB008b26e0x { void g(S008b26e0x *a, SA008b26e0x *b); };
struct S008b26e0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; void f(SA008b26e0x *a, SB008b26e0x *b); void copyFrom(SA008b26e0x *a, SB008b26e0x *b); };
void S008b26e0x::f(SA008b26e0x *a, SB008b26e0x *b) { f74 = a->f70; f78 = a->f74; b->g(this, a); copyFrom(a, b); }

struct SCS008b01d0x { int f0; int f4; float f8; int fc; int f10; int f14; float f18; };
struct S008b01d0x { int f0; int f4; int f8; float fc; int f10; int f14; float f18; int f1c; void copy(SCS008b01d0x const &a, int); };
void S008b01d0x::copy(SCS008b01d0x const &a, int) { f4 = a.f0; f8 = a.f4; fc = a.f8; f10 = a.fc; f14 = a.f10; f18 = a.f18; f1c = a.f14; }

struct SCS008b0200x { int f0; int f4; float f8; int fc; int f10; int f14; float f18; };
struct S008b0200x { int f0; int f4; int f8; float fc; int f10; int f14; float f18; int f1c; void copyTo(SCS008b0200x &a, int); };
void S008b0200x::copyTo(SCS008b0200x &a, int) { a.f0 = f4; a.f4 = f8; a.f8 = fc; a.fc = f10; a.f10 = f14; a.f18 = f18; a.f14 = f1c; }

extern "C" unsigned int strlen(char const *);
struct SC008a8c20x { unsigned int write(char const *, int, int); };
unsigned int FUN_008a8c20(char const *a, SC008a8c20x *s) { unsigned int r = 0; if (s && a) r = s->write(a, strlen(a), 1); return r; }

struct S008b09c0x;
struct SA008b09c0x { int f0; int f4; int f8; int fc; int f10; float f14; float f18; float f1c; int f20; };
struct SB008b09c0x { void g(S008b09c0x *a, SA008b09c0x *b); };
struct S008b09c0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; float f1c; float f20; float f24; int f28; void f(SA008b09c0x *a, SB008b09c0x *b); };
void S008b09c0x::f(SA008b09c0x *a, SB008b09c0x *b) { f8 = a->f0; fc = a->f4; f1c = a->f14; f20 = a->f18; f24 = a->f1c; f28 = a->f20; b->g(this, a); }

struct S008b0a00x;
struct SA008b0a00x { int f0; int f4; int f8; int fc; int f10; float f14; float f18; float f1c; int f20; };
struct SB008b0a00x { void g(SA008b0a00x *a, S008b0a00x *b); };
struct S008b0a00x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; float f1c; float f20; float f24; int f28; void copyTo(SA008b0a00x *a, SB008b0a00x *b); };
void S008b0a00x::copyTo(SA008b0a00x *a, SB008b0a00x *b) { a->f0 = f8; a->f4 = fc; a->f14 = f1c; a->f18 = f20; a->f1c = f24; a->f20 = f28; b->g(a, this); }

struct S008b0eb0x;
struct SA008b0eb0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; float f30; };
struct SB008b0eb0x { void g(S008b0eb0x *a, SA008b0eb0x *b); void h(S008b0eb0x *a, SA008b0eb0x *b); };
struct S008b0eb0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; float f44; int f48; void f(SA008b0eb0x *a, SB008b0eb0x *b); };
void S008b0eb0x::f(SA008b0eb0x *a, SB008b0eb0x *b) { f44 = a->f30; f48 = a->f2c; b->g(this, a); f18 = a->f18; b->h(this, a); }

struct S008b0ef0x;
struct SA008b0ef0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; float f30; };
struct SB008b0ef0x { void g(SA008b0ef0x *a, S008b0ef0x *b); void h(SA008b0ef0x *a, S008b0ef0x *b); };
struct S008b0ef0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; float f44; int f48; void copyTo(SA008b0ef0x *a, SB008b0ef0x *b); };
void S008b0ef0x::copyTo(SA008b0ef0x *a, SB008b0ef0x *b) { a->f18 = f18; b->g(a, this); a->f30 = f44; a->f2c = f48; b->h(a, this); }

struct S008a2530x { float f0; float f4; float f8; int f(S008a2530x *a); };
int S008a2530x::f(S008a2530x *a) { return f0 == a->f0 && f4 == a->f4 && f8 == a->f8; }

struct SN008a6220x { int f0; };
struct S008a6220x { int f0; int f4; int f8; void f(); };
void S008a6220x::f() { int p = f0; while (p) { int next = ((SN008a6220x *)p)->f0; FUN_00821090((void *)p); p = next; } f0 = 0; f4 = 0; f8 = 0; }

extern "C" { extern int (*g_008a8a70_fp)(void *); }
struct S008a8a70x { void *f0; void *f4; char _pad8[0x209]; unsigned char f211; };
void FUN_008a8a70(S008a8a70x *a) { if (!a) return; if (a->f211) FUN_00821090(a->f4); if (a->f0) g_008a8a70_fp(a->f0); FUN_00821090(a); }




struct S008a8bc0x { int f0; int f4; int f8; int fc; };
__declspec(dllimport) int FUN_009cc538(int);
int FUN_008a8bc0(S008a8bc0x *a) { int r = 0; if (a) { r = a->f0; if (r) return FUN_009cc538(r); r = a->fc; } return r; }

char *FUN_008ab240(int a) { char *r = 0; switch (a) { case 0: r = (char *)0x00a42c2c; break; case 1: r = (char *)0x00a42c1c; break; case 2: r = (char *)0x00a42c0c; break; case 3: r = (char *)0x00a42bf8; break; case 4: r = (char *)0x00a42be8; break; case 5: r = (char *)0x00a42bd4; break; case 6: r = (char *)0x00a42bbc; break; } return r; }

struct S008b07f0x;
struct SA008b07f0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; float f28; int f2c; float f30; };
struct SB008b07f0x { void g(S008b07f0x *a, SA008b07f0x *b); void h(S008b07f0x *a, SA008b07f0x *b); };
struct S008b07f0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; float f38; int f3c; int f40; int f44; int f48; int f4c; float f50; void f(SA008b07f0x *a, SB008b07f0x *b); };
void S008b07f0x::f(SA008b07f0x *a, SB008b07f0x *b) { f34 = a->f24; f38 = a->f28; f50 = a->f30; b->g(this, a); f18 = a->f18; b->h(this, a); }

struct S008b0830x;
struct SA008b0830x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; float f28; int f2c; float f30; };
struct SB008b0830x { void g(SA008b0830x *a, S008b0830x *b); void h(SA008b0830x *a, S008b0830x *b); };
struct S008b0830x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; float f38; int f3c; int f40; int f44; int f48; int f4c; float f50; void copyTo(SA008b0830x *a, SB008b0830x *b); };
void S008b0830x::copyTo(SA008b0830x *a, SB008b0830x *b) { a->f18 = f18; b->g(a, this); a->f24 = f34; a->f28 = f38; a->f30 = f50; b->h(a, this); }

char *FUN_008aab20(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a42980; break; case 2: r = (char *)0x00a42968; break; case 4: r = (char *)0x00a42950; break; case 8: r = (char *)0x00a42938; break; case 16: r = (char *)0x00a42928; break; case 32: r = (char *)0x00a42908; break; } return r; }

char *FUN_008ab8a0(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a42e98; break; case 2: r = (char *)0x00a42e88; break; case 4: r = (char *)0x00a42e78; break; case 8: r = (char *)0x00a42e68; break; case 16: r = (char *)0x00a42e50; break; case 32: r = (char *)0x00a42e30; break; } return r; }

char *FUN_008acf20(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a437f0; break; case 2: r = (char *)0x00a437d4; break; case 4: r = (char *)0x00a437b8; break; case 8: r = (char *)0x00a4379c; break; case 16: r = (char *)0x00a43780; break; case 32: r = (char *)0x00a43758; break; } return r; }

int FUN_008a6020(int a) { int r = 2; switch (a) { case 33: r = 2; break; case 34: r = 0; break; case 35: r = 1; break; case 36: r = 3; break; case 40: r = 4; break; case 38: r = 5; break; case 39: r = 6; break; case 41: r = 7; break; case 37: r = 2; break; } return r; }
struct Ex { int f0; void *f4; int f8; void *fc; void cleanup(); };
void Ex::cleanup() { if (f4) FUN_00821090(f4); if (fc) FUN_00821090(fc); f0 = 0; f4 = 0; f8 = 0; fc = 0; }
struct SN008a5b70x { void *f0; };
struct SG008a5b70x { void *f0; int f4; int f8; };
extern SG008a5b70x g_008a5b70x;
void FUN_008a5b70() { void *p = g_008a5b70x.f0; while (p) { void *next = ((SN008a5b70x *)p)->f0; FUN_00821090(p); p = next; } g_008a5b70x.f0 = 0; g_008a5b70x.f4 = 0; g_008a5b70x.f8 = 0; }
struct SN008a5c90x { void *f0; };
struct SG008a5c90x { void *f0; int f4; int f8; };
extern SG008a5c90x g_008a5c90x;
void FUN_008a5c90() { void *p = g_008a5c90x.f0; while (p) { void *next = ((SN008a5c90x *)p)->f0; FUN_00821090(p); p = next; } g_008a5c90x.f0 = 0; g_008a5c90x.f4 = 0; g_008a5c90x.f8 = 0; }
char *FUN_008abc60(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a43040; break; case 2: r = (char *)0x00a43028; break; case 4: r = (char *)0x00a43018; break; case 8: r = (char *)0x00a42ff8; break; case 16: r = (char *)0x00a42fdc; break; case 32: r = (char *)0x00a42fc0; break; case 64: r = (char *)0x00a42fa0; break; } return r; }
char *FUN_008ac620(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a43474; break; case 2: r = (char *)0x00a43454; break; case 4: r = (char *)0x00a43434; break; case 8: r = (char *)0x00a43414; break; case 16: r = (char *)0x00a433f8; break; case 32: r = (char *)0x00a433dc; break; case 64: r = (char *)0x00a433c4; break; } return r; }
char *FUN_008abf90(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a43198; break; case 2: r = (char *)0x00a4317c; break; case 4: r = (char *)0x00a43164; break; case 8: r = (char *)0x00a4314c; break; case 16: r = (char *)0x00a43134; break; case 32: r = (char *)0x00a4311c; break; case 64: r = (char *)0x00a43100; break; case 128: r = (char *)0x00a430e4; break; } return r; }
char *FUN_008ad490(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a43a6c; break; case 2: r = (char *)0x00a43a54; break; case 4: r = (char *)0x00a43a3c; break; case 8: r = (char *)0x00a43a2c; break; case 16: r = (char *)0x00a43a1c; break; case 32: r = (char *)0x00a43a08; break; case 64: r = (char *)0x00a439f0; break; case 128: r = (char *)0x00a439cc; break; } return r; }
char *FUN_008aaa30(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a428ec; break; case 2: r = (char *)0x00a428d8; break; case 4: r = (char *)0x00a428c0; break; case 8: r = (char *)0x00a428a8; break; } return r; }
struct S008b20b0x;
struct SA008b20b0x { void g1(S008b20b0x *a); bool g2(int a, void *b); void g3(int *a, char *b, int c); void g5(); };
struct S008b20b0x { char _p0[0x70]; int f70; void g4(SA008b20b0x *a, int b); void go(SA008b20b0x *a, void *b); };
void S008b20b0x::go(SA008b20b0x *a, void *b) { a->g1(this); if (a->g2(0x21, b)) { a->g3(&f70, (char *)0x00a451cc, 1); g4(a, 0); a->g5(); } }
struct S008b2230x;
struct SA008b2230x { void g1(S008b2230x *a); bool g2(int a, void *b); void g3(int *a, char *b, int c); void g5(); };
struct S008b2230x { char _p0[0x70]; int f70; void g4(SA008b2230x *a, int b); void go(SA008b2230x *a, void *b); };
void S008b2230x::go(SA008b2230x *a, void *b) { a->g1(this); if (a->g2(0x23, b)) { a->g3(&f70, (char *)0x00a451d8, 1); g4(a, 0); a->g5(); } }
struct SA008b3c50x { char _p0[0x74]; float f74; float f78; float f7c; float f80; float f84; int f88; };
struct SB008b3c50x { int f0; };
struct S008b3c50x { char _p0[0x98]; float f98; float f9c; float fa0; float fa4; float fa8; int fac; int fb0; void f(SA008b3c50x *a, SB008b3c50x *b); void copyFrom(SA008b3c50x *a, SB008b3c50x *b); };
void S008b3c50x::f(SA008b3c50x *a, SB008b3c50x *b) { f98 = a->f74; f9c = a->f78; fa0 = a->f7c; fa4 = a->f80; fa8 = a->f84; fb0 = a->f88; copyFrom(a, b); }
int FUN_008a6090(int a) { int r = 8; switch (a) { case 52: r = 9; break; case 46: r = 2; break; case 54: r = 6; break; case 55: r = 8; break; case 56: r = 5; break; case 57: r = 4; break; case 58: r = 0; break; case 63: r = 1; break; case 65: r = 3; break; case 67: r = 7; break; } return r; }
struct SA008b1840x { float f0; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; int f20; int f24; int f28; };
struct S008b1840x; struct SB008b1840x { void g(S008b1840x *a, SA008b1840x *b); };
struct S008b1840x { int f0; int f4; int f8; int fc; float f10; float f14; float f18; float f1c; float f20; int f24; int f28; float f2c; float f30; float f34; int f38; void f(SA008b1840x *a, SB008b1840x *b); };
void S008b1840x::f(SA008b1840x *a, SB008b1840x *b) { f10 = a->f0; f14 = a->f4; f18 = a->f8; f1c = a->fc; f20 = a->f10; f24 = a->f24; f28 = a->f28; f2c = a->f14; f30 = a->f18; f34 = a->f1c; f38 = a->f20; b->g(this, a); }
struct SA008b18a0x { float f0; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; int f20; int f24; int f28; };
struct S008b18a0x; struct SB008b18a0x { void g(SA008b18a0x *a, S008b18a0x *b); };
struct S008b18a0x { int f0; int f4; int f8; int fc; float f10; float f14; float f18; float f1c; float f20; int f24; int f28; float f2c; float f30; float f34; int f38; void copyTo(SA008b18a0x *a, SB008b18a0x *b); };
void S008b18a0x::copyTo(SA008b18a0x *a, SB008b18a0x *b) { a->f0 = f10; a->f4 = f14; a->f8 = f18; a->fc = f1c; a->f10 = f20; a->f24 = f24; a->f28 = f28; a->f14 = f2c; a->f18 = f30; a->f1c = f34; a->f20 = f38; b->g(a, this); }
struct SA008b2ca0x { char _p0[0x70]; float f70; float f74; float f78; unsigned short f7c; unsigned short f7e; int f80; };
struct S008b2ca0x; struct SB008b2ca0x { void g(SA008b2ca0x *a, S008b2ca0x *b); };
struct S008b2ca0x { char _p0[0x74]; float f74; float f78; float f7c; unsigned short f80; unsigned short f82; int f84; void copyTo(SA008b2ca0x *a, SB008b2ca0x *b); void copyFrom(SA008b2ca0x *a, SB008b2ca0x *b); };
void S008b2ca0x::copyTo(SA008b2ca0x *a, SB008b2ca0x *b) { copyFrom(a, b); a->f70 = f74; a->f74 = f78; a->f78 = f7c; a->f7c = f80; a->f7e = f82; a->f80 = f84; b->g(a, this); }
struct SA008b3ca0x { char _p0[0x74]; float f74; float f78; float f7c; float f80; float f84; int f88; };
struct SB008b3ca0x { int f0; };
struct S008b3ca0x { char _p0[0x98]; float f98; float f9c; float fa0; float fa4; float fa8; int fac; int fb0; void copyTo(SA008b3ca0x *a, SB008b3ca0x *b); void copyFrom(SA008b3ca0x *a, SB008b3ca0x *b); };
void S008b3ca0x::copyTo(SA008b3ca0x *a, SB008b3ca0x *b) { copyFrom(a, b); a->f74 = f98; a->f78 = f9c; a->f7c = fa0; a->f80 = fa4; a->f84 = fa8; a->f88 = fb0; }
struct SA008b2c40x { char _p0[0x70]; float f70; float f74; float f78; unsigned short f7c; unsigned short f7e; int f80; };
struct S008b2c40x; struct SB008b2c40x { void g(S008b2c40x *a, SA008b2c40x *b); };
struct S008b2c40x { char _p0[0x74]; float f74; float f78; float f7c; unsigned short f80; unsigned short f82; int f84; void f(SA008b2c40x *a, SB008b2c40x *b); void copyFrom(SA008b2c40x *a, SB008b2c40x *b); };
void S008b2c40x::f(SA008b2c40x *a, SB008b2c40x *b) { f74 = a->f70; f78 = a->f74; f7c = a->f78; f80 = a->f7c; f82 = a->f7e; f84 = a->f80; b->g(this, a); copyFrom(a, b); }
struct SA008b1580x { bool g2(int a, void *b); void g3(void *a, char *b, int c); void g5(); };
struct S008b1580x { int f0; int f4; int f8; void go(SA008b1580x *a, void *b); };
void S008b1580x::go(SA008b1580x *a, void *b) { if (a->g2(0x16, b)) { a->g3(this, (char *)0x00a44f1c, 0); a->g3(&f4, (char *)0x00a44f14, 0); a->g3(&f8, (char *)0x00a44f08, 0); a->g5(); } }
struct SA008b3d90x { bool g2(int a, void *b); void g3(void *a, char *b, int c); void g5(); };
struct S008b3d90x { int f0; int f4; int f8; void go(SA008b3d90x *a, void *b); };
void S008b3d90x::go(SA008b3d90x *a, void *b) { if (a->g2(0x3b, b)) { a->g3(this, (char *)0x009ceb10, 0); a->g3(&f4, (char *)0x009e6724, 0); a->g3(&f8, (char *)0x00a45344, 0); a->g5(); } }
struct SA008b3f00x { bool g2(int a, void *b); void g3(void *a, char *b, int c); void g3b(void *a, char *b, int c); void g5(); };
struct S008b3f00x { int f0; int f4; int f8; void go(SA008b3f00x *a, void *b); };
void S008b3f00x::go(SA008b3f00x *a, void *b) { if (a->g2(0x3d, b)) { a->g3(this, (char *)0x00a45368, 0); a->g3(&f4, (char *)0x00a4535c, 0); a->g3b(&f8, (char *)0x00a45350, 0); a->g5(); } }
struct S008b2160x;
struct SA008b2160x { void g1(S008b2160x *a); bool g2(int a, void *b); void g3(int *a, char *b, int c); void g3b(int *a, char *b, int c); void g5(); };
struct S008b2160x { char _p0[0x70]; int f70; int f74; int f78; int f7c; void g4(SA008b2160x *a, int b); void go(SA008b2160x *a, void *b); };
void S008b2160x::go(SA008b2160x *a, void *b) { a->g1(this); if (a->g2(0x22, b)) { a->g3(&f70, (char *)0x009cfdf4, 1); a->g3b(&f7c, (char *)0x009f4668, 1); g4(a, 0); a->g5(); } }
struct SD008a8db0x { float f0; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; };
struct S008a8db0x { float f0; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; void f(SD008a8db0x *a); };
void S008a8db0x::f(SD008a8db0x *a) { a->f0 = f0; a->f10 = f4; a->f20 = f8; a->f4 = fc; a->f14 = f10; a->f24 = f14; a->f8 = f18; a->f18 = f1c; a->f28 = f20; a->f30 = f24; a->f34 = f28; a->f38 = f2c; a->f2c = 0.0f; a->f1c = 0.0f; a->fc = 0.0f; a->f3c = 1.0f; }
struct SA008b1030x { bool g2(int a, void *b); void g3(void *a, char *b, int c); void g5(); };
struct S008b1030x { int f0; int f4; int f8; int fc; void go(SA008b1030x *a, void *b); };
void S008b1030x::go(SA008b1030x *a, void *b) { if (a->g2(0x11, b)) { a->g3(this, (char *)0x00a44ea4, 1); a->g3(&f4, (char *)0x00a44e9c, 1); a->g3(&f8, (char *)0x00a44e94, 1); a->g3(&fc, (char *)0x00a44e8c, 1); a->g5(); } }
struct SA008b3110x { bool g2(int a, void *b); void g3(void *a, char *b, int c); void g5(); };
struct S008b3110x { int f0; int f4; int f8; int fc; void go(SA008b3110x *a, void *b); };
void S008b3110x::go(SA008b3110x *a, void *b) { if (a->g2(0x2f, b)) { a->g3(this, (char *)0x009ceb10, 0); a->g3(&f4, (char *)0x009e6724, 0); a->g3(&f8, (char *)0x00a44f1c, 0); a->g3(&fc, (char *)0x00a45318, 0); a->g5(); } }
struct SB008a7970x { char _p0[0xfc]; int *ffc; int *f100; };
struct S008a7970x { void g(int, int); void f(int, SB008a7970x *, int); };
int FUN_008a8af0(void *, char *, ...);
void S008a7970x::f(int a, SB008a7970x *b, int c) { FUN_008a8af0((void *)a, (char *)0x00a40fb8, c, c); int count = b->f100 - b->ffc; int i; for (i = 0; i < count; ++i) g(a, b->ffc[i]); FUN_008a8af0((void *)a, (char *)0x00a40fa0); }
char *FUN_008aae20(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a42ae0; break; case 2: r = (char *)0x00a42ac8; break; case 4: r = (char *)0x00a42ab0; break; case 8: r = (char *)0x00a42a98; break; case 16: r = (char *)0x00a42a80; break; case 32: r = (char *)0x00a42a68; break; case 64: r = (char *)0x00a42a38; break; case 128: r = (char *)0x00a42a50; break; case 256: r = (char *)0x00a42a20; break; case 512: r = (char *)0x00a42a04; break; } return r; }
char *FUN_008ab5b0(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a42de4; break; case 2: r = (char *)0x00a42dc8; break; case 4: r = (char *)0x00a42da8; break; case 8: r = (char *)0x00a42d8c; break; case 16: r = (char *)0x00a42d6c; break; case 32: r = (char *)0x00a42d54; break; case 64: r = (char *)0x00a42d1c; break; case 128: r = (char *)0x00a42d38; break; case 256: r = (char *)0x00a42d00; break; case 512: r = (char *)0x00a42ce0; break; } return r; }
struct SA008b0b60x { bool g2(int a, void *b); void g3(void *a, char *b, int c); void g3b(void *a, char *b, int c); void g3c(void *a, char *b, int c); void g5(); };
struct S008b0b60x { int f0; int f4; int f8; int fc; int f10; void f(SA008b0b60x *a, void *b); };
void S008b0b60x::f(SA008b0b60x *a, void *b) { if (a->g2(0xc, b)) { a->g3(this, (char *)0x00a44e04, 1); a->g3b(&f4, (char *)0x00a44df0, 1); a->g3c(&f8, (char *)0x00a44de8, 1); a->g3c(&fc, (char *)0x00a44ddc, 1); a->g3c(&f10, (char *)0x00a44dd4, 0); a->g5(); } }
struct SA008b1490x { bool g2(int a, void *b); void g3(void *a, char *b, int c); void g5(); };
struct S008b1490x { int f0; int f4; int f8; int fc; int f10; void f(SA008b1490x *a, void *b); };
void S008b1490x::f(SA008b1490x *a, void *b) { if (a->g2(0x13, b)) { a->g3(this, (char *)0x00a44efc, 0); a->g3(&f4, (char *)0x00a44ef0, 0); a->g3(&f8, (char *)0x00a44edc, 0); a->g3(&fc, (char *)0x00a44ec8, 0); a->g3(&f10, (char *)0x00a44ebc, 0); a->g5(); } }
struct SA008b1c90x { bool g2(int a, void *b); void g3(void *a, char *b, int c); void g5(); };
struct S008b1c90x { int f0; int f4; int f8; int fc; int f10; void f(SA008b1c90x *a, void *b); };
void S008b1c90x::f(SA008b1c90x *a, void *b) { if (a->g2(0x1e, b)) { a->g3(this, (char *)0x00a45128, 0); a->g3(&f4, (char *)0x00a45118, 0); a->g3(&f8, (char *)0x00a45108, 0); a->g3(&fc, (char *)0x00a450f8, 0); a->g3(&f10, (char *)0x00a450e8, 0); a->g5(); } }
struct S008b2020x;
struct SI008b2020x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };
struct SS008b2020x { SI008b2020x f0; float f24; float f28; float f2c; };
struct SA008b2020x { int f0; int f4; SS008b2020x f8; int f38; unsigned short f3c; unsigned short f3e; int f40; int f44; int f48; float f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; };
struct SB008b2020x { void h(SA008b2020x *a, S008b2020x *b); };
struct S008b2020x { int f0; int f4; SS008b2020x f8; int f38; unsigned short f3c; unsigned short f3e; int f40; int f44; int f48; float f4c; int f50; int f54; int f58; int f5c; int f60; int f64; void go(SA008b2020x *a, SB008b2020x *b); };
void S008b2020x::go(SA008b2020x *a, SB008b2020x *b) { SS008b2020x *src = &f8; SS008b2020x *dst = &a->f8; a->f54 = f4; dst->f0 = src->f0; dst->f24 = src->f24; dst->f28 = src->f28; dst->f2c = src->f2c; a->f38 = f38; a->f3c = f3c; a->f3e = f3e; a->f4c = f4c; a->f58 = f50; a->f5c = f54; a->f60 = f58; a->f64 = f5c; a->f68 = f64; b->h(a, this); }
struct S008b1fa0x;
struct SI008b1fa0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };
struct SS008b1fa0x { SI008b1fa0x f0; float f24; float f28; float f2c; };
struct SA008b1fa0x { int f0; int f4; SS008b1fa0x f8; int f38; unsigned short f3c; unsigned short f3e; int f40; int f44; int f48; float f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; };
struct SB008b1fa0x { void h(S008b1fa0x *a, SA008b1fa0x *b); };
struct S008b1fa0x { int f0; int f4; SS008b1fa0x f8; int f38; unsigned short f3c; unsigned short f3e; int f40; int f44; int f48; float f4c; int f50; int f54; int f58; int f5c; int f60; int f64; void go(SA008b1fa0x *a, SB008b1fa0x *b); };
void S008b1fa0x::go(SA008b1fa0x *a, SB008b1fa0x *b) { SS008b1fa0x *src = &a->f8; SS008b1fa0x *dst = &f8; f4 = a->f54; dst->f0 = src->f0; dst->f24 = src->f24; dst->f28 = src->f28; dst->f2c = src->f2c; f38 = a->f38; f3c = a->f3c; f3e = a->f3e; f4c = a->f4c; f50 = a->f58; f54 = a->f5c; f58 = a->f60; f5c = a->f64; f64 = a->f68; b->h(this, a); }
struct S008b2d80x;
struct SI008b2d80x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };
struct SS008b2d80x { SI008b2d80x f0; float f24; float f28; float f2c; };
struct SA008b2d80x { SS008b2d80x f0; int f30; float f34; int f38; unsigned short f3c; unsigned short f3e; int f40; unsigned short f44; int f48; int f4c; };
struct SB008b2d80x { void h(SA008b2d80x *a, S008b2d80x *b); };
struct S008b2d80x { char _p0[12]; int f0c; SS008b2d80x f10; char _p40[0xcc - 0x40]; float fcc; int fd0; unsigned short fd4; char _pd6[0xe8 - 0xd6]; unsigned short fe8; int fec; unsigned short ff0; void copyTo(SA008b2d80x *a, SB008b2d80x *b); };
void S008b2d80x::copyTo(SA008b2d80x *a, SB008b2d80x *b) { SS008b2d80x *src = &f10; SS008b2d80x *dst = &a->f0; a->f4c = f0c; dst->f0 = src->f0; dst->f24 = src->f24; dst->f28 = src->f28; dst->f2c = src->f2c; a->f34 = fcc; a->f38 = fd0; a->f3c = fd4; a->f3e = fe8; a->f40 = fec; a->f44 = ff0; b->h(a, this); }
struct S008b2d00x;
struct SI008b2d00x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };
struct SS008b2d00x { SI008b2d00x f0; float f24; float f28; float f2c; };
struct SA008b2d00x { SS008b2d00x f0; int f30; float f34; int f38; unsigned short f3c; unsigned short f3e; int f40; unsigned short f44; int f48; int f4c; };
struct SB008b2d00x { void h(S008b2d00x *a, SA008b2d00x *b); };
struct S008b2d00x { char _p0[12]; int f0c; SS008b2d00x f10; char _p40[0xcc - 0x40]; float fcc; int fd0; unsigned short fd4; char _pd6[0xe8 - 0xd6]; unsigned short fe8; int fec; unsigned short ff0; void go(SA008b2d00x *a, SB008b2d00x *b); };
void S008b2d00x::go(SA008b2d00x *a, SB008b2d00x *b) { SS008b2d00x *src = &a->f0; SS008b2d00x *dst = &f10; f0c = a->f4c; dst->f0 = src->f0; dst->f24 = src->f24; dst->f28 = src->f28; dst->f2c = src->f2c; fcc = a->f34; fd0 = a->f38; fd4 = a->f3c; fe8 = a->f3e; fec = a->f40; ff0 = a->f44; b->h(this, a); }
extern void (__cdecl *g_008a2650x)(char *, char *, int);
void *FUN_008a8ce0(int a, char *b, int c, int d);
void FUN_008a5ce0(char *a, int b);
bool F008a6130x(int a, void *b, int c); void F008a8a70x(void *a);
bool FUN_008a2650(int a, int b) { bool r = false; void *s = FUN_008a8ce0(b, (char *)0x009f5e20, 0, 0); if (s) { if (!a) g_008a2650x((char *)0x00a3fa88, (char *)0x00a3fa90, 0x1ee); else r = F008a6130x(a, s, b); F008a8a70x(s); } else FUN_008a5ce0((char *)0x00a3fad8, b); return r; }
struct S008b0320x;
struct SA008b0320x { bool g1(int a, void *b); void g2(int *a, char *b, int c); void g2b(int *a, char *b, int c); void g3(int *a, char *b, int c); void g4(); char _p0[0x98]; bool f98; };
struct S008b0320x { int f0; int f4; void go(SA008b0320x *a, void *b); };
void FUN_008a9a70(char *a, S008b0320x *b);
void S008b0320x::go(SA008b0320x *a, void *b) { if (a->g1(3, b)) { int temp; if (a->f98) { a->g2(&temp, (char *)0x00a44ccc, 1); f0 = temp; } else { temp = 0; a->g2b(&temp, (char *)0x00a44ccc, 1); FUN_008a9a70((char *)temp, this); } a->g3(&f4, (char *)0x009ceb10, 1); a->g4(); } }
char *FUN_008ab9f0(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a42f88; break; case 2: r = (char *)0x00a42f74; break; case 4: r = (char *)0x00a42f60; break; case 8: r = (char *)0x00a42f4c; break; case 16: r = (char *)0x00a42f38; break; case 32: r = (char *)0x00a42f24; break; case 64: r = (char *)0x00a42f10; break; case 128: r = (char *)0x00a42eec; break; case 256: r = (char *)0x00a42efc; break; case 512: r = (char *)0x00a42edc; break; case 1024: r = (char *)0x00a42eac; break; case 2048: r = (char *)0x00a42ec4; break; } return r; }
char *FUN_008ad0f0(int a) { char *r = 0; switch (a) { case 1: r = (char *)0x00a43964; break; case 2: r = (char *)0x00a43948; break; case 4: r = (char *)0x00a43930; break; case 8: r = (char *)0x00a4391c; break; case 16: r = (char *)0x00a43908; break; case 32: r = (char *)0x00a438f4; break; case 64: r = (char *)0x00a438e0; break; case 128: r = (char *)0x00a438a0; break; case 256: r = (char *)0x00a438b4; break; case 512: r = (char *)0x00a43878; break; case 1024: r = (char *)0x00a43834; break; case 65536: r = (char *)0x00a43858; break; } return r; }
struct S008b2f80x;
struct SA008b2f80x { char _p0[0x10]; float f10; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; float f40; float f44; float f48; float f4c; float f50; float f54; float f58; float f5c; float f60; int f64; int f68; int f6c; int f70; };
struct SB008b2f80x { void h(S008b2f80x *a, SA008b2f80x *b); };
struct S008b2f80x { char _p0[8]; int f8; char _p1[0x14 - 0xc]; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; float f40; float f44; float f48; float f4c; float f50; float f54; float f58; float f5c; float f60; float f64; int f68; int f6c; void copyTo(SA008b2f80x *a, SB008b2f80x *b); };
void S008b2f80x::copyTo(SA008b2f80x *a, SB008b2f80x *b) { f8 = a->f6c; f14 = a->f10; f18 = a->f14; f1c = a->f18; f20 = a->f1c; f24 = a->f20; f28 = a->f24; f2c = a->f28; f30 = a->f2c; f34 = a->f30; f38 = a->f34; f3c = a->f38; f40 = a->f3c; f44 = a->f40; f48 = a->f44; f4c = a->f48; f50 = a->f4c; f54 = a->f50; f58 = a->f54; f5c = a->f58; f60 = a->f5c; f64 = a->f60; f68 = a->f64; f6c = a->f70; b->h(this, a); }
struct S008b3030x;
struct SA008b3030x { char _p0[0x10]; float f10; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; float f40; float f44; float f48; float f4c; float f50; float f54; float f58; float f5c; float f60; int f64; int f68; int f6c; int f70; };
struct SB008b3030x { void h(SA008b3030x *a, S008b3030x *b); };
struct S008b3030x { char _p0[8]; int f8; char _p1[0x14 - 0xc]; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; float f40; float f44; float f48; float f4c; float f50; float f54; float f58; float f5c; float f60; float f64; int f68; int f6c; void go(SA008b3030x *a, SB008b3030x *b); };
void S008b3030x::go(SA008b3030x *a, SB008b3030x *b) { a->f6c = f8; a->f10 = f14; a->f14 = f18; a->f18 = f1c; a->f1c = f20; a->f20 = f24; a->f24 = f28; a->f28 = f2c; a->f2c = f30; a->f30 = f34; a->f34 = f38; a->f38 = f3c; a->f3c = f40; a->f40 = f44; a->f44 = f48; a->f48 = f4c; a->f4c = f50; a->f50 = f54; a->f54 = f58; a->f58 = f5c; a->f5c = f60; a->f60 = f64; a->f64 = f68; a->f70 = f6c; b->h(a, this); }

void *FUN_00820e70(unsigned int);
void *FUN_0083e29e(void *, void *, unsigned int);
struct S008a8840x { void *f0; unsigned char *f4; unsigned int f8; unsigned int fc; char _pad10[0x211-0x10]; unsigned char f211; int f(void *a, unsigned int b); };
int S008a8840x::f(void *a, unsigned int b) {
if (fc + b >= f8 && f211) { unsigned int nc = f8 + 2000000; if (b > nc) nc = b + 2000000; unsigned char *nb = (unsigned char *)FUN_00820e70(nc); FUN_0083e29e(nb, f4, fc); FUN_00821090(f4); f4 = nb; f8 = nc; }
if (fc + b <= f8) { FUN_0083e29e(f4 + fc, a, b); fc += b; return 1; }
return 0;
}
