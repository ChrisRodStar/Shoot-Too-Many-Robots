/* Rebuilt unit: game/ScreenShakeManager.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/ScreenShakeManager.h"

/* Virtual destructor body; the compiler also emits the scalar deleting
 * destructor at slot 0 of the retail vtable. */
ScreenShakeManager::~ScreenShakeManager() {}

/* Enables screen shake processing. */
void ScreenShakeManager::vfunc_01()
{
    m_enabled = true;
}

/* Disables screen shake processing. */
void ScreenShakeManager::vfunc_02()
{
    m_enabled = false;
}

/* No-op screen shake callback taking two arguments. */
void ScreenShakeManager::vfunc_06(int param1, int param2)
{
    (void)param1;
    (void)param2;
}
