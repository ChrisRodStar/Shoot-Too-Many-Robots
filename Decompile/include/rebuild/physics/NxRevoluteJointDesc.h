#pragma once

/* NxRevoluteJointDesc: a PhysX revolute-joint description.
 *
 * RTTI evidence
 *   0x00a45754  3-slot NxRevoluteJointDesc vtable; slot 2 is
 *               NxRevoluteJointDesc::vfunc_02 at 0x008c8c60.
 *
 * Proven body
 *   0x008c8c60 vfunc_02  calls the validation helper at this+0xa4/a8/90
 *               and returns true only when the helper reports zero.
 */
class NxRevoluteJointDesc {
public:
    virtual bool vfunc_02();

    int FUN_008c8580();
};
