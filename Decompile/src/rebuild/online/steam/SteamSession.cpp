/* Rebuilt unit: online/SteamSession.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/steam/SteamSession.h"
#include "rebuild/online/matchmaking/SessionInterface.h"
#include "rebuild/online/steam/SteamProfiles.h"
#include "rebuild/game/SomervilleGameApp.h"  /* AppString (real definition) */
#include "rebuild/online/steam/SteamCommerceManager.h"
#include <new>
#include <string.h>

/* Global pointers and helpers bound by relocation. */
extern "C" void *g_af2418;      /* the renderer/app singleton */
extern "C" void *g_af2618;      /* the session manager singleton */
extern "C" void *g_af27a0;      /* the game/app singleton */

/* Virtual dispatch through this object's vtable (slot is a compile-time
 * constant). Keeps the ECX receiver and the exact `call *vtable[slot]` shape
 * without declaring a full placeholder class per slot. */
typedef bool (__fastcall *SessionBoolFn)(void *self);
template <int Slot>
static inline bool SessionBoolCall(void *self) {
    void **vt = *(void ***)self;
    return ((SessionBoolFn)vt[Slot])(self);
}

/* The secondary-base method reached by vfunc_45's tail call is declared on the
 * real SessionInterface class in rebuild/online/SessionInterface.h. */

/* Thiscall helpers reached by vfunc_09/12/33. */
struct SessionHelpers {
    bool FUN_007192a0();
    void FUN_00727240();
    void FUN_00727290(Session16 v);
    void FUN_007935f0();
    void FUN_00794120();
    void FUN_0059bd80(int a, int b);
    void FUN_00717220();
    void RefreshLobbyOwner();
    void CreateLobby();
};

/* The first argument of vfunc_07; only the int at +0x10 is proven. */
struct SessionArg1 {
    char m_pad00[0x10];
    int m_field10;              /* +0x10 */
};

/* One 0x44-byte element of the vector at this+0xf30. Only the thiscall
 * accessor the body calls is proven (returns a char*). */
struct SessionElem {
    char m_pad[0x44];
    char *FUN_006ed7b0(int a, int b);
};

/* The vector at this+0xf30: begin/end/cap, the same 12-byte layout the
 * header's m_f30/m_f34/m_pad38 name. Only the element count is proven. */
struct SessionVec {
    SessionElem *m_begin;               /* +0xf30 */
    SessionElem *m_end;                 /* +0xf34 */
    SessionElem *m_cap;                 /* +0xf38 */
    unsigned GetCount() { return (unsigned)(m_end - m_begin); }
};

/* The object behind g_af27a0; only the thiscall the body calls is proven
 * the body calls is proven. */
struct SessionGlobal {
    void FUN_007193f0(AppString *s, int flag);
};

/* Primary-vtable slot 1 (offset 4): a no-arg bool. Declared as a unique
 * placeholder so the body emits the real `call *vtable[1]` shape. */
struct SessionSlot1 {
    virtual void s0();
    virtual bool f();                   /* slot 1 (0x4) */
};


/* Local helper type (not the SDK definition) used only to reach vtable slot
 * 165 (offset 0x294) through a real thiscall virtual dispatch. A handwritten
 * function-pointer call selects EDX and is not a tail call; the virtual call
 * reuses EAX for the slot load and emits the retail 10-byte tail. The 165
 * leading pure virtuals place slot165 at 165*4 = 0x294. */
class SteamSessionSlot165 {
 public:
    virtual void _pad0() = 0;
    virtual void _pad1() = 0;
    virtual void _pad2() = 0;
    virtual void _pad3() = 0;
    virtual void _pad4() = 0;
    virtual void _pad5() = 0;
    virtual void _pad6() = 0;
    virtual void _pad7() = 0;
    virtual void _pad8() = 0;
    virtual void _pad9() = 0;
    virtual void _pad10() = 0;
    virtual void _pad11() = 0;
    virtual void _pad12() = 0;
    virtual void _pad13() = 0;
    virtual void _pad14() = 0;
    virtual void _pad15() = 0;
    virtual void _pad16() = 0;
    virtual void _pad17() = 0;
    virtual void _pad18() = 0;
    virtual void _pad19() = 0;
    virtual void _pad20() = 0;
    virtual void _pad21() = 0;
    virtual void _pad22() = 0;
    virtual void _pad23() = 0;
    virtual void _pad24() = 0;
    virtual void _pad25() = 0;
    virtual void _pad26() = 0;
    virtual void _pad27() = 0;
    virtual void _pad28() = 0;
    virtual void _pad29() = 0;
    virtual void _pad30() = 0;
    virtual void _pad31() = 0;
    virtual void _pad32() = 0;
    virtual void _pad33() = 0;
    virtual void _pad34() = 0;
    virtual void _pad35() = 0;
    virtual void _pad36() = 0;
    virtual void _pad37() = 0;
    virtual void _pad38() = 0;
    virtual void _pad39() = 0;
    virtual void _pad40() = 0;
    virtual void _pad41() = 0;
    virtual void _pad42() = 0;
    virtual void _pad43() = 0;
    virtual void _pad44() = 0;
    virtual void _pad45() = 0;
    virtual void _pad46() = 0;
    virtual void _pad47() = 0;
    virtual void _pad48() = 0;
    virtual void _pad49() = 0;
    virtual void _pad50() = 0;
    virtual void _pad51() = 0;
    virtual void _pad52() = 0;
    virtual void _pad53() = 0;
    virtual void _pad54() = 0;
    virtual void _pad55() = 0;
    virtual void _pad56() = 0;
    virtual void _pad57() = 0;
    virtual void _pad58() = 0;
    virtual void _pad59() = 0;
    virtual void _pad60() = 0;
    virtual void _pad61() = 0;
    virtual void _pad62() = 0;
    virtual void _pad63() = 0;
    virtual void _pad64() = 0;
    virtual void _pad65() = 0;
    virtual void _pad66() = 0;
    virtual void _pad67() = 0;
    virtual void _pad68() = 0;
    virtual void _pad69() = 0;
    virtual void _pad70() = 0;
    virtual void _pad71() = 0;
    virtual void _pad72() = 0;
    virtual void _pad73() = 0;
    virtual void _pad74() = 0;
    virtual void _pad75() = 0;
    virtual void _pad76() = 0;
    virtual void _pad77() = 0;
    virtual void _pad78() = 0;
    virtual void _pad79() = 0;
    virtual void _pad80() = 0;
    virtual void _pad81() = 0;
    virtual void _pad82() = 0;
    virtual void _pad83() = 0;
    virtual void _pad84() = 0;
    virtual void _pad85() = 0;
    virtual void _pad86() = 0;
    virtual void _pad87() = 0;
    virtual void _pad88() = 0;
    virtual void _pad89() = 0;
    virtual void _pad90() = 0;
    virtual void _pad91() = 0;
    virtual void _pad92() = 0;
    virtual void _pad93() = 0;
    virtual void _pad94() = 0;
    virtual void _pad95() = 0;
    virtual void _pad96() = 0;
    virtual void _pad97() = 0;
    virtual void _pad98() = 0;
    virtual void _pad99() = 0;
    virtual void _pad100() = 0;
    virtual void _pad101() = 0;
    virtual void _pad102() = 0;
    virtual void _pad103() = 0;
    virtual void _pad104() = 0;
    virtual void _pad105() = 0;
    virtual void _pad106() = 0;
    virtual void _pad107() = 0;
    virtual void _pad108() = 0;
    virtual void _pad109() = 0;
    virtual void _pad110() = 0;
    virtual void _pad111() = 0;
    virtual void _pad112() = 0;
    virtual void _pad113() = 0;
    virtual void _pad114() = 0;
    virtual void _pad115() = 0;
    virtual void _pad116() = 0;
    virtual void _pad117() = 0;
    virtual void _pad118() = 0;
    virtual void _pad119() = 0;
    virtual void _pad120() = 0;
    virtual void _pad121() = 0;
    virtual void _pad122() = 0;
    virtual void _pad123() = 0;
    virtual void _pad124() = 0;
    virtual void _pad125() = 0;
    virtual void _pad126() = 0;
    virtual void _pad127() = 0;
    virtual void _pad128() = 0;
    virtual void _pad129() = 0;
    virtual void _pad130() = 0;
    virtual void _pad131() = 0;
    virtual void _pad132() = 0;
    virtual void _pad133() = 0;
    virtual void _pad134() = 0;
    virtual void _pad135() = 0;
    virtual void _pad136() = 0;
    virtual void _pad137() = 0;
    virtual void _pad138() = 0;
    virtual void _pad139() = 0;
    virtual void _pad140() = 0;
    virtual void _pad141() = 0;
    virtual void _pad142() = 0;
    virtual void _pad143() = 0;
    virtual void _pad144() = 0;
    virtual void _pad145() = 0;
    virtual void _pad146() = 0;
    virtual void _pad147() = 0;
    virtual void _pad148() = 0;
    virtual void _pad149() = 0;
    virtual void _pad150() = 0;
    virtual void _pad151() = 0;
    virtual void _pad152() = 0;
    virtual void _pad153() = 0;
    virtual void _pad154() = 0;
    virtual void _pad155() = 0;
    virtual void _pad156() = 0;
    virtual void _pad157() = 0;
    virtual void _pad158() = 0;
    virtual void _pad159() = 0;
    virtual void _pad160() = 0;
    virtual void _pad161() = 0;
    virtual void _pad162() = 0;
    virtual void _pad163() = 0;
    virtual void _pad164() = 0;
    virtual void slot165(int a) = 0;   /* slot 165 (0x294) */
};

void SteamSession::vfunc_01(int arg) {
    ((SteamSessionSlot165 *)this)->slot165(arg);
}

/* 16-byte event listener delegate pushed to EventDesc::m_listeners. */
struct EventDelegate {
    void *obj;
    void *fn;
    int pad;
    void *invoker;
};

struct EventDelegateVec {
    void *m_begin;
    void *m_end;
    void *m_cap;
    void PushBack(const EventDelegate &d);
};

/* 0x50-byte event descriptor stored in EventManager::m_events. */
struct EventDesc {
    char m_pad00[0x20];
    int m_numArgs;                                      /* +0x20 */
    int m_argType0;                                     /* +0x24 */
    char m_pad28[0x1c];
    EventDelegateVec m_listeners;                       /* +0x44 */
};

struct EventDescVec {
    EventDesc *m_begin;
    EventDesc *m_end;
    EventDesc *m_cap;
    EventDesc &operator[](int i) { return m_begin[i]; }
};

/* Global event manager singleton. Inlining AddListener through the
 * EventDescVec subobject operator[] reproduces the exact register coloring
 * (mov edx, [ecx]; add eax, edx; lea edx, [esp+0x18]). */
struct EventManager {
    EventDescVec m_events;
    int RegisterEvent(const AppString &name);
    void RemoveListener(int id, SteamSession *session, void (*callback)());
    void UnregisterEvent(int id);

    void AddListener(int id, void *obj, void *fn, void *invoker) {
        if (m_events[id].m_numArgs == 1 && m_events[id].m_argType0 == 0x5c) {
            EventDelegate d;
            d.obj = obj;
            d.invoker = invoker;
            d.fn = fn;
            m_events[id].m_listeners.PushBack(d);
        }
    }
};

struct SessionBaseV03 {
    void InitSession();                                 /* slot-63 virtual thunk */
};

struct SessionAppV03 {
    int GetLoginEventId();                              /* +0x188 getter */
};

extern "C" EventManager *g_af298c;
extern "C" void SteamSession_vfunc64_thunk();           /* slot-64 vcall thunk */
extern "C" void EventDelegate_Invoke();                 /* delegate invoker thunk */

void SteamSession::vfunc_03() {
    ((SessionBaseV03 *)this)->InitSession();
    g_af298c->AddListener(((SessionAppV03 *)g_af27a0)->GetLoginEventId(),
                          this,
                          (void *)&SteamSession_vfunc64_thunk,
                          (void *)&EventDelegate_Invoke);
    AppString eventName("LoginConnectionLost");
    m_fieldf3c = g_af298c->RegisterEvent(eventName);
}

int SteamSession::vfunc_07(int *arg1, int *arg2) {
    if (reinterpret_cast<SessionSlot1 *>(this)->f() && ((SessionArg1 *)arg1)->m_field10 == 0) {
        m_field28 = 7;
        if (arg2)
            ((void (__cdecl *)(int, int))arg2)(2, 0);
    } else {
        m_field28 = 2;
        if (arg2)
            ((void (__cdecl *)(int, int))arg2)(2, 1);
    }
    return m_field28;
}

int SteamSession::vfunc_08(int unused, int *fn) {
    (void)unused;
    m_field28 = 2;
    if (fn)
        ((void (__cdecl *)(int, int))fn)(2, 1);
    return m_field28;
}

int SteamSession::vfunc_09(int unused, int *fn) {
    (void)unused;
    if (((SessionHelpers *)g_af27a0)->FUN_007192a0()) {
        m_field28 = 2;
        if (fn)
            ((void (__cdecl *)(int, int))fn)(2, 1);
    } else {
        m_field28 = 7;
        if (fn)
            ((void (__cdecl *)(int, int))fn)(2, 0);
    }
    return m_field28;
}

int SteamSession::vfunc_10(int *fn) {
    m_field28 = 4;
    if (fn)
        ((void (__cdecl *)(int, int))fn)(3, 1);
    return m_field28;
}

int SteamSession::vfunc_11(int *fn) {
    if (m_field28 == 4)
        m_field28 = 2;
    if (fn)
        ((void (__cdecl *)(int, int))fn)(4, 1);
    return m_field28;
}

int SteamSession::vfunc_12(int *fn) {
    m_field28 = 0;
    ((SessionHelpers *)this)->FUN_00727240();
    if (fn)
        ((void (__cdecl *)(int, int))fn)(5, 1);
    return m_field28;
}


/* Lobby manager at SteamSession::m_f90; vtable slot 28 (+0x70) returns the
 * current 64-bit Steam lobby id. */
class LobbyMgr {
 public:
    virtual void s0();  virtual void s1();  virtual void s2();
    virtual void s3();  virtual void s4();  virtual void s5();
    virtual void s6();  virtual void s7();  virtual void s8();
    virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27();
    virtual unsigned long long GetLobbyId();            /* slot 28 (+0x70) */
};

/* Steamworks ISteamGameServer interface returned by SteamGameServer(). */
class ISteamGameServer {
 public:
    virtual void s0();
    virtual void SetProduct(const char *name);
    virtual void SetGameDescription(const char *description);
    virtual void SetGameDirectory(const char *name);
    virtual void s4(); virtual void s5();
    virtual void LogOn();
    virtual void LogOff();
    virtual bool BLoggedOn();                           /* slot 8 (+0x20) */
    virtual void s9();
    virtual CSteamID GetSteamID();                      /* slot 10 (+0x28) */
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
    virtual void EnableHeartbeats(bool enabled);
};

/* Steamworks ISteamMatchmaking interface returned by SteamMatchmaking(). */
class ISteamMatchmaking {
 public:
    virtual void s0();  virtual void s1();  virtual void s2();
    virtual void s3();  virtual void s4();  virtual void s5();
    virtual void s6();  virtual void s7();  virtual void s8();
    virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19();
    virtual void SetLobbyData(CSteamID id, const char *key,
                              const char *value);       /* slot 20 (+0x50) */
    virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27();
    virtual bool RequestLobbyData(CSteamID steamIDLobby); /* slot 28 (+0x70) */
    virtual void SetLobbyGameServer(CSteamID lobbyId, unsigned int ip,
                                    unsigned short port,
                                    CSteamID serverId); /* slot 29 (+0x74) */
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void SetLobbyType(CSteamID lobbyId,
                              int lobbyType);           /* slot 33 (+0x84) */
};

struct SessionOverlay {
    void Update();
    void ShowLobbyInvite(unsigned long long lobby, int first, int second);
};

struct SessionAppView {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36();
    virtual SessionOverlay *GetOverlay();               /* slot 37 (+0x94) */
    virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42();
    virtual void *FindFriend(unsigned long long user);
};

struct SessionRenderer {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual SessionAppView *GetAppView();               /* slot 3 (+0x0c) */
};

struct SessionManager {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void OnSessionString(AppString str);        /* slot 12 (+0x30) */
};

struct PCSessionBase {
    void Update();
};

struct SessionSubFD4 {
    void Update();
};

extern "C" __declspec(dllimport) void SteamGameServer_RunCallbacks();
extern "C" __declspec(dllimport) ISteamGameServer *SteamGameServer();
extern "C" __declspec(dllimport) ISteamMatchmaking *SteamMatchmaking();
extern "C" const char *g_lobbyModeKey;
extern "C" const char *g_joinableKey;

AppString FormatString(const char *fmt, ...);

void SteamSession::vfunc_05() {
    ((PCSessionBase *)this)->Update();
    SteamGameServer_RunCallbacks();
    SessionOverlay *overlay = ((SessionRenderer *)g_af2418)->GetAppView()->GetOverlay();
    if (overlay)
        overlay->Update();
    if (m_fbc.m_data[4] != 0 && m_f24) {
        ((SessionManager *)g_af2618)->OnSessionString(m_fbc);
        m_fbc.Assign(AppString());
        m_fa8 = false;
        if (m_f28 == 1)
            m_f28 = 2;
    }
    unsigned long long lobbyId = ((LobbyMgr *)m_f90)->GetLobbyId();
    if (m_f99 && lobbyId != 0 &&
        SteamGameServer() != 0 &&
        SteamGameServer()->GetSteamID().IsValid() &&
        SteamGameServer()->BLoggedOn()) {
        SteamMatchmaking()->SetLobbyGameServer(
            lobbyId, 0, 0, SteamGameServer()->GetSteamID());
        m_f99 = false;
    }
    if (m_f9a && lobbyId != 0) {
        SteamMatchmaking()->SetLobbyType(lobbyId, m_f9c);
        if (m_f9c == 0 || m_f9c == 3)
            SteamMatchmaking()->SetLobbyData(lobbyId, g_joinableKey, "");
        else
            SteamMatchmaking()->SetLobbyData(lobbyId, g_joinableKey, "true");
        m_f9a = false;
    }
    ((SessionSubFD4 *)m_fd4)->Update();
    m_fe4 = false;
}

int SteamSession::vfunc_13(int unused1, int unused2, int mode,
                           void (*cb)(int, int)) {
    (void)unused1;
    (void)unused2;
    unsigned long long lobbyId = ((LobbyMgr *)m_f90)->GetLobbyId();
    if (m_f98 && (lobbyId == 0 ||
        (m_f90 != 0 && ((LobbyMgr *)m_f90)->GetLobbyId() != 0 && m_fa9))) {
        m_f9a = 1;
        switch (mode) {
        case 0:
        case 1:
            m_f9c = 2;
            break;
        case 2:
            m_f9c = 1;
            break;
        case 3:
            m_f9c = 0;
            break;
        case 4:
            m_f9a = 0;
            break;
        default:
            m_f9a = 0;
            break;
        }
        if (lobbyId != 0) {
            ISteamMatchmaking *mm = SteamMatchmaking();
            mm->SetLobbyData(lobbyId, g_lobbyModeKey,
                             FormatString("%d", mode).c_str());
        }
    }
    if (cb)
        cb(6, 1);
    return m_field28;
}

struct SessionStartRequest {
    int player;
    int game;
    int mode;
    bool persistent;
    int slotCount;
};

struct SessionStartDispatch {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual int Start(const SessionStartRequest *request, void (*callback)(int, int));
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int Reset(void (*callback)(int, int));
};

int SteamSession::vfunc_16(int request, void (*callback)(int, bool)) {
    if (reinterpret_cast<SessionSlot1 *>(this)->f()) {
        m_field28 = 7;
        return 7;
    }
    bool started = false;
    if (reinterpret_cast<SessionHelpers *>(g_af27a0)->FUN_007192a0()) {
        SessionStartRequest args;
        args.player = request;
        args.persistent = true;
        args.game = 0;
        args.mode = 4;
        args.slotCount = 0;
        SessionStartDispatch *dispatch = reinterpret_cast<SessionStartDispatch *>(this);
        dispatch->Reset(0);
        started = dispatch->Start(&args, 0) == 2;
    }
    if (!started)
        m_field28 = 7;
    if (callback)
        callback(1, started);
    return m_field28;
}

int SteamSession::vfunc_17(int unused, unsigned index, void (*callback)(int, int)) {
    (void)unused;
    if (((SessionSlot1 *)this)->f()) {
        if (callback)
            callback(1, 0);
    } else {
        SessionVec *v = (SessionVec *)&m_f30;
        if (index < v->GetCount()) {
            SessionElem &e = ((SessionElem *)m_f30)[index];
            m_field28 = 2;
            AppString temp(e.FUN_006ed7b0(1, 0x7c));
            ((SessionGlobal *)g_af27a0)->FUN_007193f0(&temp, 1);
        }
        if (callback)
            callback(1, 1);
    }
    return m_field28;
}

void SteamSession::vfunc_18(int unused) {
    (void)unused;
    char *session = reinterpret_cast<char *>(this) - offsetof(SteamSession, m_padf40);
    reinterpret_cast<SessionHelpers *>(session)->RefreshLobbyOwner();
}

void SteamSession::vfunc_19(int a, int b, int c, int d, int e) {
    (void)a; (void)b; (void)c; (void)d; (void)e;
}

bool SteamSession::vfunc_22(int unused, void (*callback)(int, int)) {
    (void)unused;
    if (reinterpret_cast<SessionSlot1 *>(this)->f()) {
        if (callback)
            callback(8, 0);
        return false;
    }
    ((SessionHelpers *)&m_f30)->FUN_0059bd80(m_f30, m_f34);
    ((SessionHelpers *)g_af27a0)->FUN_00717220();
    if (callback)
        callback(8, 1);
    return true;
}

bool SteamSession::vfunc_23(int a, int b, int c) {
    (void)a; (void)b; (void)c;
    return true;
}

int SteamSession::vfunc_24() {
    return 0;
}

int SteamSession::vfunc_25() {
    return m_fieldf3c;
}

int SteamSession::vfunc_26() {
    return -1;
}

/* Steamworks CGameID + FriendGameInfo_t used by ISteamFriends::GetFriendGamePlayed. */
class CGameID {
 public:
    unsigned long long m_ulGameID;
    CGameID() { m_ulGameID = 0; }
};

struct FriendGameInfo_t {
    CGameID m_gameID;
    unsigned int m_unGameIP;
    unsigned short m_usGamePort;
    unsigned short m_usQueryPort;
    CSteamID m_steamIDLobby;
};

/* Steamworks ISteamFriends interface returned by SteamFriends(). */
class ISteamFriends {
 public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual bool GetFriendGamePlayed(CSteamID steamIDFriend,
                                     FriendGameInfo_t *pFriendGameInfo); /* slot 8 (+0x20) */
};

struct SessionAppInfo30 {
    char m_pad[0x1190];
    unsigned int m_appId;
};

extern "C" __declspec(dllimport) ISteamFriends *SteamFriends();

/* Same-TU template-instantiation body of SteamIDVec::InsertGrow so MSVC sees
 * that &matched does not escape to a global pointer across EraseAt. Bound by
 * relocation to the retail vector growth routine. */
void SteamIDVec::InsertGrow(CSteamID *pos, const CSteamID &val) {
    if (m_end < m_cap) {
        if (m_end)
            *m_end = *(m_end - 1);
        ++m_end;
        CSteamID *dst = m_end - 1;
        CSteamID *src = m_end - 2;
        while (src != pos) {
            --src;
            --dst;
            *dst = *src;
        }
        *pos = val;
        return;
    }
    unsigned int oldCap = (unsigned int)(m_end - m_begin);
    unsigned int newCap = oldCap ? oldCap * 2 : 1;
    CSteamID *newBuf = (CSteamID *)SteamMemAlloc(newCap * sizeof(CSteamID));
    CSteamID *dst = newBuf;
    for (CSteamID *p = m_begin; p < pos; ++p, ++dst)
        if (dst)
            *dst = *p;
    if (dst)
        *dst = val;
    ++dst;
    for (CSteamID *p = pos; p < m_end; ++p, ++dst)
        if (dst)
            *dst = *p;
    if (m_begin)
        SteamMemFree(m_begin);
    m_begin = newBuf;
    m_end = dst;
    m_cap = newBuf + newCap;
}

void SteamSession::vfunc_30(FriendEntryVec *entries) {
    SteamIDVec matched;
    for (unsigned int i = 0; i < entries->size(); ++i) {
        FriendGameInfo_t info;
        if (SteamFriends()->GetFriendGamePlayed((*entries)[i].m_id, &info) &&
            info.m_gameID.m_ulGameID == (unsigned long long)((SessionAppInfo30 *)g_af2418)->m_appId &&
            info.m_steamIDLobby.IsValid()) {
            matched.PushBack(info.m_steamIDLobby);
            SteamMatchmaking()->RequestLobbyData(info.m_steamIDLobby);
        }
    }
    for (unsigned int i = 0; i < m_fd8.size(); ++i) {
        CSteamID *mb = matched.begin();
        if (mb != matched.end()) {
            CSteamID *p = mb;
            for (; p != matched.end(); ++p) {
                if (*p == m_fd8[i])
                    break;
            }
            if (p != matched.end())
                continue;
        }
        m_fd8.EraseAt(i);
    }
}

struct SessionFriendLobby {
    char padding[0x28];
    CSteamID lobbyId;
};

struct SessionErrorCode {
    unsigned short value;

    SessionErrorCode(unsigned short code) : value(code) {}
    ~SessionErrorCode() {}
};

extern unsigned short g_sessionJoinFailure;
extern unsigned short g_sessionLobbyUnavailable;

bool SteamSession::vfunc_31(SessionUserId user) {
    FriendGameInfo_t info;
    const bool playing = SteamFriends()->GetFriendGamePlayed(user.value, &info);
    const SessionAppInfo30 *application = static_cast<SessionAppInfo30 *>(g_af2418);
    if (playing) {
        if (info.m_gameID.m_ulGameID == application->m_appId && info.m_steamIDLobby.IsValid()) {
            CSteamID *found = m_fd8.Find(info.m_steamIDLobby);
            return found != m_fd8.end();
        }
    } else {
        SessionAppView *view = reinterpret_cast<SessionRenderer *>(g_af2418)->GetAppView();
        const SessionFriendLobby *entry = static_cast<SessionFriendLobby *>(view->FindFriend(user.value));
        if (entry) {
            CSteamID *found = m_fd8.Find(entry->lobbyId);
            return found != m_fd8.end();
        }
    }
    return false;
}

struct SessionLobbyOpened {
    char pad00[8];
    int status;
    char pad0c[0x44];
    unsigned long long lobby;
};

struct SessionLobbyJoined {
    char pad00[8];
    int status;
    char pad0c[0x34];
    unsigned long long lobby;
};

struct SessionLobbyOpenDelegate {
    void (*invoke)(void *context, bool success);
    void *context;

    bool IsBound() const { return invoke != 0; }
    void Complete(bool success) const { invoke(context, success); }
};

struct SessionLobbyJoinDelegate {
    void (*invoke)(void *context, bool success, SessionErrorCode error);
    void *context;

    bool IsBound() const { return invoke != 0; }
    void Clear() { invoke = 0; context = 0; }
};

struct SteamSessionCallbacks {
    char pad00[0x59];
    bool serverNeedsLobby;
    bool joinabilityDirty;
    char pad5b;
    int lobbyType;
    unsigned int pendingLobbyLow;
    unsigned int pendingLobbyHigh;
    bool joinPending;
    bool lobbyOpen;
    char pad6a[2];
    SessionLobbyOpenDelegate openCallback;
    SessionLobbyJoinDelegate joinCallback;

    void vfunc_61(const SessionLobbyOpened *event);
    void vfunc_57(const SessionLobbyJoined *event);
};

void SteamSessionCallbacks::vfunc_61(const SessionLobbyOpened *event) {
    if (event->status != 0) {
        if (openCallback.IsBound())
            openCallback.Complete(false);
        return;
    }
    serverNeedsLobby = true;
    lobbyOpen = true;
    SessionOverlay *overlay = static_cast<SessionRenderer *>(g_af2418)->GetAppView()->GetOverlay();
    if (overlay)
        overlay->ShowLobbyInvite(event->lobby, 0, 0);
    if (!joinabilityDirty) {
        if (lobbyType == 0 || lobbyType == 3)
            SteamMatchmaking()->SetLobbyData(event->lobby, g_joinableKey, "");
        else
            SteamMatchmaking()->SetLobbyData(event->lobby, g_joinableKey, "true");
    }
    if (openCallback.IsBound())
        openCallback.Complete(true);
}

void SteamSessionCallbacks::vfunc_57(const SessionLobbyJoined *event) {
    const int status = event->status;
    const bool success = status == 0;
    const unsigned long long lobby = event->lobby;
    if (joinCallback.IsBound()) {
        if (success)
            joinCallback.invoke(joinCallback.context, true, 0);
        else {
            unsigned short error = g_sessionJoinFailure;
            if (status == 0xf1)
                error = g_sessionLobbyUnavailable;
            joinCallback.invoke(joinCallback.context, false, error);
        }
    }
    if (success) {
        SessionOverlay *overlay = static_cast<SessionRenderer *>(g_af2418)->GetAppView()->GetOverlay();
        if (overlay)
            overlay->ShowLobbyInvite(lobby, 0, 0);
    } else {
        joinPending = false;
    }
    pendingLobbyLow = 0;
    pendingLobbyHigh = 0;
    joinCallback.Clear();
}

void SteamSession::vfunc_33(Session16 value) {
    ((SessionHelpers *)this)->FUN_00727290(value);
}

void SteamSession::vfunc_35() {
    typedef void (__thiscall *PollSession)(void *);
    (*(PollSession **)g_af2618)[11](g_af2618);
}

extern "C" __declspec(dllimport) bool SteamGameServer_Init(
    unsigned int ip, unsigned short steamPort, unsigned short gamePort,
    unsigned short queryPort, int serverMode, const char *version);

struct SessionNetworkConfig {
    char m_pad[0x20];
    unsigned short gamePort;
};

void SteamSession::vfunc_44() {
    reinterpret_cast<SessionInterface *>(this)->vfunc_44();
    const SessionNetworkConfig *network = static_cast<const SessionNetworkConfig *>(g_af27a0);
    if (SteamGameServer_Init(0, 0x223e, network->gamePort, 0x6988, 3, "1.0.0.0")) {
        m_f98 = true;
        if (SteamGameServer()) {
            SteamGameServer()->SetGameDirectory("Shoot Many Robots");
            SteamGameServer()->SetProduct("Shoot Many Robots");
            SteamGameServer()->SetGameDescription("PLACEHOLDER DESCRIPTION");
            SteamGameServer()->LogOn();
            SteamGameServer()->EnableHeartbeats(true);
            reinterpret_cast<SessionHelpers *>(this)->CreateLobby();
        }
    }
}

void SteamSession::vfunc_45() {
    ((SessionInterface *)this)->vfunc_45();
}

void SteamSession::vfunc_46(bool flag) {
    if (!flag)
        ((SessionHelpers *)this)->FUN_00794120();
    else
        ((SessionHelpers *)this)->FUN_007935f0();
}

extern "C" __declspec(dllimport) void SteamGameServer_Shutdown();

void SteamSession::vfunc_47() {
    reinterpret_cast<SessionInterface *>(this)->vfunc_47();
    m_f99 = false;
    m_f9a = false;
    if (m_f98) {
        SteamGameServer()->LogOff();
        SteamGameServer_Shutdown();
        m_f98 = false;
    }
}

struct SessionPeerUpdates {
    void UpdatePeer(ProfilePeerId id);
};

void SteamSession::vfunc_56(ProfilePeerRef peer) {
    SessionPeerUpdates *updates = static_cast<SessionPeerUpdates *>(m_fd4);
    updates->UpdatePeer(*peer.GetId());
}

bool SteamSession::vfunc_58(int a) {
    (void)a;
    return true;
}

bool SteamSession::vfunc_59(int a) {
    (void)a;
    return true;
}

bool SteamSession::vfunc_60(int a) {
    (void)a;
    return true;
}

bool SteamSession::vfunc_61(int a) {
    (void)a;
    return true;
}

void SteamSession::vfunc_63() {
    m_field70 = new Session70();
}

void SteamSession::vfunc_63(int unused) {
    (void)unused;
}

struct SessionEntryList {
    void PushBack(const void *entry);
};

void SteamSession::vfunc_64(const void *entry) {
    reinterpret_cast<SessionEntryList *>(&m_f30)->PushBack(entry);
}

void SteamSession::vfunc_165(int a) {
    (void)a;
}

SteamSession *SteamSession::vfunc_00(char flags) {
    this->SteamSession::~SteamSession();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern "C" void SteamSession_RemoveConnectionListener();

static inline SteamCommerceManagerBase *TakeSessionCommerce(void *&commerce) {
    SteamCommerceManagerBase *owned = static_cast<SteamCommerceManagerBase *>(commerce);
    commerce = 0;
    return owned;
}

void SteamSession::vfunc_04() {
    int loginEvent = static_cast<SessionAppV03 *>(g_af27a0)->GetLoginEventId();
    g_af298c->RemoveListener(loginEvent, this, &SteamSession_RemoveConnectionListener);
    if (m_field70)
        delete TakeSessionCommerce(m_field70);
    g_af298c->UnregisterEvent(m_fieldf3c);
}

class SessionSteamUser {
public:
    virtual void s0();
    virtual bool BLoggedOn();
};

extern "C" __declspec(dllimport) SessionSteamUser *SteamUser();

bool SteamSession::vfunc_57(int) {
    if (!m_fe4) {
        m_loggedOn = SteamUser() && SteamUser()->BLoggedOn();
        m_fe4 = true;
    }
    return m_loggedOn;
}

bool SteamSession::vfunc_62(SessionAddressOutput *output) {
    NetPeerId peer;
    const NetPeerId *id = static_cast<GlobalState *>(g_af27a0)->GetLocalPeer(&peer);
    NetPeerAddress address = static_cast<GlobalState *>(g_af27a0)->GetPeerAddress(*id);
    SessionAddressPayload *payload = &output->payload;
    memset(payload->address.bytes, 0, sizeof(payload->address.bytes));
    payload->address.ipv4 = address.address.ipv4;
    return payload->hasAddress = true;
}
