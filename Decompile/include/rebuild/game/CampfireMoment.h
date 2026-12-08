#pragma once

/* Recovered layout for CampfireMoment from 0x00582a60 and 0x00582a70. */

struct CampfireMomentNetManager {
    bool IsServer();
};

extern CampfireMomentNetManager* g_cmNetManager;

class CampfireMoment {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool vfunc_15();
    virtual void vfunc_16();

    bool BaseCanActivate();
    void ClientActivate();
};
