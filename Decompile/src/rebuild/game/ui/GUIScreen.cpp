#include "rebuild/game/ui/GUIScreen.h"

/* Clears the byte at this+0x22. */
void GUIScreen::vfunc_03()
{
    m_field22 = 0;
}

/* Sets the byte at this+0x22. */
void GUIScreen::vfunc_04()
{
    m_field22 = 1;
}
