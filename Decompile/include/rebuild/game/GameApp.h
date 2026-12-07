#pragma once

class GameAppObj {
public:
    virtual ~GameAppObj() {}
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

private:
    unsigned char m_pad04[5];   // offsets 0x04..0x08
    unsigned char m_field09;    // offset 0x09
    unsigned char m_pad0a[10];  // offsets 0x0a..0x13
    GameAppObj *m_field14;      // offset 0x14
};
