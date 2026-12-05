#pragma once

/* SettingsBase: the common settings base with a virtual destructor.
 *
 * RTTI evidence
 *   0x009d0ef8  1-slot SettingsBase vtable; slot 0 is the deleting
 *               destructor at 0x00476610, which calls the non-deleting
 *               destructor at 0x0044cac0.
 */
class SettingsBase {
public:
    virtual ~SettingsBase();
};

/* CameraSettings: a settings object.
 *
 * RTTI evidence
 *   0x009d0f64  1-slot CameraSettings vtable; slot 0 is
 *               CameraSettings::vfunc_00 at 0x004404a0.
 *
 * Proven body
 *   0x004404a0 vfunc_00  scalar deleting destructor: calls the SettingsBase
 *               destructor, then frees this when flags & 1.
 */
class CameraSettings : public SettingsBase {
public:
    virtual void *vfunc_00(unsigned int flags);
};
