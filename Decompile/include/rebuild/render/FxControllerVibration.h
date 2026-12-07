#pragma once

/* FxControllerVibration: controller rumble FX controller.
 *
 * Layout evidence: byte value at +0x64 (vfunc_09) and byte flag at +0x6c
 * (vfunc_05/06/13). Slot body vfunc_01 returns "ControllerVibration".
 */
class FxControllerVibration {
public:
    virtual ~FxControllerVibration();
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

    unsigned char m_pad_004[0x60];      /* +0x004..+0x063 */
    unsigned char m_value_64;           /* +0x064 */
    unsigned char m_pad_065[7];         /* +0x065..+0x06b */
    bool m_flag_6c;                     /* +0x06c */
};
