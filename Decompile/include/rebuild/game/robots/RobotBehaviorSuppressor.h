#pragma once

/* Recovered layout for RobotBehaviorSuppressor from 0x0052c620:
 *   +0x01c: unsigned int m_bits1c
 *   +0x020: unsigned int m_bits20
 */

struct SuppressorNetManager {
    bool IsServer();
};

extern SuppressorNetManager* g_suppressorNetManager;

class RobotBehaviorSuppressor {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual void vfunc_17(unsigned int val);
    virtual void vfunc_18();

    unsigned char m_pad_004[0x18];
    unsigned int m_bits1c;
    unsigned int m_bits20;
};
