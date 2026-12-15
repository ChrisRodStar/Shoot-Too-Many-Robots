
struct C007ad920 { char pad[0x8]; int f8; bool FUN_007ad920(int a, int b); };
bool C007ad920::FUN_007ad920(int a, int b) { f8 = 0x10b; return 1; }
struct C007adb20 { char pad[0x40]; int f40; unsigned char FUN_007adb20(); };
unsigned char C007adb20::FUN_007adb20() { return f40 != 0; }

extern "C" int *_t_007b30b0;
int FUN_007b30b0(int i) { int j = i * 3; return _t_007b30b0[j]; }

struct C007adca0 { char pad[0x8]; int f8; char pad2[0x44 - 0xc]; unsigned char f44; unsigned char f45; bool FUN_007adca0(); };
bool C007adca0::FUN_007adca0() { if (f44 || f45) return 1; f8 = 0x6a; return 0; }

struct V007b3b20 { virtual void v0(int x); };
void FUN_007b3b20(V007b3b20 *p) { if (p) p->v0(1); }
void FUN_00821090(void *p);
struct C007b3980 { void FUN_007b3790(); void *FUN_007b3980(int flags); };
void *C007b3980::FUN_007b3980(int flags) { FUN_007b3790(); if (flags & 1) FUN_00821090(this); return this; }
struct C007b39a0 { void FUN_007b3870(); void *FUN_007b39a0(int flags); };
void *C007b39a0::FUN_007b39a0(int flags) { FUN_007b3870(); if (flags & 1) FUN_00821090(this); return this; }
struct C007b39c0 { void FUN_007b3920(); void *FUN_007b39c0(int flags); };
void *C007b39c0::FUN_007b39c0(int flags) { FUN_007b3920(); if (flags & 1) FUN_00821090(this); return this; }
void FUN_007ae690();
void FUN_007ae700() { FUN_007ae690(); }
struct C007ad710 { void FUN_006ed9f0(); void *FUN_007ad710(); };
void *C007ad710::FUN_007ad710() { FUN_006ed9f0(); return this; }
struct C007ae3b0 { void FUN_007ad930(); void *FUN_007ae3b0(); };
void *C007ae3b0::FUN_007ae3b0() { FUN_007ad930(); return this; }
