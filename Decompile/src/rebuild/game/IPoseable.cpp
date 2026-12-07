/* Rebuilt unit: game/IPoseable.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/IPoseable.h"

/* Virtual destructor body; the compiler also emits the scalar deleting
 * destructor at slot 0 of the retail vtable. */
IPoseable::~IPoseable() {}

/* Returns default zero weight for poseable query. */
float IPoseable::vfunc_08(int param1)
{
    (void)param1;
    return 0.0f;
}

/* Returns shared interface descriptor address. */
void *IPoseable::vfunc_09()
{
    return &g_iposeable_acdff0;
}
