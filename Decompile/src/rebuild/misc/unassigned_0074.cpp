/* Rebuilt unit: misc/unassigned_0074.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

bool FUN_007ef6d0() { return true; }
bool FUN_007ef6e0() { return true; }
struct S_007ef700 { unsigned char p[80]; int v; int get(); };
int S_007ef700::get() { return v; }
struct S_007ef710 { unsigned char p[84]; int v; int get(); };
int S_007ef710::get() { return v; }
void __stdcall FUN_007eff10(int) {}
struct S_007f0d00 { unsigned char p[8]; int v; int get(); };
int S_007f0d00::get() { return v; }
struct S_007f0f00 { unsigned char p[64]; int v; int get(); };
int S_007f0f00::get() { return v; }
void FUN_007fe7b0() {}
void FUN_007fe7c0() {}

struct S_007f08f0 { unsigned char p[76]; unsigned char v; void set(unsigned char x); };
void S_007f08f0::set(unsigned char x) { v = x; }
struct S_007f0f20 { unsigned char p[72]; int v; void set(int x); };
void S_007f0f20::set(int x) { v = x; }

struct I_007f0f10 { unsigned char p[64]; int v; };
struct G2_007f0f10 { unsigned char p[60]; I_007f0f10 *ptr; int get(); };
int G2_007f0f10::get() { return ptr->v; }

struct S_007f04a0 { float m[12]; void FUN_007f04a0(const float* src); };
void S_007f04a0::FUN_007f04a0(const float* src)
{
    m[0] = src[0];
    m[1] = src[1];
    m[2] = src[2];
    m[3] = src[4];
    m[4] = src[5];
    m[5] = src[6];
    m[6] = src[8];
    m[7] = src[9];
    m[8] = src[10];
    m[9] = src[3];
    m[10] = src[7];
    m[11] = src[11];
}

struct S_007efac0 { float m[16]; void FUN_007efac0(const float* a, const float* b, const float* c, const float* d); };
void S_007efac0::FUN_007efac0(const float* a, const float* b, const float* c, const float* d)
{
    m[0] = a[0];
    m[1] = a[1];
    m[2] = a[2];
    m[3] = a[3];
    m[4] = b[0];
    m[5] = b[1];
    m[6] = b[2];
    m[7] = b[3];
    m[8] = c[0];
    m[9] = c[1];
    m[10] = c[2];
    m[11] = c[3];
    m[12] = d[0];
    m[13] = d[1];
    m[14] = d[2];
    m[15] = d[3];
}

struct C007ef180 { int f0; int f4; void FUN_007ef180(); };
void C007ef180::FUN_007ef180() { if ((unsigned int)f0 > 0) f4 = (int)this + 8; else f4 = 0; }
struct S007eff20 { int f0; int f4; };
void FUN_007eff20(S007eff20 *o) { o->f4 = 0x80; o->f0 = 0x13a0; }
struct C007f0d10 { char pad[0x54]; int f54; bool FUN_007f0d10(); };
bool C007f0d10::FUN_007f0d10() { return f54 > 0; }
struct C007f0f30 { char pad[0x3c]; int f3c; int pad2; int f44; void FUN_007f0f30(int a, int b); };
void C007f0f30::FUN_007f0f30(int a, int b) { f44 = a; f3c = b; }

struct C007f8c70 { char pad[0x4]; int f4; int FUN_007f8c70(); };
int C007f8c70::FUN_007f8c70() { return f4 * 12 + 4; }
struct C007fe7a0 { char pad[0x38]; int f38; int f3c; void FUN_007fe7a0(); };
void C007fe7a0::FUN_007fe7a0() { f38 = 0; f3c = 0; }
struct C007fef20 { char pad[0x4]; int f4; char pad2[0x48 - 0x8]; int f48; int f4c; void FUN_007fef20(); };
void C007fef20::FUN_007fef20() { f48 = 0; f4c = 0; f4 = 0; }

struct C007efce0 { int f0; int f4; bool FUN_007efce0(); };
bool C007efce0::FUN_007efce0() { f4 = 0; return 1; }
struct E007ef720 { char pad[0xec]; int fec; };
struct C007ef720 { char pad[0x50]; unsigned f50; char pad2[0x60 - 0x54]; E007ef720* f60; int FUN_007ef720(int i); };
int C007ef720::FUN_007ef720(int i) { if (i < 0 || i >= (int)f50) return 0; return f60[i].fec; }

void FUN_007ef800();
void FUN_007ef8f0();
void FUN_007fe580();
void FUN_007ef9e0() { FUN_007ef800(); }
void FUN_007ef9f0() { FUN_007ef8f0(); }
void FUN_007fe7d0() { FUN_007fe580(); }
struct B007f0f60 { void FUN_007ef710(); };
struct C007f0f60 { char pad[0x3c]; B007f0f60 *f3c; void FUN_007f0f60(); };
void C007f0f60::FUN_007f0f60() { f3c->FUN_007ef710(); }
struct B007f0f70 { void FUN_007ef700(); };
struct C007f0f70 { char pad[0x3c]; B007f0f70 *f3c; void FUN_007f0f70(); };
void C007f0f70::FUN_007f0f70() { f3c->FUN_007ef700(); }
struct C007ef2a0 { char pad[0x10]; int f10; void FUN_0080a820(); bool FUN_007ef2a0(); };
bool C007ef2a0::FUN_007ef2a0() { f10 -= (int)this; FUN_0080a820(); return true; }
struct C007ef290 { char pad[0x10]; int f10; void FUN_0080a810(); bool FUN_007ef290(); };
bool C007ef290::FUN_007ef290() { FUN_0080a810(); f10 += (int)this; return true; }
extern "C" { extern float g_007f0260; }
struct C007f0260 { char pad[0x90]; float f90; float f94; void FUN_007f0260(); };
void C007f0260::FUN_007f0260() { f90 = g_007f0260; f94 = f90; }
struct B007fffa0 { bool FUN_00800900(int a, int b, int c, int d); };
bool FUN_007fffa0(B007fffa0 *p) { p->FUN_00800900(0, 0xd, 0, 0); return true; }
struct B007f1a40 { int FUN_007ef710(); };
struct C007f1a40 { char pad[0x38]; void *f38; B007f1a40 *f3c; void *FUN_007f1a40(unsigned i); };
void *C007f1a40::FUN_007f1a40(unsigned i) { if (i < (unsigned)f3c->FUN_007ef710()) return (char *)f38 + i * 36; return 0; }
struct B007f19e0 { int FUN_007ef700(); };
struct C007f19e0 { char pad[0x34]; void *f34; char pad2[4]; B007f19e0 *f3c; void *FUN_007f19e0(unsigned i); };
void *C007f19e0::FUN_007f19e0(unsigned i) { if (i < (unsigned)f3c->FUN_007ef700()) return (char *)f34 + i * 12; return 0; }
struct C007f1a10 { char pad[0x34]; void *f34; char pad2[4]; B007f19e0 *f3c; void *FUN_007f1a10(unsigned i); };
void *C007f1a10::FUN_007f1a10(unsigned i) { if (i < (unsigned)f3c->FUN_007ef700()) return (char *)f34 + i * 12; return 0; }
struct C007f1a70 { char pad[0x38]; void *f38; B007f1a40 *f3c; void *FUN_007f1a70(unsigned i); };
void *C007f1a70::FUN_007f1a70(unsigned i) { if (i < (unsigned)f3c->FUN_007ef710()) return (char *)f38 + i * 36; return 0; }
struct C007fe7e0 { char pad[0x24]; int f24; int f28; int f2c; int f30; int f34; int f38; void FUN_007fe7e0(); };
void C007fe7e0::FUN_007fe7e0() { f24 = 0; f28 = 0; f2c = 0; f30 = 0; f34 = 0; f38 = 0; }
struct C007f2370 { char pad[0x54]; int f54; void FUN_007f1490(); void FUN_007f1580(); void FUN_007f2370(); };
void C007f2370::FUN_007f2370() { FUN_007f1490(); FUN_007f1580(); f54++; }
struct C007f1510 { char pad[0x54]; int f54; void FUN_007f13e0(int); void FUN_007f1510(int); };
void C007f1510::FUN_007f1510(int a) { if (f54 > 0) f54--; if (f54 == 0) FUN_007f13e0(a); }
struct C007f0220 { char pad[0x90]; float f90; float f94; void FUN_007f0220(float a, float b); };
void C007f0220::FUN_007f0220(float a, float b) { if (a > f90) f90 = a; if (b > f94) f94 = b; }
struct V007f0b90 { char pad[0x18]; void (__thiscall *f18)(void *, float *); };
struct B007f0b90 { V007f0b90 *v; };
struct C007f0b90 { B007f0b90 *f0; void FUN_007f0b90(const float *p); };
void C007f0b90::FUN_007f0b90(const float *p) { float t[3]; t[0] = p[0]; t[1] = p[1]; t[2] = p[2]; f0->v->f18(f0, t); }
struct V007f0bc0 { char pad[0xe0]; void (__thiscall *fe0)(void *, float *); };
struct B007f0bc0 { V007f0bc0 *v; };
struct C007f0bc0 { B007f0bc0 *f0; void FUN_007f0bc0(const float *p); };
void C007f0bc0::FUN_007f0bc0(const float *p) { float t[3]; t[0] = p[0]; t[1] = p[1]; t[2] = p[2]; f0->v->fe0(f0, t); }
struct V007f0bf0 { char pad[0xe4]; void (__thiscall *fe4)(void *, float *); };
struct B007f0bf0 { V007f0bf0 *v; };
struct C007f0bf0 { B007f0bf0 *f0; void FUN_007f0bf0(const float *p); };
void C007f0bf0::FUN_007f0bf0(const float *p) { float t[3]; t[0] = p[0]; t[1] = p[1]; t[2] = p[2]; f0->v->fe4(f0, t); }
struct V007f0c20 { char pad[0x164]; bool (__thiscall *f164)(void *, int); bool (__thiscall *f168)(void *, int); bool (__thiscall *f16c)(void *, int); };
struct B007f0c20 { V007f0c20 *v; };
struct C007f0c20 { B007f0c20 *f0; bool FUN_007f0c20(); };
bool C007f0c20::FUN_007f0c20() { bool r = f0->v->f16c(f0, 0x80); if (!r) r = f0->v->f164(f0, 0x80); return r; }
struct V007f0c50 { char pad[0x164]; bool (__thiscall *f164)(void *, int); bool (__thiscall *f168)(void *, int); bool (__thiscall *f16c)(void *, int); };
struct B007f0c50 { V007f0c50 *v; };
struct C007f0c50 { B007f0c50 *f0; bool FUN_007f0c50(); };
bool C007f0c50::FUN_007f0c50() { bool r = f0->v->f16c(f0, 0x80); if (r) r = f0->v->f168(f0, 0x80); return r; }
struct S007f8840 { int f0; float f4; };
void __stdcall FUN_007f87b0(void *a, int b, float c);
S007f8840 *__stdcall FUN_007f8840(S007f8840 *a, S007f8840 *p) { FUN_007f87b0(a, p->f0, p->f4); return a; }
void __stdcall FUN_007f88d0(void *a, int b, float c);
S007f8840 *__stdcall FUN_007f8940(S007f8840 *a, S007f8840 *p) { FUN_007f88d0(a, p->f0, p->f4); return a; }
void __stdcall FUN_007f89d0(void *a, int b, float c);
S007f8840 *__stdcall FUN_007f8a40(S007f8840 *a, S007f8840 *p) { FUN_007f89d0(a, p->f0, p->f4); return a; }
struct V007f8e50 { char pad[0x14]; void (__thiscall *f14)(void *, float *); };
struct B007f8e50 { V007f8e50 *v; };
struct C007f8e50 { char pad[4]; B007f8e50 *f4; void FUN_007f8e50(const float *p); };
void C007f8e50::FUN_007f8e50(const float *p) { float t[3]; t[0] = p[0]; t[1] = p[1]; t[2] = p[2]; f4->v->f14(f4, t); }
struct C007f93a0 { float f0; float f4; float f8; void FUN_007f93a0(const float *a, const float *b, float t); };
void C007f93a0::FUN_007f93a0(const float *a, const float *b, float t) { f0 = a[0] + (b[0] - a[0]) * t; f4 = a[1] + (b[1] - a[1]) * t; f8 = a[2] + (b[2] - a[2]) * t; }
struct P007f8ad0 { int f0; float f4; };
struct C007f8ad0 { int f0; int f4; void FUN_007f8ad0(P007f8ad0 *a, P007f8ad0 *o); };
void C007f8ad0::FUN_007f8ad0(P007f8ad0 *a, P007f8ad0 *o) { int r = (unsigned int)f0 <= (unsigned int)a->f0 ? a->f0 - f0 : f4 - f0 + a->f0; float f = a->f4; o->f0 = r; o->f4 = f; }
struct S007fe840 { char pad[0x18]; float f18; float f1c; float f20; };
struct O007fe840 { float f0; float f4; float f8; float fc; };
struct T007fe840 { float f0; float f4; float f8; };
struct M007fe840 { S007fe840 *f0; char pad[4]; O007fe840 *f8; };
void FUN_007fe840(M007fe840 *m) { char *s = (char *)m->f0; float a = *(float *)(s + 0x1c); O007fe840 *o = m->f8; s += 0x18; float b = *(float *)(s + 8); o->f0 = *(float *)s; o->f4 = a; o->f8 = b; o->fc = 0; }
struct S007fe880 { char pad[0x30]; float f30; float f34; float f38; float f3c; };
struct T007fe880 { float f0; char pad[4]; float f8; float fc; };
struct M007fe880 { S007fe880 *f0; O007fe840 *f4; };
void FUN_007fe880(M007fe880 *m) { char *s = (char *)m->f0; float a = *(float *)(s + 0x34); O007fe840 *o = m->f4; s += 0x30; float b = *(float *)(s + 8); float c = *(float *)(s + 0xc); o->f0 = *(float *)s; o->f4 = a; o->f8 = b; o->fc = c; }
struct C007f7c90 { float f0; bool FUN_007f7c90(float a); };
bool C007f7c90::FUN_007f7c90(float a) { return f0 > a; }
struct P007f8b10 { unsigned int f0; float f4; };
struct C007f8b10 { unsigned int f0; unsigned int f4; void FUN_007f8b10(P007f8b10 *a, P007f8b10 *o, unsigned int c); };
void C007f8b10::FUN_007f8b10(P007f8b10 *a, P007f8b10 *o, unsigned int c) { float t = a->f4; o->f0 = (a->f0 + f0 + c) % f4; o->f4 = t; }
extern "C" void *memcpy(void *, const void *, unsigned int);
struct C007f8c40 { char pad[4]; unsigned int f4; char data[1]; void FUN_007f8c40(int *o); };
void C007f8c40::FUN_007f8c40(int *o) { unsigned int n = f4; o[0] = n; if (f4 > 0) memcpy(o + 1, (char *)this + 8, f4 * 12); }
struct P007f8c80 { int f0; float f4; };
struct C007f8c80 { void FUN_007f8320(void *src, int *i, float *f); void FUN_007f8c80(void *src, P007f8c80 *o); };
void C007f8c80::FUN_007f8c80(void *src, P007f8c80 *o) { P007f8c80 t; FUN_007f8320(src, &t.f0, &t.f4); o->f4 = t.f4; o->f0 = t.f0; }
struct P007f8cf0 { int f0; float f4; };
struct C007f8cf0 { void FUN_007f8470(void *src, int *i, float *f); void FUN_007f8cf0(void *src, P007f8cf0 *o); };
void C007f8cf0::FUN_007f8cf0(void *src, P007f8cf0 *o) { P007f8cf0 t; FUN_007f8470(src, &t.f0, &t.f4); o->f4 = t.f4; o->f0 = t.f0; }
struct P007f8d60 { int f0; float f4; };
struct C007f8d60 { void FUN_007f85b0(void *src, int *i, float *f); void FUN_007f8d60(void *src, P007f8d60 *o); };
void C007f8d60::FUN_007f8d60(void *src, P007f8d60 *o) { P007f8d60 t; FUN_007f85b0(src, &t.f0, &t.f4); o->f4 = t.f4; o->f0 = t.f0; }
struct E007ef1a0 { char pad[8]; int f8; char pad2[4]; };
struct C007ef1a0 { unsigned int f0; E007ef1a0 *f4; int FUN_007ef1a0(unsigned int start, int key); };
int C007ef1a0::FUN_007ef1a0(unsigned int start, int key) { unsigned int i; for (i = start; i < f0; i++) if (f4[i].f8 == key) return i; return -1; }
struct Q007ee290 { int f0; };
struct E007ee290 { char pad[0x1c]; void FUN_007eb7b0(int a, int b, int c, int d, Q007ee290 q); };
struct C007ee290 { unsigned int f0; E007ee290 *f4; void FUN_007ee290(int a, int b, int c, int d, Q007ee290 q); };
void C007ee290::FUN_007ee290(int a, int b, int c, int d, Q007ee290 q) { unsigned int i; for (i = 0; i < f0; i++) f4[i].FUN_007eb7b0(a, b, c, d, q); }
