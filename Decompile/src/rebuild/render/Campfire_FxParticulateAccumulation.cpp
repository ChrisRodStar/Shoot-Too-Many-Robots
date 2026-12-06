/* Rebuilt unit: render/Campfire_FxParticulateAccumulation.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxParticulateAccumulation.h"

/* Returns the FX node type name. */
const char *Campfire_FxParticulateAccumulation::vfunc_01()
{
    return "ParticulateAccumulation";
}

/* Applies particulate accumulation settings and returns true. */
bool Campfire_FxParticulateAccumulation::vfunc_02(int)
{
    applyAccumulation();
    return true;
}

/* Applies particulate accumulation settings. */
void Campfire_FxParticulateAccumulation::vfunc_03(int)
{
    applyAccumulation();
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxParticulateAccumulation::vfunc_04(int)
{
}

/* Applies particulate accumulation settings. */
void Campfire_FxParticulateAccumulation::vfunc_05()
{
    applyAccumulation();
}

/* Applies particulate accumulation settings. */
void Campfire_FxParticulateAccumulation::vfunc_06()
{
    applyAccumulation();
}

/* Applies particulate accumulation settings and returns false. */
bool Campfire_FxParticulateAccumulation::vfunc_07(int, int)
{
    applyAccumulation();
    return false;
}

/* Applies particulate accumulation settings. */
void Campfire_FxParticulateAccumulation::vfunc_08()
{
    applyAccumulation();
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxParticulateAccumulation::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxParticulateAccumulation::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxParticulateAccumulation::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxParticulateAccumulation::vfunc_12(int)
{
}
