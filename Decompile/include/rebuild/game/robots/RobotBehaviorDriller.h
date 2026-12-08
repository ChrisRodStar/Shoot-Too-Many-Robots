#pragma once

/* Recovered layout for RobotBehaviorDriller from 0x0054d010, 0x0054e7c0, 0x0054a350:
 *   +0x074: DrillerRobot* m_robot74
 *   +0x148: unsigned char m_flag148
 *   +0x460: DrillerSub460 m_sub460
 *   +0x480: DrillerSub480 m_sub480
 */

struct DrillerVec3 {
    float x;
    float y;
    float z;
};

struct DrillerOwner {
    DrillerVec3 GetPos();
};

struct DrillerRobot {
    unsigned char pad_00[0x04];
    DrillerOwner* m_owner;

    DrillerVec3 GetExtra();
    DrillerVec3 GetDir(int idx);
};

struct DrillerNetManager {
    bool IsServer();
};

struct DrillerSub460 {
    void Trigger(int arg);
};

struct DrillerSub480 {
    void Trigger(const DrillerVec3& pos, const DrillerVec3& dir);
};

extern DrillerNetManager* g_drillerNetManager;
extern unsigned short g_drillerPropId;

class RobotBehaviorDriller {
public:
    virtual void v00(); virtual void v01();
    virtual void vfunc_02(unsigned short propId);
    virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void vfunc_07(float dt);
    virtual void v08();
    virtual void vfunc_09(DrillerVec3& vec, float dt);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();
    virtual void vfunc_19(float dt);

    void BaseVfunc09(DrillerVec3& vec, float dt);
    void BaseVfunc07(float dt);
    void ServerUpdate(float dt);
    void UpdateA(float dt);
    void UpdateB(float dt);

    unsigned char m_pad_004[0x70];
    DrillerRobot* m_robot74;
    unsigned char m_pad_078[0xd0];
    unsigned char m_flag148;
    unsigned char m_pad_149[0x317];
    DrillerSub460 m_sub460;
    unsigned char m_pad_461[0x1f];
    DrillerSub480 m_sub480;
};
