/* Rebuilt unit: render/Campfire_FxFog.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxFog.h"

/* Returns the FX node type name. */
const char *Campfire_FxFog::vfunc_01()
{
    return "Fog";
}

/* Applies fog settings and returns true. */
bool Campfire_FxFog::vfunc_02(int)
{
    applyFog();
    return true;
}

/* Applies fog settings. */
void Campfire_FxFog::vfunc_03(int)
{
    applyFog();
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxFog::vfunc_04(int)
{
}

/* Applies fog settings. */
void Campfire_FxFog::vfunc_05()
{
    applyFog();
}

/* Applies fog settings. */
void Campfire_FxFog::vfunc_06()
{
    applyFog();
}

/* Returns false taking 2 int arguments. */
bool Campfire_FxFog::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxFog::vfunc_08()
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxFog::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxFog::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxFog::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxFog::vfunc_12(int)
{
}
