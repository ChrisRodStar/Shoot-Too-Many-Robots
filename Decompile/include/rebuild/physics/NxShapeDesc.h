#pragma once

/* NxShapeDesc: PhysX shape descriptor base class.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns checkValid() == 0
 */
class NxShapeDesc {
public:
    virtual ~NxShapeDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid();

private:
    unsigned char m_layout[0x68]; /* +0x04 .. +0x6b, proven by derived resets */
};
