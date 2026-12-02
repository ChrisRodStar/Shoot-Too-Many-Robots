#pragma once

/* SteamCommerceManager: the Steam commerce backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Non-virtual members
 *   0x007a8950 vfunc_07   returns false
 *   0x007a8960 vfunc_08   returns false
 *   0x007a8970 vfunc_13   returns false
 *   0x007a8980 vfunc_14   returns false
 */

class SteamCommerceManager {
 public:
    bool vfunc_07(int, int);
    bool vfunc_08(int, int, int, int, int, int, int, int, int);
    bool vfunc_13(int, int, int, int, int, int, int, int, int);
    bool vfunc_14(int, int, int, int, int, int, int, int, int);
};