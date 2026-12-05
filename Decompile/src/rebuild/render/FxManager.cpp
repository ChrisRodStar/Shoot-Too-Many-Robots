#include "rebuild/render/FxManager.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *FxManager::vfunc_00(unsigned int flags)
{
    FxManager::~FxManager();
    if (flags & 1)
        opDelete(this);
    return this;
}
