#include "rebuild/render/BaseTexture.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *BaseTexture::vfunc_02(unsigned int flags)
{
    BaseTexture::~BaseTexture();
    if (flags & 1)
        opDelete(this);
    return this;
}
