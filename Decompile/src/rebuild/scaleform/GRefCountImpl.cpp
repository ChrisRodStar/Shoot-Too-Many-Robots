#include "rebuild/scaleform/GRefCountImpl.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* count, long delta);

void GRefCountImpl::Release() {
    const long remaining = InterlockedExchangeAdd(&RefCount, -1) - 1;
    if (remaining == 0) {
        delete this;
    }
}

void GRefCountImpl::AddRef() {
    InterlockedExchangeAdd(&RefCount, 1);
}
