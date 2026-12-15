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
