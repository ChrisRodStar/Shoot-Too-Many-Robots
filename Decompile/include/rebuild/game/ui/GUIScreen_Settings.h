#pragma once

/* GUIScreen_Settings: a settings screen.
 *
 * RTTI evidence
 *   0x009de4bc  GUIScreen_Settings vtable; slot 0 is
 *               GUIScreen_Settings::vfunc_00 at 0x004da2a0.
 *
 * Proven body
 *   0x004da2a0 vfunc_00  scalar deleting destructor: calls the class
 *               destructor at 0x004d91a0, then frees this when flags & 1.
 */
class GUIScreen_Settings {
public:
    virtual ~GUIScreen_Settings();
    virtual void *vfunc_00(unsigned int flags);
};
