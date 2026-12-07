#pragma once

struct StunnedPostTeleportOwner {
    unsigned char m_pad00[0x5d];
    unsigned char m_field5d;  // offset 0x5d
    unsigned char m_pad5e[0xe2];
    int m_field140;           // offset 0x140
};

/* StunnedPostTeleport: post-teleport stunned movement state.
 *
 * Proven bodies
 *   0x005890f0 vfunc_03  if m_owner->m_field5d != 0, sets m_owner->m_field140 = 1; returns true.
 */
class StunnedPostTeleport {
public:
    virtual ~StunnedPostTeleport() {}
    virtual void vfunc_01() {}
    virtual void vfunc_02() {}
    virtual bool vfunc_03(int arg);

private:
    int m_field04;                      // offset 0x04
    StunnedPostTeleportOwner *m_owner;  // offset 0x08
};
