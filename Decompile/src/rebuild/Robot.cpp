/* Rebuilt unit: Robot.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/Robot.h"

void Robot::ClientBehaviorPlayEffect(int param) {
    if (m_behavior)
        m_behavior->vfunc_31(param);
}

void Robot::ClientBehaviorReceiveAggroTarget(short id) {
    if (!m_behavior)
        return;
    for (RobotAggroEntity **it = g_aggroPool.m_begin; it != g_aggroPool.m_end; ++it) {
        RobotAggroEntity *entity = *it;
        if (!entity)
            continue;
        RobotEntityLink *link = entity->m_link;
        if (!link)
            continue;
        RobotNetId *netId = link->m_netId;
        if (!netId)
            continue;
        if (netId->GetId() == id) {
            m_behavior->vfunc_43(entity);
            return;
        }
    }
    m_behavior->vfunc_43(0);
}

void Robot::ClientDropNuts(unsigned handle) {
    unsigned index = handle >> 10;
    if (index > 0)
        SpawnNuts(index, (handle & 0x3ff) + 0x175, 0);
}

void Robot::ClientDiedDropNuts(unsigned handle) {
    unsigned index = handle >> 10;
    if (index > 0)
        SpawnNuts(index, (handle & 0x3ff) + 0x175, 0);
    vfunc_38();
}

void Robot::ClientDestroyOwnerNoDeathEffects() {
    DropOwnerAttachments();
    m_owner->DestroyNoDeathEffects();
}

/* The spawn message carries the handle in its fourth word. */
void Robot::ClientDropOilPool(int a0, int a1, int a2, int a3, int a4, int a5) {
    int handle;
    ReadSpawnHandle(handle, a3);
    RobotNetObject *object = g_netTable[handle & 0xffff].m_object;
    RobotNetWeapon *weapon = object->m_weapon;
    weapon->SetSource(a0);
    weapon->Fire(2, a1, a2);
}


