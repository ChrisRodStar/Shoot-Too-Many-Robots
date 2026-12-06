#pragma once

/* Campfire_FxPauseCombat: Campfire combat pause FX node.
 *
 * RTTI evidence: 0x009ecd7c (15 vtable slots).
 * Provenance:
 *   slot 1   vfunc_01  returns "PauseCombat"
 *   slot 2   vfunc_02  returns true taking 1 int argument
 *   slot 3   vfunc_03  sets the application paused flag when m_paused is set
 *   slot 4   vfunc_04  no-op taking 1 int argument
 *   slot 5   vfunc_05  sets m_paused and the application paused flag
 *   slot 6   vfunc_06  clears m_paused and the application paused flag
 *   slot 7   vfunc_07  returns false taking 2 int arguments
 *   slot 8   vfunc_08  no-op taking 0 arguments
 *   slot 9   vfunc_09  no-op taking 1 int argument
 *   slot 10  vfunc_10  no-op taking 1 int argument
 *   slot 11  vfunc_11  no-op taking 1 int argument
 *   slot 12  vfunc_12  no-op taking 1 int argument
 *
 * Layout evidence: vfunc_03/vfunc_05/vfunc_06 read or write the byte at
 * this+0x18 (with this in ECX).
 */
class Campfire_FxPauseCombat {
public:
    virtual ~Campfire_FxPauseCombat();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(int param1);
    virtual void vfunc_03(int param1);
    virtual void vfunc_04(int param1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int param1, int param2);
    virtual void vfunc_08();
    virtual void vfunc_09(int param1);
    virtual void vfunc_10(int param1);
    virtual void vfunc_11(int param1);
    virtual void vfunc_12(int param1);
    virtual void vfunc_13();
    virtual void vfunc_14();

    unsigned char m_pad_004[0x14];
    bool m_paused;                              /* +0x18 */
};
