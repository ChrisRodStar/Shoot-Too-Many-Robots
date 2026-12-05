#include "rebuild/game/SaveGame.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *SaveGame::vfunc_00(unsigned int flags)
{
    SaveGame::~SaveGame();
    if (flags & 1)
        opDelete(this);
    return this;
}
