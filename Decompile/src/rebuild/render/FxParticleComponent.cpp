/* Rebuilt unit: render/FxParticleComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/FxParticleComponent.h"

/* Invokes fxHelper with flag 1. */
void FxParticleComponent::vfunc_21(int param1)
{
    fxHelper(param1, 1);
}


bool FxParticleComponent::vfunc_23()
{
    return m_unknown_03c != m_unknown_040;
}

void FxParticleComponent::vfunc_24(unsigned char value)
{
    if (m_unknown_03a != value) {
        m_unknown_03a = value;
    }
}
