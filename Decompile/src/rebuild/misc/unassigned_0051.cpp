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
