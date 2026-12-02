#pragma once

/* SteamPlatformContent: the Steam platform content backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI primary vtable, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x007ab760 vfunc_00   scalar deleting destructor; base dtor then delete
 */

/* The abstract base subobject at +0x00 (vtable 0x009eda3c, dtor 0x005cb050);
 * only its destructor is needed to reproduce the derived scalar deleting
 * destructor. Local helper type. */
class SteamPlatformContentBase {
 public:
    virtual ~SteamPlatformContentBase();
};

class SteamPlatformContent : public SteamPlatformContentBase {
 public:
    virtual ~SteamPlatformContent();

    virtual void vfunc_01();   /* slot 1 */
    virtual void vfunc_02();   /* slot 2 */
};
