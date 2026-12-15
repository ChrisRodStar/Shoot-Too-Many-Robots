/* Rebuilt unit: misc/unassigned_0090.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_008cdfe0() {}
void __stdcall FUN_008d3140(int, int) {}
void __stdcall FUN_008d3150(int, int) {}
struct C008d7450 { char pad[0x2b4]; int f; void FUN_008d7450(int v); };
void C008d7450::FUN_008d7450(int v) { f = v; }
struct C008d7460 { char pad[0x2b8]; int f; void FUN_008d7460(int v); };
void C008d7460::FUN_008d7460(int v) { f = v; }
struct C008d7480 { char pad[0x2bc]; int f; void FUN_008d7480(int v); };
void C008d7480::FUN_008d7480(int v) { f = v; }
struct C008d7490 { char pad[0x2c4]; int f; void FUN_008d7490(int v); };
void C008d7490::FUN_008d7490(int v) { f = v; }
struct C008d74a0 { char pad[0x2cc]; int f; void FUN_008d74a0(int v); };
void C008d74a0::FUN_008d74a0(int v) { f = v; }
struct C008d74b0 { char pad[0x2c8]; int f; void FUN_008d74b0(int v); };
void C008d74b0::FUN_008d74b0(int v) { f = v; }

struct C008cdfd0 { int f0; C008cdfd0(int a); };
C008cdfd0::C008cdfd0(int a) { f0 = a; }

struct C008cd670 { int f0; int f4; bool FUN_008cd670(); };
bool C008cd670::FUN_008cd670() { if (f4 == 0 || f0 != 0) return 1; return 0; }

struct C008d73a0 { int f0; int f4; int f8; int fc; bool FUN_008d73a0(); };
bool C008d73a0::FUN_008d73a0() { if (f0 != 0xabcdef) return 0; if (fc != 0x1234567) return 0; if (f4 < 0 || f4 >= 0x6c) return 0; return 1; }

struct S008d3100s { unsigned char p[8]; int f8; };
struct S008d3100d { unsigned char p[0x2c]; void *f2c; };
void __stdcall FUN_008d3100(S008d3100d *dst, S008d3100s *src) { if (src->f8 != 0) dst->f2c = (char *)src + 0x3c; }
struct S008d3160s { unsigned char p[8]; int f8; int fC; };
struct S008d3160d { unsigned char p[0x38]; void *f38; void *f3c; };
void __stdcall FUN_008d3160(S008d3160d *dst, S008d3160s *src) { if (src->f8 != 0) dst->f38 = (char *)src + 0x64; if (src->fC != 0) dst->f3c = (char *)src + 0x7c; }
struct S008d30d0s { unsigned char p[0x2c]; void *f2c; };
struct S008d30d0d { unsigned char p[8]; int f8; };
struct T008b15e0 { void FUN_008b15e0(void *a, void *b); };
struct C008d30d0 { void FUN_008d30d0(S008d30d0d *dst, S008d30d0s *src); };
void C008d30d0::FUN_008d30d0(S008d30d0d *dst, S008d30d0s *src) { if (src->f2c) { dst->f8 = 1; ((T008b15e0 *)((char *)dst + 0x3c))->FUN_008b15e0(src->f2c, this); } }
struct S008d3200s { unsigned char p[0x28]; void *f28; unsigned char p2[0x54 - 0x2c]; int f54; };
struct S008d3200d { unsigned char p[0x1c]; int f1c; void *f20; };
void __stdcall FUN_008d3200(S008d3200d *dst, S008d3200s *src) { if (src->f54 == 0) { dst->f1c = 4; dst->f20 = src->f28; } }
struct C008cd670x { int f0; int f4; bool FUN_008cd670(); };
bool C008cd670x::FUN_008cd670() { int t = f4 != 0 && f0 == 0; return t == 0; }
struct S008d4850 { unsigned char p[0x40]; int f40; float f44; float f48; };
int __stdcall FUN_008d4590(int v);
void __stdcall FUN_008d4850(S008d4850 *dst, S008d4850 *src) { dst->f44 = src->f44; dst->f48 = src->f48; dst->f40 = FUN_008d4590(src->f40); }
struct S008d4880 { unsigned char p[0x3e]; short f3e; int f40; float f44; float f48; };
int __stdcall FUN_008d44b0(int v);
void __stdcall FUN_008d4880(S008d4880 *dst, S008d4880 *src) { dst->f44 = src->f44; dst->f48 = src->f48; dst->f40 = FUN_008d44b0(src->f40); dst->f3e = src->f3e; }
struct S008d4910s { unsigned char p[8]; int f8; int fC; };
struct S008d4910d { unsigned char p[0xc]; int fC; int f10; };
struct C008d4910 { int FUN_008d3330(int v); void FUN_008d4910(S008d4910d *dst, S008d4910s *src); };
void C008d4910::FUN_008d4910(S008d4910d *dst, S008d4910s *src) { dst->fC = FUN_008d3330(src->f8); dst->f10 = FUN_008d3330(src->fC); }
struct S008d4940s { unsigned char p[0xc]; int fC; int f10; };
struct S008d4940d { unsigned char p[8]; int f8; int fC; };
struct C008d4940 { int FUN_008d3290(int v); void FUN_008d4940(S008d4940d *dst, S008d4940s *src); };
void C008d4940::FUN_008d4940(S008d4940d *dst, S008d4940s *src) { dst->f8 = FUN_008d3290(src->fC); dst->fC = FUN_008d3290(src->f10); }
struct S008d49b0s { unsigned char p[0x10]; int f10; int f14; };
struct S008d49b0d { unsigned char p[0xc]; int fC; int f10; };
struct C008d49b0 { int FUN_008d3330(int v); void FUN_008d49b0(S008d49b0d *dst, S008d49b0s *src); };
void C008d49b0::FUN_008d49b0(S008d49b0d *dst, S008d49b0s *src) { dst->fC = FUN_008d3330(src->f10); dst->f10 = FUN_008d3330(src->f14); }
struct S008d49e0s { unsigned char p[0xc]; int fC; int f10; };
struct S008d49e0d { unsigned char p[0x10]; int f10; int f14; };
struct C008d49e0 { int FUN_008d3290(int v); void FUN_008d49e0(S008d49e0d *dst, S008d49e0s *src); };
void C008d49e0::FUN_008d49e0(S008d49e0d *dst, S008d49e0s *src) { dst->f10 = FUN_008d3290(src->fC); dst->f14 = FUN_008d3290(src->f10); }
struct S008d4970s { unsigned char p[0xc]; int fC; unsigned char p2[0xb4 - 0x10]; int fb4; };
struct S008d4970d { int f0; unsigned char p[0x138 - 4]; int f138; };
struct C008d4970 { int FUN_008d40c0(int v); int FUN_008d4240(int v); void FUN_008d4970(S008d4970d *dst, S008d4970s *src); };
void C008d4970::FUN_008d4970(S008d4970d *dst, S008d4970s *src) { dst->f0 = FUN_008d40c0(src->fC); dst->f138 = FUN_008d4240(src->fb4); }
struct S008d4ab0s { unsigned char p[0x70]; int f70; unsigned char p2[0x82 - 0x74]; short f82; };
struct S008d4ab0d { unsigned char p[0x6c]; int f6c; unsigned char p2[0x7e - 0x70]; short f7e; };
int __stdcall FUN_008d3a60(int v);
void __stdcall FUN_008d4ab0(S008d4ab0d *dst, S008d4ab0s *src) { dst->f6c = FUN_008d3a60(src->f70); dst->f7e = src->f82; }
struct S008d4c50s { unsigned char p[0xc]; int fC; unsigned char p2[0xbc - 0x10]; int fbc; };
struct S008d4c50d { int f0; unsigned char p[0x11c - 4]; int f11c; };
struct C008d4c50 { int FUN_008d46d0(int v); int FUN_008d4240(int v); void FUN_008d4c50(S008d4c50d *dst, S008d4c50s *src); };
void C008d4c50::FUN_008d4c50(S008d4c50d *dst, S008d4c50s *src) { dst->f0 = FUN_008d46d0(src->fC); dst->f11c = FUN_008d4240(src->fbc); }
struct S008d5c30s { int f0; unsigned char p[0x11c - 4]; int f11c; };
struct S008d5c30d { unsigned char p[0xc]; int fC; unsigned char p2[0xbc - 0x10]; int fbc; };
struct C008d5c30 { int FUN_008d47b0(int v); int FUN_008d5950(int v); void FUN_008d5c30(S008d5c30d *dst, S008d5c30s *src); };
void C008d5c30::FUN_008d5c30(S008d5c30d *dst, S008d5c30s *src) { dst->fC = FUN_008d47b0(src->f0); dst->fbc = FUN_008d5950(src->f11c); }
struct S008d6460s { int f0; unsigned char p[0x138 - 4]; int f138; };
struct S008d6460d { unsigned char p[0xc]; int fC; unsigned char p2[0xb4 - 0x10]; int fb4; };
struct C008d6460 { int FUN_008d41a0(int v); int FUN_008d5950(int v); void FUN_008d6460(S008d6460d *dst, S008d6460s *src); };
void C008d6460::FUN_008d6460(S008d6460d *dst, S008d6460s *src) { dst->fC = FUN_008d41a0(src->f0); dst->fb4 = FUN_008d5950(src->f138); }
struct C008d6d40 { float f0; float f4; float f8; float fC; float f10; float f14; float f18; float f1c; float f20; void FUN_008d6d40(float *s); };
void C008d6d40::FUN_008d6d40(float *s) { f0 = s[0]; f4 = s[1]; f8 = s[2]; fC = s[3]; f10 = s[4]; f14 = s[5]; f18 = s[6]; f1c = s[7]; f20 = s[8]; }
struct C008d6d80 { float f0; float f4; float f8; float fC; float f10; float f14; float f18; float f1c; float f20; void FUN_008d6d80(float *d); };
void C008d6d80::FUN_008d6d80(float *d) { d[0] = f0; d[1] = f4; d[2] = f8; d[3] = fC; d[4] = f10; d[5] = f14; d[6] = f18; d[7] = f1c; d[8] = f20; }
struct T008d6690 { void FUN_008d6690(T008d6690 *a); };
T008d6690 *__stdcall FUN_008d6770(T008d6690 *a, T008d6690 *end, T008d6690 *b) { T008d6690 *p = a; while (p != end) { b->FUN_008d6690(p); p = (T008d6690 *)((char *)p + 0x74); b = (T008d6690 *)((char *)b + 0x74); } return b; }
extern char _g_00a46b48[];
struct C008d8430 { unsigned char p[0x10]; void *f10; void FUN_008d8430(int v); };
int FUN_008a8ab0(int a, int b, int c, void *d);
void FUN_008d73d0b(C008d8430 *c, char *s);
void C008d8430::FUN_008d8430(int v) { if (f10) { if (FUN_008a8ab0(v, 1, 1, f10) == 0) FUN_008d73d0b(this, _g_00a46b48); } }
extern char _g_00a46b7c[];
int FUN_008a8ad0(int *a, int b, int c, void *d);
struct C008d7770 { unsigned char p[0x10]; void *f10; void FUN_008d7770(void *a, int n); };
void FUN_008d73d0c(C008d7770 *c, char *s);
void C008d7770::FUN_008d7770(void *a, int n) { if (f10 && n) { if (FUN_008a8ad0((int *)a, n, 1, f10) == 0) FUN_008d73d0c(this, _g_00a46b7c); } }
struct C008d8270 { unsigned char p[0x10]; void *f10; void FUN_008d8270(const void *a, int n); };
void FUN_008d73d0d(C008d8270 *c, char *s);
void C008d8270::FUN_008d8270(const void *a, int n) { if (f10 && n) { if (FUN_008a8ad0((int *)a, n, 1, f10) == 0) FUN_008d73d0d(this, _g_00a46b7c); } }
struct C008d82b0 { unsigned char p[0x10]; void *f10; void FUN_008d82b0(const void *a, int n); };
void FUN_008d73d0e(C008d82b0 *c, char *s);
void C008d82b0::FUN_008d82b0(const void *a, int n) { if (f10 && n) { if (FUN_008a8ad0((int *)a, n, 1, f10) == 0) FUN_008d73d0e(this, _g_00a46b7c); } }
extern char _g_00a46a40[];
extern char _g_00a46b28[];
extern void (__cdecl *_g_009cc32c)(char *a, char *b, int c);
struct C008d7340 { unsigned char p[0x14]; int f14; int f18[32]; void FUN_008d7340(int v); };
void C008d7340::FUN_008d7340(int v) { if (f14 >= 0x20) (*_g_009cc32c)(_g_00a46b28, _g_00a46a40, 0x772); if (f14 < 0x20) { f18[f14] = v; f14++; } }
struct S008d6420s { unsigned char p[0x40]; int f40; unsigned char p2[0x148 - 0x44]; int f148; };
struct S008d6420d { unsigned char p[0x60]; int f60; unsigned char p2[0xf8 - 0x64]; int f158; };
struct C008d6420 { void FUN_008d5870(void *a, void *b); int FUN_008d5950(int v); void FUN_008d6420(S008d6420d *dst, S008d6420s *src); };
void C008d6420::FUN_008d6420(S008d6420d *dst, S008d6420s *src) { dst->f60 = src->f40; FUN_008d5870((char *)dst + 0xc, (char *)src + 0xd4); dst->f158 = FUN_008d5950(src->f148); }
