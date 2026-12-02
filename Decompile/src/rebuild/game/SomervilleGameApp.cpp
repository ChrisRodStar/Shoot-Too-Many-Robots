#include "rebuild/game/SomervilleGameApp.h"

extern "C" void FUN_00416140(char);
extern "C" void FUN_00428e50();
extern "C" void FUN_00411140();
extern "C" void FUN_00415970();
extern "C" void FUN_0043f670(int level);
extern void *DAT_00af298c;
extern void *DAT_00adad00;
extern void *DAT_00af27a0;
extern void *DAT_00af2418;
extern void *DAT_00ada020;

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
