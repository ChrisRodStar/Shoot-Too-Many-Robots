#pragma once

/* Recovered layout for NetworkAnimSyncComponent from 0x004fc240, 0x0059fae0, 0x0059fa90:
 *   +0x004: NetworkAnimOwner* m_owner
 *   +0x028: float m_syncTime28
 *   +0x02c: float m_animTime2c
 */

struct NetworkAnimSubBC {
    void SetAnimTime(float t);
};

struct NetworkAnimOwner {
    unsigned char pad_00[0xbc];
    NetworkAnimSubBC* m_subBC;
};

struct NetworkAnimTimeSource {
    unsigned char pad_00[0x60];
    float m_time60;
};

struct NetworkAnimAddr {
    unsigned char data[16];
};

struct NetworkAnimNetManager {
    NetworkAnimAddr GetServerAddr();
    int GetPing(const NetworkAnimAddr& addr);
};

extern NetworkAnimTimeSource* g_animTimeSource;
extern NetworkAnimNetManager* g_animNetManager;

class NetworkAnimSyncComponent {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void vfunc_15(float t);
    virtual void vfunc_16();

    void ClientReceiveTimeUpdate(float t);

    NetworkAnimOwner* m_owner;
    unsigned char m_pad_008[0x20];
    float m_syncTime28;
    float m_animTime2c;
};
