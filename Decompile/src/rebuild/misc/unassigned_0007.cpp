/* Rebuilt unit: misc/unassigned_0007.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_00498a80 { unsigned char p[0xf8]; unsigned char v; void FUN_00498a80(); };
void S_00498a80::FUN_00498a80() { v = 1; }
struct S_00498a00 { unsigned char p[0xfa]; short v; void FUN_00498a00(short x); };
void S_00498a00::FUN_00498a00(short x) { v = x; }
struct S_004948b0 { unsigned char p[0x3c]; S_004948b0 *next; int FUN_004948b0(); };
int S_004948b0::FUN_004948b0() { int n = 0; S_004948b0 *p = next; while (p != this) { p = p->next; ++n; } return n; }
struct S_00494ae0_Elem { short a; unsigned char pad[2]; int b; };
void FUN_00494ae0(S_00494ae0_Elem *d, short a, int b) { d->a = a; d->b = b; }
void FUN_00820e60(void *p);
struct S_00497030_Elem { unsigned char p[0x20]; void *v; unsigned char p2[0xc]; };
void FUN_00497030(S_00497030_Elem *begin, S_00497030_Elem *end) { while (begin != end) { if (begin->v) FUN_00820e60(begin->v); ++begin; } }
struct S_00497060_Elem { unsigned char p[0x28]; void *v; unsigned char p2[0xc]; };
void FUN_00497060(S_00497060_Elem *begin, S_00497060_Elem *end) { while (begin != end) { if (begin->v) FUN_00820e60(begin->v); ++begin; } }
struct S_004948d0_Elem { short a; unsigned char pad[2]; int b; };
void __stdcall FUN_004948d0(S_004948d0_Elem *src, S_004948d0_Elem *end, S_004948d0_Elem *dst) { while (src < end) { if (dst) *dst = *src; ++src; ++dst; } }
