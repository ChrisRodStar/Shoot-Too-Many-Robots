#pragma once

/* SteamCommerceManager: the Steam commerce backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x007a8a60 vfunc_00   scalar deleting destructor; base dtor then delete
 *
 * Non-virtual members
 *   0x007a8950 vfunc_07   returns false
 *   0x007a8960 vfunc_08   returns false
 *   0x007a8970 vfunc_13   returns false
 *   0x007a8980 vfunc_14   returns false
 */

/* The abstract base subobject at +0x00 (vtable 0x00a49ca4, dtor 0x008fa9c0);
 * only its destructor is needed to reproduce the derived scalar deleting
 * destructor. Local helper type. */
class SteamCommerceManagerBase {
 public:
    virtual ~SteamCommerceManagerBase();
};

class SteamCommerceManager : public SteamCommerceManagerBase {
 public:
    virtual ~SteamCommerceManager();

    bool vfunc_07(int, int);
    bool vfunc_08(int, int, int, int, int, int, int, int, int);
    bool vfunc_13(int, int, int, int, int, int, int, int, int);
    bool vfunc_14(int, int, int, int, int, int, int, int, int);
};
