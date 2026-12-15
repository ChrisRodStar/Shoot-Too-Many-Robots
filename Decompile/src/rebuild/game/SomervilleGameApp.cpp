#include "rebuild/game/SomervilleGameApp.h"

extern "C" void FUN_00416140(char);
extern "C" void FUN_00428e50();
extern "C" void FUN_00411140();
extern "C" void FUN_00415970();
extern "C" void FUN_0043f670(int level);
extern void FUN_00412700(ShortHandle id, float value);
extern void FUN_00411ee0(ShortHandle id, int zero);
extern void *DAT_00af298c;
extern void *DAT_00adad00;
extern void *DAT_00af27a0;
extern void *DAT_00af2418;
extern void *DAT_00ada020;
extern ObjectManager *DAT_00af23b0;
extern PickupItem **DAT_00adaa84;
extern PickupItem **DAT_00adaa88;
extern const char *DAT_00ab9424;
extern SceneEntity *DAT_00af2a20;
extern LevelManager *DAT_00adcea0;
extern const char DAT_009cfe54[];
extern short DAT_00ad9c68;
extern NetPeerId DAT_00ad9c28;
extern unsigned char DAT_00add0c0[];

unsigned char SomervilleGameApp::vfunc_08() {
    return m_b9;
}

void SomervilleGameApp::vfunc_30() {
    m_b9 = true;
}

void SomervilleGameApp::vfunc_07() {
    m_b8 = false;
}

float SomervilleGameApp::vfunc_14() {
    return m_2c0;
}

void SomervilleGameApp::vfunc_15(unsigned int value) {
    m_14 = value;
}

void SomervilleGameApp::vfunc_20() {
    FUN_00416140(1);
}

void SomervilleGameApp::ClientExitToLobby() {
    FUN_00428e50();
}

void SomervilleGameApp::vfunc_21() {
    FUN_00411140();
}

void SomervilleGameApp::ClientWaitInProgress() {
    FUN_00415970();
}

void SomervilleGameApp::vfunc_16(float value, unsigned int mode) {
    if (m_2a4)
        ((AimTarget *)m_2a4)->SetAim(1, value, mode);
}

void SomervilleGameApp::vfunc_17(float value, unsigned int mode) {
    if (m_2a4)
        ((AimTarget *)m_2a4)->SetAim(0, value, mode);
}

void SomervilleGameApp::ClientReceivePlayerCountForGameplayInitialization(unsigned int count) {
    m_324 = count;
    if (m_328 != -1)
        ((SessionEventSource *)DAT_00af298c)->NotifyPlayerCount(m_328);
}

int SomervilleGameApp::vfunc_23(int index) {
    GridSlot &slot = ((GridSlot *)m_2ec)[index];
    return slot.cell->GetX() * ((GridDimensions *)DAT_00adad00)->stride_y
         + slot.cell->GetY() * ((GridDimensions *)DAT_00adad00)->stride_x;
}

void SomervilleGameApp::vfunc_24(int unused) {
    if (((GlobalState *)DAT_00af27a0)->IsActive() && m_280)
        m_3c4 = 3.0f;
}

void SomervilleGameApp::ClientLevelCompleted(char level) {
    sub_0043f670(level);
}

void SomervilleGameApp::ClientUpdateQoSConnections() {
    if (DAT_00ada020)
        ((QoSConnectionManager *)DAT_00ada020)->UpdateConnections();
}

void SomervilleGameApp::vfunc_09() {
    sub_00429f00(PlayerSlot(4), 1);
}

void SomervilleGameApp::vfunc_11() {
    InputDevice device = { 0 };
    device.IsPresent();
    sub_0042c1e0(PlayerSlot(0), 1);
}

void SomervilleGameApp::vfunc_05(float value) {
    ((VisibilityList *)((RendererGlobal *)DAT_00af2418)->m_visibility)->SetDistance(value);
}

int SomervilleGameApp::vfunc_29(unsigned int index) {
    GridSlot *slot = &((GridSlot *)m_2ec)[index];
    return slot->cell->GetY();
}

void SomervilleGameApp::ClientReceiveQuickmatchListName(unsigned int name) {
    if (m_284)
        ((QuickmatchListTarget *)m_284)->SetListName(QuickmatchName(name));
}

void SomervilleGameApp::vfunc_19(short id, char flag, float value) {
    if (flag)
        FUN_00412700(ShortHandle(id), value);
    else
        FUN_00411ee0(ShortHandle(id), 0);
}

void SomervilleGameApp::ServerReceiveAverageQoSPing(unsigned int ping) {
    NetPeerId sender = ((GlobalState *)DAT_00af27a0)->GetSender();
    sub_0043b7c0(sender, ping);
}

void SomervilleGameApp::ServerConfirmHostMigrationTargetReceived(NetPeerId target) {
    NetPeerId sender = ((GlobalState *)DAT_00af27a0)->GetSender();
    if (target == ((GlobalState *)DAT_00af27a0)->GetHost()) {
        if (!m_confirmedPeers.Contains(sender))
            m_confirmedPeers.Add(sender);
    }
}

int SomervilleGameApp::vfunc_27() {
    if (m_10 == 5 || m_10 == 0) {
        if (!DAT_00af23b0->FindByKey(sub_0042a990()) &&
            !dynamic_cast<GameSceneObject *>(DAT_00af23b0->FindByKey(m_44)) &&
            DAT_00af23b0->m_88 == DAT_00af23b0->m_8c) {
            return 1;
        }
    }
    return 0;
}

void SomervilleGameApp::ClientTriggerEvent(const char *eventName) {
    int id;
    {
        AppString name(eventName);
        id = ((SessionEventSource *)DAT_00af298c)->FindEvent(name);
    }
    if (id != -1)
        ((SessionEventSource *)DAT_00af298c)->NotifyPlayerCount(id);
}

void SomervilleGameApp::vfunc_06() {
    m_b8 = true;
    RendererGlobal *r = (RendererGlobal *)DAT_00af2418;
    r->m_loading = true;
    r->m_timer.Start();
    m_c = 0;
    vfunc_02();
    r = (RendererGlobal *)DAT_00af2418;
    r->m_loading = false;
    r->m_timer.Stop();
    r->m_elapsed += (float)r->m_timer.GetElapsed();
    m_c = 1;
    while (sub_00715350()) {}
    m_c = 3;
    vfunc_03();
}

void SomervilleGameApp::ServerResendPickupRPGItemOrWeapon(unsigned long long id) {
    for (PickupItem **it = DAT_00adaa84; it != DAT_00adaa88; ++it) {
        if (*it && (*it)->m_entity && (*it)->m_entity->m_components &&
            (*it)->m_entity->m_components->Find(2) &&
            id == (*it)->m_entity->m_components->Find(2)->GetNetId()) {
            (*it)->Resend();
            return;
        }
    }
}

void SomervilleGameApp::ClientReceiveQuickmatchCountdownTime(float seconds) {
    CountdownWidget *widget;
    {
        AppString name(DAT_00ab9424);
        widget = dynamic_cast<CountdownWidget *>(DAT_00af23b0->Find(name));
    }
    if (widget) {
        widget->Activate();
        widget->SetCountdown(seconds);
    }
}

void SomervilleGameApp::ServerResendDynamicRobotSpawnInformation(unsigned long long id) {
    for (SceneEntity *e = DAT_00af2a20; e != 0; e = e->m_next) {
        if (e->m_type == 2 && e->m_owner && e->m_components && e->m_components->m_a8) {
            if (e->m_components->Find(16)->GetNetId() == id) {
                EntityOwnerBase *owner = e->m_owner;
                RobotSpawnerOwner *spawner = dynamic_cast<RobotSpawnerOwner *>(owner);
                if (spawner) {
                    SpawnHandler *handler = spawner->m_handler;
                    if (handler)
                        handler->ResendSpawn(id);
                }
                return;
            }
        }
    }
}

void SomervilleGameApp::ClientLevelStarted(const char *levelName) {
    if (levelName) {
        LevelAsset *asset;
        {
            AppString name(levelName);
            asset = DAT_00adcea0->FindLevel(name);
        }
        if (asset)
            ((LevelController *)m_308)->StartLevel(asset->GetParams());
    }
    sub_0042e360();
    sub_004346f0();
}

void SomervilleGameApp::vfunc_10() {
    if (m_361)
        return;
    if (m_351) {
        m_351 = 0;
    } else {
        AppString name(DAT_009cfe54);
        DAT_00af23b0->Remove(name);
    }
    m_b9 = false;
    ((RendererGlobal *)DAT_00af2418)->m_sub9c->Reset(ShortHandle(DAT_00ad9c68), 0);
}

void SomervilleGameApp::ClientReceiveHostMigrationTarget(NetPeerId target, HostMigrationData data) {
    ((GlobalState *)DAT_00af27a0)->SetHostMigrationTarget(target, data);
    ((GlobalState *)DAT_00af27a0)->SendRPC(DAT_00add0c0, m_260, &target, DAT_00ad9c28);
}

struct C004480e0 { void FUN_0043fbe0(); void *vfunc_00(int flags); };
void *C004480e0::vfunc_00(int flags) { FUN_0043fbe0(); if (flags & 1) ::operator delete(this); return this; }
