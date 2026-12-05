#pragma once

/* NxBoxShapeDesc: PhysX box-shape descriptor.
 *
 * RTTI evidence: vtable 0x00a02470 (3 slots).
 * Provenance:
 *   0x0073d7a0  slot 1  vfunc_01  calls base setToDefault (0x0073d6b0),
 *                                 zeroes dimensions at +0x6c..+0x74
 *   0x007407d0  slot 2  vfunc_02  returns checkValid (0x00740760) == 0
 */
class NxBoxShapeDesc {
public:
    virtual ~NxBoxShapeDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    void setBaseDefaults();    /* 0x0073d6b0 */
    unsigned int checkValid(); /* 0x00740760 */

private:
    char pad_04[0x68];
    float m_dimX; /* +0x6c */
    float m_dimY; /* +0x70 */
    float m_dimZ; /* +0x74 */
};
