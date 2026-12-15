/* Rebuilt unit: misc/unassigned_0051.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_006f1890() {}
void FUN_006f3c00() {}
int FUN_006f3db0() { return 0; }
int FUN_006f3dc0() { return 0; }
int FUN_006f3dd0() { return 0; }
void FUN_006f58d0() {}
bool FUN_006f62f0() { return false; }

void __stdcall FUN_006f1880(int, int, int, int, int, int) {}
bool __stdcall FUN_006f58c0(int, int, int) { return false; }
bool __stdcall FUN_006f6070(int, int, int, int, int, int) { return false; }
struct S_006f6270 { unsigned char p[1140]; int v; int get(); };
int S_006f6270::get() { return v; }
void __stdcall FUN_006f62d0(int, int, int) {}

struct SDD_006f15c0 { virtual ~SDD_006f15c0(); };
SDD_006f15c0::~SDD_006f15c0() {}
struct SDD_006f4a90 { virtual ~SDD_006f4a90(); };
SDD_006f4a90::~SDD_006f4a90() {}
struct SDD_006f4d00 { virtual ~SDD_006f4d00(); };
SDD_006f4d00::~SDD_006f4d00() {}
struct SDD_006f58a0 { virtual ~SDD_006f58a0(); };
SDD_006f58a0::~SDD_006f58a0() {}

struct S_006f4e70 { int v; S_006f4e70(); };
S_006f4e70::S_006f4e70() : v(0) {}

struct S_006f4cd0 { unsigned char p[4]; int v; void set(int x); };
void S_006f4cd0::set(int x) { v = x; }
struct S_006f5b30 { unsigned char p[12]; unsigned char v; void set(unsigned char x); };
void S_006f5b30::set(unsigned char x) { v = x; }
extern "C" { extern void (*g_006f3d40_fp)(); }
void FUN_006f3d40() { g_006f3d40_fp(); }
extern "C" { extern void (*g_006f3d50_fp)(); }
void FUN_006f3d50() { g_006f3d50_fp(); }
extern "C" { extern void (*g_006f3d60_fp)(); }
void FUN_006f3d60() { g_006f3d60_fp(); }
struct C006f1700 { char pad[0x688]; int f; void FUN_006f1700(int v); };
void C006f1700::FUN_006f1700(int v) { f = v; }
struct C006f62e0 { char pad[0x458]; int f; void FUN_006f62e0(int v); };
void C006f62e0::FUN_006f62e0(int v) { f = v; }

struct C006f1720 { char pad[0x14]; int f14[256]; bool FUN_006f1720(unsigned char i); };
bool C006f1720::FUN_006f1720(unsigned char i) { return f14[i] != 0; }
struct C006f17b0 { char pad[0x440]; int f440; int f444; void FUN_006f17b0(int a, int b); };
void C006f17b0::FUN_006f17b0(int a, int b) { f440 = a; f444 = b; }
extern "C" { extern int g_006f3a90; }
void FUN_006f3a90(int v) { g_006f3a90 = v; }
extern "C" { extern int (__stdcall *g_006f3bb0_fp)(void *); }
struct C006f3bb0 { void FUN_006f3bb0(); };
void C006f3bb0::FUN_006f3bb0() { g_006f3bb0_fp(this); }

extern "C" { extern int (__stdcall *g_006f3bc0_fp)(void *); extern int (__stdcall *g_006f3bd0_fp)(void *); extern int (__stdcall *g_006f3bf0_fp)(void *); extern int (*g_006f3d70_fp)(void *); extern int (*g_006f3d80_fp)(void *, void *); extern int (__stdcall *g_006f3da0_fp)(void *); }
struct C006f3bc0 { void FUN_006f3bc0(); };
void C006f3bc0::FUN_006f3bc0() { g_006f3bc0_fp(this); }
struct C006f3bd0 { void FUN_006f3bd0(); };
void C006f3bd0::FUN_006f3bd0() { g_006f3bd0_fp(this); }
struct C006f3bf0 { C006f3bf0 *FUN_006f3bf0(); };
C006f3bf0 *C006f3bf0::FUN_006f3bf0() { g_006f3bf0_fp(this); return this; }
int FUN_006f3d70(void *a) { int r = g_006f3d70_fp(a); return r; }
int FUN_006f3d80(void *a, void *b) { int r = g_006f3d80_fp(a, b); return r; }
int FUN_006f3da0(void *a) { return g_006f3da0_fp(a); }
struct C006f58e0 { char pad[0x10]; short f10; void FUN_006f58e0(short v); };
void C006f58e0::FUN_006f58e0(short v) { f10 = v; }
struct C006f58f0 { char pad[0x10]; short f10; short FUN_006f58f0(); };
short C006f58f0::FUN_006f58f0() { return f10; }
struct C006f5b20 { char pad[0x560]; unsigned char f560; void FUN_006f5b20(unsigned char v); };
void C006f5b20::FUN_006f5b20(unsigned char v) { f560 = v; }
struct C006f5a00 { char pad[0xe]; short f0e; short FUN_006f5a00(); };
short C006f5a00::FUN_006f5a00() { return f0e; }

struct C006f1750 { char pad[0x418]; int f418; int f41c; unsigned char f420; void FUN_006f1750(int a, int b, unsigned char c); };
void C006f1750::FUN_006f1750(int a, int b, unsigned char c) { f418 = a; f41c = b; f420 = c; }

struct S006f17e0 { int f0; int f4; int f8; int fc; int f10; };
struct C006f17e0 { char pad[0x560]; int f560; int f564; int f568; int f56c; int f570; void FUN_006f17e0(S006f17e0 *o); };
void C006f17e0::FUN_006f17e0(S006f17e0 *o) { o->f0 = f560; o->f4 = f564; o->f8 = f568; o->fc = f56c; o->f10 = f570; }

struct U006f34b0 { void *f0; };
struct T006f34b0 { char pad[0xc]; U006f34b0 *fc; };
extern "C" { extern T006f34b0 *(__stdcall *g_006f34b0_fp)(void *); extern int (__stdcall *g_006f34b0_fp2)(void *); }
int FUN_006f34b0(void *a) { T006f34b0 *t = g_006f34b0_fp(a); if (t) { U006f34b0 *u = t->fc; if (u) return g_006f34b0_fp2(u->f0); } return 0; }

struct C006f5990 { char pad[0x5b8]; C006f3bc0 sub; char pad2[0x14]; void *f5d0; void *FUN_006f5990(); };
void *C006f5990::FUN_006f5990() { C006f3bc0 *s = &sub; s->FUN_006f3bc0(); void *r = f5d0; ((C006f3bd0 *)s)->FUN_006f3bd0(); return r; }

struct S006f5d00 { int f0; int f4; int f8; int fc; };
struct C006f5d00 { char pad[0x448]; int f448; int f44c; int f450; int f454; void FUN_006f5d00(S006f5d00 *o); };
void C006f5d00::FUN_006f5d00(S006f5d00 *o) { S006f5d00 *p = o; p->f0 = f448; p->f4 = f44c; p->f8 = f450; p->fc = f454; }

struct C006f6210 { char pad[0x45c]; unsigned char f45c; void FUN_006f6210(unsigned char a); };
void C006f6210::FUN_006f6210(unsigned char a) { f45c = a; }
struct C006f6300 { char pad[0x554]; int f554; int f558; void FUN_006f6300(int a, int b); };
void C006f6300::FUN_006f6300(int a, int b) { f554 = a; f558 = b; }

struct S006f7110 { int f0; int f4; };
struct C006f7110 { char pad[0x41c]; S006f7110* f41c; unsigned f420; int FUN_006f7110(int a); };
int C006f7110::FUN_006f7110(int a) { int r = -1; for (unsigned i = 0; i < f420; i++) { if (f41c[i].f4 == a) { r = i; break; } } return r; }
void FUN_006f2340();
void FUN_00821090(void *p);
struct C006f2e50 { void FUN_006f2340(); void *FUN_006f2e50(int flags); };
void *C006f2e50::FUN_006f2e50(int flags) { FUN_006f2340(); if (flags & 1) FUN_00821090(this); return this; }
void FUN_006f3500();
void FUN_006f3950();
void FUN_006f3a10();
void FUN_006f4d30();
void FUN_006f5040();
void FUN_006f3590() { FUN_006f3500(); }
void FUN_006f3a00() { FUN_006f3950(); }
void FUN_006f3a80() { FUN_006f3a10(); }
void FUN_006f4de0() { FUN_006f4d30(); }
void FUN_006f5220() { FUN_006f5040(); }
extern "C" { extern char v_006f4b10[]; }
struct C006f4b10 { void FUN_006f4b10(); };
void C006f4b10::FUN_006f4b10() { *(void **)this = (void *)v_006f4b10; }
extern "C" { extern char v_006f24d0[]; }
struct C006f24d0 { void FUN_006f1550(void *p); void *FUN_006f24d0(void *p); };
void *C006f24d0::FUN_006f24d0(void *p) { FUN_006f1550(p); *(void **)this = (void *)v_006f24d0; return this; }
