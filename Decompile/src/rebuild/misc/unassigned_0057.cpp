/* Rebuilt unit: misc/unassigned_0057.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0073e4f0 { unsigned char p[44]; int v; int get(); };
int S_0073e4f0::get() { return v; }
void FUN_007414d0() {}
void FUN_00742120() {}

struct C0073a1a0 { char pad[0x60]; unsigned short f60; void FUN_0073a1a0(unsigned short *o); };
void C0073a1a0::FUN_0073a1a0(unsigned short *o) { unsigned short v = f60; *o = v; }

extern "C" int (*_g_009cc420_fp)(double x);
bool FUN_0073d500(float f) { return (_g_009cc420_fp((double)f) & 0x207) == 0; }

extern "C" int *_g_00af2418;
int FUN_0073a580(int a, unsigned char *b) { *b = 0; return ((int *)((int *)_g_00af2418)[0x90 / 4])[0xe0 / 4]; }
int FUN_0073a5a0(int a, unsigned char *b) { *b = 0; return ((int *)((int *)_g_00af2418)[0x90 / 4])[0xe4 / 4]; }
int FUN_0073a5c0(int a, unsigned char *b) { *b = 0; return ((int *)((int *)_g_00af2418)[0x90 / 4])[0xe8 / 4]; }
int FUN_0073a5e0(int a, unsigned char *b) { *b = 0; return ((int *)((int *)_g_00af2418)[0x90 / 4])[0xec / 4]; }
extern "C" { extern char v_007420b0[]; }
struct C007420b0 { void FUN_007420b0(); };
void C007420b0::FUN_007420b0() { *(void **)this = (void *)v_007420b0; }
struct B00742bf0 { void FUN_00756230(); };
struct C00742bf0 { char pad[0x20]; B00742bf0 *f20; void FUN_00742bf0(); };
void C00742bf0::FUN_00742bf0() { f20->FUN_00756230(); }
