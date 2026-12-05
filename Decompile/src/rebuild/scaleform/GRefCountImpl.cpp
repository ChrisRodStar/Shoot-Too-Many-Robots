#include "rebuild/scaleform/GRefCountImpl.h"

#include <windows.h>

void GRefCountImpl::Release() {
    const long remaining = InterlockedExchangeAdd(&RefCount, -1) - 1;
    if (remaining == 0) {
        delete this;
    }
}

void GRefCountImpl::AddRef() {
    InterlockedExchangeAdd(&RefCount, 1);
}
