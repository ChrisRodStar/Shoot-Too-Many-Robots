/* Rebuilt unit: platform/EnginePCSteam.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_007a7400 { unsigned char p[4720]; unsigned char v; unsigned char get(); };
unsigned char S_007a7400::get() { return v; }
struct S_007a7430 { unsigned char p[4721]; unsigned char v; unsigned char get(); };
unsigned char S_007a7430::get() { return v; }
struct S_007a7840 { unsigned char p[4396]; int v; int get(); };
int S_007a7840::get() { return v; }
struct S_007a7850 { unsigned char p[4392]; int v; int get(); };
int S_007a7850::get() { return v; }

#include "rebuild/platform/EnginePCSteam.h"

bool EnginePCSteam::vfunc_06()
{
    bool ok = BaseInit();
    SteamAPI_Init();
    if (SteamUtils()) {
        m_val123c = SteamUtils()->GetSlot15();
    } else {
        m_val123c = 0;
    }
    return ok;
}

void EnginePCSteam::vfunc_21()
{
    m_obj1128->Shutdown();
    SteamSub1128* p = m_obj1128;
    m_obj1128 = 0;
    if (p) {
        delete p;
    }
    m_obj1128 = 0;
    if (SteamUser() && m_ticket1230) {
        SteamUser()->CancelAuthTicket(m_ticket1230);
    }
    SteamAPI_Shutdown();
}

struct C007a8900 { void FUN_007a79c0(); void *vfunc_00(int flags); };
void *C007a8900::vfunc_00(int flags) { FUN_007a79c0(); if (flags & 1) ::operator delete(this); return this; }
