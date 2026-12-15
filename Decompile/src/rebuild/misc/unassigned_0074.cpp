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
void C007ef180::FUN_007ef180() { if ((unsigned int)f0 > 0) f4 = (int)this + 8; }
struct S007eff20 { int f0; int f4; };
void FUN_007eff20(S007eff20 *o) { o->f4 = 0x80; o->f0 = 0x13a0; }
struct C007f0d10 { char pad[0x54]; int f54; bool FUN_007f0d10(); };
bool C007f0d10::FUN_007f0d10() { return f54 > 0; }
struct C007f0f30 { char pad[0x3c]; int f3c; int pad2; int f44; void FUN_007f0f30(int a, int b); };
void C007f0f30::FUN_007f0f30(int a, int b) { f44 = a; f3c = b; }

struct C007eeb60 { int *f0; char pad[0x14 - 0x4]; int f14; int FUN_007eeb60(); };
int C007eeb60::FUN_007eeb60() { if (f14 != -1) return ((int *)((char *)f0 + 8))[7 * f14]; return 0; }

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

struct S007f06e0 { float f0; float f4; float f8; float fc; };
struct C007f06e0 { float f0; float f4; float f8; float fc; S007f06e0 FUN_007f06e0(); };
S007f06e0 C007f06e0::FUN_007f06e0() { S007f06e0 r; r.f0 = f0; r.f4 = f4; r.f8 = f8; r.fc = fc; return r; }

struct C007f7c90 { float f0; bool FUN_007f7c90(float a); };
bool C007f7c90::FUN_007f7c90(float a) { return f0 < a; }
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
