/* Rebuilt unit: render/Campfire_FxColorCorrection.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxColorCorrection.h"

#include <string.h>

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *Campfire_FxColorCorrection::vfunc_00(unsigned int flags)
{
    this->Campfire_FxColorCorrection::~Campfire_FxColorCorrection();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}

/* Releases the node's color correction when it is still active. */
Campfire_FxColorCorrection::~Campfire_FxColorCorrection()
{
    if (m_pColorCorrection && ((m_pColorCorrection->m_flags >> 3) & 1)) {
        DAT_00af2418->m_pManager->SetColorCorrection(g_campfire_colorKey,
                                                      g_campfire_defaultColor);
    }
}

/* Returns the FX node type name. */
const char *Campfire_FxColorCorrection::vfunc_01()
{
    return "ColorCorrection";
}

/* Applies the color correction selected by the node's property name. */
bool Campfire_FxColorCorrection::vfunc_02(const char *name)
{
    if (strcmp(m_nameProperty.GetName(), name) == 0) {
        updateColorCorrection();
        return true;
    }
    if (PropertyNameEquals(&m_valueProperty, name)) {
        applyColorCorrection();
        return true;
    }
    return false;
}

/* Applies color correction settings. */
void Campfire_FxColorCorrection::vfunc_03(int)
{
    applyColorCorrection();
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxColorCorrection::vfunc_04(int)
{
}

/* Updates the color correction from the node's property values. */
void Campfire_FxColorCorrection::vfunc_05()
{
    updateColorCorrection();
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxColorCorrection::vfunc_06()
{
}

/* Returns false taking 2 int arguments. */
bool Campfire_FxColorCorrection::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxColorCorrection::vfunc_08()
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxColorCorrection::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxColorCorrection::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxColorCorrection::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxColorCorrection::vfunc_12(int)
{
}
