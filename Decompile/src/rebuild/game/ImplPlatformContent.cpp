#include "rebuild/game/ImplPlatformContent.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *ImplPlatformContent::vfunc_00(unsigned int flags)
{
    ImplPlatformContent::~ImplPlatformContent();
    if (flags & 1)
        opDelete(this);
    return this;
}
