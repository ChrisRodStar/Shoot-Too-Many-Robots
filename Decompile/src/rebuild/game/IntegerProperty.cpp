#include "rebuild/game/IntegerProperty.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *IntegerProperty::vfunc_00(unsigned int flags)
{
    IntegerProperty::~IntegerProperty();
    if (flags & 1)
        opDelete(this);
    return this;
}
