#pragma once

/* Recovered layout for OnFire from 0x00588fa0 and 0x00588fd0:
 *   +0x008: OnFireOwner* m_owner08
 *   +0x010: float m_duration10
 *   +0x014: float m_timer14
 */

struct OnFireOwner {
    unsigned char pad_00[0x5d];
    unsigned char m_flag5d;
    unsigned char pad_5e[0xe2];
    int m_state140;

    void ResetFire();
};

class OnFire {
public:
    unsigned char m_pad_00[0x08];
    OnFireOwner* m_owner08;
    unsigned char m_pad_0c[0x04];
    float m_duration10;
    float m_timer14;

    void vfunc_02(int unused);
    bool vfunc_03(int unused);
};
