#pragma once

/* GameComponent: base gameplay component attached to actors.
 *
 * RTTI evidence: 24 vtable slots.
 * Provenance:
 *   slot 4   vfunc_04  sets bool flag m_field_24 at +0x24 to true
 *   slot 16  vfunc_16  no-op virtual method taking 7 dword arguments
 *   slot 23  vfunc_23  returns constant float 0.1f
 */
struct GameComponentBase {
    virtual ~GameComponentBase();
    char m_pad[0x20];
};

class GameComponent : public GameComponentBase {
public:
    virtual ~GameComponent();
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
    virtual void vfunc_16(int param1, int param2, int param3, int param4, int param5, int param6, int param7);
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual float vfunc_23();

private:
    bool m_field_24;
};
