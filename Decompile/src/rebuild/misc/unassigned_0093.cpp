/* Rebuilt unit: misc/unassigned_0093.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_008f99e0() {}
bool FUN_008f9f40() { return false; }
struct S_008fdf10 { unsigned char p[777]; unsigned char v; unsigned char get(); };
unsigned char S_008fdf10::get() { return v; }
struct S_008fe030 { unsigned char p[100]; int v; int get(); };
int S_008fe030::get() { return v; }
struct S_008fe740 { unsigned char p[16]; int v; int get(); };
int S_008fe740::get() { return v; }
struct S_008fe7d0 { unsigned char p[20]; int v; int get(); };
int S_008fe7d0::get() { return v; }

struct S_008fe730 { unsigned char p[16]; int v; void set(int x); };
void S_008fe730::set(int x) { v = x; }
struct S_008fe7c0 { unsigned char p[20]; int v; void set(int x); };
void S_008fe7c0::set(int x) { v = x; }

struct C008fd2d0 { char pad[0x8]; int f8; bool FUN_008fd2d0(); };
bool C008fd2d0::FUN_008fd2d0() { return f8 != 0; }
struct T008fd2e0 { char pad[0x4c]; int f4c; };
struct C008fd2e0 { char pad[0x8]; T008fd2e0 *f8; int FUN_008fd2e0(); };
int C008fd2e0::FUN_008fd2e0() { T008fd2e0 *t = f8; return t ? t->f4c : -1; }
struct C008fb5c0 { int FUN_008fb5c0(int a, int b, int c, unsigned char *d); };
int C008fb5c0::FUN_008fb5c0(int a, int b, int c, unsigned char *d) { *d = 1; return 0; }

struct T008fd350 { char pad[0x48]; int f48; };
struct C008fd350 { char pad[0x8]; T008fd350 *f8; int FUN_008fd350(); };
int C008fd350::FUN_008fd350() { T008fd350 *t = f8; return t ? t->f48 : 0; }

struct C008fe120 { char pad[0x8]; int f8; int *FUN_008fe120(); };
int *C008fe120::FUN_008fe120() { return &f8; }
struct C008fe6c0 { int f0; void FUN_008fe6c0(); };
void C008fe6c0::FUN_008fe6c0() { f0 = 0xa49fd4; }
struct C008fe6d0 { int f0; void FUN_008fe6d0(); };
void C008fe6d0::FUN_008fe6d0() { f0 = 0xa4a000; }
struct T008fdf20 { int f0; int f4; };
struct C008fdf20 { char pad[0x20]; T008fdf20 *f20; void FUN_008fdf20(); };
void C008fdf20::FUN_008fdf20() { T008fdf20 *t = f20; if (t) { t->f4 = 0; t->f0 = 0; } }
struct T008fda40 { char pad[0x20]; unsigned char f20; };
struct S008fda40 { char pad[0x18]; T008fda40 *f18; };
void FUN_008fda40(S008fda40 *a) { a->f18->f20 = 1; }
struct T008fda50 { void *f0; int f4; };
struct S008fda50 { char pad[0x18]; T008fda50 *f18; };
void FUN_008fda50(S008fda50 *a) { T008fda50 *t = a->f18; t->f0 = (char *)t + 0x18; t->f4 = 0x800; }

extern "C" { extern void (*g_008fed80_fp)(int, int); }
void __stdcall FUN_008fed80(int a, int b) { g_008fed80_fp(a, b); }
struct C008fe6f0 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; C008fe6f0(); };
C008fe6f0::C008fe6f0() { f8 = -1; fc = -1; f0 = 0xa4a054; f14 = 0; f10 = 0; f18 = 0; }

extern "C" float _d_008fb650;
struct Elem008fb650 { int a; float b; int c; };
struct C008fb650 { char pad[0x44]; Elem008fb650 *f44; float FUN_008fb650(int i); };
float C008fb650::FUN_008fb650(int i) { if (i == -1) return _d_008fb650; return f44[i].b; }
void FUN_008fcbc0();
void FUN_008fd8a0();
void FUN_008fe3c0();
void FUN_008fe6c0();
void FUN_008fe6d0();
void FUN_008fe6e0();
void __stdcall FUN_005d4400(void *p);
struct C008fcc60 { void FUN_008fcbc0(); void *FUN_008fcc60(int flags); };
void *C008fcc60::FUN_008fcc60(int flags) { FUN_008fcbc0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fda20 { void FUN_008fd8a0(); void *FUN_008fda20(int flags); };
void *C008fda20::FUN_008fda20(int flags) { FUN_008fd8a0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fdcc0 { void FUN_008fe6e0(); void *FUN_008fdcc0(int flags); };
void *C008fdcc0::FUN_008fdcc0(int flags) { FUN_008fe6e0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fe130 { void FUN_008fe6c0(); void *FUN_008fe130(int flags); };
void *C008fe130::FUN_008fe130(int flags) { FUN_008fe6c0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fe150 { void FUN_008fe6d0(); void *FUN_008fe150(int flags); };
void *C008fe150::FUN_008fe150(int flags) { FUN_008fe6d0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char v_008fe1b0[]; }
struct C008fe1b0 { void FUN_008fe6e0(); void *FUN_008fe1b0(int flags); };
void *C008fe1b0::FUN_008fe1b0(int flags) { *(void **)this = (void *)v_008fe1b0; FUN_008fe6e0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C008fe410 { void FUN_008fe3c0(); void *FUN_008fe410(int flags); };
void *C008fe410::FUN_008fe410(int flags) { FUN_008fe3c0(); if (flags & 1) FUN_005d4400(this); return this; }
extern "C" { extern char v_008feee0[]; }
struct C008feee0 { void FUN_008fee30(void *p); void *FUN_008feee0(void *p); };
void *C008feee0::FUN_008feee0(void *p) { FUN_008fee30(p); *(void **)this = (void *)v_008feee0; return this; }
extern "C" { extern char v_008fa9c0[]; }
struct C008fa9c0 { void FUN_7237d0(); void FUN_008fa9c0(); };
void C008fa9c0::FUN_008fa9c0() { *(void **)this = (void *)v_008fa9c0; FUN_7237d0(); }
extern "C" { extern char v_008fe6e0[]; }
struct C008fe6e0 { void FUN_5d4a60(); void FUN_008fe6e0(); };
void C008fe6e0::FUN_008fe6e0() { *(void **)this = (void *)v_008fe6e0; FUN_5d4a60(); }
extern "C" { extern char v_008fa9a0[]; }
struct C008fa9a0 { void FUN_00723000(); void *FUN_008fa9a0(); };
void *C008fa9a0::FUN_008fa9a0() { FUN_00723000(); *(void **)this = (void *)v_008fa9a0; return this; }
struct C008f9e50 { char pad[0x2c]; void *f2c; void FUN_0075b380(void *p); void FUN_008f9e50(); };
void C008f9e50::FUN_008f9e50() { FUN_0075b380(f2c); }
