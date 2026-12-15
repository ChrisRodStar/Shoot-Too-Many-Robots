/* Rebuilt unit: misc/unassigned_0023.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_0059bd71() {}
struct S_0059cc30 { unsigned char p[4]; int v; int get(); };
int S_0059cc30::get() { return v; }
struct S_0059d040 { unsigned char p[4]; int v; int get(); };
int S_0059d040::get() { return v; }
struct S_0059d760 { unsigned char p[68]; int v; int get(); };
int S_0059d760::get() { return v; }
struct S_0059d930 { unsigned char p[100]; unsigned char v; unsigned char get(); };
unsigned char S_0059d930::get() { return v; }
struct S_0059d940 { unsigned char p[84]; int v; int get(); };
int S_0059d940::get() { return v; }

struct S_0059cc40 { unsigned char p[4]; int v; void set(int x); };
void S_0059cc40::set(int x) { v = x; }
struct S_0059d050 { unsigned char p[4]; int v; void set(int x); };
void S_0059d050::set(int x) { v = x; }
struct S_0059d950 { unsigned char p[76]; int v; void set(int x); };
void S_0059d950::set(int x) { v = x; }
struct S_0059d960 { unsigned char p[80]; int v; void set(int x); };
void S_0059d960::set(int x) { v = x; }

struct T00595000 { char pad[0x1ff]; unsigned char f1ff; };
struct C00595000 { char pad[0x88]; T00595000* f88; unsigned char FUN_00595000(); };
unsigned char C00595000::FUN_00595000() { return f88->f1ff; }
bool FUN_00599760(int x) { return x == 5; }

int FUN_00594de0(bool b) { if (b) return 0x08e21000; return 0x28e21000; }
bool FUN_00599740(int x) { return x < 5 || x > 6; }
struct C00599090 { unsigned short f0; int f4; int f8; int fc; int f10; C00599090(); };
C00599090::C00599090() { f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; }

int FUN_00599770(int x) { switch (x) { case 0: return 2; case 1: return 1; case 2: return 4; default: return 0; } }

struct C0059d780 { char pad[0x5c]; unsigned short f5c; void FUN_0059d780(unsigned short* o); };
void C0059d780::FUN_0059d780(unsigned short* o) { *o = f5c; }
struct C0059d880 { char pad[0x60]; unsigned short f60; void FUN_0059d880(unsigned short* o); };
void C0059d880::FUN_0059d880(unsigned short* o) { *o = f60; }
extern "C" { extern char v_005a1970[]; }
struct C005a1970 { void FUN_005c5f60(); void *FUN_005a1970(); };
void *C005a1970::FUN_005a1970() { FUN_005c5f60(); *(void **)this = (void *)v_005a1970; return this; }
