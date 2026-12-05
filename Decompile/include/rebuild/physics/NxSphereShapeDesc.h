#pragma once

/* NxShapeDesc: PhysX shape-description base.
 *
 * RTTI evidence
 *   0x00a0244c  3-slot NxShapeDesc vtable; slot 1 is NxShapeDesc::vfunc_01
 *               at 0x0073d6b0.
 */
class NxShapeDesc {
public:
    virtual void vfunc_01();
    virtual int vfunc_02();

private:
    unsigned char m_unknown08[0x68];  // bytes 0x08..0x6b, unproven
};

/* NxSphereShapeDesc: a sphere shape description.
 *
 * RTTI evidence
 *   0x00a024a0  3-slot NxSphereShapeDesc vtable; slots 1 and 2 are
 *               NxSphereShapeDesc::vfunc_01 (0x0073d810) and vfunc_02
 *               (0x00740a60).
 *
 * Proven bodies
 *   0x0073d810 vfunc_01  calls NxShapeDesc::vfunc_01, then sets the float
 *               at this+0x6c to 1.0f.
 *   0x00740a60 vfunc_02  calls the helper at this+0x6c and returns whether
 *               its result is zero.
 */
class NxSphereShapeDesc : public NxShapeDesc {
public:
    virtual void vfunc_01();
    virtual int vfunc_02();

    int FUN_00740a10();

private:
    float m_field6c;  // offset 0x6c
};
