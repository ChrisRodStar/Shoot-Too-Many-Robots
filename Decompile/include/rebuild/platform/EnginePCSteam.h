#pragma once

/* Recovered layout for EnginePCSteam from 0x007a7010 and 0x007a7d50:
 *   +0x1128: SteamSub1128* m_obj1128
 *   +0x1230: unsigned int m_ticket1230
 *   +0x123c: unsigned int m_val123c
 */

class SteamUtilsIface {
public:
    virtual void u00();
    virtual void u01();
    virtual void u02();
    virtual void u03();
    virtual void u04();
    virtual void u05();
    virtual void u06();
    virtual void u07();
    virtual void u08();
    virtual void u09();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual unsigned int GetSlot15();
};

class SteamUserIface {
public:
    virtual void u00();
    virtual void u01();
    virtual void u02();
    virtual void u03();
    virtual void u04();
    virtual void u05();
    virtual void u06();
    virtual void u07();
    virtual void u08();
    virtual void u09();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void CancelAuthTicket(unsigned int ticket);
};

class SteamSub1128 {
public:
    virtual ~SteamSub1128();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void Shutdown();
};

extern "C" {
    __declspec(dllimport) bool __cdecl SteamAPI_Init();
    __declspec(dllimport) void __cdecl SteamAPI_Shutdown();
    __declspec(dllimport) SteamUtilsIface* __cdecl SteamUtils();
    __declspec(dllimport) SteamUserIface* __cdecl SteamUser();
}

class EnginePCSteam {
public:
    unsigned char m_pad_00[0x1128];
    SteamSub1128* m_obj1128;
    unsigned char m_pad_112c[0x104];
    unsigned int m_ticket1230;
    unsigned char m_pad_1234[0x08];
    unsigned int m_val123c;

    bool BaseInit();
    bool vfunc_06();
    void vfunc_21();
};
