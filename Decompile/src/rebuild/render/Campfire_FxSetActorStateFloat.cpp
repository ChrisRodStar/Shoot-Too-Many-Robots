/* Rebuilt unit: render/Campfire_FxSetActorStateFloat.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxSetActorStateFloat.h"

/* Returns the FX node type name. */
const char *Campfire_FxSetActorStateFloat::vfunc_01()
{
    return "SetActorStateFloat";
}

/* Resets the state to 3 and clears the pending value. */
void Campfire_FxSetActorStateFloat::vfunc_17()
{
    m_state = 3;
    m_pending = 0.0f;
}
