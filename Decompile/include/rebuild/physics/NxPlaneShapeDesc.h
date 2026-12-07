#pragma once

#include "rebuild/physics/NxShapeDesc.h"

/* NxPlaneShapeDesc: a plane shape description.
 *
 * Proven bodies
 *   0x0073d7e0 vfunc_01  calls NxShapeDesc::vfunc_01, then sets floats at
 *               this+0x6c and this+0x74 to 0.0f, and floats at this+0x70 and
 *               this+0x78 to 1.0f.
 *   0x007409b0 vfunc_02  calls 0x00740960 and returns whether its result is zero.
 */
class NxPlaneShapeDesc : public NxShapeDesc {
public:
    virtual void vfunc_01();
    virtual int vfunc_02();

    int FUN_00740960();

private:
    float m_field6c;  // offset 0x6c
    float m_field70;  // offset 0x70
    float m_field74;  // offset 0x74
    float m_field78;  // offset 0x78
};
