#include "rebuild/game/Mesh.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *Mesh::vfunc_02(unsigned int flags)
{
    Mesh::~Mesh();
    if (flags & 1)
        opDelete(this);
    return this;
}
