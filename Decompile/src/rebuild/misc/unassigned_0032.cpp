/* Rebuilt unit: misc/unassigned_0032.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_005edc30 { unsigned char p[120]; int v; int get(); };
int S_005edc30::get() { return v; }
struct C005f1940 { char pad[0xa2]; unsigned char f; int FUN_005f1940(); };
int C005f1940::FUN_005f1940() { return f; }

struct C005ebfe0 { void FUN_005ebfe0(float* p, float* q); };
void C005ebfe0::FUN_005ebfe0(float* p, float* q) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; }

struct C005f1930 { char pad[0x9c]; unsigned f9c; int FUN_005f1930(); };
int C005f1930::FUN_005f1930() { return (f9c >> 15) & 1; }
struct C005f1950 { char pad[0x9c]; unsigned f9c; int FUN_005f1950(); };
int C005f1950::FUN_005f1950() { return f9c & 1; }
struct C005f1960 { char pad[0x9c]; unsigned f9c; int FUN_005f1960(); };
int C005f1960::FUN_005f1960() { return (f9c >> 12) & 1; }
struct C005f1a70 { char pad[0x9e]; unsigned short f9e; int FUN_005f1a70(); };
int C005f1a70::FUN_005f1a70() { return f9e & 3; }
struct C005f19b0 { char pad[0xa8]; int fa8; int fac; void FUN_005f19b0(int a, int b); };
void C005f19b0::FUN_005f19b0(int a, int b) { fa8 = a; fac = b; }
struct C005f1ae0 { char pad[0x9c]; unsigned f9c; void FUN_005f1ae0(bool b); };
void C005f1ae0::FUN_005f1ae0(bool b) { if (b) f9c |= 1; else f9c &= ~1; }
