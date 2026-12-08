#pragma once

/* Recovered layout for Lobby2Client_Steam from 0x0061e8c0, 0x007b6480, 0x007b64b0, 0x007b6530:
 *   +0x018: Lobby2CallbackList m_callbacks18 (data, count, cap)
 */

struct Lobby2CallbackList {
    void* m_data;
    unsigned int m_count;
    unsigned int m_cap;

    void Insert(void** cb, const char* file, unsigned int line);
};

extern const char g_lobbyFileStr[];
extern void __cdecl LobbyFree(void* ptr);

class Lobby2Client_Steam {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual int vfunc_04(int arg);
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15();
    virtual void vfunc_16(void* cb);
    virtual void vfunc_17(void* cb);
    virtual void vfunc_18(void* cb);
    virtual void vfunc_19();

    unsigned char m_pad_004[0x14];
    Lobby2CallbackList m_callbacks18;
};
