#pragma once

/* Recovered layout for RobotBehaviorOverlord from 0x0054efe0, 0x0054f020, 0x0054f0f0, 0x0054f1d0, 0x0054f1f0:
 *   +0x01c: unsigned int m_bits1c
 *   +0x020: unsigned int m_bits20
 *   +0x06c: OverlordRobot* m_robot6c
 *   +0x090: OverlordSub90 m_sub90
 *   +0x0b0: unsigned char m_flagB0
 *   +0x0b1: unsigned char m_flagB1
 */

struct OverlordRobot {
    unsigned char pad_00[0xb8];
    unsigned char m_flagB8;
};

struct OverlordSub90 {
    void Trigger(int arg);
};

struct OverlordNetManager {
    bool IsServer();
};

extern OverlordNetManager* g_overlordNetManager;

class RobotBehaviorOverlord {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual bool vfunc_10(int arg);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16();
    virtual void vfunc_17(unsigned int val);
    virtual void vfunc_18();
    virtual void vfunc_19(float dt);

    void BaseVfunc49();
    bool vfunc_41();
    void vfunc_49();

    unsigned char m_pad_004[0x18];
    unsigned int m_bits1c;
    unsigned int m_bits20;
    unsigned char m_pad_024[0x48];
    OverlordRobot* m_robot6c;
    unsigned char m_pad_070[0x20];
    OverlordSub90 m_sub90;
    unsigned char m_pad_091[0x1f];
    unsigned char m_flagB0;
    unsigned char m_flagB1;
};
