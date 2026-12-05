#include "rebuild/game/SceneManager.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *SceneManager::vfunc_00(unsigned int flags)
{
    SceneManager::~SceneManager();
    if (flags & 1)
        opDelete(this);
    return this;
}
