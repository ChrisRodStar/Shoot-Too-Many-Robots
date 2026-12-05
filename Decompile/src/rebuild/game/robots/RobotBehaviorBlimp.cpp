/* Rebuilt unit: RobotBehaviorBlimp.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/RobotBehaviorBlimp.h"

extern "C" BlimpBehaviorManager *g_behaviorManager;
extern "C" void opDelete(void *p);

void *RobotBehaviorBlimp::vfunc_00(unsigned int flags) {
    sub_00522d50();
    if (flags & 1)
        opDelete(this);
    return this;
}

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
    bool a = (m_flags & 1) != 0;
    return a && (m_flags & 0x10) != 0;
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
    out[0] = world->field_21f0[0];
    out[1] = world->field_21f0[1];
}

float RobotBehaviorBlimp::vfunc_26() {
    typedef float (__thiscall *VFn)(BlimpOwner *);
    BlimpOwner *o = m_owner;
    float f = o->world->field_240;
    return ((VFn)o->vtable[0x134 / 4])(o) * f;
}

void RobotBehaviorBlimp::vfunc_50(int *param1, float param2, float param3) {
    float q = 0.0f;
    if (param2 > 1.1920929e-7f)
        q = param3 / param2;
    float v[4];
    float *src = (float *)param1;
    v[0] = src[0];
    v[1] = src[1];
    v[2] = src[2];
    BlimpDest *dest = (BlimpDest *)((BlimpCargo *)m_robot->field_4)->field_cc;
    float *d = dest->f;
    d[0] = v[0];
    d[1] = v[1];
    d[2] = v[2];
    d[3] = q;
}

void RobotBehaviorBlimp::vfunc_05(BlimpAttacker *p1, int p2, int p3, int p4, int p5, int p6, int p7) {
    if (!g_behaviorManager->IsDisabled()) return;
    if (m_robot->field_b8 == 0) return;
    if (!p1) return;
    int st = p1->field_10;
    if (st == 5 || st == 1) return;
    typedef void (__thiscall *Fn)(void *, int, int);
    ((Fn)(*(void ***)m_robot)[0x1e0 / 4])(m_robot, 1, 0);
}

void RobotBehaviorBlimp::vfunc_07(float param) {
    sub_0055b4b0(param);
    sub_00523c40(param);
    if (!g_behaviorManager->IsDisabled())
        ((void (__thiscall *)(RobotBehaviorBlimp *, float))(*(void ***)this)[0x4c / 4])(this, param);
    sub_005254c0(param);
    sub_005238c0(param);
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

namespace {

struct BlimpVec3 {
    float x;
    float y;
    float z;
    BlimpVec3(const BlimpVec3 &o) : x(o.x), y(o.y), z(o.z) {}
};

struct BlimpVFuncTarget {
    virtual void slot_00();
    virtual void slot_01();
    virtual void slot_02();
    virtual void slot_03();
    virtual void slot_04();
    virtual void slot_05();
    virtual void slot_06();
    virtual void slot_07();
    virtual void slot_08();
    virtual void slot_09();
    virtual void slot_10();
    virtual void slot_11();
    virtual void slot_12();
    virtual void slot_13();
    virtual void slot_14();
    virtual void slot_15();
    virtual void slot_16();
    virtual void slot_17();
    virtual void slot_18();
    virtual void slot_19();
    virtual void slot_20();
    virtual void slot_21();
    virtual void slot_22();
    virtual void slot_23();
    virtual void slot_24();
    virtual void slot_25();
    virtual void slot_26();
    virtual void slot_27();
    virtual void slot_28();
    virtual void slot_29();
    virtual void slot_30();
    virtual void slot_31();
    virtual void slot_32();
    virtual void slot_33();
    virtual void slot_34();
    virtual void vfunc_35(BlimpVec3 value);
};

}  // namespace

void RobotBehaviorBlimp::vfunc_52(int *param1, int *param2) {
    if (!param1)
        return;
    ((BlimpVFuncTarget *)param1)->vfunc_35(*(const BlimpVec3 *)param2);
}
