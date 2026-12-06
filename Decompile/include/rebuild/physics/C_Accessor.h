#pragma once

/* C_Accessor: COLLADA DOM accessor node.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 0  vfunc_00  scalar deleting destructor
 *   slot 1  vfunc_01  returns accessor element-type constant 11 (0x0b)
 */
class C_Accessor {
public:
    virtual ~C_Accessor();
    virtual void *vfunc_00(unsigned char flags);
    virtual int vfunc_01();
    virtual void vfunc_02();
};
