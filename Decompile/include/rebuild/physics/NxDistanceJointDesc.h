#pragma once

#include "rebuild/physics/NxJointDesc.h"

/* NxDistanceJointDesc: PhysX distance joint descriptor.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns checkValid() == 0
 */
class NxDistanceJointDesc : public NxJointDesc {
public:
    virtual ~NxDistanceJointDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid();

private:
    float m_maxDistance;  /* +0x74 */
    float m_minDistance;  /* +0x78 */
    float m_spring;       /* +0x7c */
    float m_damper;       /* +0x80 */
    float m_distance;     /* +0x84 */
    unsigned int m_flags; /* +0x88 */
};
