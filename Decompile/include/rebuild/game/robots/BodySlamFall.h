#pragma once

/* Recovered layout for BodySlamFall from 0x005891d0 and 0x005891e0:
 *   +0x008: BodySlamOwner* m_owner08
 */

struct BodySlamOwner {
    void OnFallEnter();
    void OnFallUpdate();
};

class BodySlamFall {
public:
    unsigned char m_pad_00[0x08];
    BodySlamOwner* m_owner08;

    void vfunc_02(int unused);
    bool vfunc_03(int unused);
};
