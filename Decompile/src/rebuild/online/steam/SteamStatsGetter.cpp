/* Rebuilt unit: online/SteamStatsGetter.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/steam/SteamStatsGetter.h"

extern "C" __declspec(dllimport) SteamUserStatsIface *__cdecl SteamUserStats();

void SteamStatsGetter::vfunc_01(const char *a, float *b) {
    SteamUserStats()->vfunc_01(a, b);
}

void SteamStatsGetter::vfunc_02(const char *a, int *b) {
    SteamUserStats()->vfunc_02(a, b);
}
