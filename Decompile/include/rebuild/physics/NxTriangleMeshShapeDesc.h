#pragma once

#include "rebuild/physics/NxShapeDesc.h"

/* NxTriangleMeshShapeDesc: a triangle-mesh shape description.
 *
 * Proven bodies
 *   0x0073d820 vfunc_01  calls NxShapeDesc::vfunc_01, then zeroes dwords at
 *               this+0x6c, this+0x70, and this+0x74.
 *   0x00740ad0 vfunc_02  if this+0x6c is 0 returns false (1 == 0), otherwise
 *               calls 0x0073d720, multiplies by 3, and returns whether 0.
 */
class NxTriangleMeshShapeDesc : public NxShapeDesc {
public:
    virtual void vfunc_01();
    virtual int vfunc_02();

    int FUN_0073d720();

private:
    int m_field6c;  // offset 0x6c
    int m_field70;  // offset 0x70
    int m_field74;  // offset 0x74
};
