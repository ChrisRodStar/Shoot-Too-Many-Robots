#pragma once

#include "rebuild/game/Player.h"

/* ComboInfo: the combo-point/level tracker owned by a player.
 *
 * The image has no PDB and no RTTI vtable for this class, so the layout is
 * proven only from the retail bodies and the constructor. `m_fieldXX` means
 * the offset is proven but the meaning is not yet; rename when a body shows it.
 *
 * Layout provenance (offset -> proving retail body)
 *   0x004edae0 constructor          0x00 level cap; 0x04/0x08 required-point
 *                                  array begin/end; 0x0c/0x18/0x24 unclassified
 *                                  pointer slots; 0x10/0x14 decay-rate array;
 *                                  0x1c/0x20 delay array; 0x28/0x2c/0x30/0x34
 *                                  floats; 0x38 level; 0x3c/0x40 sound-event
 *                                  arrays; 0x44/0x48 32-byte sound objects;
 *                                  0x158/0x159 flags; 0x15a/0x15c ushorts;
 *                                  0x160/0x168 ints; 0x164/0x16c floats
 *   0x004ed9d0 AddComboPoints       this+0x34 points, this+0x38 level,
 *                                  this+0x138 format buffer
 *   0x004ecfb0 DecrementComboLevel  this+0x38 level, this+0x48 down-sound array,
 *                                  this+0x159 flag, this+0x168/0x16c threshold
 *   0x004ed090 IncrementComboLevel  this+0x38 level, this+0x44 up-sound array,
 *                                  this+0x160/0x164 threshold
 *   0x004ece10 FUN_004ece10         this+0x15a/0x15c ushort ids
 *   0x004ecf40 FUN_004ecf40         this+0x04/0x08 required-point array,
 *                                  this+0x38 level
 */

class ComboInfoCallees {
 public:
    bool FUN_00717710();
    void FUN_00717c90(const char *s, char *buf, Player16B data);
    void FUN_00446c00(const char *s, char *buf, int *param, Player16B data);
};

class ComboInfoGlobalHolder {
 public:
    char m_pad00[0x2a4];           // +0x00 .. +0x2a3
    void *m_field2a4;              // +0x2a4
};

class ComboInfoSoundManager {
 public:
    void FUN_004a93b0(int a, int b);
};

class ComboInfo {
 public:
    unsigned int m_levelCap;       // +0x00
    void *m_requiredBegin;         // +0x04 (12-byte entries)
    void *m_requiredEnd;           // +0x08
    void *m_field0c;               // +0x0c
    void *m_decayBegin;            // +0x10
    void *m_decayEnd;              // +0x14
    void *m_field18;               // +0x18
    void *m_delayBegin;            // +0x1c
    void *m_delayEnd;              // +0x20
    void *m_field24;               // +0x24
    float m_field28;               // +0x28
    float m_field2c;               // +0x2c
    float m_field30;               // +0x30
    float m_points;                // +0x34
    unsigned int m_level;          // +0x38
    void *m_levelUpEventIds;       // +0x3c
    void *m_levelDownEventIds;     // +0x40
    PlayerSound3D *m_levelUpSounds;   // +0x44
    PlayerSound3D *m_levelDownSounds; // +0x48
    char m_pad4c[0xec];            // +0x4c .. +0x137
    char m_field138[0x20];         // +0x138
    bool m_field158;               // +0x158
    bool m_field159;               // +0x159
    unsigned short m_field15a;     // +0x15a
    unsigned short m_field15c;     // +0x15c
    unsigned int m_field160;       // +0x160
    float m_field164;              // +0x164
    unsigned int m_field168;       // +0x168
    float m_field16c;              // +0x16c

    void AddComboPoints(int points);
    void DecrementComboLevel();
    void IncrementComboLevel();
    float FUN_004ecf40();
    void FUN_004ece10(float value);
};
