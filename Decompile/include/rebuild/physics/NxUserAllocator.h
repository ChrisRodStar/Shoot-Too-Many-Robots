#pragma once

/* NxUserAllocator: PhysX user memory allocator interface.
 *
 * RTTI evidence: 8 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  delegates allocation request to slot 3 (vfunc_03)
 *   slot 3  vfunc_03  called by vfunc_02 via vtable slot +0x0c
 */
class NxUserAllocator {
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void *vfunc_02(void *p1, int p2);
    virtual void *vfunc_03(void *p1);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual ~NxUserAllocator();
};
