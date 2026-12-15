/* Rebuilt unit: misc/unassigned_0036.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GMutex.h"
#include "rebuild/scaleform/GRefCountImpl.h"
#include "rebuild/scaleform/GRefCountNTSImpl.h"
#include "rebuild/scaleform/GWaitCondition.h"

struct SDD_0061e6d0 { virtual ~SDD_0061e6d0(); };
SDD_0061e6d0::~SDD_0061e6d0() {}
struct SDD_0061e6f0 { virtual ~SDD_0061e6f0(); };
SDD_0061e6f0::~SDD_0061e6f0() {}
struct SDD_0061e7b0 { virtual ~SDD_0061e7b0(); };
SDD_0061e7b0::~SDD_0061e7b0() {}

int FUN_0061ec50() { return 32768; }
int FUN_0061f9a0() { return 34048; }
int FUN_0061fb10() { return 768; }

struct I_0061ec80 { unsigned char p[44]; int v; };
struct G2_0061ec80 { unsigned char p[32]; I_0061ec80 *ptr; int get(); };
int G2_0061ec80::get() { return ptr->v; }
struct I_0061ec90 { unsigned char p[120]; int v; };
struct G2_0061ec90 { unsigned char p[32]; I_0061ec90 *ptr; int get(); };
int G2_0061ec90::get() { return ptr->v; }
struct I_0061eca0 { unsigned char p[72]; int v; };
struct G2_0061eca0 { unsigned char p[32]; I_0061eca0 *ptr; int get(); };
int G2_0061eca0::get() { return ptr->v; }
struct I_0061ecb0 { unsigned char p[68]; int v; };
struct G2_0061ecb0 { unsigned char p[32]; I_0061ecb0 *ptr; int get(); };
int G2_0061ecb0::get() { return ptr->v; }
struct I_0061ed00 { unsigned char p[28]; int v; };
struct G2_0061ed00 { unsigned char p[16]; I_0061ed00 *ptr; int get(); };
int G2_0061ed00::get() { return ptr->v; }
struct I_0061fb40 { unsigned char p[8]; int v; };
struct G2_0061fb40 { unsigned char p[28]; I_0061fb40 *ptr; int get(); };
int G2_0061fb40::get() { return ptr->v; }
struct I_0061fb50 { unsigned char p[12]; int v; };
struct G2_0061fb50 { unsigned char p[28]; I_0061fb50 *ptr; int get(); };
int G2_0061fb50::get() { return ptr->v; }

struct C0061e810 { unsigned char p[0x74]; int f74; unsigned char p2[4]; unsigned char f7c; void FUN_0061e810(); };
void C0061e810::FUN_0061e810() { if (f74 <= 1) { f7c = 1; } }
struct I0061ec60 { unsigned char p[16]; int v; };
struct C0061ec60 { unsigned char p[16]; I0061ec60 sub; I0061ec60* FUN_0061ec60(); };
I0061ec60* C0061ec60::FUN_0061ec60() { return this ? &sub : 0; }
struct I0061ecc0 { unsigned char p[0x110]; int v; };
struct C0061ecc0 { unsigned char p[0x20]; I0061ecc0* ptr; int FUN_0061ecc0(); };
int C0061ecc0::FUN_0061ecc0() { return ptr->v; }
struct T0061ecd0 { unsigned char p[0x110]; GRefCountNTSImpl* ptr; };
struct C0061ecd0 { unsigned char p[0x20]; T0061ecd0* t; void FUN_0061ecd0(GRefCountNTSImpl*); };
void C0061ecd0::FUN_0061ecd0(GRefCountNTSImpl* v) { T0061ecd0* t = this->t; if (t->ptr) { t->ptr->Release(); } if (v) { ++v->RefCount; } t->ptr = v; }
void __stdcall FUN_0061ef30(GRefCountImpl* p) { p->Release(); }
struct S0061ef40 { unsigned char p[8]; int f; };
int __stdcall FUN_0061ef40(S0061ef40* a) { return (a->f & -4) + 8; }
struct W0061f230 { unsigned char p[8]; GMutex mutex; GWaitCondition cond; };
struct C0061f230 { unsigned char p[0x74]; int f74; W0061f230* f78; void FUN_0061f230(int); };
void C0061f230::FUN_0061f230(int a) { GMutex* m = (GMutex*)((char*)f78 + 8); m->Lock(); f74 = a; ((GWaitCondition*)((char*)f78 + 0x1c))->NotifyAll(); m->Unlock(); }
struct S0061f2c0 { unsigned char p[8]; int f[9]; };
struct C0061f2c0 { unsigned char p[8]; int f[9]; int FUN_0061f2c0(S0061f2c0*); };
int C0061f2c0::FUN_0061f2c0(S0061f2c0* o) { return f[0] == o->f[0] && f[1] == o->f[1] && f[2] == o->f[2] && f[3] == o->f[3] && f[4] == o->f[4] && f[5] == o->f[5] && f[6] == o->f[6] && f[7] == o->f[7] && f[8] == o->f[8]; }
struct I0061f320 { unsigned char p[8]; unsigned int f[9]; };
struct S0061f320 { unsigned char p[8]; unsigned int f8; I0061f320* inner; };
unsigned int __stdcall FUN_0061f320(S0061f320* a) { unsigned int h = a->inner->f[8]; h ^= a->inner->f[7]; h ^= a->inner->f[6]; h ^= a->inner->f[5]; h ^= a->inner->f[4]; h ^= a->inner->f[3]; h ^= a->inner->f[2]; h ^= a->inner->f[1]; h ^= a->inner->f[0]; h ^= a->f8; return (h >> 7) ^ h; }
struct S0061f630 { void* a; void* b; int c; GRefCountImpl* d; };
struct C0061f630 { void* a; void* b; int c; GRefCountImpl* d; C0061f630* FUN_0061f630(S0061f630*); };
C0061f630* C0061f630::FUN_0061f630(S0061f630* s) { a = s->a; b = s->b; c = s->c; d = s->d; if (c == 0 && d) { d->AddRef(); } return this; }
struct C0061f960 { unsigned char p[0x20]; C0061f230* t; void FUN_0061f960(int); };
void C0061f960::FUN_0061f960(int a) { C0061f230* t = this->t; if (!t) { return; } GMutex* m = (GMutex*)((char*)t->f78 + 8); m->Lock(); t->f74 = a; ((GWaitCondition*)((char*)t->f78 + 0x1c))->NotifyAll(); m->Unlock(); }
struct N3_0061fb30 { unsigned char p[0x1c]; int v; };
struct N2_0061fb30 { unsigned char p[0x20]; N3_0061fb30* ptr; };
struct N1_0061fb30 { unsigned char p[0xc]; N2_0061fb30* ptr; };
struct C0061fb30 { unsigned char p[0x1c]; N1_0061fb30* ptr; int FUN_0061fb30(); };
int C0061fb30::FUN_0061fb30() { return ptr->ptr->ptr->v; }
struct N3_0061fc20 { unsigned char p[0x24]; int v; };
struct N2_0061fc20 { unsigned char p[0x20]; N3_0061fc20* ptr; };
struct N1_0061fc20 { unsigned char p[0xc]; N2_0061fc20* ptr; };
struct C0061fc20 { unsigned char p[0x1c]; N1_0061fc20* ptr; int FUN_0061fc20(); };
int C0061fc20::FUN_0061fc20() { return (ptr->ptr->ptr->v & -4) + 8; }
struct N3_0061fc40 { unsigned char p[0x4c]; int v; };
struct N2_0061fc40 { unsigned char p[0x20]; N3_0061fc40* ptr; };
struct N1_0061fc40 { unsigned char p[0xc]; N2_0061fc40* ptr; };
struct C0061fc40 { unsigned char p[0x1c]; N1_0061fc40* ptr; int* FUN_0061fc40(); };
int* C0061fc40::FUN_0061fc40() { return ptr->ptr->ptr->v ? &ptr->ptr->ptr->v : 0; }
struct N3_0061fc60 { unsigned char p[0x68]; int v; };
struct N2_0061fc60 { unsigned char p[0x20]; N3_0061fc60* ptr; };
struct N1_0061fc60 { unsigned char p[0xc]; N2_0061fc60* ptr; };
struct C0061fc60 { unsigned char p[0x1c]; N1_0061fc60* ptr; int FUN_0061fc60(); };
int C0061fc60::FUN_0061fc60() { return ptr->ptr->ptr->v; }
struct N1_0061fcc0 { unsigned char p[0x7c]; int v; };
struct C0061fcc0 { unsigned char p[0x1c]; N1_0061fcc0* ptr; int FUN_0061fcc0(); };
int C0061fcc0::FUN_0061fcc0() { int* p = (int*)ptr; p += 31; return *p; }
void FUN_0083e29e(void*, void*, unsigned int);
struct N3_0061fd50 { unsigned char p[0x6c]; void* src; unsigned int cap; };
struct N2_0061fd50 { unsigned char p[0x20]; N3_0061fd50* ptr; };
struct N1_0061fd50 { unsigned char p[0xc]; N2_0061fd50* ptr; };
struct C0061fd50 { unsigned char p[0x1c]; N1_0061fd50* ptr; unsigned int FUN_0061fd50(void*, unsigned int); };
unsigned int C0061fd50::FUN_0061fd50(void* dst, unsigned int n) { N3_0061fd50* o = ptr->ptr->ptr; unsigned int m = n; if (!dst) { return o->cap; } if (m >= o->cap) { m = o->cap; } if (o->src) { FUN_0083e29e(dst, o->src, m); } return m; }
struct Node00620200 { int id; int val; unsigned char p[4]; Node00620200* next; };
struct C00620200 { unsigned char p[0x98]; Node00620200* head; int FUN_00620200(int); };
int C00620200::FUN_00620200(int id) { Node00620200* n = head; while (n) { if (n->id == id) { return n->val; } n = n->next; } return 0; }
struct C00620dd0 { unsigned char p[0x57]; unsigned char f; unsigned char* FUN_00620dd0(unsigned char*); };
unsigned char* C00620dd0::FUN_00620dd0(unsigned char* out) { *out = f; return out; }
struct S00621b60 { void* a; void* b; GRefCountImpl* c; };
struct C00621b60 { void* a; void* b; GRefCountImpl* c; C00621b60* FUN_00621b60(S00621b60*); };
C00621b60* C00621b60::FUN_00621b60(S00621b60* s) { a = s->a; b = s->b; if (s->c) { s->c->AddRef(); } c = s->c; return this; }
struct T00622560 { unsigned char p[0x74]; int f74; W0061f230* f78; unsigned char p2[8]; unsigned char f84; };
struct C00622560 { unsigned char p[0x20]; T00622560* t; void FUN_00622560(bool); };
void C00622560::FUN_00622560(bool b) { T00622560* t = this->t; if (!t) { return; } if (b) { t->f84 = 1; return; } GMutex* m = (GMutex*)((char*)t->f78 + 8); m->Lock(); t->f74 = 3; ((GWaitCondition*)((char*)t->f78 + 0x1c))->NotifyAll(); m->Unlock(); }
struct C00625de0 { int f0; int f4; unsigned short f8; unsigned char fa; unsigned char fb; unsigned char fc; unsigned char fd; C00625de0* FUN_00625de0(int, unsigned char, unsigned char); };
C00625de0* C00625de0::FUN_00625de0(int a1, unsigned char a2, unsigned char a3) { f0 = a1; f4 = 0; f8 = 0; fa = 0; fd = 0; fb = a2; fc = a3; return this; }
struct Node00626020 { Node00626020* next; unsigned char p[0x38]; int id; };
struct C00626020 { unsigned char p[0xb68]; Node00626020* head; int counter; void FUN_00626020(Node00626020*); };
void C00626020::FUN_00626020(Node00626020* n) { n->id = ++counter; if (!head) { head = n; return; } Node00626020* cur = head; while (cur->next) { cur = cur->next; } cur->next = n; }
struct C00626060 { unsigned char p[0x50]; int f50; unsigned char p2[4]; int f58; void FUN_00626060(int*); };
void C00626060::FUN_00626060(int* out) { if (out) { *out = f50; } f50 = ++f58; }
struct S00626080 { int v[13]; };
struct C00626080 { unsigned char p[0x78]; S00626080 src; void FUN_00626080(S00626080*); };
void C00626080::FUN_00626080(S00626080* dst) { *dst = src; }
struct I00626280 { unsigned char p[0xcc]; int v; };
struct C00626280 { unsigned char p[0x68]; I00626280* ptr; int FUN_00626280(); };
int C00626280::FUN_00626280() { if (ptr) { return ptr->v; } return 1; }
struct C00626560 { unsigned char p[4]; unsigned char f; unsigned char* FUN_00626560(unsigned char*); };
unsigned char* C00626560::FUN_00626560(unsigned char* out) { *out = (f ? 8 : 0) | 7; return out; }
struct C00626580 { unsigned char p[7]; unsigned char lo; unsigned char hi; unsigned short FUN_00626580(); };
unsigned short C00626580::FUN_00626580() { unsigned short v = hi; v = (unsigned short)(v << 8); v = (unsigned short)(v | lo); return v; }
struct C006266e0 { unsigned char p[4]; unsigned char f; unsigned char* FUN_006266e0(unsigned char*); };
unsigned char* C006266e0::FUN_006266e0(unsigned char* out) { *out = f & 0x5f; return out; }
struct C006266f0 { unsigned char p[4]; unsigned char b[8]; unsigned short FUN_006266f0(); };
unsigned short C006266f0::FUN_006266f0() { unsigned short v; int i = 1; if ((signed char)b[0] < 0) { i = 5; } v = b[i + 1]; v = (unsigned short)(v << 8); v = (unsigned short)(v | b[i]); return v; }
