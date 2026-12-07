#pragma once

#include "rebuild/scaleform/GRefCountImplCore.h"

/* GFxFunctionHandler: reference-counted Scaleform handler.
 * Provenance: vfunc_00 at 0x00481680 resets vptr 0x9db26c, calls
 * ~GRefCountImplCore (0x005d4a60), then frees through 0x005d4400. */
class GFxFunctionHandler : public GRefCountImplCore {
public:
    virtual ~GFxFunctionHandler();

    static void __stdcall operator delete(void *p);
};
