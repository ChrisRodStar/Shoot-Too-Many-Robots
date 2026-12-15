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

struct R0061e770 { virtual void* vf0(); virtual void* vf1(); virtual void* vf2(); virtual int vf3(int); };
struct C0061e770 { virtual R0061e770* get(); int FUN_0061e770(int); };
int C0061e770::FUN_0061e770(int a) { R0061e770* o = get(); if (o) { return o->vf3(a); } return 0; }
typedef void (__thiscall *Fn0061e860)(void*, int, int);
struct VT0061e860 { unsigned char p[8]; Fn0061e860 slot; };
struct O0061e860 { VT0061e860* vt; };
struct C0061e860 { unsigned char p[4]; O0061e860* ptr; void FUN_0061e860(int, int, int, int); };
void C0061e860::FUN_0061e860(int a1, int a2, int a3, int a4) { ptr->vt->slot(ptr, a2, a4); }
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
extern "C" { extern void (__stdcall *g_009cc16c_fp)(void*); extern void (__stdcall *g_009cc168_fp)(void*); }
struct C0061ef00 { unsigned char p[0xd0]; unsigned char cs[0x28]; int v; int FUN_0061ef00(); };
int C0061ef00::FUN_0061ef00() { unsigned char* cs = this->cs; g_009cc16c_fp(cs); int r = v; g_009cc168_fp(cs); return r; }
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
typedef void (__thiscall *Fn0061f9d0)(void*, int);
struct VT0061f9d0 { unsigned char p[4]; Fn0061f9d0 slot; };
struct Sub0061f9d0 { VT0061f9d0* vt; };
struct C0061f9d0 { unsigned char p[0x10]; Sub0061f9d0 sub; int FUN_0061f9d0(int); };
int C0061f9d0::FUN_0061f9d0(int a) { sub.vt->slot(&sub, a); return a; }
typedef int (__thiscall *Fn0061f9f0)(void*);
struct VT0061f9f0 { unsigned char p[8]; Fn0061f9f0 slot; };
struct Sub0061f9f0 { VT0061f9f0* vt; };
struct C0061f9f0 { unsigned char p[0x10]; Sub0061f9f0 sub; int FUN_0061f9f0(); };
int C0061f9f0::FUN_0061f9f0() { Fn0061f9f0 f = sub.vt->slot; return f(&sub); }
typedef int (__thiscall *Fn0061fb60)(void*);
struct VT0061fb60 { unsigned char p[0x28]; Fn0061fb60 slot; };
struct B0061fb60 { VT0061fb60* vt; };
struct A0061fb60 { unsigned char p[0xc]; B0061fb60* b; };
struct C0061fb60 { unsigned char p[0x1c]; A0061fb60* a; int FUN_0061fb60(); };
int C0061fb60::FUN_0061fb60() { return a->b->vt->slot(a->b); }
typedef int (__thiscall *Fn0061fc00)(void*);
struct VT0061fc00 { unsigned char p[0x20]; Fn0061fc00 slot; };
struct B0061fc00 { VT0061fc00* vt; };
struct A0061fc00 { unsigned char p[0xc]; B0061fc00* b; };
struct C0061fc00 { unsigned char p[0x1c]; A0061fc00* a; int FUN_0061fc00(); };
int C0061fc00::FUN_0061fc00() { return a->b->vt->slot(a->b); }
typedef int (__thiscall *Fn0061fc10)(void*);
struct VT0061fc10 { unsigned char p[0x44]; Fn0061fc10 slot; };
struct B0061fc10 { VT0061fc10* vt; };
struct A0061fc10 { unsigned char p[0xc]; B0061fc10* b; };
struct C0061fc10 { unsigned char p[0x1c]; A0061fc10* a; int FUN_0061fc10(); };
int C0061fc10::FUN_0061fc10() { return a->b->vt->slot(a->b); }
struct C0061fb30 { unsigned char p[0x1c]; N1_0061fb30* ptr; int FUN_0061fb30(); };
int C0061fb30::FUN_0061fb30() { return ptr->ptr->ptr->v; }
struct N3_0061fc20 { unsigned char p[0x24]; int v; };
struct N2_0061fc20 { unsigned char p[0x20]; N3_0061fc20* ptr; };
struct N1_0061fc20 { unsigned char p[0xc]; N2_0061fc20* ptr; };
struct C0061fc20 { unsigned char p[0x1c]; N1_0061fc20* ptr; int FUN_0061fc20(); };
int C0061fc20::FUN_0061fc20() { return (ptr->ptr->ptr->v & -4) + 8; }
struct N3_0061fc60 { unsigned char p[0x68]; int v; };
struct N2_0061fc60 { unsigned char p[0x20]; N3_0061fc60* ptr; };
struct N1_0061fc60 { unsigned char p[0xc]; N2_0061fc60* ptr; };
struct C0061fc60 { unsigned char p[0x1c]; N1_0061fc60* ptr; int FUN_0061fc60(); };
int C0061fc60::FUN_0061fc60() { return ptr->ptr->ptr->v; }
void FUN_0083e29e(void*, void*, unsigned int);
struct N3_0061fd50 { unsigned char p[0x6c]; void* src; unsigned int cap; };
struct N2_0061fd50 { unsigned char p[0x20]; N3_0061fd50* ptr; };
struct N1_0061fd50 { unsigned char p[0xc]; N2_0061fd50* ptr; };
struct C0061fd50 { unsigned char p[0x1c]; N1_0061fd50* ptr; unsigned int FUN_0061fd50(void*, unsigned int); };
unsigned int C0061fd50::FUN_0061fd50(void* dst, unsigned int n) { N3_0061fd50* o = ptr->ptr->ptr; unsigned int m = n; if (!dst) { return o->cap; } if (m >= o->cap) { m = o->cap; } if (o->src) { FUN_0083e29e(dst, o->src, m); } return m; }
extern "C" { extern void (__stdcall *g_009cc160_fp)(void*, int); }
struct Sub006203f0 { unsigned char p[4]; int f80; };
struct C006203f0 { unsigned char p[0x7c]; Sub006203f0 sub; void FUN_006203f0(int, int); };
void C006203f0::FUN_006203f0(int a1, int a2) { sub.f80 = a2; g_009cc160_fp(&sub, a1); }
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
typedef int (__thiscall *Fn00626200)(void*);
struct VT00626200 { unsigned char p[0x124]; Fn00626200 slot; };
struct O00626200 { VT00626200* vt; };
struct C00626200 { unsigned char p[0x68]; O00626200* ptr; int FUN_00626200(); };
int C00626200::FUN_00626200() { if (ptr) { return ptr->vt->slot(ptr); } return 0; }
typedef unsigned char (__thiscall *Fn00626220)(void*);
struct VT00626220 { unsigned char p[0x14c]; Fn00626220 slot; };
struct O00626220 { VT00626220* vt; };
struct C00626220 { unsigned char p[0x68]; O00626220* ptr; int FUN_00626220(); };
int C00626220::FUN_00626220() { if (ptr) { return ptr->vt->slot(ptr); } return 0; }
typedef void (__thiscall *Fn00626240)(void*, int);
struct VT00626240 { unsigned char p[0x12c]; Fn00626240 slot; };
struct O00626240 { VT00626240* vt; };
struct C00626240 { unsigned char p[0x68]; O00626240* ptr; void FUN_00626240(int); };
void C00626240::FUN_00626240(int a) { if (!ptr) { return; } ptr->vt->slot(ptr, a); }
typedef void (__thiscall *Fn00626260)(void*, int);
struct VT00626260 { unsigned char p[0x130]; Fn00626260 slot; };
struct O00626260 { VT00626260* vt; };
struct C00626260 { unsigned char p[0x68]; O00626260* ptr; void FUN_00626260(int); };
void C00626260::FUN_00626260(int a) { if (!ptr) { return; } ptr->vt->slot(ptr, a); }
typedef void (__thiscall *Fn006262a0)(void*, int);
struct VT006262a0 { unsigned char p[0xb8]; Fn006262a0 slot; };
struct O006262a0 { VT006262a0* vt; };
struct C006262a0 { unsigned char p[0x68]; O006262a0* ptr; void FUN_006262a0(int); };
void C006262a0::FUN_006262a0(int a) { if (!ptr) { return; } ptr->vt->slot(ptr, a); }
typedef unsigned char (__thiscall *Fn006262c0)(void*);
struct VT006262c0 { unsigned char p[8]; Fn006262c0 slot; };
struct O006262c0 { VT006262c0* vt; };
struct C006262c0 { unsigned char p[0x68]; O006262c0* ptr; int FUN_006262c0(); };
int C006262c0::FUN_006262c0() { if (ptr) { return ptr->vt->slot(ptr); } return 0; }
struct C00626080 { unsigned char p[0x78]; S00626080 src; void FUN_00626080(S00626080*); };
void C00626080::FUN_00626080(S00626080* dst) { *dst = src; }
struct C00626560 { unsigned char p[4]; unsigned char f; unsigned char* FUN_00626560(unsigned char*); };
unsigned char* C00626560::FUN_00626560(unsigned char* out) { *out = (f ? 8 : 0) | 7; return out; }
struct C00626580 { unsigned char p[7]; unsigned char lo; unsigned char hi; unsigned short FUN_00626580(); };
unsigned short C00626580::FUN_00626580() { unsigned short v = hi; v = (unsigned short)(v << 8); v = (unsigned short)(v | lo); return v; }
struct C006266e0 { unsigned char p[4]; unsigned char f; unsigned char* FUN_006266e0(unsigned char*); };
unsigned char* C006266e0::FUN_006266e0(unsigned char* out) { *out = f & 0x5f; return out; }
void FUN_0061e460();
void FUN_0061ebe0();
void FUN_0061fab0();
void FUN_006202f0();
void FUN_00620e90();
void FUN_006233d0();
void FUN_00623b00();
void __stdcall FUN_005d4400(void *p);
struct C0061e6b0 { void FUN_0061e460(); void *FUN_0061e6b0(int flags); };
void *C0061e6b0::FUN_0061e6b0(int flags) { FUN_0061e460(); if (flags & 1) FUN_005d4400(this); return this; }
struct C0061f9b0 { void FUN_0061ebe0(); void *FUN_0061f9b0(int flags); };
void *C0061f9b0::FUN_0061f9b0(int flags) { FUN_0061ebe0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00620340 { void FUN_006202f0(); void *FUN_00620340(int flags); };
void *C00620340::FUN_00620340(int flags) { FUN_006202f0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006203d0 { void FUN_0061fab0(); void *FUN_006203d0(int flags); };
void *C006203d0::FUN_006203d0(int flags) { FUN_0061fab0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006226c0 { void FUN_00620e90(); void *FUN_006226c0(int flags); };
void *C006226c0::FUN_006226c0(int flags) { FUN_00620e90(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00623930 { void FUN_006233d0(); void *FUN_00623930(int flags); };
void *C00623930::FUN_00623930(int flags) { FUN_006233d0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00624680 { void FUN_00623b00(); void *FUN_00624680(int flags); };
void *C00624680::FUN_00624680(int flags) { FUN_00623b00(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_0061e460();
void FUN_0061ebe0();
void FUN_0061fab0();
void FUN_006202f0();
void FUN_00620e90();
void FUN_006233d0();
void FUN_00623b00();
void __stdcall FUN_005d4400(void *p);
