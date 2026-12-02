/* Rebuilt unit: online/SteamProfiles.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/SteamProfiles.h"

/* Global pointers and helpers bound by relocation. */
extern "C" void *g_af2418;      /* the profile/session singleton */
extern "C" void *g_af2990;      /* the title/profile manager */

/* Thiscall helpers reached through a receiver; bound by relocation. Declaring
 * them as members keeps the ECX receiver without the fastcall EDX dummy. */
struct GProfileMgr {
    void FUN_0071eb00(int mode);
};
struct GColorFmt {
    bool FUN_00714e20();
    int FUN_00714f30();
};

/* The object behind g_af2418; only the 8-byte id at +0x1194 is proven. */
struct GProfileSingleton {
    char m_pad000[0x1194];
    int m_id0;                  /* +0x1194 */
    int m_id1;                  /* +0x1198 */
};

void SteamProfiles::vfunc_01() {
}

void SteamProfiles::vfunc_02() {
}

void SteamProfiles::vfunc_05(int unused) {
    (void)unused;
}

bool SteamProfiles::vfunc_24() {
    return false;
}

bool SteamProfiles::vfunc_25() {
    return false;
}

bool SteamProfiles::vfunc_32(int unused) {
    (void)unused;
    return false;
}

void SteamProfiles::vfunc_20() {
    ((GProfileMgr *)g_af2990)->FUN_0071eb00(2);
}

void SteamProfiles::vfunc_23(int *out, int unused) {
    (void)unused;
    *out = 4;
}

bool SteamProfiles::vfunc_27(int unused, int *out) {
    (void)unused;
    *out = 1;
    return true;
}

int SteamProfiles::vfunc_28() {
    return m_field0c;
}

void SteamProfiles::vfunc_26(int value, int unused1, int unused2) {
    (void)unused1;
    (void)unused2;
    m_field10 = true;
    m_field14 = value;
}

void SteamProfiles::vfunc_29(int a, void (*fn)(int)) {
    if (fn)
        fn(a);
}

int SteamProfiles::vfunc_06(int arg) {
    return 2 + (((GColorFmt *)&arg)->FUN_00714e20() ? 1 : 0);
}

int SteamProfiles::vfunc_13(int arg) {
    int r = ((GColorFmt *)&arg)->FUN_00714f30();
    return (r == 3) ? 2 : 0;
}

int SteamProfiles::vfunc_14(int arg) {
    int r = ((GColorFmt *)&arg)->FUN_00714f30();
    return (r == 3) ? 2 : 0;
}

int SteamProfiles::vfunc_15(int arg) {
    int r = ((GColorFmt *)&arg)->FUN_00714f30();
    return (r == 3) ? 2 : 0;
}

int SteamProfiles::vfunc_16(int arg) {
    int r = ((GColorFmt *)&arg)->FUN_00714f30();
    return (r == 3) ? 2 : 0;
}

bool SteamProfiles::vfunc_19(int *out, int unused) {
    (void)unused;
    GProfileSingleton *g = (GProfileSingleton *)g_af2418;
    out[0] = g->m_id0;
    out[1] = g->m_id1;
    return true;
}

bool SteamProfiles::vfunc_07(int a, int b) {
    (void)b;
    int t = a;
    return vfunc_06((int)&t) == 3;
}

int SteamProfiles::vfunc_08(int a, int b) {
    (void)b;
    int t = a;
    return vfunc_06((int)&t) != 3 ? 2 : 1;
}

void SteamProfiles::vfunc_17(int a, int b) {
    int t = b;
    vfunc_18(a, (int)&t);
}

void SteamProfiles::vfunc_38() {
    if (m_field08) {
        ProfileMember *p = m_field08;
        m_field08 = 0;
        delete p;
    }
}

bool SteamProfiles::vfunc_42(void *a) {
    if (m_fielde0) {
        ((ProfileSub *)a)->FUN_00822550((int)&m_fieldd0);
        return true;
    } else {
        return false;
    }
}

bool SteamProfiles::vfunc_41(AppString *a) {
    if (this->vfunc_36()) {
        if (((ProfileSingleton *)g_af2418)->vfunc_18()) {
            unsigned n = m_48.m_name.m_size;
            if (n <= 0) return false;
            ProfileName *p = &m_48;
            a->Assign(FUN_007abd20(*p, FUN_00834d00(p->m_name.m_cap >= 8 ? p->m_name.m_ptr : p->m_name.m_buf)));
            return true;
        }
    }
    return false;
}

ProfileString SteamProfiles::vfunc_39(ProfilePeerRef peer) {
    if (this->vfunc_36() && ((ProfileSingleton *)g_af2418)->vfunc_18()) {
        ProfileString name;
        const ProfilePeerId *id = peer.GetId();
        if (id->m_id0 == m_id0 && id->m_id1 == m_id1) {
            ProfileName *p = &m_48;
            return FormatProfileName(
                *p,
                MakeProfileString(p->m_name.m_cap >= 8 ? p->m_name.m_ptr : p->m_name.m_buf));
        }
        if (((ProfileNameMap *)&m_pad30)->Find(peer.GetId(), &name)) {
            return name;
        }
    }
    ProfilePeerRecord rec;
    peer.CopyRecord(&rec);
    return rec.GetName();
}
