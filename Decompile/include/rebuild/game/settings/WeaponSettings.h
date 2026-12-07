#pragma once

/* WeaponSettings: weapon configuration block.
 *
 * RTTI evidence:
 *   0x009e5bb4  16-slot primary vtable.
 *   0x009e5bf8  1-slot secondary vtable, reached through the adjustor
 *               thunk at 0x00577110 (sub ecx,0x1c), so a settings base
 *               subobject sits at this+0x1c. The base is not modelled here
 *               because none of the field getters depend on it.
 *
 * Proven bodies (this-relative offsets):
 *   slot 2   vfunc_02  0x00577030  returns the int at +0x210
 *   slot 3   vfunc_03  0x00577040  returns the int at +0x200
 *   slot 4   vfunc_04  0x00577050  returns the int at +0x204
 *   slot 5   vfunc_05  0x00577060  returns (+0x210 != 6)
 *   slot 6   vfunc_06  0x00577070  returns &m_text_244
 *   slot 7   vfunc_07  0x00577080  returns &m_text_25c
 *   slot 8   vfunc_08  0x00577090  returns &m_text_274
 *   slot 9   vfunc_09  0x005770a0  returns &m_text_280
 *   slot 10  vfunc_10  0x005770b0  returns the byte at +0x581
 *   slot 11  vfunc_11  0x005770c0  returns the byte at +0x582
 *   slot 12  vfunc_12  0x005770d0  returns the byte at +0x583
 *   slot 13  vfunc_13  0x005770e0  returns the byte at +0x584
 *   slot 14  vfunc_14  0x005770f0  returns &m_text_586
 *   slot 15  vfunc_15  0x00577100  returns the int at +0x20c
 */
class WeaponSettings {
public:
    virtual ~WeaponSettings();
    virtual void vfunc_01();
    virtual int vfunc_02();
    virtual int vfunc_03();
    virtual int vfunc_04();
    virtual bool vfunc_05();
    virtual char *vfunc_06();
    virtual char *vfunc_07();
    virtual char *vfunc_08();
    virtual char *vfunc_09();
    virtual bool vfunc_10();
    virtual bool vfunc_11();
    virtual bool vfunc_12();
    virtual bool vfunc_13();
    virtual char *vfunc_14();
    virtual int vfunc_15();

    unsigned char m_pad_004[0x1fc];     /* +0x004..+0x1ff */
    int m_field_200;                    /* +0x200 */
    int m_field_204;                    /* +0x204 */
    int m_field_208;                    /* +0x208 */
    int m_field_20c;                    /* +0x20c */
    int m_field_210;                    /* +0x210 */
    unsigned char m_pad_214[0x30];      /* +0x214..+0x243 */
    char m_text_244[0x18];              /* +0x244..+0x25b */
    char m_text_25c[0x18];              /* +0x25c..+0x273 */
    char m_text_274[0xc];               /* +0x274..+0x27f */
    char m_text_280[0x301];             /* +0x280..+0x580 */
    bool m_flag_581;                    /* +0x581 */
    bool m_flag_582;                    /* +0x582 */
    bool m_flag_583;                    /* +0x583 */
    bool m_flag_584;                    /* +0x584 */
    unsigned char m_pad_585[1];         /* +0x585 */
    char m_text_586[1];                 /* +0x586 */
};
