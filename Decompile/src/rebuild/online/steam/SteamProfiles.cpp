/* Rebuilt unit: online/SteamProfiles.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/steam/SteamProfiles.h"
#include "rebuild/online/steam/SteamSession.h"

/* Global pointers and helpers bound by relocation. */
extern "C" void *g_af2418;      /* the profile/session singleton */
extern "C" void *g_af2990;      /* the title/profile manager */
extern "C" __declspec(dllimport) void *__cdecl SteamFriends();
extern "C" void SteamProfilesRefreshFriendsJob(void *arg);

/* Thiscall helpers reached through a receiver; bound by relocation. Declaring
 * them as members keeps the ECX receiver without the fastcall EDX dummy. */
struct GProfileMgr {
    void FUN_0071eb00(int mode);
};
struct GColorFmt {
    int m_val;
    bool FUN_00714e20();
    int FUN_00714f30();
};

/* The object behind g_af2418; app id at +0x1190 and 8-byte id at +0x1194. */
struct GProfileSingleton {
    char m_pad000[0x1190];
    unsigned int m_appId;       /* +0x1190 */
    int m_id0;                  /* +0x1194 */
    int m_id1;                  /* +0x1198 */
};

/* Steamworks CGameID and FriendGameInfo_t used by GetFriendGamePlayed. */
class CGameID {
 public:
    CGameID() { m_ulGameID = 0; }
    unsigned long long ToUint64() const { return m_ulGameID; }
    unsigned long long m_ulGameID;
};

struct FriendGameInfo_t {
    CGameID m_gameID;
    unsigned int m_unGameIP;
    unsigned short m_usGamePort;
    unsigned short m_usQueryPort;
    CSteamID m_steamIDLobby;
};

/* Steamworks ISteamFriends virtual interface. */
class ISteamFriends {
 public:
    virtual const char *GetPersonaName();
    virtual void s1();
    virtual void s2();
    virtual int GetFriendCount(int iFriendFlags);
    virtual CSteamID GetFriendByIndex(int iFriend, int iFriendFlags);
    virtual void s5();
    virtual int GetFriendPersonaState(CSteamID steamIDFriend);
    virtual const char *GetFriendPersonaName(CSteamID steamIDFriend);
    virtual bool GetFriendGamePlayed(CSteamID steamIDFriend, FriendGameInfo_t *pFriendGameInfo);
    virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21();
    virtual void ActivateGameOverlayToUser(const char *dialog, ProfilePeerId user);
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void ActivateGameOverlayInviteDialog(CSteamID lobby);
};

/* Interned 16-bit string handle used for friend persona names. */
struct HString {
    unsigned short m_handle;
    HString() : m_handle(0) {}
    HString(const char *s) : m_handle(0) { Set(s); }
    void Set(const char *s);
};

/* 0x30-byte friend list element stored in m_vec18 and m_vec24. */
struct FriendElem {
    unsigned long long m_id;
    HString m_name;
    bool m_isOnline;
    bool m_field0b;
    AppString m_str;
    bool m_field24;
    bool m_field25;
    bool m_inSameGame;
    int m_field28;
    int m_field2c;

    FriendElem(unsigned long long id, HString name, bool isOnline, bool inSameGame)
        : m_id(id), m_name(name), m_isOnline(isOnline), m_field0b(false),
          m_str(""), m_field24(false), m_field25(true), m_inSameGame(inSameGame),
          m_field28(0), m_field2c(0) {}
};

struct FriendElemVec {
    FriendElem *m_begin;
    FriendElem *m_end;
    FriendElem *m_cap;
    void Erase(FriendElem *first, FriendElem *last);
    void Reserve(int n);
    void PushBack(const FriendElem &val);
    void Clear() { Erase(m_begin, m_end); }
};

struct PlayerSlotVec {
    GColorFmt *m_begin;
    GColorFmt *m_end;
    GColorFmt *m_cap;
    unsigned int Size() const { return (unsigned int)(m_end - m_begin); }
    GColorFmt &operator[](unsigned int i) { return m_begin[i]; }
};

struct ProfileJobQueue {
    void Enqueue(void (*fn)(void *), void *arg);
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

bool SteamProfiles::vfunc_26(int value, int unused1, int unused2) {
    (void)unused1;
    (void)unused2;
    const bool updated = true;
    m_field10 = updated;
    m_field14 = value;
    return updated;
}

void SteamProfiles::vfunc_29(SteamProfileSlot slot, void (*callback)(SteamProfileSlot)) {
    if (callback)
        callback(slot);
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

struct SteamProfileStatusArg {
    int index;
    SteamProfileStatusArg(const SteamProfileSlot &slot) : index(slot.index) {}
    ~SteamProfileStatusArg() {}
};

/* The slot check takes a copy of the user handle on the stack. */
template <class Slot>
struct SteamProfileDispatch {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int GetSlotState(Slot slot);
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual int Query13(Slot slot);
    virtual int Query14(Slot slot);
    virtual int Query15(Slot slot);
    virtual int Query16(Slot slot);
};

int SteamProfiles::vfunc_09() {
    int result = 2;
    for (SteamProfileSlot slot(0); slot.index != 4; ++slot.index) {
        if (slot.IsLocal() || slot.IsAvailable()) {
            const int state = reinterpret_cast<SteamProfileDispatch<SteamProfileSlot> *>(this)->Query13(slot);
            if (state == 3)
                return 3;
            if (state < result)
                result = state;
        }
    }
    return result;
}

int SteamProfiles::vfunc_10() {
    int result = 2;
    for (SteamProfileSlot slot(0); slot.index != 4; ++slot.index) {
        if (slot.IsLocal() || slot.IsAvailable()) {
            const int state = reinterpret_cast<SteamProfileDispatch<SteamProfileSlot> *>(this)->Query14(slot);
            if (state == 3)
                return 3;
            if (state < result)
                result = state;
        }
    }
    return result;
}

int SteamProfiles::vfunc_11() {
    int result = 2;
    for (SteamProfileSlot slot(0); slot.index != 4; ++slot.index) {
        if (slot.IsLocal()) {
            const int state = reinterpret_cast<SteamProfileDispatch<SteamProfileSlot> *>(this)->Query15(slot);
            if (state == 3)
                return 3;
            if (state < result)
                result = state;
        }
    }
    return result;
}

int SteamProfiles::vfunc_12() {
    int result = 2;
    for (SteamProfileSlot slot(0); slot.index != 4; ++slot.index) {
        if (slot.IsLocal()) {
            const int state = reinterpret_cast<SteamProfileDispatch<SteamProfileSlot> *>(this)->Query16(slot);
            if (state == 3)
                return 3;
            if (state < result)
                result = state;
        }
    }
    return result;
}

bool SteamProfiles::vfunc_07(SteamProfileSlot slot, int unused) {
    (void)unused;
    if (reinterpret_cast<SteamProfileDispatch<SteamProfileStatusArg> *>(this)->GetSlotState(slot) == 3)
        return true;
    return false;
}

int SteamProfiles::vfunc_08(SteamProfileSlot slot, int unused) {
    (void)unused;
    return reinterpret_cast<SteamProfileDispatch<SteamProfileSlot> *>(this)->GetSlotState(slot) == 3 ? 1 : 2;
}

void SteamProfiles::vfunc_17(AppString *name, SteamProfileSlot slot) {
    vfunc_18(name, slot);
}

struct ProfileNameFallback {
    void ReadName(AppString *name, SteamProfileSlot slot);
};

bool SteamProfiles::vfunc_18(AppString *name, SteamProfileSlot slot) {
    if (!SteamFriends()) {
        reinterpret_cast<ProfileNameFallback *>(this)->ReadName(name, slot);
    } else {
        name->Assign(AppString(static_cast<ISteamFriends *>(SteamFriends())->GetPersonaName()));
    }
    return true;
}

bool SteamProfiles::vfunc_36() {
    return static_cast<ProfileSingleton *>(g_af2418)->vfunc_19();
}

struct SteamProfilesBase {
    void Update();
    void Shutdown(int reason, int flags);
};

struct SteamProfilesWorker {
    void Refresh(int reason, int flags);
};

struct ProfileFrameState {
    char m_pad[0x60];
    float deltaTime;
};

void SteamProfiles::vfunc_04() {
    reinterpret_cast<SteamProfilesBase *>(this)->Update();
    if (vfunc_36() && static_cast<ProfileSingleton *>(g_af2418)->vfunc_18()) {
        const float remaining = m_fielde8 - static_cast<ProfileFrameState *>(g_af2418)->deltaTime;
        m_fielde8 = remaining;
        if (remaining <= 0.0) {
            m_fielde8 = remaining + 30.0;
            reinterpret_cast<SteamProfilesWorker *>(m_field08)->Refresh(0, 0);
        }
    }
}

SteamProfilesVec *SteamProfiles::vfunc_43(int idLow, int idHigh) {
    if (vfunc_36() && static_cast<ProfileSingleton *>(g_af2418)->vfunc_18()) {
        SteamProfilesVec *entry = static_cast<SteamProfilesVec *>(m_vec24_begin);
        SteamProfilesVec *end = static_cast<SteamProfilesVec *>(m_vec24_end);
        for (; entry != end; ++entry) {
            if (idLow == entry->m_id0 && idHigh == entry->m_id1)
                return entry;
        }
    }
    return 0;
}

void SteamProfiles::vfunc_46(int reason, int flags) {
    reinterpret_cast<SteamProfilesBase *>(this)->Shutdown(reason, flags);
}

static inline ProfileMember *TakeProfileMember(ProfileMember *&member) {
    ProfileMember *owned = member;
    member = 0;
    return owned;
}

void SteamProfiles::vfunc_38() {
    if (m_field08)
        delete TakeProfileMember(m_field08);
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

struct SteamProfilesGameView {
    unsigned long long GetLobbyId();
};

class ProfileMatchmaking {
public:
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual bool InviteUserToLobby(CSteamID lobby, ProfilePeerId user);
};

extern "C" __declspec(dllimport) ProfileMatchmaking *SteamMatchmaking();

bool SteamProfiles::vfunc_31(SteamProfileSlot slot, const ProfilePeerId *target) {
    if (!reinterpret_cast<GColorFmt *>(&slot)->FUN_00714e20())
        return false;
    const ProfilePeerId user = *target;
    static_cast<ISteamFriends *>(SteamFriends())->ActivateGameOverlayToUser("steamid", user);
    return true;
}

bool SteamProfiles::vfunc_33(SteamProfileSlot slot, const ProfilePeerId *target) {
    if (!reinterpret_cast<GColorFmt *>(&slot)->FUN_00714e20())
        return false;
    SteamProfilesGameView *game = static_cast<SteamProfilesGameView *>(
        static_cast<ProfileSingleton *>(g_af2418)->GetGameView());
    const unsigned long long lobby = game->GetLobbyId();
    if (!lobby)
        return false;
    const ProfilePeerId user = *target;
    return SteamMatchmaking()->InviteUserToLobby(lobby, user);
}

bool SteamProfiles::vfunc_34(SteamProfileSlot slot) {
    if (reinterpret_cast<GColorFmt *>(&slot)->FUN_00714e20()) {
        SteamProfilesGameView *game = static_cast<SteamProfilesGameView *>(
            static_cast<ProfileSingleton *>(g_af2418)->GetGameView());
        const unsigned long long lobby = game->GetLobbyId();
        if (lobby) {
            static_cast<ISteamFriends *>(SteamFriends())->ActivateGameOverlayInviteDialog(lobby);
            return true;
        }
    }
    return false;
}

void SteamProfiles::vfunc_44(int *a) {
    FriendElemVec *v18 = (FriendElemVec *)&m_vec18_begin;
    v18->Clear();
    PlayerSlotVec *slots = (PlayerSlotVec *)a;
    if (slots->Size() != 0 && (*slots)[0].FUN_00714e20()) {
        int count = ((ISteamFriends *)SteamFriends())->GetFriendCount(0xffff);
        v18->Reserve(count);
        for (int i = 0; i < count; ++i) {
            CSteamID friendId = ((ISteamFriends *)SteamFriends())->GetFriendByIndex(i, 0xffff);
            unsigned long long rawId = friendId.m_steamid.m_unAll64Bits;
            HString name(((ISteamFriends *)SteamFriends())->GetFriendPersonaName(friendId));
            int state = ((ISteamFriends *)SteamFriends())->GetFriendPersonaState(friendId);
            bool isOnline = (state != 0);
            FriendGameInfo_t gameInfo;
            bool inSameGame = ((ISteamFriends *)SteamFriends())->GetFriendGamePlayed(friendId, &gameInfo) &&
                              gameInfo.m_gameID.ToUint64() == ((GProfileSingleton *)g_af2418)->m_appId;
            v18->PushBack(FriendElem(rawId, name, isOnline, inSameGame));
        }
    }
    if (this->vfunc_36() && ((ProfileSingleton *)g_af2418)->vfunc_18()) {
        ((ProfileJobQueue *)m_field08)->Enqueue(&SteamProfilesRefreshFriendsJob, this);
    } else {
        FriendElemVec *v24 = (FriendElemVec *)&m_vec24_begin;
        v24->Clear();
    }
}

SteamProfiles *SteamProfiles::vfunc_00(char flags) {
    this->SteamProfiles::~SteamProfiles();
    if (flags & 1)
        operator delete(this);
    return this;
}
