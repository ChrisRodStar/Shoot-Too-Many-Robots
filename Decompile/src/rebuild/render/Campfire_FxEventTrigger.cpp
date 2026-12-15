/* Rebuilt unit: render/Campfire_FxEventTrigger.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxEventTrigger.h"
#include <string.h>

/* Returns the FX node type name. */
const char *Campfire_FxEventTrigger::vfunc_01()
{
    return "EventTrigger";
}

bool Campfire_FxEventTrigger::vfunc_02(const char *name)
{
    if (strcmp(m_property.GetName(), name) == 0) {
        vfunc_13();
    }
    return false;
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxEventTrigger::vfunc_03(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxEventTrigger::vfunc_04(int)
{
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxEventTrigger::vfunc_06()
{
}

/* Returns false taking 2 int arguments. */
bool Campfire_FxEventTrigger::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxEventTrigger::vfunc_08()
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxEventTrigger::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxEventTrigger::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxEventTrigger::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxEventTrigger::vfunc_12(int)
{
}

struct C005bcc20 { void FUN_005bc890(); void *vfunc_00(int flags); };
void *C005bcc20::vfunc_00(int flags) { FUN_005bc890(); if (flags & 1) ::operator delete(this); return this; }
