#pragma once

/* ChangeLevelEventComponent: level transition event component.
 *
 * RTTI evidence: 17 vtable slots.
 * Provenance:
 *   slot 0   vfunc_00  scalar deleting destructor: base dtor then conditional operator delete
 *   slot 16  vfunc_16  copies float +0x58 to +0x5c and stores global timer float into +0x60
 */
class ChangeLevelEventComponent {
public:
    ~ChangeLevelEventComponent();
    virtual ChangeLevelEventComponent *vfunc_00(unsigned char flags);
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();

    unsigned char pad_04[0x21];                 /* +0x04..+0x24 */
    bool field_25;                              /* +0x25 */
    unsigned char pad_26[0x32];                 /* +0x26..+0x57 */
    float field_58;
    float field_5c;
    float field_60;
};
