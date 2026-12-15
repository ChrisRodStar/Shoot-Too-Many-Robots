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
void FUN_00821090(void *p);
struct S_004950d0 { unsigned char p[0x3c]; S_004950d0 *next; void FUN_004950d0(); };
void S_004950d0::FUN_004950d0() { S_004950d0 *p = next; while (p != this) { S_004950d0 *old = p; p = p->next; FUN_00821090(old); } }
struct S_00495100 { unsigned char p[0x38]; S_00495100 *prev; S_00495100 *next; void FUN_00495100(); };
void S_00495100::FUN_00495100() { S_00495100 *p = next; while (p != this) { S_00495100 *old = p; p = p->next; FUN_00821090(old); } next = this; prev = this; }
struct S_004957f0_Sub { void FUN_00442720(S_004957f0_Sub *src); };
struct S_004957f0 { int a; unsigned char b; unsigned char pad[3]; int c; short d; unsigned char e; unsigned char f; unsigned char g; unsigned char pad2[3]; float h; double i; S_004957f0_Sub sub; S_004957f0(S_004957f0 *src); };
S_004957f0::S_004957f0(S_004957f0 *src) { a = src->a; b = src->b; c = src->c; d = src->d; e = src->e; f = src->f; g = src->g; h = src->h; i = src->i; sub.FUN_00442720(&src->sub); }
struct S_00495850_Sub { void FUN_00442720(S_00495850_Sub *src); };
struct S_00495850 { int a; float b; int c; short d; unsigned char e; unsigned char f; unsigned char g; unsigned char pad[3]; float h; double i; S_00495850_Sub sub; S_00495850(S_00495850 *src); };
S_00495850::S_00495850(S_00495850 *src) { a = src->a; b = src->b; c = src->c; d = src->d; e = src->e; f = src->f; g = src->g; h = src->h; i = src->i; sub.FUN_00442720(&src->sub); }
struct S_004958b0_Sub { void FUN_00442720(S_004958b0_Sub *src); };
struct S_004958b0 { int a; int b; int c; short d; unsigned char e; unsigned char f; unsigned char g; unsigned char pad[3]; float h; double i; S_004958b0_Sub sub; S_004958b0(S_004958b0 *src); };
S_004958b0::S_004958b0(S_004958b0 *src) { a = src->a; b = src->b; c = src->c; d = src->d; e = src->e; f = src->f; g = src->g; h = src->h; i = src->i; sub.FUN_00442720(&src->sub); }
struct S_00495910_Sub { void FUN_00442720(S_00495910_Sub *src); };
struct S_00495910 { int a; float b; float c; float d; int e; short f; unsigned char g; unsigned char h; unsigned char i; unsigned char pad[3]; float j; double k; S_00495910_Sub sub; S_00495910(S_00495910 *src); };
S_00495910::S_00495910(S_00495910 *src) { a = src->a; b = src->b; c = src->c; d = src->d; e = src->e; f = src->f; g = src->g; h = src->h; i = src->i; j = src->j; k = src->k; sub.FUN_00442720(&src->sub); }
struct S_00494e10_Sub { void FUN_00442640(S_00494e10_Sub *src); };
struct S_00494e10_Elem { int a; int b; int c; short d; unsigned char e; unsigned char f; unsigned char g; unsigned char pad[3]; float h; double i; S_00494e10_Sub sub; unsigned char pad2[8]; };
S_00494e10_Elem *FUN_00494e10(S_00494e10_Elem *begin, S_00494e10_Elem *end, S_00494e10_Elem *dst) { while (begin != end) { --end; --dst; dst->a = end->a; dst->b = end->b; dst->c = end->c; dst->d = end->d; dst->e = end->e; dst->f = end->f; dst->g = end->g; dst->h = end->h; dst->i = end->i; dst->sub.FUN_00442640(&end->sub); } return dst; }
struct S_00494d00_Elem { unsigned char pad[0x18]; short key; unsigned char b1; unsigned char b2; unsigned char pad2[0x40 - 0x1c]; };
struct S_00494d00_Vec { S_00494d00_Elem *begin; S_00494d00_Elem *end; };
unsigned char __stdcall FUN_00494d00(short key, S_00494d00_Vec *v) { unsigned int count = v->end - v->begin; S_00494d00_Elem *p = v->begin; unsigned int i = 0; while (i < count) { if (p->key == key) { v->begin[i].b1 = i + 1; v->begin[i].b2 = i + 1; return i + 1; } ++p; i += i + 1; } return 0; }
