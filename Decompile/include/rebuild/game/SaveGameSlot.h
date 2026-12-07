#pragma once

#include "rebuild/game/SaveGame.h"

/* SaveGameSlot: save slot metadata descriptor.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns constant 0
 *   slot 3  vfunc_03  returns constant 0x12
 *   slot 4  vfunc_04  returns constant 0x12
 */
class SaveGameSlot : public SaveGame {
public:
    virtual ~SaveGameSlot();
    virtual void vfunc_01();
    virtual int vfunc_02();
    virtual int vfunc_03();
    virtual int vfunc_04();
    virtual const unsigned char *vfunc_05(unsigned int *size);
    virtual int vfunc_06(unsigned long long size);
};
