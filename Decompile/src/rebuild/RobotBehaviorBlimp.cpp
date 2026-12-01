/* Rebuilt unit: RobotBehaviorBlimp.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/RobotBehaviorBlimp.h"

void RobotBehaviorBlimp::vfunc_06() {
}

void RobotBehaviorBlimp::vfunc_12() {
}

void RobotBehaviorBlimp::vfunc_13() {
}

int RobotBehaviorBlimp::vfunc_48() {
    return -1;
}

bool RobotBehaviorBlimp::vfunc_10(int) {
    return true;
}

void RobotBehaviorBlimp::vfunc_38(int value) {
    m_id44 = value;
}

unsigned int RobotBehaviorBlimp::vfunc_22() {
    if ((m_flags & 1) == 0 || (m_flags & 0x10) == 0)
        return 0;
    return 1;
}

void RobotBehaviorBlimp::vfunc_21(const float *value) {
    m_position[0] = value[0];
    m_position[1] = value[1];
    m_position[2] = value[2];
}

void RobotBehaviorBlimp::vfunc_33(const float *value) {
    m_vec88[0] = value[0];
    m_vec88[1] = value[1];
}

void RobotBehaviorBlimp::vfunc_34(const float *value) {
    m_vec7c[0] = value[0];
    m_vec7c[1] = value[1];
    m_vec7c[2] = value[2];
}

void RobotBehaviorBlimp::vfunc_36(const float *value) {
    m_vec34[0] = value[0];
    m_vec34[1] = value[1];
    m_vec34[2] = value[2];
    m_vec34[3] = value[3];
}

void RobotBehaviorBlimp::vfunc_35(float *out) {
    BlimpWorldObject *world = m_owner->world;
    float *p = world->field_21f0;
    out[0] = p[0];
    out[1] = p[1];
}

extern "C" short g_blimpId;

void RobotBehaviorBlimp::vfunc_02(short id) {
    if (id == g_blimpId)
        vfunc_47();
}

void RobotBehaviorBlimp::vfunc_31(unsigned int flags) {
    if (flags & 1)
        sub_00520fc0();
}

extern "C" BlimpBehaviorManager *g_behaviorManager;

void RobotBehaviorBlimp::vfunc_19(int) {
    if (!g_behaviorManager->IsDisabled() && m_state != m_previousState)
        vfunc_18();
}

void RobotBehaviorBlimp::vfunc_17(int value) {
    if (g_behaviorManager->IsDisabled()) {
        m_previousState = m_state;
        m_state = value;
        vfunc_18();
    }
}

void RobotBehaviorBlimp::vfunc_18() {
    unsigned int previous = m_previousState;
    unsigned int current = m_state;
    m_previousState = current;
    sub_005217b0(current & 7, previous & 7);
    sub_00523260((current >> 3) & 7, (previous >> 3) & 7);
    sub_005218c0((current >> 6) & 7, (previous >> 6) & 7);
    sub_005249f0((current >> 9) & 7, (previous >> 9) & 7);
}

void RobotBehaviorBlimp::vfunc_24() {
    if (!g_behaviorManager->IsDisabled()) {
        m_flag2c = 1;
        return;
    }
    if ((m_flags & 1) && ((m_flags >> 3) & 1) && m_robot != 0)
        m_robot->LeaveCampfirePrematurely();
    m_flag2c = 1;
}
