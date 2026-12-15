/* Rebuilt unit: misc/unassigned_0045.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GRefCountImpl.h"
#include "rebuild/scaleform/GRefCountNTSImpl.h"


struct S_00690ed0 { unsigned char p[40]; int v; int get(); };
int S_00690ed0::get() { return v; }
struct S_00696cc0 { unsigned char p[104]; int v; int get(); };
int S_00696cc0::get() { return v; }
struct S_006973d0 { unsigned char p[52]; int v; int get(); };
int S_006973d0::get() { return v; }
int FUN_00697470() { return 512; }
struct S_00698cf0 { unsigned char p[72]; int v; int get(); };
int S_00698cf0::get() { return v; }
struct S_00698df0 { unsigned char p[68]; int v; int get(); };
int S_00698df0::get() { return v; }

struct F_00690f60 { unsigned char p[60]; float v; float get(); };
float F_00690f60::get() { return v; }
struct F_006946f0 { unsigned char p[104]; float v; float get(); };
float F_006946f0::get() { return v; }

struct C00690ee0 { unsigned char p[0x2c]; int v2c; unsigned char p2[4]; int v34; int FUN_00690ee0(int*); };
int C00690ee0::FUN_00690ee0(int* o) { *o = v34; return v2c; }
struct C00690ef0 { unsigned char p[0x30]; int v30; unsigned char p2[4]; int v38; int FUN_00690ef0(int*); };
int C00690ef0::FUN_00690ef0(int* o) { *o = v38; return v30; }
struct C00690f50 { unsigned char p[0x3c]; float v3c; void FUN_00690f50(float); };
void C00690f50::FUN_00690f50(float x) { v3c = x; }
struct C00694550 { unsigned char p[0x34]; int v34; int* FUN_00694550(); };
int* C00694550::FUN_00694550() { return &v34; }
struct C006946e0 { unsigned char p[0x68]; float v68; void FUN_006946e0(float); };
void C006946e0::FUN_006946e0(float x) { v68 = x; }
struct C00696cd0 { unsigned char p[0x68]; int v68; bool FUN_00696cd0(); };
bool C00696cd0::FUN_00696cd0() { return v68 != 0; }
struct C006973e0 { unsigned char p[0x34]; int v34; bool FUN_006973e0(); };
bool C006973e0::FUN_006973e0() { return v34 != 0; }
struct C00698970 { int FUN_00698970(int); };
int C00698970::FUN_00698970(int) { return -1; }

struct C00690f00 { unsigned char p[0x2c]; int v2c; int v30; int v34; int v38; void FUN_00690f00(int*, int*, int*, int*); };
void C00690f00::FUN_00690f00(int* a, int* b, int* c, int* d) { *a = v2c; *b = v34; *c = v30; *d = v38; }
struct C00690f30 { unsigned char p[0x2c]; int v2c; int v30; int v34; int v38; void FUN_00690f30(int*); };
void C00690f30::FUN_00690f30(int* o) { o[1] = v2c; o[2] = v30; o[18] = v34; o[19] = v38; }
struct C00693160 { int v0; int v4; int v8; int vc; int v10; int v14; int v18; int v1c; int v20; int v24; int v28; int v2c; int v30; unsigned char b34; unsigned char b35; C00693160(); };
C00693160::C00693160() { v1c = 0; v20 = 0; v24 = 0; v8 = 0; v4 = 0; v0 = 0; v18 = 0; v14 = 0; v10 = 0; vc = 0; v28 = 0; v2c = 0; v30 = 0; b34 = 0; b35 = 0; }
struct C00694700 { unsigned char p[0x50]; int v50; unsigned int c54; int FUN_00694700(int*); };
int C00694700::FUN_00694700(int* o) { *o = c54; if (c54 > 0) return v50; return 0; }
struct C00694720 { unsigned char p[0x5c]; int v5c; unsigned int c60; int FUN_00694720(int*); };
int C00694720::FUN_00694720(int* o) { *o = c60; if (c60 > 0) return v5c; return 0; }
struct C00694740 { unsigned char p[0x50]; int v50; unsigned int c54; unsigned char p2[4]; int v5c; unsigned int c60; void FUN_00694740(int*, int*, int*, int*); };
void C00694740::FUN_00694740(int* a, int* b, int* c, int* d) { *b = c54; *d = c60; *a = c54 > 0 ? v50 : 0; *c = c60 > 0 ? v5c : 0; }
extern "C" { extern float d_00696ca0; }
struct C00696ca0 { unsigned char p[8]; int v8; float FUN_00696ca0(); };
float C00696ca0::FUN_00696ca0() { return d_00696ca0 / v8; }

extern "C" { extern long (__stdcall *g_009cc1a4_fp)(void*, long); }
struct C00690720 { unsigned char p[0x14]; long v14; void FUN_00690720(); };
void C00690720::FUN_00690720() { g_009cc1a4_fp(&v14, 1); }

struct S00699af0 { void* a; void* b; void* c; int d; GRefCountImpl* e; };
struct C00699af0 { void* a; void* b; void* c; int d; GRefCountImpl* e; C00699af0* FUN_00699af0(S00699af0*); };
C00699af0* C00699af0::FUN_00699af0(S00699af0* s) { a = s->a; b = s->b; c = s->c; d = s->d; e = s->e; if (d == 0 && e) { e->AddRef(); } return this; }
struct C00699d60 { unsigned char p[0x18]; GRefCountNTSImpl* f18; void FUN_00699d60(GRefCountNTSImpl*); };
void C00699d60::FUN_00699d60(GRefCountNTSImpl* p) { if (p) { ++p->RefCount; } if (f18) { f18->Release(); } f18 = p; }

struct PG00698c10 { unsigned char p[0xc]; unsigned char** pages; };
struct C00698c10 { unsigned char p[0x34]; PG00698c10* pg; unsigned int cnt; int off; unsigned char byteAt00698c10(unsigned int a) { return pg->pages[a >> 12][a & 0xfff]; } int FUN_00698c10(unsigned int); };
int C00698c10::FUN_00698c10(unsigned int i) { if (i < cnt) { unsigned int base = off + i * 8; return byteAt00698c10(base + 1) << 8 | byteAt00698c10(base); } return -1; }

extern "C" { extern unsigned char d_00697190[]; }
struct PG00697190 { unsigned char p[0xc]; unsigned char** pages; };
struct C00697190 { PG00697190* pg; unsigned char byteAt00697190(unsigned int a) { return pg->pages[a >> 12][a & 0xfff]; } int FUN_00697190(unsigned int, unsigned char*); };
int C00697190::FUN_00697190(unsigned int src, unsigned char* dst) { unsigned char b = byteAt00697190(src); *dst = b; unsigned int len = d_00697190[b & 0xf]; ++src; ++dst; unsigned int i = len; while (i > 0) { *dst++ = byteAt00697190(src++); --i; } return len + 1; }
struct PG006976b0 { unsigned char p[0xc]; unsigned char** pages; };
struct C006976b0 { unsigned char p[8]; PG006976b0* pg; unsigned char p2[4]; int off; unsigned char byteAt006976b0(unsigned int a) { return pg->pages[a >> 12][a & 0xfff]; } float FUN_006976b0(int); };
float C006976b0::FUN_006976b0(int i) { unsigned int base = off + i * 8 + 2; short v = (short)(byteAt006976b0(base + 1) << 8 | byteAt006976b0(base)); return (float)(unsigned int)v; }

extern "C" { extern float d_00698d40; extern double d_00698d40b; }
struct N00698d40 { unsigned char* data; };
struct C00698d40 { unsigned char p[0x30]; N00698d40* n; unsigned char p2[4]; int off; unsigned char p3[0x18]; int scale; unsigned char byteAt00698d40(unsigned int a) { return n->data[a]; } float FUN_00698d40(int); };
float C00698d40::FUN_00698d40(int i) { if (i == -1) return d_00698d40; unsigned int base = off + i * 8 + 2; short v = (short)(byteAt00698d40(base + 1) << 8 | byteAt00698d40(base)); return (float)(unsigned int)v * d_00698d40b / (float)(unsigned int)scale; }

struct E00699a90 { int next; int hash; int f8; unsigned int pad[2]; };
struct B00699a90 { unsigned char p[8]; E00699a90 entries[1]; };
struct K00699a90 { int* p; };
struct C00699a90 { B00699a90* buckets; int FUN_00699a90(K00699a90*, unsigned int); };
int C00699a90::FUN_00699a90(K00699a90* key, unsigned int idx) { int cur = idx; E00699a90* e = &buckets->entries[cur]; if (e->next != -2 && e->hash == idx) { while (1) { if (e->hash == idx && e->f8 == *key->p) return cur; cur = e->next; if (cur == -1) return -1; e = &buckets->entries[cur]; } } return -1; }
