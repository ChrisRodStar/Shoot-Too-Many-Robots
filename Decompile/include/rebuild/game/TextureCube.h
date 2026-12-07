#pragma once

/* Base whose virtual destructor (0x005d26d0) runs from this class. */
class TextureCubeBase {
public:
    virtual ~TextureCubeBase();
    virtual void vfunc_01();
};

/* TextureCube: cubemap texture resource interface.
 *
 * RTTI evidence: 6 vtable slots.
 * Provenance:
 *   slot 3  vfunc_03  returns constant texture type id 2
 */
class TextureCube : public TextureCubeBase {
public:
    virtual ~TextureCube();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
};
