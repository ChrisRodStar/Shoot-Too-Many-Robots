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

struct C00692330 { int f0; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; float f20; int p24; float f28; float f2c; float f30; float f34; float f38; float f3c; float f40; float f44; int p48; float f4c; float f50; float f54; float f58; float f5c; float f60; float f64; float f68; int p6c; float f70; float f74; float f78; float f7c; float f80; float f84; float f88; float f8c; int p90; float f94; float f98; float f9c; float fa0; float fa4; float fa8; float fac; float fb0; int pb4; float fb8; float fbc; float fc0; float fc4; float fc8; float fcc; float fd0; float fd4; int pd8; float fdc; float fe0; float fe4; float fe8; float fec; float ff0; float ff4; float ff8; int pfc; float f100; float f104; float f108; float f10c; float f110; float f114; float f118; float f11c; int p120; float f124; float f128; float f12c; float f130; float f134; float f138; float f13c; float f140; C00692330(); };
C00692330::C00692330() { f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; f28 = 0; f2c = 0; f30 = 0; f34 = 0; f38 = 0; f3c = 0; f40 = 0; f44 = 0; f4c = 0; f50 = 0; f54 = 0; f58 = 0; f5c = 0; f60 = 0; f64 = 0; f68 = 0; f70 = 0; f74 = 0; f78 = 0; f7c = 0; f80 = 0; f84 = 0; f88 = 0; f8c = 0; f94 = 0; f98 = 0; f9c = 0; fa0 = 0; fa4 = 0; fa8 = 0; fac = 0; fb0 = 0; fb8 = 0; fbc = 0; fc0 = 0; fc4 = 0; fc8 = 0; fcc = 0; fd0 = 0; fd4 = 0; fdc = 0; fe0 = 0; fe4 = 0; fe8 = 0; fec = 0; ff0 = 0; ff4 = 0; ff8 = 0; f100 = 0; f104 = 0; f108 = 0; f10c = 0; f110 = 0; f114 = 0; f118 = 0; f11c = 0; f124 = 0; f128 = 0; f12c = 0; f130 = 0; f134 = 0; f138 = 0; f13c = 0; f140 = 0; }

struct S00690700 { float f0; float f4; float f8; float fc; };
struct C00690700 { char pad[0x4]; float f4; float f8; float fc; float f10; void FUN_00690700(S00690700 *o); };
void C00690700::FUN_00690700(S00690700 *o) { o->f0 = f4; o->f4 = f8; o->f8 = fc; o->fc = f10; }
struct S00690f70 { float f0; float f4; float f8; float fc; };
struct C00690f70 { char pad[0x40]; float f40; float f44; float f48; float f4c; void FUN_00690f70(S00690f70 *o); };
void C00690f70::FUN_00690f70(S00690f70 *o) { o->f0 = f40; o->f4 = f44; o->f8 = f48; o->fc = f4c; }

struct C006972b0 { char pad[0x20]; C00690720 **f20; unsigned int f24; void *FUN_006972b0(unsigned int i, int arg2); };
void *C006972b0::FUN_006972b0(unsigned int i, int arg2) { if (i < f24) { C00690720 *t = f20[i]; if (t) t->FUN_00690720(); return t; } return 0; }

struct C00698d10 { char pad[0x30]; char **f30; unsigned int f34; int f38; int FUN_00698d10(unsigned int i); };
int C00698d10::FUN_00698d10(unsigned int i) { if (i < f34) { unsigned char *p = (unsigned char *)*f30 + f38 + i * 8; return p[0] | (p[1] << 8); } return -1; }
void FUN_005d4a60();
void FUN_006901a0();
void FUN_00690e30();
void FUN_00694640();
void FUN_006973f0();
void __stdcall FUN_005d4400(void *p);
struct C006911d0 { void FUN_005d4a60(); void *FUN_006911d0(int flags); };
void *C006911d0::FUN_006911d0(int flags) { FUN_005d4a60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006925d0 { void FUN_00690e30(); void *FUN_006925d0(int flags); };
void *C006925d0::FUN_006925d0(int flags) { FUN_00690e30(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00694560 { void FUN_006901a0(); void *FUN_00694560(int flags); };
void *C00694560::FUN_00694560(int flags) { FUN_006901a0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006963e0 { void FUN_00694640(); void *FUN_006963e0(int flags); };
void *C006963e0::FUN_006963e0(int flags) { FUN_00694640(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char v_006989a0[]; }
struct C006989a0 { void FUN_005d4a60(); void *FUN_006989a0(int flags); };
void *C006989a0::FUN_006989a0(int flags) { *(void **)this = (void *)v_006989a0; FUN_005d4a60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00698ea0 { void FUN_006973f0(); void *FUN_00698ea0(int flags); };
void *C00698ea0::FUN_00698ea0(int flags) { FUN_006973f0(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_00691620();
void FUN_006917e0();
void FUN_00691b80();
void FUN_006929c0();
void FUN_00696610();
void FUN_006967e0();
void FUN_00692570() { FUN_00691620(); }
void FUN_00692580() { FUN_006917e0(); }
void FUN_00692590() { FUN_00691b80(); }
void FUN_006931a0() { FUN_006929c0(); }
void FUN_006969a0() { FUN_00696610(); }
void FUN_006969e0() { FUN_006967e0(); }
