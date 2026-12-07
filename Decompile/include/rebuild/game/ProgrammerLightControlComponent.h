#pragma once

/* ProgrammerLightControlComponent: scripted programmer light control component.
 *
 * RTTI evidence: 15 vtable slots.
 * Provenance:
 *   slot 8  vfunc_08  sets bool flag m_field_25 at +0x25 to true
 */
struct ProgrammerLightControlComponentBase {
    virtual ~ProgrammerLightControlComponentBase();
};

class ProgrammerLightControlComponent : public ProgrammerLightControlComponentBase {
public:
    virtual ~ProgrammerLightControlComponent();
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

private:
    char pad_04[0x21];
    bool m_field_25;
};
