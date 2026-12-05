#pragma once

#include "rebuild/game/settings/CameraSettings.h"

/* AreaOfEffectDamageSettings: a settings object.
 *
 * RTTI evidence
 *   0x009d10a8  1-slot AreaOfEffectDamageSettings vtable; slot 0 is
 *               AreaOfEffectDamageSettings::vfunc_00 at 0x00441b60.
 *
 * Proven body
 *   0x00441b60 vfunc_00  scalar deleting destructor: calls the SettingsBase
 *               destructor, then frees this when flags & 1.
 */
class AreaOfEffectDamageSettings : public SettingsBase {
public:
    virtual void *vfunc_00(unsigned int flags);
};
