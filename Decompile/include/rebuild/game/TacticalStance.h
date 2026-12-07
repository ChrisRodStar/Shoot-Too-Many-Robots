#pragma once

class TacticalStanceOwner {
public:
    void EnterStance();
    void ExitStance();
};

/* TacticalStance: tactical stance movement state.
 *
 * Proven bodies
 *   0x00588b70 vfunc_02  calls m_owner->EnterStance() (0x4882c0).
 *   0x00588b80 vfunc_03  calls m_owner->ExitStance() (0x488340) and returns true.
 */
class TacticalStance {
public:
    virtual ~TacticalStance() {}
    virtual void vfunc_01() {}
    virtual void vfunc_02(int arg);
    virtual bool vfunc_03(int arg);

private:
    int m_field04;                 // offset 0x04
    TacticalStanceOwner *m_owner;  // offset 0x08
};
