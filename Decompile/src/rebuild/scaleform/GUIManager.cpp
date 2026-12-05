#include "rebuild/scaleform/GUIManager.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *GUIManager::vfunc_00(unsigned int flags)
{
    GUIManager::~GUIManager();
    if (flags & 1)
        opDelete(this);
    return this;
}
