#pragma once

/* RPGItem: run-time item instance.
 *
 * RTTI: one 18-slot vtable. Layout proven by the field getters below
 * (this-relative offsets):
 *   vfunc_02 +0x008, vfunc_03 +0x018, vfunc_04 +0x01c, vfunc_06 +0x0e0,
 *   vfunc_07 +0x0f8, vfunc_08 +0x110, vfunc_09 +0x11c, vfunc_14 +0x0c4,
 *   vfunc_15 +0x19c, vfunc_16 +0x00c; flags at +0x198..+0x19b.
 */
class RPGItem {
public:
    virtual ~RPGItem();
    virtual int vfunc_01();
    virtual int vfunc_02();
    virtual int vfunc_03();
    virtual int vfunc_04();
    virtual bool vfunc_05();
    virtual int *vfunc_06();
    virtual int *vfunc_07();
    virtual int *vfunc_08();
    virtual int *vfunc_09();
    virtual bool vfunc_10();
    virtual bool vfunc_11();
    virtual bool vfunc_12();
    virtual bool vfunc_13();
    virtual int *vfunc_14();
    virtual int vfunc_15();
    virtual int *vfunc_16();

    unsigned char m_pad_004[4];         /* +0x004..+0x007 */
    int m_field_008;                    /* +0x008 */
    int m_field_00c;                    /* +0x00c */
    unsigned char m_pad_010[8];         /* +0x010..+0x017 */
    int m_field_018;                    /* +0x018 */
    int m_field_01c;                    /* +0x01c */
    unsigned char m_pad_020[0xa4];      /* +0x020..+0x0c3 */
    int m_field_0c4;                    /* +0x0c4 */
    unsigned char m_pad_0c8[0x18];      /* +0x0c8..+0x0df */
    int m_field_0e0;                    /* +0x0e0 */
    unsigned char m_pad_0e4[0x14];      /* +0x0e4..+0x0f7 */
    int m_field_0f8;                    /* +0x0f8 */
    unsigned char m_pad_0fc[0x14];      /* +0x0fc..+0x10f */
    int m_field_110;                    /* +0x110 */
    unsigned char m_pad_114[8];         /* +0x114..+0x11b */
    int m_field_11c;                    /* +0x11c */
    unsigned char m_pad_120[0x78];      /* +0x120..+0x197 */
    bool m_flag_198;                    /* +0x198 */
    bool m_flag_199;                    /* +0x199 */
    bool m_flag_19a;                    /* +0x19a */
    bool m_flag_19b;                    /* +0x19b */
    int m_field_19c;                    /* +0x19c */
};
