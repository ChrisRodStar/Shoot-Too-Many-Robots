/* Rebuilt unit: misc/unassigned_0050.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_006ed9f0 { int v; S_006ed9f0(); };
S_006ed9f0::S_006ed9f0() : v(11299152) {}

int FUN_006ed0f0() { return 0; }

struct S0050a { char pad[0x10]; int f10; };
bool FUN_006dc9f0(S0050a* a, S0050a* b) { return a->f10 < b->f10; }
struct C006e4610 { int f0; int FUN_006e4610(); };
int C006e4610::FUN_006e4610() { return f0; }
struct C006ecfa0 { char pad[2]; unsigned short f2; unsigned short FUN_006ecfa0(); };
unsigned short C006ecfa0::FUN_006ecfa0() { return f2; }
struct C006eae90 { int f0; char pad[0xc]; int f10; char pad2[0xc]; int f20; void FUN_006eae90(); };
void C006eae90::FUN_006eae90() { f0 = 0; f10 = 0; f20 = 0; }

struct C006ed0e0 { unsigned short f0; int FUN_006ed0e0(); };
int C006ed0e0::FUN_006ed0e0() { return (f0 != 2) * 2 + 4; }
struct C006f0080 { int f0; char pad[4]; int f8; void FUN_006f0080(); };
void C006f0080::FUN_006f0080() { f0 = 0; f8 = 0; }
struct C006f0090 { char pad[8]; int f8; void FUN_006f0090(); };
void C006f0090::FUN_006f0090() { f8 = 0; }
struct C006f00a0 { int f0; void FUN_006f00a0(); };
void C006f00a0::FUN_006f00a0() { f0 = 0; }
struct S0050b { char pad[0x10]; unsigned short f10; };
struct C006ed4e0 { char pad[2]; unsigned short f2; char pad2[0xc]; unsigned short f10; void FUN_006ed4e0(S0050b* p); };
void C006ed4e0::FUN_006ed4e0(S0050b* p) { char* q = (char*)p; *(unsigned short*)((char*)&f2) = *(unsigned short*)(q + 2); f10 = *(unsigned short*)(q + 0x10); }

struct C006f07c0 { int f0; void FUN_006f07c0(int v); };
void C006f07c0::FUN_006f07c0(int v) { f0 = v; }
void FUN_006ed120();
void FUN_006ee940();
void FUN_006eeb40();
void FUN_006ed1f0() { FUN_006ed120(); }
void FUN_006eeae0() { FUN_006ee940(); }
void FUN_006eeba0() { FUN_006eeb40(); }
void FUN_006ef9e0() { FUN_006ee940(); }
