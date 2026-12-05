#pragma once

#include "GRefCountImplCore.h"

// Scaleform RTTI identifies GRefCountImpl and GRefCountImplCore as bases of FxDelegate.
// Release and AddRef access the inherited count at offset 4.
class GRefCountImpl : public GRefCountImplCore {
public:
    GRefCountImpl() { RefCount = 1; }

    void AddRef();
    void Release();
};
