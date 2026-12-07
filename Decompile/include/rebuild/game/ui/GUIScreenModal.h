#pragma once

/* GUIScreenModal: modal UI dialog screen.
 *
 * RTTI evidence: 28 vtable slots.
 * Provenance:
 *   slot 21  vfunc_21  no-op taking 2 int arguments
 */
class GUIScreenModal {
public:
    virtual ~GUIScreenModal();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual bool vfunc_10();
    virtual bool vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual int vfunc_20();
    virtual void vfunc_21(int param1, int param2);
    virtual int *vfunc_22(int *out);
    virtual void vfunc_23();
    virtual void vfunc_24(int value);
    virtual int *vfunc_25(int *out);
    virtual void vfunc_26();
    virtual void vfunc_27();

    unsigned char m_pad_004[0x1c];      /* +0x004..+0x01f */
    bool m_flag_020;                    /* +0x020 */
    bool m_flag_021;                    /* +0x021 */
    unsigned char m_pad_022[0x1e];      /* +0x022..+0x03f */
    int m_value_040;                    /* +0x040 */
    unsigned char m_pad_044[0x1c];      /* +0x044..+0x05f */
    int m_value_060;                    /* +0x060 */
    unsigned char m_pad_064[0x38];      /* +0x064..+0x09b */
    int m_value_09c;                    /* +0x09c */
};
