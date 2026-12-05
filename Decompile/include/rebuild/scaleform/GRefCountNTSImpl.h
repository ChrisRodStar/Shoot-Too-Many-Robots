#pragma once

#include "GRefCountImplCore.h"

// GImage RTTI identifies GRefCountNTSImpl and GRefCountImplCore as bases.
// Release decrements the inherited count at offset 4 and uses vtable slot zero.
class GRefCountNTSImpl : public GRefCountImplCore {
public:
    void Release();
};
