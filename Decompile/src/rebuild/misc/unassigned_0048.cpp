/* Rebuilt unit: misc/unassigned_0048.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_006c7bb0 { unsigned char p[12]; int v; int get(); };
int S_006c7bb0::get() { return v; }

struct S_006bc570 { unsigned char p[40]; int v; void set(int x); };
void S_006bc570::set(int x) { v = x; }

struct C006bc630 { int* f0; unsigned f4; char pad[0x6c]; unsigned char f74; int FUN_006bc630(unsigned i); };
int C006bc630::FUN_006bc630(unsigned i) { if (i >= f4) return 0; int v = f0[i]; f74 |= 1; return v; }
int FUN_006bc530(int a, int b, int c) { int t = (c ? 0xc : 0) + 0x1a; t = (t + 8 * a + 7) & ~3; return t + 4 * b; }

struct C006c4eb0 { char pad[4]; unsigned f4; unsigned f8; bool FUN_006c4eb0(); };
bool C006c4eb0::FUN_006c4eb0() { return f4 >= f8; }
struct C006c55c0 { int f0; int f4; int f8; int fc; int f10; int f14; unsigned char f18; unsigned char f19; C006c55c0(); };
C006c55c0::C006c55c0() { f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f19 = 0; }

struct C006c7bc0 { char pad[0x10]; int f10; int f14; int f18; int f1c; void FUN_006c7bc0(int* o); };
void C006c7bc0::FUN_006c7bc0(int* o) { o[0] = f10; o[1] = f14; o[2] = f18; o[3] = f1c; }
struct S006c87d0 { int s0; int s4; int s8; int sc; int s10; };
struct C006c87d0 { int f0; int f4; int f8; int fc; int f10; C006c87d0& operator=(const S006c87d0& p); };
C006c87d0& C006c87d0::operator=(const S006c87d0& p) { f0 = p.s0; f4 = p.s4; f8 = p.s8; fc = p.sc; f10 = p.s10; return *this; }
void FUN_005d4a60();
void FUN_006c3dc0();
void FUN_006c7d40();
void __stdcall FUN_005d4400(void *p);
extern "C" { extern char v_006c04b0[]; }
struct C006c04b0 { void FUN_005d4a60(); void *FUN_006c04b0(int flags); };
void *C006c04b0::FUN_006c04b0(int flags) { *(void **)this = (void *)v_006c04b0; FUN_005d4a60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006c4020 { void FUN_006c3dc0(); void *FUN_006c4020(int flags); };
void *C006c4020::FUN_006c4020(int flags) { FUN_006c3dc0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C006c8150 { void FUN_006c7d40(); void *FUN_006c8150(int flags); };
void *C006c8150::FUN_006c8150(int flags) { FUN_006c7d40(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_006bbb80();
void FUN_006bbdb0() { FUN_006bbb80(); }
struct V006c7b80 { virtual void *d0(); virtual void *v1(); };
struct C006c7b80 { char pad[0xc]; V006c7b80 *fc; void *FUN_006c7b80(); };
void *C006c7b80::FUN_006c7b80() { return fc->v1(); }
struct V006c7b90 { virtual void *d0(); virtual void *d1(); virtual void *v2(); };
struct C006c7b90 { char pad[0xc]; V006c7b90 *fc; void *FUN_006c7b90(); };
void *C006c7b90::FUN_006c7b90() { return fc->v2(); }
