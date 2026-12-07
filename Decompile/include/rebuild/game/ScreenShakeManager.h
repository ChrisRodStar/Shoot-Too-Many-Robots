#pragma once

/* ScreenShakeManager: screen shake controller base.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 1  vfunc_01  sets m_enabled (+0x04) to true
 *   slot 2  vfunc_02  sets m_enabled (+0x04) to false
 *   slot 6  vfunc_06  no-op taking 2 args
 */
class ScreenShakeManager {
public:
    virtual ~ScreenShakeManager();
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int param1, int param2);

private:
    bool m_enabled; /* +0x04 */
};
