#pragma once

class GameAppObj {
public:
    virtual ~GameAppObj() {}
    virtual void vfunc_1();
    virtual void vfunc_2();
};

struct Unk8214a0 {
    void sub_8214a0();
};

/* GameApp: base game application.
 *
 * Proven bodies
 *   0x0043fff0 vfunc_09  sets m_field09 = 1
 *   0x00440000 vfunc_10  sets m_field09 = 0
 *   0x00715410 vfunc_23  returns 0
 *   0x00715460 vfunc_03  deletes and clears m_field14
 */
class GameApp {
public:
    virtual ~GameApp() {}
    virtual void vfunc_03();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual int vfunc_23(int);
    virtual GameApp *vfunc_22(GameApp *param_1);
    virtual GameApp *vfunc_00(unsigned char delete_flag);
    virtual bool __stdcall vfunc_12(int a1, int a2, int a3, int a4, int a5, int a6);
    void __stdcall sub_822800(char *str);

private:
    GameAppObj *m_field4;   // offset 0x04
    unsigned char m_pad08;  // offset 0x08
    unsigned char m_field09;    // offset 0x09
    unsigned char m_pad0a[10];  // offsets 0x0a..0x13
    GameAppObj *m_field14;      // offset 0x14
};
