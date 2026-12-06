/* Rebuilt unit: render/Campfire_FxSetActorStateBase.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxSetActorStateBase.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *Campfire_FxSetActorStateBase::vfunc_00(unsigned char flags)
{
    this->Campfire_FxSetActorStateBase::~Campfire_FxSetActorStateBase();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
