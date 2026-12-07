#pragma once

#include "rebuild/scaleform/GRefCountImplCore.h"

/* FxDelegateHandler: reference-counted Scaleform handler.
 * Provenance: vfunc_00 at 0x0059bc60 resets vptr 0x9e8f24, calls
 * ~GRefCountImplCore (0x005d4a60), then frees through 0x005d4400. */
class FxDelegateHandler : public GRefCountImplCore {
public:
    virtual ~FxDelegateHandler();

    static void __stdcall operator delete(void *p);
};
