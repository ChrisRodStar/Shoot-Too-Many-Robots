#pragma once

/* Recovered layout for PhysXSimulatorInternalJob from 0x00732870:
 *   +0x01c: PhysXJobTask* m_task1c
 */

class PhysXJobTask {
public:
    virtual void v00();
    virtual void Execute();
};

class PhysXSimulatorInternalJob {
public:
    unsigned char m_pad_00[0x1c];
    PhysXJobTask* m_task1c;

    int vfunc_01();
};
