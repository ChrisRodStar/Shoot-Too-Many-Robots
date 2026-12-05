#include "rebuild/render/BaseGraphicsObject.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *BaseGraphicsObject::vfunc_02(unsigned int flags)
{
    BaseGraphicsObject::~BaseGraphicsObject();
    if (flags & 1)
        opDelete(this);
    return this;
}
