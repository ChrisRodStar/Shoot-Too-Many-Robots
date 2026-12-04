#pragma once

#include "rebuild/game/SomervilleGameApp.h"  /* AppString */

/* SteamSession: the Steam multiplayer session (Seoul Engine GSession).
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function. `m_fieldXX` means the
 * offset is proven but the meaning is not yet; rename when a body shows it.
 *
 * RTTI evidence
 *   0x00a18534  166-slot SteamSession primary vtable
 *   0x00a187d4   65-slot SteamSession secondary base vtable
 *
 * Members proven by (address, access)
 *   0x008fa560 vfunc_25   returns m_fieldf3c
 *   0x008fa330 vfunc_08   m_field28 = 2
 *   0x008fa3b0 vfunc_10   m_field28 = 4
 *   0x008fa3e0 vfunc_11   m_field28 = 2 when it was 4
 *   0x008fa410 vfunc_12   m_field28 = 0
 *   0x007ad720 vfunc_01   tail-calls vtable slot 165 (0x294)
 *   0x00793000 vfunc_35   tail-calls g_af2618 vtable slot 11 (0x2c)
 *   0x00792fb0 vfunc_45   tail-calls SessionInterface::vfunc_45
 */

/* Debug operator new(size, tag) from the CRT (0x00820e90); the tag 0x17 is
 * the allocation group. */
extern "C" void *FUN_00820e90(size_t size, int tag);

/* The 0x68-byte object allocated by vfunc_63; only its ctor and debug
 * operator new(size, tag) are proven. The class operator new wraps the debug
 * operator new with the 0x17 tag so a normal new-expression emits the EH
 * state-0 frame. */
struct Session70 {
    Session70();                                    /* 0x007a8920 */
    static void *operator new(size_t size) { return FUN_00820e90(size, 0x17); }
    char m_pad[0x68];                               /* the 0x68-byte object */
};

/* Allocator hooks used by SteamIDVec (0x00820e20 / 0x00820e60). */
extern "C" void *SteamMemAlloc(unsigned int sz);
extern "C" void SteamMemFree(void *p);

/* Steamworks CSteamID (no user-defined copy constructor, matching the real
 * SDK header). Implicit conversion from unsigned long long constructs the
 * argument in place on the stack (`sub esp, 8`), while passing an existing
 * CSteamID copies trivially via two pushes. */
class CSteamID {
 public:
    union SteamID_t {
        struct SteamIDComponent_t {
            unsigned int m_unAccountID : 32;
            unsigned int m_unAccountInstance : 20;
            unsigned int m_EAccountType : 4;
            int m_EUniverse : 8;
        } m_comp;
        unsigned long long m_unAll64Bits;
    } m_steamid;

    CSteamID() {
        m_steamid.m_comp.m_unAccountID = 0;
        m_steamid.m_comp.m_EAccountType = 0;
        m_steamid.m_comp.m_EUniverse = 0;
        m_steamid.m_comp.m_unAccountInstance = 0;
    }
    CSteamID(unsigned long long id) { m_steamid.m_unAll64Bits = id; }
    bool IsValid();                                 /* 0x00792ed0 */
    bool operator==(const CSteamID &o) const {
        return m_steamid.m_unAll64Bits == o.m_steamid.m_unAll64Bits;
    }
};

/* 0x30-byte friend list entry passed to SteamSession::vfunc_30. */
struct FriendEntry {
    unsigned long long m_id;
    char m_pad[0x28];
};

struct FriendEntryVec {
    FriendEntry *m_begin;
    FriendEntry *m_end;
    FriendEntry *m_cap;
    unsigned int size() const { return (unsigned int)(m_end - m_begin); }
    FriendEntry &operator[](unsigned int i) { return m_begin[i]; }
};

/* 12-byte vector of CSteamID (Seoul/EASTL layout at SteamSession +0xfd8). */
struct SteamIDVec {
    CSteamID *m_begin;
    CSteamID *m_end;
    CSteamID *m_cap;
    SteamIDVec() : m_begin(0), m_end(0), m_cap(0) {}
    ~SteamIDVec() {
        if (m_begin)
            SteamMemFree(m_begin);
    }
    unsigned int size() const { return (unsigned int)(m_end - m_begin); }
    CSteamID *begin() { return m_begin; }
    CSteamID *end() { return m_end; }
    CSteamID &operator[](unsigned int i) { return m_begin[i]; }
    CSteamID *Find(const CSteamID &id);
    void InsertGrow(CSteamID *pos, const CSteamID &val); /* 0x0079d570 */
    void PushBack(const CSteamID &val) {
        if (m_end < m_cap) {
            CSteamID *slot = m_end;
            m_end = slot + 1;
            if (slot)
                *slot = val;
        } else {
            InsertGrow(m_end, val);
        }
    }
    void EraseAt(unsigned int idx) {
        CSteamID *pos = &m_begin[idx];
        CSteamID *end = m_end;
        for (CSteamID *src = pos + 1; src != end; ++src)
            *(src - 1) = *src;
        --m_end;
    }
};

/* A 16-byte value passed by value to FUN_00727290. */
struct Session16 {
    int a, b, c, d;
    Session16(const Session16 &other) : a(other.a), b(other.b), c(other.c), d(other.d) {}
};
struct SessionUserId {
    unsigned long long value;
};

struct ProfilePeerRef;

struct SessionAddressPayload {
    union {
        char bytes[64];
        int ipv4;
    } address;
    bool hasAddress;
};

struct SessionAddressOutput {
    char m_pad00[0x94];
    SessionAddressPayload payload;
};

class SteamSession {
 public:
    ~SteamSession();
    SteamSession *vfunc_00(char flags);
    void *vptr;                 /* +0x00 primary vtable 0x00a18534 */
    char m_pad04[0x24];         /* +0x04 .. +0x27 */
    int m_field28;              /* +0x28 vfunc_08/10/11/12 */
    char m_pad2c[0x44];         /* +0x2c .. +0x6f */
    void *m_field70;            /* +0x70 vfunc_63 */
    char m_pad74[0xeb0];        /* +0x74 .. +0xf23 */
    bool m_f24;                 /* +0xf24 vfunc_05 gate */
    char m_padf25[3];           /* +0xf25 .. +0xf27 */
    int m_f28;                  /* +0xf28 vfunc_05 state */
    char m_padf2c[4];           /* +0xf2c .. +0xf2f */
    int m_f30;                  /* +0xf30 vfunc_22 */
    int m_f34;                  /* +0xf34 vfunc_22 */
    char m_pad38[4];            /* +0xf38 .. +0xf3b */
    int m_fieldf3c;             /* +0xf3c vfunc_25 */
    char m_padf40[0x50];        /* +0xf40 .. +0xf8f */
    void *m_f90;                /* +0xf90 vfunc_05/13: lobby manager (vtable slot 28 -> lobby id) */
    char m_padf94[4];           /* +0xf94 .. +0xf97 */
    bool m_f98;                 /* +0xf98 vfunc_13 gate */
    bool m_f99;                 /* +0xf99 vfunc_05 game-server publish flag */
    bool m_f9a;                 /* +0xf9a vfunc_05/13 lobby mode dirty flag */
    char m_padf9b;              /* +0xf9b */
    int m_f9c;                  /* +0xf9c vfunc_05/13 lobby type/mode */
    char m_padfa0[8];           /* +0xfa0 .. +0xfa7 */
    bool m_fa8;                 /* +0xfa8 vfunc_05 cleared on session string flush */
    bool m_fa9;                 /* +0xfa9 vfunc_13 gate */
    char m_padfaa[0x12];        /* +0xfaa .. +0xfbb */
    AppString m_fbc;            /* +0xfbc .. +0xfd3 vfunc_05 pending session string (+0xfcc len) */
    void *m_fd4;                /* +0xfd4 vfunc_05 subobject updated each tick */
    SteamIDVec m_fd8;           /* +0xfd8 .. +0xfe3 vfunc_30 tracked lobbies */
    bool m_fe4;                 /* +0xfe4 vfunc_05 cleared each tick */
    bool m_loggedOn;            /* +0xfe5 vfunc_57 */

    void vfunc_01(int arg);   /* 0x007ad720 forwards to vfunc_165 */
    void vfunc_03();
    void vfunc_04();
    void vfunc_05();
    int vfunc_07(int *arg1, int *arg2);
    int vfunc_08(int unused, int *fn);
    int vfunc_09(int unused, int *fn);
    int vfunc_10(int *fn);
    int vfunc_11(int *fn);
    int vfunc_12(int *fn);
    int vfunc_13(int unused1, int unused2, int mode, void (*cb)(int, int));
    int vfunc_16(int request, void (*callback)(int, bool));
    int vfunc_17(int param_1, unsigned param_2, void (*param_3)(int, int));
    void vfunc_18(int unused);
    void vfunc_19(int, int, int, int, int);
    bool vfunc_22(int unused, void (*callback)(int, int));
    bool vfunc_23(int, int, int);
    int vfunc_24();
    int vfunc_25();
    int vfunc_26();
    void vfunc_30(FriendEntryVec *entries);
    bool vfunc_31(SessionUserId user);
    void vfunc_33(Session16 value);
    void vfunc_35();
    void vfunc_44();
    void vfunc_45();
    void vfunc_46(bool flag);
    void vfunc_47();
    void vfunc_56(ProfilePeerRef peer);
    bool vfunc_57(int unused);
    bool vfunc_58(int);
    bool vfunc_59(int);
    bool vfunc_60(int);
    bool vfunc_61(int);
    bool vfunc_62(SessionAddressOutput *output);
    void vfunc_63();                             /* 0x00792f30 */
    void vfunc_63(int);                          /* 0x007930e0 (ret 4) */
    void vfunc_64(const void *entry);
    void vfunc_165(int);
};