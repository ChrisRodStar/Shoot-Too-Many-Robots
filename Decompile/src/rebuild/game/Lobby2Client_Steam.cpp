/* Rebuilt unit: game/Lobby2Client_Steam.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/Lobby2Client_Steam.h"

int Lobby2Client_Steam::vfunc_04(int)
{
    return 1;
}

void Lobby2Client_Steam::vfunc_16(void* cb)
{
    vfunc_19();
    m_callbacks18.Insert(&cb, g_lobbyFileStr, 0x21);
}

void Lobby2Client_Steam::vfunc_17(void* cb)
{
    vfunc_18(cb);
    m_callbacks18.Insert(&cb, g_lobbyFileStr, 0x26);
}

void Lobby2Client_Steam::vfunc_19()
{
    if (m_callbacks18.m_cap) {
        LobbyFree(m_callbacks18.m_data);
        m_callbacks18.m_cap = 0;
        m_callbacks18.m_data = 0;
    }
    m_callbacks18.m_count = 0;
}

struct C007b39e0 { virtual ~C007b39e0(); void FUN_007b6450(); };
C007b39e0::~C007b39e0() { FUN_007b6450(); }
