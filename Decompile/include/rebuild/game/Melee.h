#pragma once

/* Melee: character/entity melee attack state.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  no-op taking 1 arg
 *   slot 3  vfunc_03  returns true, taking 1 arg
 *   slot 6  vfunc_06  writes zero vector if m_owner->field_5d != 0, otherwise queries
 *                     engine+0x80->FUN_007329c0()->slot_03(out); returns out
 */
struct MeleeVec3 {
    float x;
    float y;
    float z;
};

struct MeleeOwner {
    char pad_00[0x5d];
    unsigned char field_5d; /* +0x5d */
};

struct MeleeQueryResult {
    virtual void slot_00();
    virtual void slot_01();
    virtual void slot_02();
    virtual void slot_03(MeleeVec3 *out); /* +0x0c */
};

struct MeleeSubsystem {
    MeleeQueryResult *FUN_007329c0();
};

struct MeleeEngine {
    char pad_00[0x80];
    MeleeSubsystem *m_subsystem; /* +0x80 */
};

extern "C" MeleeVec3 g_meleeZeroVec;
extern "C" MeleeEngine *g_meleeEngine;

class Melee {
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int param1);
    virtual bool vfunc_03(int param1);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual MeleeVec3 *vfunc_06(MeleeVec3 *out, int param2, int param3);

private:
    char pad_04[4];
    MeleeOwner *m_owner; /* +0x08 */
};
