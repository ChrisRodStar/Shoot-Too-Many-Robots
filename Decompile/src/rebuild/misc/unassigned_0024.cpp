/* Rebuilt unit: misc/unassigned_0024.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_005a671c() {}

struct C005aa550 { char pad[0x28]; int* f28; int* FUN_005aa550(int i); };
int* C005aa550::FUN_005aa550(int i) { return f28 + i * 6; }
extern "C" { extern char v_005a9d40[]; }
struct C005a9d40 { void FUN_5b4090(); void FUN_005a9d40(); };
void C005a9d40::FUN_005a9d40() { *(void **)this = (void *)v_005a9d40; FUN_5b4090(); }
extern "C" { extern char v_005a1ea0[]; }
struct C005a1ea0 { void FUN_005c5f60(); void *FUN_005a1ea0(); };
void *C005a1ea0::FUN_005a1ea0() { FUN_005c5f60(); *(void **)this = (void *)v_005a1ea0; return this; }
extern "C" { extern char v_005aa210[]; }
struct C005aa210 { void FUN_005a9d10(); void *FUN_005aa210(); };
void *C005aa210::FUN_005aa210() { FUN_005a9d10(); *(void **)this = (void *)v_005aa210; return this; }
