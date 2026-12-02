/* Rebuilt unit: RobotBehaviorSixPack.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/RobotBehaviorSixPack.h"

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

void RobotBehaviorSixPack::vfunc_11() {
    sub_0055b410();
    vfunc_17((m_state & ~5u) | 2u);
    vfunc_17(m_state & ~0x38u);
    vfunc_17(m_state & ~0x1c0u);
    vfunc_49();
    sub_005429a0();

    typedef void (__thiscall *OwnerFn)(SixPackOwner *, int, int);
    ((OwnerFn)m_owner->vtable[0x108 / 4])(m_owner, m_12a, 0);
    m_list428.Clear(0);
    ((OwnerFn)m_owner->vtable[0x108 / 4])(m_owner, m_128, 0);
    sub_005429a0();

    if (m_owner->field_04->field_d8 != 0) {
        SixPackWorld *w = m_owner->world;
        if (w->state_192c.IsActive()) {
            typedef void (__thiscall *D8Fn)(void *, void *);
            ((D8Fn)(*(void ***)m_owner->field_04->field_d8)[0x44 / 4])(
                m_owner->field_04->field_d8, &m_owner->world->field_1948);
        }
    }
    sub_00540650();
    ((OwnerFn)m_owner->vtable[0x108 / 4])(m_owner, m_122, 0);
    m_list3e8.Clear(0);
    ((OwnerFn)m_owner->vtable[0x108 / 4])(m_owner, m_124, 0);
}

void RobotBehaviorSixPack::vfunc_05(SixPackTargetInfo *target, int, int, int,
                                    SixPackRangeCheck *range, int, int) {
    if (!g_gameFlow->IsIdle())
        return;
    if (!target)
        return;
    int st = target->field_10;
    if (st == 1 || st == 5 || st == 2)
        return;
    SixPackOwner *o = m_owner;
    float v[3];
    v[0] = o->field_60[0];
    v[1] = o->field_60[1];
    v[2] = o->field_60[2];
    if (!range->Contains(v, 0.1f) && o->field_5d != 0) {
        SixPackOwnerComponent *c = o->field_04;
        void **vt = *(void ***)this;
        float *p = c->Convert(v);
        typedef void (__thiscall *Slot88)(RobotBehaviorSixPack *, float *);
        ((Slot88)vt[0x88 / 4])(this, p);
    }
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

SixPackVec2 RobotBehaviorSixPack::vfunc_35() {
    return m_owner->world->field_1cf8;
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

void RobotBehaviorSixPack::vfunc_45(unsigned long long id) {
    RobotBehaviorSixPackD4 *d4 = m_owner->field_04->field_d4;
    int ready = sub_00540e30();
    if (d4 != 0 && ready != 0) {
        RobotBehaviorSixPackD4Slot *slot = (RobotBehaviorSixPackD4Slot *)d4->GetAt(0x10);
        if (slot->GetId() == id) {
            unsigned int *p = (unsigned int *)&id;
            *p = (unsigned short)id;
            g_gameFlow->sub_00497c60(&g_sixPackMsgId, d4->GetAt(2), p, g_sixPackMsgTag);
        }
    }
}
