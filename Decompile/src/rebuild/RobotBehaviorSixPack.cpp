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

void RobotBehaviorSixPack::vfunc_18() {
    unsigned int previous = m_previousState;
    unsigned int current = m_state;
    m_previousState = current;
    sub_00541710(current & 7, previous & 7);
    sub_00543240((current >> 3) & 7, (previous >> 3) & 7);
    sub_00541870((current >> 6) & 7, (previous >> 6) & 7);
    sub_00541940((current >> 10) & 0xf, (previous >> 10) & 0xf);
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
