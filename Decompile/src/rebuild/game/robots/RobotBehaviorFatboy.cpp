/* Rebuilt unit: RobotBehaviorFatboy.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/RobotBehaviorFatboy.h"

void *RobotBehaviorFatboy::vfunc_00(unsigned int flags) {
    sub_00533f90();
    if (flags & 1)
        DeleteImageMemory(this);
    return this;
}

void RobotBehaviorFatboy::vfunc_05(int, int, int, int, int, int, int) {
}

void RobotBehaviorFatboy::vfunc_12() {
}

void RobotBehaviorFatboy::vfunc_13() {
}

void RobotBehaviorFatboy::vfunc_17(int) {
}

float RobotBehaviorFatboy::vfunc_26() {
    return 0.0f;
}

int RobotBehaviorFatboy::vfunc_48() {
    return m_field620;
}

void RobotBehaviorFatboy::vfunc_24(FatboyEvent *event) {
    sub_0055ab70(event);
    m_accum5ec = m_accum5ec + event->field_14;
}

void RobotBehaviorFatboy::vfunc_08(float param) {
    sub_00531420(param);
}

void RobotBehaviorFatboy::vfunc_18() {
    sub_00536450();
    sub_00536240(&m_ramp2b0);
    sub_00536240(&m_ramp434);
}

void RobotBehaviorFatboy::vfunc_47() {
    sub_0055b880();
    if (m_robot->world->field_1448 && !m_robot->field_b8) {
        typedef double (__thiscall *RatioFn)(FatboyRobot *);
        double first = ((RatioFn)m_robot->vtable[0x70 / 4])(m_robot);
        double second = ((RatioFn)m_robot->vtable[0x74 / 4])(m_robot);
        float ratio = (float)(first / second);
        m_ramp434.SetRate(ratio);
        m_ramp2b0.SetRate(ratio);
    }
}

bool RobotBehaviorFatboy::vfunc_19(int) {
    return g_fatboyGameFlow->IsIdle();
}

void RobotBehaviorFatboy::vfunc_09(float *out, int) {
    float v[3];
    out[0] = g_fatboyAimOffset[0];
    out[1] = g_fatboyAimOffset[1];
    out[2] = g_fatboyAimOffset[2];
    float *p = m_robot->GetAimPoint(v);
    out[0] = out[0] + p[0];
    out[1] = out[1] + p[1];
    out[2] = out[2] + p[2];
}

void RobotBehaviorFatboy::vfunc_07(float param) {
    if (!m_flag610)
        sub_00537fd0();
    sub_0055b4b0(param);
    if (g_fatboyGameFlow->IsIdle())
        sub_005387c0(param);
    sub_00536ec0();
    sub_00535c30(param);
    sub_00531420(param);
    sub_005357f0(&m_ramp2b0, param);
    sub_005357f0(&m_ramp434, param);

    m_ramp434.ClampAndUpdate(param);
    m_ramp2b0.ClampAndUpdate(param);

    sub_00535040();

    typedef double (__thiscall *RatioFn)(FatboyRobot *);
    double first = ((RatioFn)m_robot->vtable[0x70 / 4])(m_robot);
    double second = ((RatioFn)m_robot->vtable[0x74 / 4])(m_robot);
    g_fatboyGlobalMgr->field_2a4->SetRatio((float)(first / second));
    if (sub_00531180())
        g_fatboyGlobalMgr->field_2a4->SetActive(true);
    else
        g_fatboyGlobalMgr->field_2a4->SetActive(false);

    if (m_state == 7 || m_state == 6) {
        RobotBehaviorFatboyVec3 vec;
        if (m_state == 7) {
            vec.x = m_ramp434.vec_78.x;
            vec.y = m_ramp434.vec_78.y;
            vec.z = m_ramp434.vec_78.z;
        } else {
            vec.x = m_ramp2b0.vec_78.x;
            vec.y = m_ramp2b0.vec_78.y;
            vec.z = m_ramp2b0.vec_78.z;
        }
        RobotBehaviorFatboyDynBase *base = m_robot->params->field_d8;
        RobotBehaviorFatboyDynDerived *d = dynamic_cast<RobotBehaviorFatboyDynDerived *>(base);
        if (d) {
            d->Call((char *)m_robot->world + 0x1270, 1, &vec);
        }
    }
}
