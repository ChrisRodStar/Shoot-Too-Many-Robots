/* Rebuilt unit: misc/unassigned_0004.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_004767c0 { int v; S_004767c0(); };
S_004767c0::S_004767c0() : v(-1) {}

struct S_0044da40 { unsigned char p[48]; unsigned char v; unsigned char get(); };
unsigned char S_0044da40::get() { return v; }
struct S_0044da70 { unsigned char p[92]; int v; int get(); };
int S_0044da70::get() { return v; }
struct S_0044da80 { unsigned char p[96]; int v; int get(); };
int S_0044da80::get() { return v; }
int __stdcall FUN_005d4400(int x);
int FUN_0044bea0(int x) { return FUN_005d4400(x); }
struct S_0044dca0_Elem { unsigned char p[88]; };
struct S_0044dca0 { unsigned char p[28]; S_0044dca0_Elem *f1c; S_0044dca0_Elem *get(int i); };
S_0044dca0_Elem *S_0044dca0::get(int i) { return &f1c[i]; }
struct S_00449720_G { int FUN_005d3ff0(int a, int b); };
extern "C" { extern S_00449720_G *g_00449720; }
int __stdcall FUN_00449720(int x) { return g_00449720->FUN_005d3ff0(x, 0); }
struct S_0044a040_Sub { void FUN_00722a50(const char *a, const char *b, int c); };
extern "C" { extern char str_0044a040[]; }
struct S_0044a040 { unsigned char p[34]; unsigned char b22; unsigned char p2[193]; S_0044a040_Sub sub; void call(int a, int b); };
void S_0044a040::call(int a, int b) { if (b22) sub.FUN_00722a50(str_0044a040, str_0044a040, 0); }
extern "C" { extern float *g_0044dcb0; }
float FUN_0044dcb0(int i, int j) { return g_0044dcb0[i * 11 + j - 10]; }
extern "C" { extern float *g_0044dcd0; }
float FUN_0044dcd0(int i) { return g_0044dcd0[i * 11 - 5]; }
extern "C" { extern float *g_0044dcf0; }
float FUN_0044dcf0(int i) { return g_0044dcf0[i * 11 - 4]; }
extern "C" { extern float *g_0044dd10; }
float FUN_0044dd10(int i) { return g_0044dd10[i * 11 - 3]; }
extern "C" { extern char str_0044c710[]; }
void FUN_004495b0(void *a, void *b);
void FUN_00820e60(void *p);
struct S_00449650 { void *f0; void *f4; void *f8; void call(); };
void S_00449650::call() { FUN_004495b0(f0, f4); if (f0) FUN_00820e60(f0); }
struct S_00449680 { void *f0; void *f4; void *f8; void call(); };
void S_00449680::call() { FUN_004495b0(f4, f8); if (f4) FUN_00820e60(f4); }
void FUN_004496b0(void *a, void *b);
struct S_004496f0 { void *f0; void *f4; void *f8; void call(); };
void S_004496f0::call() { FUN_004496b0(f0, f4); if (f0) FUN_00820e60(f0); }
struct S_0044c2a0_Elem { int f0; unsigned char p[12]; };
extern "C" { extern S_0044c2a0_Elem g_0044c2a0[]; }
struct S_0044c2a0 { unsigned char b0; unsigned char p[1]; unsigned short w2; unsigned short w4; int call(); };
int S_0044c2a0::call() { if (b0 && g_0044c2a0[w2].f0 && g_0044c2a0[w4].f0) return 1; return 0; }
void *FUN_0044daa0(int i);
bool FUN_008215a0(void *p, void *q);
int FUN_0044dc70(void *p) { for (unsigned int i = 0; i < 4; ++i) { if (FUN_008215a0(p, FUN_0044daa0(i))) return i; } return 4; }
