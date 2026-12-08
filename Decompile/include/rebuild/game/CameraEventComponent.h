#pragma once

/* Recovered layout for CameraEventComponent from 0x005aca80, 0x005aca90, 0x005acaa0:
 *   +0x040: unsigned char m_camData40[0x18]
 *   +0x058: float m_blend58
 *   +0x05c: unsigned char m_flag5c
 *   +0x05d: unsigned char m_flag5d
 */

struct CameraEventMgr {
    void PopCamera(void* data);
    void PushCamera(void* data, float blend, int flag);
    void LockCamera(void* data, float blend);
};

struct CameraEventApp {
    unsigned char pad_00[0x308];
    CameraEventMgr* m_camMgr308;
};

extern CameraEventApp* g_camEventApp;

class CameraEventComponent {
public:
    unsigned char m_pad_00[0x40];
    unsigned char m_camData40[0x18];
    float m_blend58;
    unsigned char m_flag5c;
    unsigned char m_flag5d;

    void BaseVfunc08();
    bool BaseVfunc15();
    void vfunc_08();
    bool vfunc_15();
    void vfunc_16();
};
