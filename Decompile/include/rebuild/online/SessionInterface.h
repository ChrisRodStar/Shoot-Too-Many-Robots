#pragma once

/* SessionInterface: the abstract session backend (Seoul Engine GSession).
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtable, one line per proving function. `m_fieldXX` means the
 * offset is proven but the meaning is not yet; rename when a body shows it.
 *
 * RTTI evidence
 *   0x00a00ecc  64-slot SessionInterface primary vtable
 *
 * Members proven by (address, access)
 *   0x00610330 vfunc_48   returns m_f30
 *   0x007266e0 vfunc_18   returns m_f28
 *   0x007266f0 vfunc_02   m_f2d = m_f2d & arg; m_f34 on change
 *   0x00726c50 RPC_InternalGlobalUserDataServerToClient  updates user slot & notifies
 *   0x00727260 vfunc_47   tail-calls FUN_00726940 after FUN_007271a0
 *   0x00727270 vfunc_44   tail-calls FUN_00726940 after FUN_007271a0
 *   0x00727280 vfunc_45   tail-calls FUN_00726940 after FUN_007271a0
 *   0x00727290 vfunc_33   host broadcasts m_users[0..15] via SendUserDataRpc
 *   0x00727320 vfunc_34   host clears users matching peerId
 *   0x00727420 RPC_InternalGlobalUserSignOut  host clears user slot
 *   0x007274e0 RPC_InternalGlobalUserDataClientToServer  host updates user slot
 *   0x00727cb0 vfunc_05   polls local user sign-in state transitions
 *   0x00728130 vfunc_28   returns m_f70
 *   0x00728160 vfunc_55   returns m_f2c
 *   0x007a2930 vfunc_01   returns m_f2d
 */

struct SIRpcTarget {
    int d[4];
};

struct SIPeerTarget {
    long long peerId;
    int a3;
    int a4;
};

struct SILocalUser {
    int idx;
    SILocalUser(int i) : idx(i) {}
    SILocalUser(const SILocalUser &o) : idx(o.idx) {}
};

struct SIUserSlot {
    int slot;
    int unk;
};

struct SIUserD8 {
    int d[4];
    bool Equals(const SIUserD8 *other);         /* 0x00716460 */
};

/* 232-byte (0xe8) global user record (8-byte aligned due to m_peerId; char array triggers /GS). */
struct SIUserData {
    int m_id;                   /* +0x00 */
    char m_pad04[0x80];         /* +0x04 .. +0x83 */
    int m_84;                   /* +0x84 */
    long long m_peerId;         /* +0x88 .. +0x8f */
    char m_pad90[0x48];         /* +0x90 .. +0xd7 */
    SIUserD8 m_d8;              /* +0xd8 .. +0xe7 */

    void Init();                /* 0x00716580 */
    bool IsLocal();             /* 0x00716530 */
};

struct SINetMgr {
    int m_00;
    int m_04;
    int m_08;

    bool IsHost();                                                              /* 0x00717710 */
    void SendUserDataRpc(void *desc, void *obj, int *slot, SIUserData *data, SIRpcTarget target); /* 0x00728350 */
    void SendSignOutRpc(void *desc, void *obj, int *slot, SIRpcTarget target);  /* 0x00446c00 */
};

class SessionInterface;
typedef void (__thiscall *SIVoidFn)(SessionInterface *);
typedef void (__thiscall *SILocalFn)(SessionInterface *, SILocalUser);
typedef void (__thiscall *SIPtrFn)(SessionInterface *, SIUserD8 *);

class SessionInterface {
 public:
    void **vptr;                /* +0x00 primary vtable 0x00a00ecc */
    int m_f04;                  /* +0x04 */
    int m_f08;                  /* +0x08 RPC object subobject */
    char m_pad0c[0x1c];         /* +0x0c .. +0x27 */
    int m_f28;                  /* +0x28 vfunc_18 */
    char m_f2c;                 /* +0x2c vfunc_55 */
    char m_f2d;                 /* +0x2d vfunc_01/02 */
    char m_pad2e[2];            /* +0x2e .. +0x2f */
    int m_f30;                  /* +0x30 vfunc_48 / vfunc_05 */
    int m_f34;                  /* +0x34 vfunc_02 */
    int m_f38;                  /* +0x38 */
    int *m_f3c;                 /* +0x3c vfunc_05 previous user states */
    char m_pad40[8];            /* +0x40 .. +0x47 */
    int *m_f48;                 /* +0x48 vfunc_05 current user states */
    char m_pad4c[0x14];         /* +0x4c .. +0x5f */
    void (__cdecl *m_f60)(int); /* +0x60 vfunc_05 callback */
    char m_pad64[0x0c];         /* +0x64 .. +0x6f */
    int m_f70;                  /* +0x70 vfunc_28 */
    char m_pad74[0x10];         /* +0x74 .. +0x83 */
    int m_slotMap[5];           /* +0x84 .. +0x97 */
    SIUserData m_users[16];     /* +0x98 .. +0xf17 */

    ~SessionInterface();
    SessionInterface *vfunc_00(char flags);
    char vfunc_01();
    char vfunc_02(char mask);
    void vfunc_05();
    int vfunc_18(int, int);
    int vfunc_28();
    bool vfunc_31(int, int);
    void vfunc_33(SIRpcTarget target);
    void vfunc_34(SIPeerTarget target);
    void vfunc_44();
    void vfunc_45();
    void vfunc_47();
    int vfunc_48();
    void vfunc_54(int, int, int, int, int);
    char vfunc_55();
    float vfunc_56(int, int);
    bool vfunc_57(int arg);

    void RPC_InternalGlobalUserSignOut(int slot);
    void RPC_InternalGlobalUserDataClientToServer(SIUserData data);
    void RPC_InternalGlobalUserDataServerToClient(int slot, SIUserData data);

    SIUserSlot GetLocalUserSlot(SILocalUser user);      /* 0x00726720 */
    bool HasLocalUser(SILocalUser user);                /* 0x007267c0 */
    int FindUserSlot(SIUserData *data);                 /* 0x00726860 */
    int FindFreeSlot();                                 /* 0x007268b0 */
    int AllocateUserId();                               /* 0x00726920 */
    void SignInLocalUser(SILocalUser user);             /* 0x00727bb0 */
};
