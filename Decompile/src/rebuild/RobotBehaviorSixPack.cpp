/* Rebuilt unit: RobotBehaviorSixPack.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/RobotBehaviorSixPack.h"

void RobotBehaviorSixPack::vfunc_06() {
}

void RobotBehaviorSixPack::vfunc_12() {
}

void RobotBehaviorSixPack::vfunc_13() {
}

void RobotBehaviorSixPack::vfunc_17(unsigned int state) {
    if (!g_gameFlow->IsIdle())
        return;
    m_previousState = m_state;
    m_state = state;
    vfunc_18();
}

void RobotBehaviorSixPack::vfunc_19(int) {
    if (!g_gameFlow->IsIdle() && m_state != m_previousState)
        vfunc_18();
}

void RobotBehaviorSixPack::vfunc_07(float param) {
    sub_0055b4b0(param);
    if (g_gameFlow->IsIdle())
        sub_00543ee0(param);
    else
        ((void (__thiscall *)(RobotBehaviorSixPack *, float))(*(void ***)this)[0x4c / 4])(this, param);
    sub_00545b90(param);
    sub_00543b80(param);
}

void RobotBehaviorSixPack::vfunc_31(unsigned char flags) {
    if (flags & 1)
        sub_00542a50(1);
    if (flags & 2)
        sub_00542a50(0);
}

void RobotBehaviorSixPack::vfunc_34(const float *value) {
    m_targetPosition[0] = value[0];
    m_targetPosition[1] = value[1];
    m_targetPosition[2] = value[2];
}

extern "C" void sub_00821090(void *block);

void *RobotBehaviorSixPack::vfunc_00(unsigned int flags) {
    sub_005439c0();
    if (flags & 1) {
        sub_00821090(this);
        return this;
    }
    return this;
}
