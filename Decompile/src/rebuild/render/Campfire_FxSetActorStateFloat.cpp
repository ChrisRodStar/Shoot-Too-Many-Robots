/* Rebuilt unit: render/Campfire_FxSetActorStateFloat.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxSetActorStateFloat.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *Campfire_FxSetActorStateFloat::vfunc_00(unsigned char flags)
{
    this->Campfire_FxSetActorStateFloat::~Campfire_FxSetActorStateFloat();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}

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

/* Resolves the state from the node properties and forwards it to the target.
 * A truthy m_unknown_0bc selects the direct state store, whose float result
 * becomes the pending value; the state+value call then applies the blend.
 */
void Campfire_FxSetActorStateFloat::vfunc_15(FxActorStateTarget *target)
{
    if (!m_unknown_0c4Property.IsSet()) {
        return;
    }
    m_state = m_unknown_08cProperty.GetInt(0);
    float value = m_unknown_0c4Property.GetFloat(0.0f);
    if (m_unknown_0bc) {
        m_pending = target->setState(m_state);
    } else {
        m_pending = 0.0f;
    }
    target->setStateFloat(m_state, value);
}

/* Forwards the pending state through the target actor's state slot, then
 * clears it.
 */
void Campfire_FxSetActorStateFloat::vfunc_16(FxActorStateTarget *target)
{
    target->setStateFloat(m_state, m_pending);
    m_pending = 0.0f;
}
