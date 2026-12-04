#pragma once

#include "rebuild/online/commerce/CommerceManager.h"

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
 *   0x007a8990 vfunc_05   clears m_list, filters items via SteamApps()->BIsDlcInstalled, invokes cb
 */

class SteamAppsIface {
 public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual bool BIsDlcInstalled(int appId);    /* slot 6 (+0x18) */
};

struct SCMCbArg {
    int value;
    SCMCbArg() : value(0) {}
    SCMCbArg(const SCMCbArg &o) : value(o.value) {}
};

typedef void (__cdecl *SCMCb)(void *ctx, SCMCbArg arg);

struct SCMDelegate {
    SCMCb fn;
    void *ctx;
    void invoke(SCMCbArg arg) const {
        if (fn)
            fn(ctx, arg);
    }
};

/* The abstract base subobject at +0x00 (vtable 0x00a49ca4, dtor 0x008fa9c0);
 * only its destructor is needed to reproduce the derived scalar deleting
 * destructor. Local helper type. */
class SteamCommerceManagerBase {
 public:
    virtual ~SteamCommerceManagerBase();
    CMSub *m_list;          /* +0x04 */
};

class SteamCommerceManager : public SteamCommerceManagerBase {
 public:
    virtual ~SteamCommerceManager();

    bool vfunc_05(SCMDelegate cb, CMVec24 *items, int unused);
    bool vfunc_07(int, int);
    bool vfunc_08(int, int, int, int, int, int, int, int, int);
    bool vfunc_13(int, int, int, int, int, int, int, int, int);
    bool vfunc_14(int, int, int, int, int, int, int, int, int);
};
