/* Rebuilt unit: misc/unassigned_0070.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_007b6690() { return 0; }
void FUN_007b6b60() {}
void FUN_007b6b70() {}
void FUN_007b85c0() {}

extern int g_bbcc0_1[];
extern int g_bbcc0_2[];

unsigned char __cdecl FUN_007bbcc0(int p1, int p2, int p3)
{
    g_bbcc0_1[p3] = p1;
    g_bbcc0_2[p3] = p2;
    return 1;
}

struct C007b6650 { int f0; int f4; C007b6650(int a); };
C007b6650::C007b6650(int a) { f0 = 0; f4 = a; }

struct C007b7310 { char pad[0x20]; void *f20; int FUN_007b7310(); };
int C007b7310::FUN_007b7310() { return f20 ? ((int *)f20)[0] : 0; }

struct S007b85d0 { char pad[0x248]; unsigned short f248; };
unsigned short FUN_007b85d0(S007b85d0 *o) { return o->f248; }
extern "C" int _g_00b0e8d8;
extern "C" int _g_00b0e8dc;
void FUN_007c1250(int a, int b) { _g_00b0e8d8 = a; _g_00b0e8dc = b; }
