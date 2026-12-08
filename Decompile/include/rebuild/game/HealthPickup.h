#pragma once

/* Recovered layout for HealthPickup from 0x005aa2c0:
 *   +0x024: unsigned char m_collected24
 */

struct HealthPickupNetManager {
    bool IsServer();
};

struct HealthPickupTarget {
    void Heal(int arg);
};

extern HealthPickupNetManager* g_healthNetManager;

class HealthPickup {
public:
    unsigned char m_pad_00[0x24];
    unsigned char m_collected24;

    void BaseOnPickup(HealthPickupTarget* target);
    void vfunc_26(HealthPickupTarget* target);
};
