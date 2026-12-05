/* Rebuilt unit: scaleform/GUIManagerD3D9.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GUIManagerD3D9.h"

/* Tail-calls the render device's slot 48 (+0xc0). */
void GUIManagerD3D9::vfunc_10()
{
    m_pDevice->slot_48();
}

/* slot 12: toggles the byte at +0x45. */
void GUIManagerD3D9::vfunc_12()
{
    m_unknown_045 = (m_unknown_045 == 0);
}
