#pragma once

/* ControllerVibrationManager: controller rumble manager base.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 1  vfunc_01  sets m_enabled (+0x04) to true
 *   slot 2  vfunc_02  sets m_enabled (+0x04) to false
 *   slot 3  vfunc_03  writes zero left/right motor values to out[0..1]
 */
class ControllerVibrationManager {
public:
    virtual ~ControllerVibrationManager();
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int param1, float *out);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();

private:
    bool m_enabled; /* +0x04 */
};
