/* Rebuilt unit: misc/unassigned_0062.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0077f210 { int v; S_0077f210(); };
S_0077f210::S_0077f210() : v(10514216) {}
struct C00783c40 { char pad[0x4f4]; int f; void FUN_00783c40(int v); };
void C00783c40::FUN_00783c40(int v) { f = v; }

struct C007791b0 { char pad[0x20]; float f20; float f24; char pad2[0x4]; float f2c; float f30; C007791b0(); };
C007791b0::C007791b0() { f20 = 0; f24 = 0; f2c = 0; f30 = 0; }
struct C0077d960 { char pad[0x44]; unsigned short *f44; int f48; void FUN_0077d960(unsigned short *o, int i); };
void C0077d960::FUN_0077d960(unsigned short *o, int i) { *o = (i >= 0 && i < ((f48 - (int)f44) >> 1)) ? f44[i] : 0; }
int FUN_0077c5f0(int x) { int r = x & 1; if (x & 2) r |= 2; if (x & 4) r |= 4; return r; }
