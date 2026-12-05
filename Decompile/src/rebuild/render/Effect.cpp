/* Rebuilt unit: render/Effect.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Effect.h"

void Effect::vfunc_00()
{
    D3DXEffectResource *effect = m_d3dxEffect;
    if (effect)
        effect->lpVtbl->OnLostDevice(effect);
}

void Effect::vfunc_01()
{
    D3DXEffectResource *effect = m_d3dxEffect;
    if (effect)
        effect->lpVtbl->OnResetDevice(effect);
}
