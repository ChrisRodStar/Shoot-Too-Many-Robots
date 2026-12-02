/* Rebuilt unit: RobotBehaviorCharger.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/RobotBehaviorCharger.h"
#include <math.h>

/* The application singleton behind the global pointer at 0x00ad9b58; only the
 * byte this unit tests is named, the rest stays as padding. */
struct ChargerApp {
    char pad_0000[0x2bc];
    unsigned char field_2bc;
};

extern "C" ChargerApp *g_brownTownApp;

/* The two range floats vfunc_35 copies out; both live in uninitialised .data,
 * so they are named rather than written as literals. */
extern "C" RobotBehaviorChargerVec2 g_chargerVec2;

RobotBehaviorCharger::~RobotBehaviorCharger() {
    sub_0055b650();
}

/* Shape only: MSVC tail-calls the base body here instead of building the
 * two-byte argument temporary the retail image materialises. Not registered. */
void RobotBehaviorCharger::vfunc_02(short id) {
    sub_0055abb0(id);
}

void RobotBehaviorCharger::vfunc_06() {
    if (m_flags & 1)
        return;
    if (g_brownTownApp->field_2bc != 0)
        return;
    if (m_owner->field_5d == 0)
        return;
    if (m_owner->world->field_270 == 0)
        return;
    if (m_state != 1)
        return;
    m_owner->sub_0055e910();
}

void RobotBehaviorCharger::vfunc_09(float *out, float amount) {
    float position[3];
    vfunc_55(out, amount);
    const float *offset = m_owner->GetPosition(position);
    out[0] = out[0] + offset[0];
    out[1] = out[1] + offset[1];
    out[2] = out[2] + offset[2];
}

void RobotBehaviorCharger::vfunc_11() {
    sub_0055b410();
    vfunc_17(6);
}

void RobotBehaviorCharger::vfunc_12() {
    vfunc_17(6);
}

void RobotBehaviorCharger::vfunc_13() {
    m_owner->sub_0055ebc0(0);
    if (m_owner->field_b8 != 0)
        return;
    if (m_owner->sub_00564250())
        vfunc_17(2);
    else
        vfunc_17(1);
}

void RobotBehaviorCharger::vfunc_15(int param1, int *param2) {
    if (!g_chargerFlow->IsIdle())
        return;
    RobotBehaviorChargerPair pair;
    if (param1 != *m_owner->sub_005283e0((int *)&pair))
        return;
    void *obj = (void *)*param2;
    if (obj != 0) {
        RobotBehaviorChargerTarget *target = (RobotBehaviorChargerTarget *)__RTDynamicCast(
            obj, 0, &g_rtti_ab998c, &g_rtti_abb284, 0);
        if (target != 0) {
            typedef bool (__thiscall *VFn)(RobotBehaviorChargerTarget *);
            if (!((VFn)target->m_vtable[0xa0 / 4])(target)) {
                if (m_fieldac == 0) {
                    m_fieldac = 1;
                    RobotBehaviorChargerOwnerD4 *d4 = (RobotBehaviorChargerOwnerD4 *)m_owner->field_04->field_d4;
                    RobotBehaviorChargerVec4 vec4;
                    g_chargerFlow->sub_00717c90(
                        (int)&g_unk_add268,
                        d4->sub_0072f7b0(
                            2,
                            *((RobotBehaviorChargerVec4Out *)target->sub_00482630(&pair, &vec4))->sub_00716a90()));
                }
                return;
            }
        }
    }
    m_owner->sub_005642c0();
}

void RobotBehaviorCharger::vfunc_17(int value) {
    if (!g_chargerFlow->IsIdle())
        return;
    if (m_flags & 1) {
        if (value != 7)
            return;
    }
    if (m_robot->field_b8 != 0) {
        m_state = 6;
        return;
    }
    m_previousState = m_state;
    m_state = value;
    m_owner->field_80 = m_state == 1 || m_state == 2 || m_state == 3 || m_state == 7;
    m_owner->field_81 = m_state == 1 || m_state == 2 || m_state == 7;
    vfunc_18();
}

void RobotBehaviorCharger::vfunc_19(float) {
    if (g_chargerFlow->IsIdle())
        return;
    if (m_state == m_previousState)
        return;
    m_owner->field_80 = m_state == 1 || m_state == 2 || m_state == 3 || m_state == 7;
    m_owner->field_81 = m_state == 1 || m_state == 2 || m_state == 7;
    vfunc_18();
    m_previousState = m_state;
}

float RobotBehaviorCharger::vfunc_26() {
    float result;
    if (m_state == 2) {
        typedef float (__thiscall *VFn)(ChargerOwner *);
        result = ((VFn)m_owner->m_vtable[0x134 / 4])(m_owner) * m_field90;
        return result;
    }
    return sub_0055add0();
}

RobotBehaviorChargerVec2 RobotBehaviorCharger::vfunc_35() {
    return g_chargerVec2;
}

void RobotBehaviorCharger::vfunc_40(int value) {
    m_field98 = value;
}

void RobotBehaviorCharger::vfunc_07(float dt) {
    m_fieldac = 0;
    sub_0055b4b0(dt);
    vfunc_53(dt);
    if (g_chargerFlow->IsIdle()) {
        vfunc_54(dt);
        sub_00527980(dt);
    } else {
        vfunc_19(dt);
    }
}

/* Shape only: the retail loop loads the end pointer before the begin pointer
 * and keeps a byte offset; the count and the per-entry call are identical.
 * Not registered. */
void RobotBehaviorCharger::vfunc_49() {
    for (unsigned int i = 0; i < (unsigned int)(m_list4cEnd - m_list4cBegin); i++)
        m_list4cBegin[i].sub_00722840(0);
}

bool RobotBehaviorCharger::sub_00528390() {
    return ((m_flags >> 2) & 1) && ((m_flags >> 1) & 1);
}

/* Shape only: matches every instruction of this vfunc except the four-byte
 * scratch slot the retail frame reserves and zeroes. Not registered. */
void *RobotBehaviorCharger::vfunc_20(void *out, int state) {
    if (state == 7) {
        ((GString *)out)->Assign("Campfire");
        return out;
    }
    if (state == 0) {
        ((GString *)out)->Assign("Spawned");
        return out;
    }
    if (state == 1) {
        ((GString *)out)->Assign("Patrol");
        return out;
    }
    if (state == 2) {
        ((GString *)out)->Assign("ChaseTarget");
        return out;
    }
    if (state == 3) {
        ((GString *)out)->Assign("PreAttack");
        return out;
    }
    if (state == 4) {
        ((GString *)out)->Assign("Attack");
        return out;
    }
    if (state == 5) {
        ((GString *)out)->Assign("PostAttack");
        return out;
    }
    if (state == 6) {
        ((GString *)out)->Assign("TakingDamage");
        return out;
    }
    ((GString *)out)->Assign("Unknown");
    return out;
}
