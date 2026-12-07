#pragma once

#include "rebuild/scaleform/GRefCountImpl.h"

class GFxLoaderStates {
public:
    virtual ~GFxLoaderStates() {}
};

/* GFxLoader: Scaleform loader.
 *
 * Proven bodies
 *   0x006a2cc0 ~GFxLoader  releases m_pImpl (0x4) and m_pStrong (0x8) if
 *                          non-null, then resets vptr to GFxLoaderStates.
 */
class GFxLoader : public GFxLoaderStates {
public:
    virtual ~GFxLoader();

private:
    GRefCountImpl *m_pImpl;    // offset 0x04
    GRefCountImpl *m_pStrong;  // offset 0x08
};
