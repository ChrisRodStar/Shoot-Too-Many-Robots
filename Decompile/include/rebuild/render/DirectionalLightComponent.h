#pragma once

/* DirectionalLightComponent: scene directional light component.
 *
 * RTTI evidence: 15-slot primary vtable (plus secondary base vtable).
 * Provenance:
 *   slot 9   vfunc_09  returns pointer to member block at +0x48
 *   slot 10  vfunc_10  returns pointer to member block at +0x88
 *   slot 11  vfunc_11  returns pointer to member block at +0xc8
 */
class DirectionalLightComponent {
public:
    virtual ~DirectionalLightComponent();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void *vfunc_09();
    virtual void *vfunc_10();
    virtual void *vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();

private:
    char pad_04[0x44];
    char m_field_48[0x40];
    char m_field_88[0x40];
    char m_field_c8[0x40];
};
