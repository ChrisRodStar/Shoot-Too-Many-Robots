/* Rebuilt unit: online/SessionInterface.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/matchmaking/SessionInterface.h"

/* Global pointers and RPC descriptors bound by relocation. */
extern "C" void *g_af298c;              /* 0x00af298c: profile manager singleton */
extern "C" SINetMgr *g_netMgr;          /* 0x00af27a0: network manager singleton */
extern "C" SIRpcTarget g_rpcTargetAll;  /* 0x00af2db0: broadcast RPC target */
extern "C" int g_rpcSignOutDesc;        /* 0x00b041a8: sign-out RPC descriptor */
extern "C" int g_rpcUserDataDesc;       /* 0x00b041b0: user-data RPC descriptor */

/* Thiscall helpers reached by vfunc_02/05/33/34/44/45/47 and S2C. */
struct SessionHelpers {
    void FUN_0071d9f0(int a);
    void FUN_007271a0();
    void FUN_00726940();
    void FUN_007269d0();
    void FUN_00727ed0(int a, SILocalUser u, int prev, int curr);
    void FUN_00727f60(int netState, int slot, SIUserData oldData, SIUserData newData);
};

/* Thiscall helper reached by vfunc_57. */
struct ColorFmt {
    int FUN_00714f30();
};

int SessionInterface::AllocateUserId() {
    for (int i = 0; i < 4; ++i) {
        if (m_slotMap[i] < 0)
            return i;
    }
    return -1;
}

SessionInterface *SessionInterface::vfunc_00(char flags) {
    this->~SessionInterface();
    if (flags & 1)
        operator delete(this);
    return this;
}

char SessionInterface::vfunc_01() {
    return m_f2d;
}

char SessionInterface::vfunc_02(char mask) {
    char old = m_f2d;
    m_f2d = old & mask;
    if (old != m_f2d)
        ((SessionHelpers *)g_af298c)->FUN_0071d9f0(m_f34);
    return m_f2d;
}

void SessionInterface::vfunc_05() {
    bool became2 = false;
    bool changed = false;
    if (m_f60)
        m_f60(0);
    for (int i = 0; i != 4; ++i) {
        int curr = m_f48[i];
        int prev = m_f3c[i];
        if (curr != prev) {
            m_f3c[i] = curr;
            changed = true;
            ((SessionHelpers *)g_af298c)->FUN_00727ed0(m_f30, SILocalUser(i), prev, curr);
            if (prev == 3 && curr == 2)
                became2 = true;
        }
        bool signedIn = (curr == 2 || curr == 3);
        bool hasUser = HasLocalUser(SILocalUser(i));
        if (signedIn) {
            if (!hasUser)
                SignInLocalUser(SILocalUser(i));
        } else if (hasUser) {
            int slot = GetLocalUserSlot(SILocalUser(i)).slot;
            RPC_InternalGlobalUserSignOut(slot);
            if (!g_netMgr->IsHost())
                g_netMgr->SendSignOutRpc(&g_rpcSignOutDesc, &m_f08, &slot, g_rpcTargetAll);
        }
    }
    if (changed)
        ((SessionHelpers *)this)->FUN_00726940();
    if (became2)
        ((SIVoidFn)vptr[27])(this);
    ((SessionHelpers *)this)->FUN_007269d0();
}

int SessionInterface::vfunc_18(int a, int b) {
    (void)a; (void)b;
    return m_f28;
}

int SessionInterface::vfunc_28() {
    return m_f70;
}

bool SessionInterface::vfunc_31(int a, int b) {
    (void)a; (void)b;
    return true;
}

void SessionInterface::vfunc_33(SIRpcTarget target) {
    (void)target;
    if (g_netMgr->IsHost()) {
        for (int i = 0; i < 16; ++i) {
            g_netMgr->SendUserDataRpc(&g_rpcUserDataDesc, &m_f08, &i, &m_users[i], g_rpcTargetAll);
        }
    }
    ((SessionHelpers *)this)->FUN_00726940();
}

void SessionInterface::vfunc_34(SIPeerTarget target) {
    if (g_netMgr->IsHost()) {
        SIUserData emptyUser;
        emptyUser.Init();
        for (int i = 0; i < 16; ++i) {
            if (m_users[i].m_peerId == target.peerId) {
                RPC_InternalGlobalUserDataServerToClient(i, emptyUser);
                g_netMgr->SendUserDataRpc(&g_rpcUserDataDesc, &m_f08, &i, &emptyUser, g_rpcTargetAll);
            }
        }
    }
    ((SessionHelpers *)this)->FUN_00726940();
}

void SessionInterface::vfunc_44() {
    ((SessionHelpers *)this)->FUN_007271a0();
    ((SessionHelpers *)this)->FUN_00726940();
}

void SessionInterface::vfunc_45() {
    ((SessionHelpers *)this)->FUN_007271a0();
    ((SessionHelpers *)this)->FUN_00726940();
}

void SessionInterface::vfunc_47() {
    ((SessionHelpers *)this)->FUN_007271a0();
    ((SessionHelpers *)this)->FUN_00726940();
}

int SessionInterface::vfunc_48() {
    return m_f30;
}

void SessionInterface::vfunc_54(int a, int b, int c, int d, int e) {
    (void)a; (void)b; (void)c; (void)d; (void)e;
}

char SessionInterface::vfunc_55() {
    return m_f2c;
}

float SessionInterface::vfunc_56(int a, int b) {
    (void)a; (void)b;
    return 0.0f;
}

bool SessionInterface::vfunc_57(int arg) {
    return ((ColorFmt *)&arg)->FUN_00714f30() == 3;
}

void SessionInterface::RPC_InternalGlobalUserDataServerToClient(int slot, SIUserData data) {
    SIUserData *cur = &m_users[slot];
    ((SessionHelpers *)g_af298c)->FUN_00727f60(g_netMgr->m_08, slot, *cur, data);
    if (cur->m_id < 0) {
        if (data.m_id >= 0)
            m_slotMap[data.m_id] = slot;
    } else if (data.m_id < 0) {
        m_slotMap[cur->m_id] = -1;
    }
    if (cur->m_peerId == data.m_peerId && cur->m_84 == data.m_84 && cur->m_d8.Equals(&data.m_d8)) {
        if (cur->m_id >= 0) {
            if (data.m_id < 0) {
                if (cur->IsLocal())
                    ((SILocalFn)vptr[60])(this, SILocalUser(data.m_84));
                else
                    ((SIPtrFn)vptr[61])(this, &data.m_d8);
            }
        } else if (data.m_id >= 0) {
            if (data.IsLocal())
                ((SILocalFn)vptr[58])(this, SILocalUser(data.m_84));
            else
                ((SIPtrFn)vptr[59])(this, &data.m_d8);
        }
    } else {
        if (cur->m_id >= 0) {
            if (cur->IsLocal())
                ((SILocalFn)vptr[60])(this, SILocalUser(cur->m_84));
            else
                ((SIPtrFn)vptr[61])(this, &cur->m_d8);
        }
        if (data.m_id >= 0) {
            if (data.IsLocal())
                ((SILocalFn)vptr[58])(this, SILocalUser(data.m_84));
            else
                ((SIPtrFn)vptr[59])(this, &data.m_d8);
        }
    }
    *cur = data;
}

void SessionInterface::RPC_InternalGlobalUserSignOut(int slot) {
    if (g_netMgr->IsHost()) {
        SIUserData emptyUser;
        emptyUser.Init();
        RPC_InternalGlobalUserDataServerToClient(slot, emptyUser);
        g_netMgr->SendUserDataRpc(&g_rpcUserDataDesc, &m_f08, &slot, &emptyUser, g_rpcTargetAll);
    }
}

void SessionInterface::RPC_InternalGlobalUserDataClientToServer(SIUserData data) {
    if (g_netMgr->IsHost()) {
        int slot = FindUserSlot(&data);
        if (slot < 0)
            slot = FindFreeSlot();
        if (m_users[slot].m_id >= 0 && data.m_id >= 0) {
            data.m_id = m_users[slot].m_id;
        } else if (m_users[slot].m_id < 0 && data.m_id >= 0) {
            data.m_id = AllocateUserId();
            if (data.m_id < 0)
                data.m_id = -1;
        }
        RPC_InternalGlobalUserDataServerToClient(slot, data);
        g_netMgr->SendUserDataRpc(&g_rpcUserDataDesc, &m_f08, &slot, &data, g_rpcTargetAll);
    }
}
