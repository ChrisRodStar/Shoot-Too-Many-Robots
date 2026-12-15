/* Rebuilt unit: render/Campfire_FxCameraController.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxCameraController.h"
#include <string.h>

bool Campfire_FxCameraController::vfunc_02(const char *name)
{
    if (strcmp(m_unknown_014Property.GetName(), name) != 0
        && !PropertyNameEquals(&m_unknown_064Property, name)
        && !PropertyNameEquals(&m_unknown_104Property, name)
        && !PropertyNameEquals(&m_unknown_12cProperty, name)
        && !PropertyNameEquals(&m_unknown_154Property, name)
        && !PropertyNameEquals(&m_unknown_17cProperty, name)
        && !PropertyNameEquals(&m_unknown_1a4Property, name)
        && !PropertyNameEquals(&m_unknown_0b4Property, name)) {
        return true;
    }
    return false;
}

/* Returns the FX node type name. */
const char *Campfire_FxCameraController::vfunc_01()
{
    return "CameraController";
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxCameraController::vfunc_04(int)
{
}

/* Returns false taking 2 int arguments. */
bool Campfire_FxCameraController::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxCameraController::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxCameraController::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxCameraController::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxCameraController::vfunc_12(int)
{
}

/* Returns the bool flag stored at offset +0x278. */
bool Campfire_FxCameraController::vfunc_15()
{
    return m_flag_278;
}

struct C005b7880 { void FUN_005b6f20(); void *vfunc_00(int flags); };
void *C005b7880::vfunc_00(int flags) { FUN_005b6f20(); if (flags & 1) ::operator delete(this); return this; }
