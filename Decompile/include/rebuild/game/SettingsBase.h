#pragma once

/* SettingsMember: polymorphic helper object at +0x4 whose destructor is out
 * of line at 0x008214a0. SettingsBase owns one such member. */
struct SettingsMember {
    virtual ~SettingsMember();
};

/* SettingsBase: base class of the settings objects.
 * Provenance: deleting destructor at 0x00476610 resets vptr 0x9d0ef8,
 * destroys the member at +0x4 (0x008214a0), then operator deletes. */
class SettingsBase {
public:
    virtual ~SettingsBase();

    SettingsMember m_member;        /* +0x004 */
};
