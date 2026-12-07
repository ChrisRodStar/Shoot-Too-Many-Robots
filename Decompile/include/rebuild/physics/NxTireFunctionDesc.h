#pragma once

/* NxTireFunctionDesc: PhysX tire function descriptor.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns checkValid() == 0
 */
class NxTireFunctionDesc {
public:
    virtual ~NxTireFunctionDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid();

    float m_field_004;  /* +0x004 */
    float m_field_008;  /* +0x008 */
    float m_field_00c;  /* +0x00c */
    float m_field_010;  /* +0x010 */
    float m_field_014;  /* +0x014 */
};
