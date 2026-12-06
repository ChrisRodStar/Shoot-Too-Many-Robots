#pragma once

/* ThrownByRobot: character movement state while thrown by a robot.
 *
 * RTTI evidence: vtable 0x009e84c0 (7 slots).
 * Provenance:
 *   0x00588ca0  slot 2  vfunc_02  no-op taking 1 arg
 *   0x00588cb0  slot 3  vfunc_03  returns true, taking 1 arg
 *   0x00589ab0  slot 6  vfunc_06  queries engine+0x80 via 0x007329c0, invokes
 *                                 slot 3 (+0xc) on result with out, returns out
 */
struct ThrownByRobotQueryResult {
    virtual void slot_00();
    virtual void slot_01();
    virtual void slot_02();
    virtual void slot_03(void *out); /* +0x0c */
};

struct ThrownByRobotSubsystem {
    ThrownByRobotQueryResult *FUN_007329c0(); /* 0x007329c0 */
};

struct ThrownByRobotEngine {
    char pad_00[0x80];
    ThrownByRobotSubsystem *m_subsystem; /* +0x80 */
};

extern "C" ThrownByRobotEngine *g_thrownByRobotEngine; /* 0x00af2418 */

class ThrownByRobot {
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int param1);
    virtual bool vfunc_03(int param1);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void *vfunc_06(void *out, int param2, int param3);
};
