#include "rebuild/game/OilPoolConfig.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *OilPoolConfig::vfunc_00(unsigned int flags)
{
    OilPoolConfig::~OilPoolConfig();
    if (flags & 1)
        opDelete(this);
    return this;
}
