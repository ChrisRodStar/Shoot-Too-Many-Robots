#pragma once

/* NxJointDesc: a PhysX joint-description base.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is NxJointDesc::vfunc_01
 * and slot 2 is NxJointDesc::vfunc_02.
 */
class NxJointDesc {
public:
    virtual ~NxJointDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid(); /* 0x00747f70 */

private:
    unsigned char m_layout[0x70]; /* +0x04 .. +0x73, proven by derived resets */
};

/* NxFixedJointDesc: a fixed-joint description.
 *
 * RTTI evidence: a 3-slot vtable whose slot 1 is
 * NxFixedJointDesc::vfunc_01, which forwards to NxJointDesc::vfunc_01.
 */
class NxFixedJointDesc : public NxJointDesc {
public:
    virtual void vfunc_01();
};
