#pragma once

class GameApp;

/* Engine: core engine singleton.
 *
 * Proven bodies
 *   0x005c7db0 vfunc_08  sets m_fieldA5 (0xa5).
 *   0x00714c70 vfunc_00  scalar deleting destructor (calls ~Engine at 0x713790).
 */
class Engine {
public:
    virtual ~Engine();
    virtual Engine *vfunc_00(unsigned char delete_flag);
    virtual void vfunc_08(unsigned char val);
    virtual int vfunc_13(GameApp *app);

private:
    unsigned char m_pad04[0xa1];  // offsets 0x04..0xa4
    unsigned char m_fieldA5;      // offset 0xa5
};
