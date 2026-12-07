#pragma once

/* FxScreenShake: screen-shake FX controller.
 *
 * Layout evidence: byte flag at +0xb5 (vfunc_05/06/13) and byte value at
 * +0xb4 (vfunc_09). Slot bodies: vfunc_01 returns "ScreenShake".
 */
class FxScreenShake {
public:
    virtual ~FxScreenShake();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(int a);
    virtual void vfunc_03(int a);
    virtual void vfunc_04(int a);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int a, int b);
    virtual void vfunc_08();
    virtual void vfunc_09(unsigned char value);
    virtual void vfunc_10(int a);
    virtual void vfunc_11(int a);
    virtual void vfunc_12(int a);
    virtual bool vfunc_13();

    unsigned char m_pad_004[0xb0];      /* +0x004..+0x0b3 */
    unsigned char m_value_b4;           /* +0x0b4 */
    bool m_flag_b5;                     /* +0x0b5 */
};
