#pragma once

#include "rebuild/game/SettingsBase.h"

/* CSVTableValue.
 * Provenance: deleting destructor at 0x00835340 resets vptr 0xa1f6f4,
 * destroys the member at +0xc (0x008214a0), then operator deletes. */
class CSVTableValue {
public:
    virtual ~CSVTableValue();

    unsigned char m_pad_004[8];     /* +0x004..+0x00b */
    SettingsMember m_member;        /* +0x00c */
};
