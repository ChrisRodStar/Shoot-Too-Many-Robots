#pragma once

#include "rebuild/game/IntegerProperty.h"

/* Campfire_FxSpawnSolFile: Campfire Sol file spawn FX node.
 *
 * RTTI evidence: 0x009ed16c (15 vtable slots).
 * Provenance:
 *   slot 1   vfunc_01  returns "SpawnSolFile"
 *   slot 2   vfunc_02  compares the property at +0x3c and calls vfunc_14(0)
 *   slot 3   vfunc_03  no-op taking 1 int argument
 *   slot 4   vfunc_04  no-op taking 1 int argument
 *   slot 6   vfunc_06  tail-calls spawnSolFile()
 *   slot 7   vfunc_07  returns false taking 2 int arguments
 *   slot 8   vfunc_08  no-op taking 0 arguments
 *   slot 9   vfunc_09  no-op taking 1 int argument
 *   slot 10  vfunc_10  no-op taking 1 int argument
 *   slot 11  vfunc_11  no-op taking 1 int argument
 *   slot 12  vfunc_12  no-op taking 1 int argument
 *   slot 5   vfunc_05  validates the target and property values, then calls
 *                      applySpawn()
 *   slot 14  vfunc_14  takes 1 int argument (retl $0x4)
 *
 * Layout evidence:
 *   +0x03c IntegerProperty, name-compared by vfunc_02
 *   +0x064 IntegerProperty, integer value read by vfunc_05
 *   +0x08c IntegerProperty, presence-checked by vfunc_05
 *   +0x154 target pointer checked by vfunc_05
 */
class Campfire_FxSpawnSolFile {
public:
    virtual ~Campfire_FxSpawnSolFile();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(const char *name);
    virtual void vfunc_03(int param1);
    virtual void vfunc_04(int param1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int param1, int param2);
    virtual void vfunc_08();
    virtual void vfunc_09(int param1);
    virtual void vfunc_10(int param1);
    virtual void vfunc_11(int param1);
    virtual void vfunc_12(int param1);
    virtual void vfunc_13();
    virtual void vfunc_14(int param1);

    void spawnSolFile();
    void applySpawn();

    unsigned char m_unknown_004[0x38];         /* +0x004..+0x03b */
    IntegerProperty m_valueProperty;           /* +0x03c */
    IntegerProperty m_unknown_064Property;     /* +0x064 */
    IntegerProperty m_unknown_08cProperty;     /* +0x08c */
    unsigned char m_unknown_0b4[0xa0];         /* +0x0b4..+0x153 */
    void *m_unknown_154;                       /* +0x154 */
};
