#include "rebuild/scaleform/GRefCountNTSImpl.h"

void GRefCountNTSImpl::Release() {
    RefCount -= 1;
    if (RefCount == 0) {
        delete this;
    }
}
