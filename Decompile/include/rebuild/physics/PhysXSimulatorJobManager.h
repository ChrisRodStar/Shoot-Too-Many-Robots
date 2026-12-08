#pragma once

/* Recovered layout for PhysXSimulatorJobManager from 0x00733510:
 *   +0x004: PhysXSimJobEntry m_jobs04[30] (0x20 bytes each)
 *   +0x504: int m_activeCount504
 */

struct PhysXSimJobEntry {
    unsigned char data[0x20];
    void Reset();
};

class PhysXSimulatorJobManager {
public:
    unsigned char m_pad_00[0x04];
    PhysXSimJobEntry m_jobs04[30];
    unsigned char m_pad_3c4[0x140];
    int m_activeCount504;

    void vfunc_02();
};
