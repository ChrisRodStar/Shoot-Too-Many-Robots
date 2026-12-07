#pragma once

#include "rebuild/physics/NxShapeDesc.h"

/* NxCapsuleShapeDesc: a capsule shape description.
 *
 * Proven bodies
 *   0x0073d7c0 vfunc_01  calls NxShapeDesc::vfunc_01, then sets floats at
 *               this+0x6c and this+0x70 to 1.0f, and dword at this+0x74 to 0.
 *   0x007408f0 vfunc_02  calls 0x00740860 and returns whether its result is zero.
 */
class NxCapsuleShapeDesc : public NxShapeDesc {
public:
    virtual void vfunc_01();
    virtual int vfunc_02();

    int FUN_00740860();

private:
    float m_field6c;  // offset 0x6c
    float m_field70;  // offset 0x70
    int m_field74;    // offset 0x74
};
