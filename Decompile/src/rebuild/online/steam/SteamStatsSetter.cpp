/* Rebuilt unit: online/SteamStatsSetter.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/steam/SteamStatsSetter.h"

extern "C" __declspec(dllimport) SteamUserStatsIface *__cdecl SteamUserStats();

void SteamStatsSetter::vfunc_01(int a, float *b) {
    SteamUserStats()->vfunc_03(a, *b);
}

void SteamStatsSetter::vfunc_02(int a, int *b) {
    SteamUserStats()->vfunc_04(a, *b);
}
