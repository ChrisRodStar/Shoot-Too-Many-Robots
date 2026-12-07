#pragma once

#include "rebuild/scaleform/GRefCountImplCore.h"

/* GFxState: reference-counted Scaleform state object.
 * Provenance: vfunc_00 at 0x00712ee0 resets vptr 0x9d3b08, calls
 * ~GRefCountImplCore (0x005d4a60), then frees through 0x005d4400. */
class GFxState : public GRefCountImplCore {
public:
    virtual ~GFxState();

    static void __stdcall operator delete(void *p);
};
