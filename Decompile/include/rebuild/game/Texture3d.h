#pragma once

/* Texture3d: 3D texture resource interface.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 6  vfunc_06  returns 32-bit int member at +0x2c
 */
class Texture3d {
public:
    virtual ~Texture3d();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();

private:
    char pad_04[0x28];
    int m_field_2c;
};
