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
