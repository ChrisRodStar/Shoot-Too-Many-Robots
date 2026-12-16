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
bool C008d73a0::FUN_008d73a0() { bool r = 0; if (f0 == 0xabcdef && fc == 0x1234567 && f4 >= 0 && f4 < 0x6c) r = 1; return r; }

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
struct S008d48b0s { unsigned char p[0x40]; int f40; };
struct S008d48b0d { unsigned char p[0x40]; int f40; };
struct C008d48b0 { int FUN_008d3840(int v); void FUN_008d48b0(S008d48b0d *dst, S008d48b0s *src); };
void C008d48b0::FUN_008d48b0(S008d48b0d *dst, S008d48b0s *src) { dst->f40 = FUN_008d3840(src->f40); }
struct S008d48d0s { unsigned char p[0x40]; int f40; };
struct S008d48d0d { unsigned char p[0x40]; int f40; };
struct C008d48d0 { int FUN_008d36c0(int v); void FUN_008d48d0(S008d48d0d *dst, S008d48d0s *src); };
void C008d48d0::FUN_008d48d0(S008d48d0d *dst, S008d48d0s *src) { dst->f40 = FUN_008d36c0(src->f40); }
struct S008d4a10s { unsigned char p[0x6c]; int f6c; };
struct S008d4a10d { unsigned char p[0x70]; int f70; };
struct C008d4a10 { int FUN_008d3840(int v); void FUN_008d4a10(S008d4a10d *dst, S008d4a10s *src); };
void C008d4a10::FUN_008d4a10(S008d4a10d *dst, S008d4a10s *src) { dst->f70 = FUN_008d3840(src->f6c); }
struct S008d4a30s { unsigned char p[0x70]; int f70; };
struct S008d4a30d { unsigned char p[0x6c]; int f6c; };
struct C008d4a30 { int FUN_008d36c0(int v); void FUN_008d4a30(S008d4a30d *dst, S008d4a30s *src); };
void C008d4a30::FUN_008d4a30(S008d4a30d *dst, S008d4a30s *src) { dst->f6c = FUN_008d36c0(src->f70); }
struct S008d4a50s { unsigned char p[0x6c]; int f6c; };
struct S008d4a50d { unsigned char p[0x70]; int f70; };
struct C008d4a50 { int FUN_008d39c0(int v); void FUN_008d4a50(S008d4a50d *dst, S008d4a50s *src); };
void C008d4a50::FUN_008d4a50(S008d4a50d *dst, S008d4a50s *src) { dst->f70 = FUN_008d39c0(src->f6c); }
struct S008d4a70s { unsigned char p[0x70]; int f70; };
struct S008d4a70d { unsigned char p[0x6c]; int f6c; };
struct C008d4a70 { int FUN_008d38e0(int v); void FUN_008d4a70(S008d4a70d *dst, S008d4a70s *src); };
void C008d4a70::FUN_008d4a70(S008d4a70d *dst, S008d4a70s *src) { dst->f6c = FUN_008d38e0(src->f70); }
struct S008d4a90s { unsigned char p[0x6c]; int f6c; };
struct S008d4a90d { unsigned char p[0x70]; int f70; };
struct C008d4a90 { int FUN_008d3b40(int v); void FUN_008d4a90(S008d4a90d *dst, S008d4a90s *src); };
void C008d4a90::FUN_008d4a90(S008d4a90d *dst, S008d4a90s *src) { dst->f70 = FUN_008d3b40(src->f6c); }
struct S008d48f0s { unsigned char p[0xd8]; int fd8; };
struct S008d48f0d { unsigned char p[0x50]; int f50; };
struct C008d48f0 { int FUN_008d4240(int v); void FUN_008d48f0(S008d48f0d *dst, S008d48f0s *src); };
void C008d48f0::FUN_008d48f0(S008d48f0d *dst, S008d48f0s *src) { dst->f50 = FUN_008d4240(src->fd8); }
struct S008d5d30d { unsigned char p[4]; };
struct S008d5d30s { int f0; };
struct C008d5d30 { void FUN_008d4ec0(void *a, void *b, int c); void FUN_008d5d30(S008d5d30d *dst, S008d5d30s *src); };
void C008d5d30::FUN_008d5d30(S008d5d30d *dst, S008d5d30s *src) { FUN_008d4ec0((char *)dst + 4, (char *)src + 0x10, src->f0); }
struct S008d57e0d { unsigned char p[0x10]; };
struct S008d57e0s { int f0; int f4; int f8; int fC; int f10; };
void __cdecl FUN_008d50a0(void *a, int b, int c, int d);
void __stdcall FUN_008d57e0(S008d57e0d *dst, S008d57e0s *src) { if (src->f10) FUN_008d50a0((char *)dst + 0x10, src->f10, src->f4 * src->f0, src->fC); }
struct C008d7c30 { unsigned char p[0x10]; void *f10; void FUN_008d7c30(int n); };
extern char _g_00a46b7cx;
void FUN_008d73d0f(C008d7c30 *c, char *s);
void C008d7c30::FUN_008d7c30(int n) { if (f10) { if (FUN_008a8ad0(&n, 1, 1, f10) == 0) FUN_008d73d0f(this, &_g_00a46b7cx); } }
struct S008d51c0 { int f0; int f4; int FUN_008d6b80(char *p); };
void __cdecl FUN_008d51c0(S008d51c0 *obj, char *p, unsigned int count, int step) { obj->f4 = obj->f0; if (p) { if (count > 0) { do { obj->FUN_008d6b80(p); p += step; } while (--count); } } }
struct S008d9f40 { void FUN_008dc650(unsigned short v, char *s, int f); };
struct XW8 { S008d9f40 *f0; void FUN_008d7c70(unsigned short v); void fU16(unsigned short v, const char *s, int f); };
char *__cdecl FUN_008d7170(const char *s);
void XW8::fU16(unsigned short v, const char *s, int f) { char *t = FUN_008d7170(s); if (f0) { f0->FUN_008dc650(v, t, f); return; } FUN_008d7c70(v); }
struct S008d5810sx { int f0; unsigned char p1[0x18-4]; int f18; int f1c; int f20; int f24; int f28; };
struct S008d5810dx { unsigned char p[0x28]; int f28; unsigned char p2[0x34-0x2c]; int f34; unsigned char p3[0x40-0x38]; int f40; };
void __stdcall FUN_008d5810(S008d5810dx *dst, S008d5810sx *src) { if (src->f28) FUN_008d50a0((char *)dst + 0x34, src->f28, src->f0, src->f20); if (src->f24) FUN_008d50a0((char *)dst + 0x28, src->f24, src->f0, src->f1c); dst->f40 = src->f18 & 0x300; }
struct S008d50a0x { int f0; int f4; int f8; void FUN_008c8980(int v); };
void __cdecl FUN_008d50a0(S008d50a0x *o, int *src, unsigned int count, int step) { o->f4 = o->f0; if (src) { if (count > 0) { do { int v = *src; if ((unsigned int)o->f8 <= (unsigned int)o->f4) o->FUN_008c8980(((o->f4 - o->f0) >> 2) * 2 + 2); src = (int *)((char *)src + step); *(int *)o->f4 = v; o->f4 += 4; } while (--count); } } }
struct C008d8930x { unsigned char p[0x9b]; unsigned char f9b; void FUN_008d86f0(void *a); void FUN_008d77b0(void *a, int b); void FUN_008d8930(void *a, unsigned int b); };
void C008d8930x::FUN_008d8930(void *a, unsigned int b) { if (f9b) { if (b > 0) { do { FUN_008d86f0(a); a = (char *)a + 4; } while (--b); } } else { FUN_008d77b0(a, b * 4); } }
struct C008d8a00x { unsigned char p[0x9b]; unsigned char f9b; void FUN_008d8510(void *a); void FUN_008d77b0(void *a, int b); void FUN_008d8a00(void *a, unsigned int b); };
void C008d8a00x::FUN_008d8a00(void *a, unsigned int b) { if (f9b) { if (b > 0) { do { FUN_008d8510(a); a = (char *)a + 4; } while (--b); } } else { FUN_008d77b0(a, b * 4); } }
struct T008d99e0x { void FUN_008dc6f0(float f, char *s, int b); };
struct C008d99e0x { T008d99e0x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d7f00(float f); void FUN_008d99e0(float f, const char *s, int b); };
void C008d99e0x::FUN_008d99e0(float f, const char *s, int b) { char *t = FUN_008d7170(s); if (f9a) { if (f0) f0->FUN_008dc6f0(f, t, b); else if (f98) FUN_008d7f00(f); } }
struct P008d9ee0x { float f0; float f4; float f8; float fC; };
struct T008d9ee0x { void FUN_008dd380(P008d9ee0x *p, char *s, int b); };
struct C008d9ee0x { T008d9ee0x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d8000(P008d9ee0x *p); void FUN_008d7f00(float f); void FUN_008d9ee0(P008d9ee0x *p, const char *s, int b); };
void C008d9ee0x::FUN_008d9ee0(P008d9ee0x *p, const char *s, int b) { char *t = FUN_008d7170(s); if (f9a) { if (f0) f0->FUN_008dd380(p, t, b); else if (f98) { FUN_008d8000(p); FUN_008d7f00(p->fC); } } }
struct T008d90f0x { void FUN_008dac90(void *a, const char *b, int c); };
struct C008d90f0x { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008d90f0x *f2b0; void FUN_008d87e0(void *a); void FUN_008d86f0(void *a); void FUN_008d90f0(void *a1, const char *a2, int a3); };
void C008d90f0x::FUN_008d90f0(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) { FUN_008d87e0(a1); FUN_008d86f0((char *)a1 + 0xc); return; } else if (f2b0) { a2 = t; return f2b0->FUN_008dac90(a1, a2, a3); } } }
struct T008d9b90x { void FUN_008dcae0(void *a, const char *b, int c); };
struct S008d9b90x { int f0; int f4; };
struct C008d9b90x { T008d9b90x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d7d00(int n); void FUN_008d82b0(const void *a, int n); void FUN_008d9b90(S008d9b90x *a1, const char *a2, int a3); };
void C008d9b90x::FUN_008d9b90(S008d9b90x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dcae0(a1, a2, a3); } if (f98) { int n = a1->f4 - a1->f0; FUN_008d7d00(n); if (n) FUN_008d82b0((const void *)a1->f0, n); } } }
extern char _g_00a46b70[];
struct C008d77b0x { unsigned char p[0x10]; void *f10; void FUN_008d77b0(void *a, int n); };
void FUN_008d73d0j(C008d77b0x *c, char *s);
void C008d77b0x::FUN_008d77b0(void *a, int n) { if (n == 0) (*_g_009cc32c)(_g_00a46b70, _g_00a46a40, 0x80c); if (f10 && n) { if (FUN_008a8ab0((int)a, n, 1, f10) == 0) FUN_008d73d0j(this, _g_00a46b48); } }
struct S008d5100x { float *f0; float *f4; float *f8; void FUN_008d68d0(int n); };
void __cdecl FUN_008d5100(S008d5100x *o, float *src, unsigned int count, int step) { o->f4 = o->f0; if (src) { if (count > 0) { do { float v = *src; if ((unsigned int)o->f8 <= (unsigned int)o->f4) o->FUN_008d68d0((o->f4 - o->f0) * 2 + 2); *o->f4 = v; ++o->f4; src = (float *)((char *)src + step); } while (--count); } } }
struct B008d9d10x { int f[16]; };
struct A008d9d10x { void FUN_007f04f0(B008d9d10x *b); };
struct T008d9d10x { void FUN_008dcfd0(void *a, const char *b, int c); };
struct C008d9d10x { T008d9d10x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d8070(B008d9d10x *b, int n); void FUN_008d9d10(A008d9d10x *a1, const char *a2, int a3); };
void C008d9d10x::FUN_008d9d10(A008d9d10x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dcfd0(a1, a2, a3); } if (f98) { B008d9d10x buf; a1->FUN_007f04f0(&buf); FUN_008d8070(&buf, 0x10); } } }
struct S008cdff0a { int f0; int f4; };
struct S008cdff0b { int f0; int f4; int f8; int fC; int f10; int f14; int f18; };
struct T008cdff0x { void FUN_008b6bd0(S008cdff0b *a, S008cdff0a *b); };
struct C008cdff0x { T008cdff0x *f0; bool FUN_008cdff0(int a); };
bool C008cdff0x::FUN_008cdff0(int a) { S008cdff0a s1; S008cdff0b s2; s2.fC = 0; s1.f0 = 0; s1.f4 = 0; s2.f0 = 0x10000; s2.f8 = 0x800; s2.f4 = 0x100; s2.f10 = 3; s2.f14 = 0x20; s2.f18 = -1; ((T008cdff0x *)((char *)f0 + 0x10))->FUN_008b6bd0(&s2, &s1); return true; }
struct S008d6ce0x { int f0; int f4; int f8; int fC; };
struct C008d6ce0x { S008d6ce0x *f0; S008d6ce0x *f4; S008d6ce0x *f8; void FUN_008d6950(int n); void FUN_008d6ce0(S008d6ce0x *a); };
void C008d6ce0x::FUN_008d6ce0(S008d6ce0x *a) { S008d6ce0x tmp = *a; if (f8 <= f4) FUN_008d6950((f4 - f0) * 2 + 2); *f4 = tmp; f4++; }
struct A008d9fd0x { void FUN_008d6d80(float *d); };
struct T008d9fd0x { void FUN_008dd160(A008d9fd0x *a, const char *b, int c); };
struct C008d9fd0x { T008d9fd0x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d8070(float *d, int n); void FUN_008d9fd0(A008d9fd0x *a1, const char *a2, int a3); };
void C008d9fd0x::FUN_008d9fd0(A008d9fd0x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dd160(a1, a2, a3); } if (f98) { float buf[9]; a1->FUN_008d6d80(buf); FUN_008d8070(buf, 9); } } }
struct S008d9ad0x { int *f0; int *f4; };
struct T008d9ad0x { void FUN_008dc850(S008d9ad0x *a, const char *b, int c); };
struct C008d9ad0x { T008d9ad0x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d7d00(int n); void FUN_008d8070(const void *a, int n); void FUN_008d9ad0(S008d9ad0x *a1, const char *a2, int a3); };
void C008d9ad0x::FUN_008d9ad0(S008d9ad0x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dc850(a1, a2, a3); } if (f98) { int n = a1->f4 - a1->f0; FUN_008d7d00(n); if (n) FUN_008d8070((const void *)a1->f0, n); } } }
struct S008d9b30x { int *f0; int *f4; };
struct T008d9b30x { void FUN_008dc9a0(S008d9b30x *a, const char *b, int c); };
struct C008d9b30x { T008d9b30x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d7d00(int n); void FUN_008d80f0(const void *a, int n); void FUN_008d9b30(S008d9b30x *a1, const char *a2, int a3); };
void C008d9b30x::FUN_008d9b30(S008d9b30x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dc9a0(a1, a2, a3); } if (f98) { int n = a1->f4 - a1->f0; FUN_008d7d00(n); if (n) FUN_008d80f0((const void *)a1->f0, n); } } }
struct P008d9f70x { int f0; int f4; int f8; int fC; };
struct S008d9f70x { P008d9f70x *f0; P008d9f70x *f4; };
struct T008d9f70x { void FUN_008dd7d0(S008d9f70x *a, const char *b, int c); };
struct C008d9f70x { T008d9f70x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d7d00(int n); void FUN_008d8380(const void *a, int n); void FUN_008d9f70(S008d9f70x *a1, const char *a2, int a3); };
void C008d9f70x::FUN_008d9f70(S008d9f70x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dd7d0(a1, a2, a3); } if (f98) { int n = a1->f4 - a1->f0; FUN_008d7d00(n); if (n) FUN_008d8380((const void *)a1->f0, n); } } }
struct C008d87e0x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d86f0(void *a); void FUN_008d87e0(void *a); };
void FUN_008d73d0g(C008d87e0x *c, char *s);
void C008d87e0x::FUN_008d87e0(void *a) { if (f9b) { FUN_008d86f0(a); FUN_008d86f0((char *)a + 4); FUN_008d86f0((char *)a + 8); } else { if (f10) { if (FUN_008a8ab0((int)a, 0xc, 1, f10) == 0) FUN_008d73d0g(this, _g_00a46b48); } } }
struct C008d8850x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d8510(void *a); void FUN_008d8850(void *a); };
void FUN_008d73d0h(C008d8850x *c, char *s);
void C008d8850x::FUN_008d8850(void *a) { if (f9b) { FUN_008d8510(a); FUN_008d8510((char *)a + 4); FUN_008d8510((char *)a + 8); } else { if (f10) { if (FUN_008a8ab0((int)a, 0xc, 1, f10) == 0) FUN_008d73d0h(this, _g_00a46b48); } } }
struct S008d34b0sx { int f0; int f4; unsigned char p[0xc-8]; int fC; int f10; };
struct S008d34b0dx { int f0; int f4; int f8; int fC; int f10; int f14; };
void __stdcall FUN_008d34b0(S008d34b0dx *dst, S008d34b0sx *src) { dst->f0 = (src->f4 - src->f0) / 12; dst->f4 = (src->f10 - src->fC) / 12; dst->f8 = 12; dst->fC = 12; if (dst->f0 != 0) dst->f10 = src->f0; if (dst->f4 != 0) dst->f14 = src->fC; }
struct S008d31a0sx { unsigned char p[8]; int f8; int fC; unsigned char p2[0x14-0x10]; int f14; int f18; };
struct S008d31a0dx { int f0; int f4; int f8; int fC; int f10; int f14; };
void __stdcall FUN_008d31a0(S008d31a0dx *dst, S008d31a0sx *src) { dst->f0 = (src->fC - src->f8) / 12; dst->f4 = (src->f18 - src->f14) / 12; dst->f8 = 12; dst->fC = 12; if (dst->f0 != 0) dst->f10 = src->f8; if (dst->f4 != 0) dst->f14 = src->f14; }
struct S008d9d70x { int f0; int f4; };
struct T008d9d70x { void FUN_008dd4a0(S008d9d70x *a, const char *b, int c); };
struct C008d9d70x { T008d9d70x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d7d00(int n); void FUN_008d81f0(const void *a, int n); void FUN_008d9d70(S008d9d70x *a1, const char *a2, int a3); };
void C008d9d70x::FUN_008d9d70(S008d9d70x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dd4a0(a1, a2, a3); } if (f98) { int n = (a1->f4 - a1->f0) / 12; FUN_008d7d00(n); if (n) FUN_008d81f0((const void *)a1->f0, n); } } }
struct S008d9de0x { int f0; int f4; };
struct T008d9de0x { void FUN_008dd650(S008d9de0x *a, const char *b, int c); };
struct C008d9de0x { T008d9de0x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d7d00(int n); void FUN_008d82f0(const void *a, int n); void FUN_008d9de0(S008d9de0x *a1, const char *a2, int a3); };
void C008d9de0x::FUN_008d9de0(S008d9de0x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dd650(a1, a2, a3); } if (f98) { int n = (a1->f4 - a1->f0) / 12; FUN_008d7d00(n); if (n) FUN_008d82f0((const void *)a1->f0, n); } } }
struct C008d88c0x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d8510(void *a); void FUN_008d88c0(void *a); };
void FUN_008d73d0i(C008d88c0x *c, char *s);
void C008d88c0x::FUN_008d88c0(void *a) { if (f9b) { FUN_008d8510(a); FUN_008d8510((char *)a + 4); FUN_008d8510((char *)a + 8); FUN_008d8510((char *)a + 0xc); } else { if (f10) { if (FUN_008a8ab0((int)a, 0x10, 1, f10) == 0) FUN_008d73d0i(this, _g_00a46b48); } } }
struct C008d8000x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d7f00(float f); void FUN_008d8000(P008d9ee0x *p); };
void FUN_008d73d0k(C008d8000x *c, char *s);
void C008d8000x::FUN_008d8000(P008d9ee0x *p) { if (f9b) { FUN_008d7f00(p->f0); FUN_008d7f00(p->f4); FUN_008d7f00(p->f8); } else { if (f10) { if (FUN_008a8ad0((int *)p, 0xc, 1, f10) == 0) FUN_008d73d0k(this, _g_00a46b7c); } } }
struct T008d9ca0x { void FUN_008dce80(P008d9ee0x *a, const char *b, int c); };
struct C008d9ca0x { T008d9ca0x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d8070(float *d, int n); void FUN_008d9ca0(P008d9ee0x *a1, const char *a2, int a3); };
void C008d9ca0x::FUN_008d9ca0(P008d9ee0x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dce80(a1, a2, a3); } if (f98) { float buf[4]; buf[0] = a1->f0; buf[1] = a1->f4; buf[2] = a1->f8; buf[3] = a1->fC; FUN_008d8070(buf, 4); } } }
struct C008d80f0x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d7d00(int v); void FUN_008d80f0(int *a, unsigned int n); };
void FUN_008d73d0l(C008d80f0x *c, char *s);
void C008d80f0x::FUN_008d80f0(int *a, unsigned int n) { if (f9b) { for (unsigned int i = 0; i < n; ++i) FUN_008d7d00(a[i]); } else { int sz = n * 4; if (f10 && sz) { if (FUN_008a8ad0(a, sz, 1, f10) == 0) FUN_008d73d0l(this, _g_00a46b7c); } } }
struct C008d8070x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d7f00(float f); void FUN_008d8070(float *a, unsigned int n); };
void FUN_008d73d0m(C008d8070x *c, char *s);
void C008d8070x::FUN_008d8070(float *a, unsigned int n) { if (f9b) { for (unsigned int i = 0; i < n; ++i) FUN_008d7f00(a[i]); } else { int sz = n * 4; if (f10 && sz) { if (FUN_008a8ad0((int *)a, sz, 1, f10) == 0) FUN_008d73d0m(this, _g_00a46b7c); } } }
struct E008d5200x { int f0; int f4; int f8; };
struct D008d5200x { E008d5200x *f0; E008d5200x *f4; E008d5200x *f8; void FUN_008d6840(int n); };
void __cdecl FUN_008d5200(D008d5200x *dst, E008d5200x *src, unsigned int count, int step) { dst->f4 = dst->f0; if (src) { if (count > 0) { int n = count; do { E008d5200x v = *src; if ((unsigned int)dst->f8 <= (unsigned int)dst->f4) dst->FUN_008d6840((dst->f4 - dst->f0) * 2 + 2); src = (E008d5200x *)((char *)src + step); *dst->f4 = v; dst->f4++; } while (--n); } } }
struct Q008d81f0x { float f0; float f4; float f8; };
struct C008d81f0x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d8000(Q008d81f0x *p); void FUN_008d81f0(Q008d81f0x *a, unsigned int n); };
void FUN_008d73d0n(C008d81f0x *c, char *s);
void C008d81f0x::FUN_008d81f0(Q008d81f0x *a, unsigned int n) { if (f9b) { for (unsigned int i = 0; i < n; ++i) FUN_008d8000(&a[i]); } else { int sz = n * 12; if (f10 && sz) { if (FUN_008a8ad0((int *)a, sz, 1, f10) == 0) FUN_008d73d0n(this, _g_00a46b7c); } } }
struct T008d8ce0x { void FUN_008da810(void *a, const char *b, int c); };
struct C008d8ce0x { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008d8ce0x *f2b0; void FUN_008d8600(void *a); void FUN_008d8ce0(void *a1, const char *a2, int a3); };
void C008d8ce0x::FUN_008d8ce0(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) FUN_008d8600(a1); else if (f2b0) { a2 = t; return f2b0->FUN_008da810(a1, a2, a3); } } }
struct T008d8d30x { void FUN_008da8b0(void *a, const char *b, int c); };
struct C008d8d30x { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008d8d30x *f2b0; void FUN_008d8470(void *a); void FUN_008d8d30(void *a1, const char *a2, int a3); };
void C008d8d30x::FUN_008d8d30(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) FUN_008d8470(a1); else if (f2b0) { a2 = t; return f2b0->FUN_008da8b0(a1, a2, a3); } } }
struct T008d8d80x { void FUN_008da910(void *a, const char *b, int c); };
struct C008d8d80x { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008d8d80x *f2b0; void FUN_008d8510(void *a); void FUN_008d8d80(void *a1, const char *a2, int a3); };
void C008d8d80x::FUN_008d8d80(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) FUN_008d8510(a1); else if (f2b0) { a2 = t; return f2b0->FUN_008da910(a1, a2, a3); } } }
struct T008d8dd0x { void FUN_008da970(void *a, const char *b, int c); };
struct C008d8dd0x { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008d8dd0x *f2b0; void FUN_008d86f0(void *a); void FUN_008d8dd0(void *a1, const char *a2, int a3); };
void C008d8dd0x::FUN_008d8dd0(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a && f98) { FUN_008d86f0(a1); return; } if (f2b0) { a2 = t; return f2b0->FUN_008da970(a1, a2, a3); } }
struct T008d8f30x { void FUN_008da9e0(void *a, const char *b, int c); };
struct C008d8f30x { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008d8f30x *f2b0; void FUN_008d87e0(void *a); void FUN_008d8f30(void *a1, const char *a2, int a3); };
void C008d8f30x::FUN_008d8f30(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) FUN_008d87e0(a1); else if (f2b0) { a2 = t; return f2b0->FUN_008da9e0(a1, a2, a3); } } }
void *__cdecl FUN_008a5ab0(void *p);
struct SA008ce060x { int f0; int f4; int f8; int fC; int f10; int f14; int f18; };
struct SB008ce060x { int f0; int f4; SA008ce060x sa; };
struct VA008ce060x { virtual void v0(SA008ce060x *a); };
struct DA008ce060x { void *f0; void *f4; unsigned char p[0x34-8]; VA008ce060x *f34; void FUN_008b04d0(SA008ce060x *a, SB008ce060x *b); };
struct C008ce060x { int f0; bool FUN_008ce060(VA008ce060x *a1, void *a2, void *a3, DA008ce060x *a4); };
bool C008ce060x::FUN_008ce060(VA008ce060x *a1, void *a2, void *a3, DA008ce060x *a4) { SB008ce060x local; local.f0 = f0; local.f4 = 0; local.sa.f0 = 0; local.sa.f4 = 0; local.sa.f8 = 0; local.sa.fC = 0; local.sa.f10 = 0; local.sa.f14 = 0; local.sa.f18 = 0; a1->v0(&local.sa); a4->f0 = FUN_008a5ab0(a3); a4->f4 = FUN_008a5ab0(a2); a4->f34 = a1; a4->FUN_008b04d0(&local.sa, &local); return true; }
struct T008d9070x { void FUN_008dabf0(void *a1, const char *a2, int a3); };
struct C008d9070x { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008d9070x *f2b0; void FUN_008d86f0(void *a); void FUN_008d9070(void *a1, const char *a2, int a3); };
void C008d9070x::FUN_008d9070(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) { FUN_008d86f0(a1); FUN_008d86f0((char *)a1 + 0xc); FUN_008d86f0((char *)a1 + 4); FUN_008d86f0((char *)a1 + 0x10); FUN_008d86f0((char *)a1 + 8); FUN_008d86f0((char *)a1 + 0x14); } else if (f2b0) { a2 = t; return f2b0->FUN_008dabf0(a1, a2, a3); } } }
struct E008d5310x { int f0; int f4; int f8; int fC; };
struct D008d5310x { E008d5310x *f0; E008d5310x *f4; E008d5310x *f8; void FUN_008d6950(int n); };
void __cdecl FUN_008d5310(D008d5310x *dst, E008d5310x *src, unsigned int count, int step) { dst->f4 = dst->f0; if (src) { if (count > 0) { int n = count; do { E008d5310x v = *src; if ((unsigned int)dst->f8 <= (unsigned int)dst->f4) dst->FUN_008d6950((dst->f4 - dst->f0) * 2 + 2); src = (E008d5310x *)((char *)src + step); *dst->f4 = v; dst->f4++; } while (--n); } } }
struct P008d9e50x { float f0; float f4; float f8; float fC; float f10; float f14; };
struct T008d9e50x { void FUN_008dd2b0(P008d9e50x *a, const char *b, int c); };
struct C008d9e50x { T008d9e50x *f0; unsigned char p[0x98-4]; unsigned char f98; unsigned char p99; unsigned char f9a; void FUN_008d7f00(float f); void FUN_008d9e50(P008d9e50x *a1, const char *a2, int a3); };
void C008d9e50x::FUN_008d9e50(P008d9e50x *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f0) { a2 = t; return f0->FUN_008dd2b0(a1, a2, a3); } if (f98) { FUN_008d7f00(a1->f0); FUN_008d7f00(a1->fC); FUN_008d7f00(a1->f4); FUN_008d7f00(a1->f10); FUN_008d7f00(a1->f8); FUN_008d7f00(a1->f14); } } }
struct E008d82f0x { int f0; int f4; int f8; };
struct C008d82f0x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d7d00(int v); void FUN_008d82f0(void *a, unsigned int n); };
void FUN_008d73d0p(C008d82f0x *c, char *s);
void C008d82f0x::FUN_008d82f0(void *a, unsigned int n) { if (f9b) { E008d82f0x *q = (E008d82f0x *)a; for (unsigned int i = 0; i < n; ++i) { FUN_008d7d00(q->f0); FUN_008d7d00(q->f4); FUN_008d7d00(q->f8); ++q; } } else { int sz = n * 12; if (f10 && sz) { if (FUN_008a8ad0((int *)a, sz, 1, f10) == 0) FUN_008d73d0p(this, _g_00a46b7c); } } }
struct E008d8380x { int f0; int f4; int f8; int fC; };
struct C008d8380x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d7d00(int v); void FUN_008d8380(void *a, unsigned int n); };
void FUN_008d73d0q(C008d8380x *c, char *s);
void C008d8380x::FUN_008d8380(void *a, unsigned int n) { if (f9b) { E008d8380x *q = (E008d8380x *)a; for (unsigned int i = 0; i < n; ++i) { FUN_008d7d00(q->f0); FUN_008d7d00(q->f4); FUN_008d7d00(q->f8); FUN_008d7d00(q->fC); ++q; } } else { int sz = n * 16; if (f10 && sz) { if (FUN_008a8ad0((int *)a, sz, 1, f10) == 0) FUN_008d73d0q(this, _g_00a46b7c); } } }
struct C008d8470x { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d8470(char *a); };
void FUN_008d73d0r(C008d8470x *c, char *s);
void C008d8470x::FUN_008d8470(char *a) { if (f9b) { if (f10) { if (FUN_008a8ab0((int)(a + 1), 1, 1, f10) == 0) FUN_008d73d0r(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)a, 1, 1, f10) == 0) FUN_008d73d0r(this, _g_00a46b48); } } else { if (f10) { if (FUN_008a8ab0((int)a, 2, 1, f10) == 0) FUN_008d73d0r(this, _g_00a46b48); } } }
struct I008d6690x69 { int f[9]; };
struct C008d6690x69 { I008d6690x69 in; float f24; float f28; float f2c; int f30; int f34; int f38; int f3c; float f40; float f44; float f48; float f4c; float f50; float f54; float f58; float f5c; float f60; float f64; int f68; int f6c; int f70; void FUN_008d6690(C008d6690x69 *src); };
void C008d6690x69::FUN_008d6690(C008d6690x69 *src) { C008d6690x69 *dst = this; C008d6690x69 *p = src; *(I008d6690x69 *)dst = *(I008d6690x69 *)p; dst->f24 = p->f24; dst->f28 = p->f28; dst->f2c = p->f2c; dst->f30 = p->f30; dst->f34 = p->f34; dst->f38 = p->f38; dst->f3c = p->f3c; dst->f40 = p->f40; dst->f44 = p->f44; dst->f48 = p->f48; dst->f4c = p->f4c; dst->f50 = p->f50; dst->f54 = p->f54; dst->f58 = p->f58; dst->f5c = p->f5c; dst->f60 = p->f60; dst->f64 = p->f64; dst->f68 = p->f68; dst->f6c = p->f6c; dst->f70 = p->f70; }
struct B008db900x69 { void *f0; void *f4; void FUN_008db900(int a, unsigned char *b); };
struct T008dbfc0x69 { void FUN_008dbfc0(void *a, const char *b, int c); };
struct C008d9400x69 { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008dbfc0x69 *f2b0; void FUN_008d8510(void *a); void FUN_008d77b0(void *a, int n); void FUN_008d9400(void *a1, const char *a2, int a3); };
void C008d9400x69::FUN_008d9400(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) { int v = 0; FUN_008d8510(&v); if (v) { if (f9a) { unsigned char c = 0; B008db900x69 *b = (B008db900x69 *)a1; b->FUN_008db900(v, &c); FUN_008d77b0(b->f0, v); if (!f9a) b->f4 = b->f0; } } } else if (f2b0) { a2 = t; return f2b0->FUN_008dbfc0(a1, a2, a3); } } }
struct B008db990x69 { void *f0; void *f4; void FUN_008db990(int a, float *b); };
struct T008dbd80x69 { void FUN_008dbd80(void *a, const char *b, int c); };
struct C008d9220x69 { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008dbd80x69 *f2b0; void FUN_008d8510(void *a); void FUN_008d8930(void *a, int n); void FUN_008d9220(void *a1, const char *a2, int a3); };
void C008d9220x69::FUN_008d9220(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) { int v = 0; FUN_008d8510(&v); if (v) { if (f9a) { float f = 0.0f; B008db990x69 *b = (B008db990x69 *)a1; b->FUN_008db990(v, &f); FUN_008d8930(b->f0, v); if (!f9a) b->f4 = b->f0; } } } else if (f2b0) { a2 = t; return f2b0->FUN_008dbd80(a1, a2, a3); } } }
struct B008d6c40x69 { void *f0; void *f4; void FUN_008d6c40(int a, int *b); };
struct T008dbe40x69 { void FUN_008dbe40(void *a, const char *b, int c); };
struct C008d92c0x69 { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008dbe40x69 *f2b0; void FUN_008d8510(void *a); void FUN_008d8a00(void *a, int n); void FUN_008d92c0(void *a1, const char *a2, int a3); };
void C008d92c0x69::FUN_008d92c0(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) { int v = 0; FUN_008d8510(&v); if (v) { if (f9a) { int w = 0; B008d6c40x69 *b = (B008d6c40x69 *)a1; b->FUN_008d6c40(v, &w); FUN_008d8a00(b->f0, v); if (!f9a) b->f4 = b->f0; } } } else if (f2b0) { a2 = t; return f2b0->FUN_008dbe40(a1, a2, a3); } } }
struct B008db760x69 { void *f0; void *f4; void FUN_008db760(int a, int *b); };
struct T008dc080x69 { void FUN_008dc080(void *a, const char *b, int c); };
struct C008d94a0x69 { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008dc080x69 *f2b0; void FUN_008d8510(void *a); void FUN_008d8ab0(void *a, int n); void FUN_008d94a0(void *a1, const char *a2, int a3); };
void C008d94a0x69::FUN_008d94a0(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) { int buf[3]; int v = 0; FUN_008d8510(&v); if (v) { if (f9a) { B008db760x69 *b = (B008db760x69 *)a1; b->FUN_008db760(v, buf); FUN_008d8ab0(b->f0, v); if (!f9a) b->f4 = b->f0; } } } else if (f2b0) { a2 = t; return f2b0->FUN_008dc080(a1, a2, a3); } } }
struct B008db830x69 { void *f0; void *f4; void FUN_008db830(int a, int *b); };
struct T008dc140x69 { void FUN_008dc140(void *a, const char *b, int c); };
struct C008d9540x69 { unsigned char p[0x98]; unsigned char f98; unsigned char p99; unsigned char f9a; unsigned char p9b[0x2b0-0x9b]; T008dc140x69 *f2b0; void FUN_008d8510(void *a); void FUN_008d8b60(void *a, int n); void FUN_008d9540(void *a1, const char *a2, int a3); };
void C008d9540x69::FUN_008d9540(void *a1, const char *a2, int a3) { char *t = FUN_008d7170(a2); if (f9a) { if (f98) { int v = 0; FUN_008d8510(&v); if (v) { if (f9a) { int buf[3] = { 0, 0, 0 }; B008db830x69 *b = (B008db830x69 *)a1; b->FUN_008db830(v, buf); FUN_008d8b60(b->f0, v); if (!f9a) b->f4 = b->f0; } } } else if (f2b0) { a2 = t; return f2b0->FUN_008dc140(a1, a2, a3); } } }
struct C008d7520y71 { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d7520(char *a); };
void FUN_008d73d0t71(C008d7520y71 *c, char *s);
void C008d7520y71::FUN_008d7520(char *a) { if (f9b) { if (f10) { if (FUN_008a8ab0((int)(a + 3), 1, 1, f10) == 0) FUN_008d73d0t71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 2), 1, 1, f10) == 0) FUN_008d73d0t71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 1), 1, 1, f10) == 0) FUN_008d73d0t71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)a, 1, 1, f10) == 0) FUN_008d73d0t71(this, _g_00a46b48); } } else { if (f10) { if (FUN_008a8ab0((int)a, 4, 1, f10) == 0) FUN_008d73d0t71(this, _g_00a46b48); } } }
struct C008d7610y71 { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d7610(char *a); };
void FUN_008d73d0u71(C008d7610y71 *c, char *s);
void C008d7610y71::FUN_008d7610(char *a) { if (f9b) { if (f10) { if (FUN_008a8ab0((int)(a + 3), 1, 1, f10) == 0) FUN_008d73d0u71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 2), 1, 1, f10) == 0) FUN_008d73d0u71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 1), 1, 1, f10) == 0) FUN_008d73d0u71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)a, 1, 1, f10) == 0) FUN_008d73d0u71(this, _g_00a46b48); } } else { if (f10) { if (FUN_008a8ab0((int)a, 4, 1, f10) == 0) FUN_008d73d0u71(this, _g_00a46b48); } } }
struct C008d8510y71 { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d8510(char *a); };
void FUN_008d73d0v71(C008d8510y71 *c, char *s);
void C008d8510y71::FUN_008d8510(char *a) { if (f9b) { if (f10) { if (FUN_008a8ab0((int)(a + 3), 1, 1, f10) == 0) FUN_008d73d0v71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 2), 1, 1, f10) == 0) FUN_008d73d0v71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 1), 1, 1, f10) == 0) FUN_008d73d0v71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)a, 1, 1, f10) == 0) FUN_008d73d0v71(this, _g_00a46b48); } } else { if (f10) { if (FUN_008a8ab0((int)a, 4, 1, f10) == 0) FUN_008d73d0v71(this, _g_00a46b48); } } }
struct C008d8600y71 { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d8600(char *a); };
void FUN_008d73d0w71(C008d8600y71 *c, char *s);
void C008d8600y71::FUN_008d8600(char *a) { if (f9b) { if (f10) { if (FUN_008a8ab0((int)(a + 3), 1, 1, f10) == 0) FUN_008d73d0w71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 2), 1, 1, f10) == 0) FUN_008d73d0w71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 1), 1, 1, f10) == 0) FUN_008d73d0w71(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)a, 1, 1, f10) == 0) FUN_008d73d0w71(this, _g_00a46b48); } } else { if (f10) { if (FUN_008a8ab0((int)a, 4, 1, f10) == 0) FUN_008d73d0w71(this, _g_00a46b48); } } }
struct C008d86f0y73 { unsigned char p[0x10]; void *f10; unsigned char p2[0x9b-0x14]; unsigned char f9b; void FUN_008d86f0(char *a); };
void FUN_008d73d0x73(C008d86f0y73 *c, char *s);
void C008d86f0y73::FUN_008d86f0(char *a) { if (f9b) { if (f10) { if (FUN_008a8ab0((int)(a + 3), 1, 1, f10) == 0) FUN_008d73d0x73(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 2), 1, 1, f10) == 0) FUN_008d73d0x73(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)(a + 1), 1, 1, f10) == 0) FUN_008d73d0x73(this, _g_00a46b48); } if (f10) { if (FUN_008a8ab0((int)a, 1, 1, f10) == 0) FUN_008d73d0x73(this, _g_00a46b48); } } else { if (f10) { if (FUN_008a8ab0((int)a, 4, 1, f10) == 0) FUN_008d73d0x73(this, _g_00a46b48); } } }
struct C008d2370y73 { float f0; float f4; float f8; int fC; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; float f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; int f84; int f88; int f8c; int f90; int f94; int f98; int f9c; float fa0; float fa4; float fa8; int fac; C008d2370y73(C008d2370y73 *src); };
C008d2370y73::C008d2370y73(C008d2370y73 *src) { f0 = src->f0; f4 = src->f4; f8 = src->f8; fC = src->fC; f10 = src->f10; f14 = src->f14; f18 = src->f18; f1c = src->f1c; f20 = src->f20; f24 = src->f24; f28 = src->f28; f2c = src->f2c; f30 = src->f30; f34 = src->f34; f38 = src->f38; f3c = src->f3c; f40 = src->f40; f44 = src->f44; f48 = src->f48; f4c = src->f4c; f50 = src->f50; f54 = src->f54; f58 = src->f58; f5c = src->f5c; f60 = src->f60; f64 = src->f64; f68 = src->f68; f6c = src->f6c; f70 = src->f70; f74 = src->f74; f78 = src->f78; f7c = src->f7c; f80 = src->f80; f84 = src->f84; f88 = src->f88; f8c = src->f8c; f90 = src->f90; f94 = src->f94; f98 = src->f98; f9c = src->f9c; fa0 = src->fa0; fa4 = src->fa4; fa8 = src->fa8; fac = src->fac; }
