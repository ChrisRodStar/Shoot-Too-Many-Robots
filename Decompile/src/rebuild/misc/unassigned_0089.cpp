struct C008b5d60 { char pad[0x4]; int f; C008b5d60(); };
C008b5d60::C008b5d60() { f = 0; }

struct C008b44f0 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; C008b44f0(); };
C008b44f0::C008b44f0() { f0 = 0; f4 = 0; f8 = 0; fc = 1; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; }
struct C008ba480 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; C008ba480(); };
C008ba480::C008ba480() { f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f28 = 0; f2c = 0; f30 = 0; f0 = 0; f4 = 0; f20 = 0; f24 = 0; f34 = 0; f38 = 0; }
struct C008beb00 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; C008beb00(); };
C008beb00::C008beb00() { f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f24 = 0; f28 = 0; f2c = 0; f30 = 0; f34 = 0; f38 = 0; f0 = 0; f4 = 0; f20 = 0; f3c = 0; }
struct C008c0210 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; C008c0210(); };
C008c0210::C008c0210() { f10 = 0; f14 = 0; f18 = 0; f0 = 0; f4 = 0; f8 = 0; fc = 0; f1c = 0; }

struct C008c8db0 { float f0; float f4; float f8; bool FUN_008c8db0(); };
bool C008c8db0::FUN_008c8db0() { return f0 == 0 && f4 == 0 && f8 == 0; }
extern "C" { extern char v_008c9560[]; }
struct C008c9560 { void FUN_008c9560(); };
void C008c9560::FUN_008c9560() { *(void **)this = (void *)v_008c9560; }
struct C008b62b0x { int f0; int f4; int f8; int fc; C008b62b0x(); };
C008b62b0x::C008b62b0x() { f0 = 0; f4 = 0; fc = 0; }
struct C008b4840x { int f0; int f4; int f8; int fc; C008b4840x(); };
C008b4840x::C008b4840x() { f0 = 0; f4 = 0; f8 = 0; fc = 0; }
struct C008b5c10x { short f0; short f2; float f4; int f8; C008b5c10x(); };
C008b5c10x::C008b5c10x() { f4 = 0; f0 = 0; f2 = 0; f8 = 0; }
struct C008b6bd0x { int f0; int f4; int f8; void FUN_008b6bd0(C008b6bd0x *a, int b); };
void C008b6bd0x::FUN_008b6bd0(C008b6bd0x *a, int b) { f0 = a->f0; f4 = a->f4; f8 = a->f8; }
struct C008b6270x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; void FUN_008b6270(C008b6270x *a, C008b6270x *b); void FUN_008d5b70(C008b6270x *a, C008b6270x *b); };
void C008b6270x::FUN_008b6270(C008b6270x *a, C008b6270x *b) { f20 = a->f18; b->FUN_008d5b70(this, a); }
struct C008b6290x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; void FUN_008b6290(C008b6290x *a, C008b6290x *b); void FUN_008d4630(C008b6290x *a, C008b6290x *b); };
void C008b6290x::FUN_008b6290(C008b6290x *a, C008b6290x *b) { a->f18 = f20; b->FUN_008d4630(a, this); }
extern "C" { extern char v_008c9520[]; }
struct C008c9520x { int f0; int f4; int f8; int fc; C008c9520x(int a); };
C008c9520x::C008c9520x(int a) { f4 = a; *(void **)this = (void *)v_008c9520; f8 = 0; fc = 0; }
struct C008b5910x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; void FUN_008b5910(C008b5910x *a, C008b5910x *b); void FUN_008d65d0(C008b5910x *a, C008b5910x *b); };
void C008b5910x::FUN_008b5910(C008b5910x *a, C008b5910x *b) { f8 = a->f10; fc = a->f0; b->FUN_008d65d0(this, a); }
struct C008b5930x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; void FUN_008b5930(C008b5930x *a, C008b5930x *b); void FUN_008d5d30(C008b5930x *a, C008b5930x *b); };
void C008b5930x::FUN_008b5930(C008b5930x *a, C008b5930x *b) { a->f10 = f8; a->f0 = fc; b->FUN_008d5d30(a, this); }
extern "C" { extern char v_008c83e0[]; }
struct C008c83e0x { int f0; int f4; void FUN_00747f00(); C008c83e0x(); };
C008c83e0x::C008c83e0x() { f4 = 5; FUN_00747f00(); *(void **)this = (void *)v_008c83e0; FUN_00747f00(); }
extern "C" { extern char v_008c8400[]; }
struct C008c8400x { int f0; int f4; void FUN_00747f00(); C008c8400x(); };
C008c8400x::C008c8400x() { f4 = 4; FUN_00747f00(); *(void **)this = (void *)v_008c8400; FUN_00747f00(); }
extern "C" { extern char v_008c8600[]; }
struct C008c8600x { int f0; int f4; void FUN_00747f00(); C008c8600x(); };
C008c8600x::C008c8600x() { f4 = 0; FUN_00747f00(); *(void **)this = (void *)v_008c8600; FUN_00747f00(); }
extern "C" { extern char v_008c8620[]; }
struct C008c8620x { int f0; int f4; void FUN_00747f00(); C008c8620x(); };
C008c8620x::C008c8620x() { f4 = 2; FUN_00747f00(); *(void **)this = (void *)v_008c8620; FUN_00747f00(); }
extern "C" __declspec(dllimport) void __cdecl free(void *p);
struct C008bafc0x { int f0; int f4; int f8; int fc; void *f10; int f14; int f18; void FUN_008bafc0(); };
void C008bafc0x::FUN_008bafc0() { if (f10) free(f10); f10 = 0; f14 = 0; f18 = 0; }
struct C008c8c80x { int f0; void *f4; int f8; int fc; void FUN_008c8c80(); };
void C008c8c80x::FUN_008c8c80() { if (f4) free(f4); f4 = 0; f8 = 0; fc = 0; }
struct C008b9c40Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; C008b9c40Lx(int a); };
struct C008b9c40x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; void FUN_008b9800(); C008b9c40x(); };
C008b9c40x::C008b9c40x() { FUN_008b9800(); C008b9c40Lx tmp(5); f40 = 0; f44 = 0; f3c = 0x57; }
struct C008b9a60Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; C008b9a60Lx(int a); };
struct C008b9a60x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; float f40; int f44; void FUN_008b9800(); C008b9a60x(); };
C008b9a60x::C008b9a60x() { FUN_008b9800(); C008b9a60Lx tmp(1); f40 = 1; f3c = 0x55; f44 = 0; }
#include <math.h>
bool FUN_008c9570(float a, float b) { a = (float)fabs(a - b); return a < 0.00001f; }
struct C008b8130Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; C008b8130Lx(); };
struct C008b8130x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; void FUN_008b7810(); C008b8130x(); };
C008b8130x::C008b8130x() { FUN_008b7810(); C008b8130Lx tmp; f70 = 0; f78 = 0; f74 = 1; f6c = 0x26; }
struct C008b9b30Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; C008b9b30Lx(int a); };
struct C008b9b30x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; float f40; float f44; int f48; void FUN_008b9800(); C008b9b30x(); };
C008b9b30x::C008b9b30x() { FUN_008b9800(); C008b9b30Lx tmp(3); f40 = 1; f3c = 0x56; f44 = 1; f48 = 0; }
struct C008b7e80Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; void FUN_0073d6b0(); };
struct C008b7e80x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; int f74; void FUN_008b7810(); C008b7e80x(); };
C008b7e80x::C008b7e80x() { FUN_008b7810(); C008b7e80Lx tmp; tmp.FUN_0073d6b0(); tmp.FUN_0073d6b0(); f70 = 1; f6c = 0x23; f74 = 0; }
struct C008c8cf0x { char pad[0x150]; void *f150; int f154; int f158; void FUN_008c8cf0(); };
void C008c8cf0x::FUN_008c8cf0() { if (f150) free(f150); f150 = 0; f154 = 0; f158 = 0; }
struct C008bbc80Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; void FUN_00747f00(); };
struct C008bbc80x { char pad[0x90]; int f90; char pad94[4]; int f98; void FUN_008bb5c0(); C008bbc80x(); };
C008bbc80x::C008bbc80x() { FUN_008bb5c0(); C008bbc80Lx tmp; tmp.FUN_00747f00(); tmp.FUN_00747f00(); f90 = 0x2e; f98 = 0; }
struct C008bca60Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; void FUN_00747f00(); };
struct C008bca60x { char pad[0x90]; int f90; char pad94[4]; int f98; void FUN_008bb5c0(); C008bca60x(); };
C008bca60x::C008bca60x() { FUN_008bb5c0(); C008bca60Lx tmp; tmp.FUN_00747f00(); tmp.FUN_00747f00(); f90 = 0x37; f98 = 0; }
struct C008bcba0Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; void FUN_00747f00(); };
struct C008bcba0x { char pad[0x90]; int f90; char pad94[4]; int f98; void FUN_008bb5c0(); C008bcba0x(); };
C008bcba0x::C008bcba0x() { FUN_008bb5c0(); C008bcba0Lx tmp; tmp.FUN_00747f00(); tmp.FUN_00747f00(); f90 = 0x38; f98 = 0; }
struct C008bcce0Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; void FUN_00747f00(); };
struct C008bcce0x { char pad[0x90]; int f90; char pad94[4]; int f98; void FUN_008bb5c0(); C008bcce0x(); };
C008bcce0x::C008bcce0x() { FUN_008bb5c0(); C008bcce0Lx tmp; tmp.FUN_00747f00(); tmp.FUN_00747f00(); f90 = 0x39; f98 = 0; }
struct C008bce20Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; void FUN_00747f00(); };
struct C008bce20x { char pad[0x90]; int f90; char pad94[4]; int f98; void FUN_008bb5c0(); C008bce20x(); };
C008bce20x::C008bce20x() { FUN_008bb5c0(); C008bce20Lx tmp; tmp.FUN_00747f00(); tmp.FUN_00747f00(); f90 = 0x3a; f98 = 0; }
struct C008b7f70Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; float f70; int f74; void FUN_00740800(); };
struct C008b7f70x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; float f74; int f78; int f7c; void FUN_008b7810(); C008b7f70x(); };
C008b7f70x::C008b7f70x() { FUN_008b7810(); C008b7f70Lx tmp; tmp.FUN_00740800(); f70 = tmp.f6c; f74 = tmp.f70; f78 = tmp.f74; f6c = 0x24; f7c = 0; }

struct C008baf90x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; float f1c; float f20; float f24; int f28; int f2c; C008baf90x(); };
C008baf90x::C008baf90x() { float *pf = &f1c; f10 = 0; f14 = 0; f18 = 0; *pf = 0.0f; f20 = 0.0f; f0 = 0; f24 = 0.0f; f4 = 0; f8 = 0; fc = 0; f28 = 0; f2c = 0; }
struct C008baa50x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; float f30; float f34; float f38; float f3c; float f40; int f44; C008baa50x(); };
C008baa50x::C008baa50x() { float *pf = &f30; int *pi = &f44; f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; f28 = 0; f2c = 0x6c; *pf = 0.0f; f34 = 0.0f; f38 = 0.0f; *pi = 0; f3c = 0.0f; f40 = 0.0f; }
struct C008b7c30Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; float f6c; float f70; float f74; C008b7c30Lx(); };
struct C008b7c30x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; float f70; float f74; float f78; int f7c; void FUN_008b7810(); C008b7c30x(); };
C008b7c30x::C008b7c30x() { FUN_008b7810(); C008b7c30Lx tmp; f70 = tmp.f6c; f74 = tmp.f70; f78 = tmp.f74; int *p = &f6c; *p = 0x21; int *q = &f7c; *q = 0; }
struct C008b9960Lx { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; float f40; float f44; float f48; C008b9960Lx(); };
struct C008b9960x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; float f40; float f44; float f48; int f4c; void FUN_008b9800(); C008b9960x(); };
C008b9960x::C008b9960x() { FUN_008b9800(); C008b9960Lx tmp; f40 = tmp.f40; f44 = tmp.f44; f48 = tmp.f48; int *p = &f3c; *p = 0x54; int *q = &f4c; *q = 0; }
struct C008c8de0x { float v[3]; int FUN_008c8de0(); };
int C008c8de0x::FUN_008c8de0() { int r = 0; if (fabs(v[1]) > fabs(v[0])) r = 1; if (fabs(v[2]) > fabs(v[r])) return 2; return r; }
struct C008c84d0x { int f0; float f4; float f8; int FUN_008c84d0(); };
int C008c84d0x::FUN_008c84d0() { if (f4 < 0) return 1; if (f4 > 1) return 2; if (f8 < 0) return 3; if (f8 > 1) return 4; return 0; }
struct C008c8130x { char pad[0x40]; float f40; float f44; float f48; bool FUN_0073d520(); int FUN_008c8130(); };
int C008c8130x::FUN_008c8130() { if (!((C008c8130x *)((char *)this + 0x40))->FUN_0073d520()) return 1; if (f40 < 0) return 2; if (f44 < 0) return 3; if (f48 < 0) return 4; return 0; }
struct C008b5720Ax { bool FUN_008d96a0(int a, int b); void FUN_008d8dd0(void *a, int b, int c); void FUN_008d9150(); };
struct C008b5720x { char pad[0x40]; int f40; int f44; void FUN_008b5450(C008b5720Ax *a, int b); void FUN_008b5720(C008b5720Ax *a1, int a2); };
void C008b5720x::FUN_008b5720(C008b5720Ax *a1, int a2) { if (a1->FUN_008d96a0(0x56, a2)) { a1->FUN_008d8dd0(&f40, 0xa451d8, 0); a1->FUN_008d8dd0(&f44, 0x9f6214, 0); FUN_008b5450(a1, 0); a1->FUN_008d9150(); } }
struct C008b5450Ax { bool FUN_008d96a0(int a, int b); void FUN_008d8e20(void *a, int b, int c); void FUN_008d9000(void *a, int b, int c); void FUN_008d9150(); };
struct C008b5450x { int f0; int f4; int f8; void FUN_008b5450(C008b5450Ax *a1, int a2); };
void C008b5450x::FUN_008b5450(C008b5450Ax *a1, int a2) { if (a1->FUN_008d96a0(0x53, a2)) { a1->FUN_008d8e20(this, 0xa44d04, 1); a1->FUN_008d8e20(&f4, 0x9cebf0, 1); a1->FUN_008d9000(&f8, 0xa454fc, 0); a1->FUN_008d9150(); } }
struct C008b6b70Ax { bool FUN_008d96a0(int a, int b); void FUN_008d8d80(void *a, int b, int c); void FUN_008d9150(); };
struct C008b6b70x { int f0; int f4; int f8; void FUN_008b6b70(C008b6b70Ax *a1, int a2); };
void C008b6b70x::FUN_008b6b70(C008b6b70Ax *a1, int a2) { if (a1->FUN_008d96a0(0x69, a2)) { a1->FUN_008d8d80(this, 0xa456d4, 0); a1->FUN_008d8d80(&f4, 0xa456c8, 0); a1->FUN_008d8d80(&f8, 0xa456bc, 0); a1->FUN_008d9150(); } }
struct C008b8c90Ax { char pad[0x98]; unsigned char f98; bool FUN_008d96a0(int a,int b); char *FUN_008d9a40(char *a,int b,int c); void FUN_008d9150(); };
char *FUN_008d7170(char *a);
struct C008b8c90x { char pad[0x14]; int f14; void FUN_008b8b60(C008b8c90Ax *a,int b); void FUN_008b8c90(C008b8c90Ax *a1,char *a2); };
void C008b8c90x::FUN_008b8c90(C008b8c90Ax *a1,char *a2){ a1->FUN_008d96a0(0x30,0); if(a2 && !a1->f98) a1->FUN_008d9a40(FUN_008d7170(a2),0xa44cc8,1); FUN_008b8b60(a1,0xa45328); ((C008b8c90x *)((char *)this+0x14))->FUN_008b8b60(a1,0xa45320); a1->FUN_008d9150(); }
struct C008b8e20Ax { char pad[0x98]; unsigned char f98; bool FUN_008d96a0(int a,int b); char *FUN_008d9a40(char *a,int b,int c); void FUN_008d9150(); };
struct C008b8e20x { char pad[0x10]; int f10; void FUN_008b8d20(C008b8e20Ax *a,int b); void FUN_008b8e20(C008b8e20Ax *a1,char *a2); };
void C008b8e20x::FUN_008b8e20(C008b8e20Ax *a1,char *a2){ a1->FUN_008d96a0(0x3c,0); if(a2 && !a1->f98) a1->FUN_008d9a40(FUN_008d7170(a2),0xa44cc8,1); FUN_008b8d20(a1,0xa45328); ((C008b8e20x *)((char *)this+0x10))->FUN_008b8d20(a1,0xa45320); a1->FUN_008d9150(); }
extern void (__cdecl *g008bb270)(void *a);
struct C008bb270Vx { void *b; int e; int c; void clear(void (__cdecl *p)(void *a)){ if(b) p(b); b=0; e=0; c=0; } };
struct C008bb270x { C008bb270Vx f0; C008bb270Vx f0c; int f18; int f1c; int f20; int f24; C008bb270Vx f28; C008bb270Vx f34; void FUN_008bb270(); };
void C008bb270x::FUN_008bb270(){ void (__cdecl *p)(void *a)=g008bb270; f34.clear(p); f28.clear(p); f0c.clear(p); f0.clear(p); }
struct C008beb40x { int f0; int f4; C008bb270Vx f8; C008bb270Vx f14; int f20; C008bb270Vx f24; C008bb270Vx f30; void FUN_008beb40(); };
void C008beb40x::FUN_008beb40(){ void (__cdecl *p)(void *a)=g008bb270; f30.clear(p); f24.clear(p); f14.clear(p); f8.clear(p); }
struct Inner008ca150x { void *f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; void **f38; void **f3c; };
struct Loc008ca150x { Inner008ca150x *f0; int f4; };
struct C008ca150x { int f0; Inner008ca150x *f4; void FUN_008c9e90(int a1, void *a2, void *a3, void *a4, Loc008ca150x *a5); void FUN_008ca150(int a1, int a2); };
void C008ca150x::FUN_008ca150(int a1, int a2) { Loc008ca150x loc; loc.f0 = f4; loc.f4 = 0; unsigned int cnt = (unsigned int)(f4->f3c - f4->f38); for (unsigned int i = 0; i < cnt; ++i) { FUN_008c9e90(a1, f4->f38[i], f4->f0, (void *)a2, &loc); } }
struct Sub008c8840x { int f0; int f4; int f8; bool FUN_00740e30(); };
struct C008c8840x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; float f74; float f78; Sub008c8840x f7c; int f88; int FUN_00747f70(); int FUN_008c8840(); };
int C008c8840x::FUN_008c8840() { if (f74 < 0) return 1; if (f78 < 0) return 2; if (f78 > f74) { if (f88 == 3) return 3; } if (!f7c.FUN_00740e30()) return 5; return FUN_00747f70() * 6; }
struct C008bac40x { C008bb270Vx f0; C008bb270Vx fc; int f18; int f1c; int f20; int f24; C008bb270Vx f28; int f34; int f38; int f3c; int f40; C008bb270Vx f44; int f50; int f54; C008bb270Vx f58; void FUN_008bac40(); };
void C008bac40x::FUN_008bac40(){ void (__cdecl *p)(void *a)=g008bb270; f58.clear(p); f44.clear(p); f28.clear(p); fc.clear(p); f0.clear(p); }
struct S008b60c0x { int f0; int f4; int f8; int fc; int f10; int f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; float f40; float f44; float f48; float f4c; float f50; };
struct C008b60c0x;
struct D008b60c0x { int f0; int f4; int f8; int fc; int f10; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; float f40; float f44; float f48; float f4c; void FUN_008b60c0(S008b60c0x *a1, C008b60c0x *a2); };
struct C008b60c0x { int f0; void FUN_008d49b0(D008b60c0x *a, S008b60c0x *b); };
void D008b60c0x::FUN_008b60c0(S008b60c0x *a1, C008b60c0x *a2) { f8 = a1->fc; f14 = a1->f18; f18 = a1->f1c; f1c = a1->f20; f20 = a1->f24; f24 = a1->f28; f28 = a1->f2c; f2c = a1->f30; f30 = a1->f34; f34 = a1->f38; f38 = a1->f3c; f3c = a1->f40; f40 = a1->f44; f44 = a1->f48; f48 = a1->f4c; f4c = a1->f50; a2->FUN_008d49b0(this, a1); }
struct D008b6140x { int f0; int f4; int f8; int fc; int f10; int f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; float f40; float f44; float f48; float f4c; float f50; };
struct C008b6140x;
struct S008b6140x { int f0; int f4; int f8; int fc; int f10; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; float f40; float f44; float f48; float f4c; void FUN_008b6140(D008b6140x *a1, C008b6140x *a2); };
struct C008b6140x { int f0; void FUN_008d49e0(D008b6140x *a, S008b6140x *b); };
void S008b6140x::FUN_008b6140(D008b6140x *a1, C008b6140x *a2) { a1->fc = f8; a1->f18 = f14; a1->f1c = f18; a1->f20 = f1c; a1->f24 = f20; a1->f28 = f24; a1->f2c = f28; a1->f30 = f2c; a1->f34 = f30; a1->f38 = f34; a1->f3c = f38; a1->f40 = f3c; a1->f44 = f40; a1->f48 = f44; a1->f4c = f48; a1->f50 = f4c; a2->FUN_008d49e0(a1, this); }
struct L008bc7c0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; float f74; float f78; int f7c; int f80; int f84; int f88; void FUN_008c87e0(); };
struct C008bc7c0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; int f84; int f88; int f8c; int f90; int f94; float f98; float f9c; float fa0; float fa4; float fa8; int fac; int fb0; int fb4; void FUN_008bb5c0(); C008bc7c0x(); };
C008bc7c0x::C008bc7c0x() { FUN_008bb5c0(); fa0 = 0; fa4 = 0; fa8 = 0; fac = 0; L008bc7c0x tmp; tmp.FUN_008c87e0(); f98 = tmp.f74; f9c = tmp.f78; fb0 = tmp.f88; f90 = 0x36; fb4 = 0; }
