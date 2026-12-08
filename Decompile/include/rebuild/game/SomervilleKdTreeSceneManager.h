#pragma once

/* Recovered layout for SomervilleKdTreeSceneManager from 0x00743170 and 0x00581af0:
 *   +0x178: KdSub178 m_sub178
 *   +0x198: KdBlock96 m_block198 (96 bytes)
 *   +0x1f8: float m_val1f8
 *   +0x200: float m_val200
 *   +0x208: unsigned char m_flag208
 */

struct KdVec3 {
    float x, y, z;
};

struct KdBlock96 {
    unsigned int data[24];
};

struct KdCam14 {
    unsigned char pad_00[0x110];
    KdBlock96 m_block110;
};

struct KdCamMgr {
    unsigned char pad_00[0x14];
    KdCam14* m_cam14;
};

class KdAppSub14 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual KdVec3 vfunc_12();
};

struct KdApp {
    unsigned char pad_00[0x14];
    KdAppSub14* m_sub14;
};

struct KdSub178 {
    void SetFlag(int flag);
};

extern KdCamMgr* g_kdTreeCamMgr;
extern KdApp* g_kdTreeApp;

class SomervilleKdTreeSceneManager {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual void vfunc_10();
    virtual void v11(); virtual void v12();
    virtual bool vfunc_13();

    unsigned char m_pad_004[0x174];
    KdSub178 m_sub178;
    unsigned char m_pad_179[0x1f];
    KdBlock96 m_block198;
    float m_val1f8;
    float m_pad_1fc;
    float m_val200;
    float m_pad_204;
    unsigned char m_flag208;
};
