/* Rebuilt unit: game/robots/StationaryRobot.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/StationaryRobot.h"

struct StationaryTarget {
    unsigned char m_pad[0x60];
    unsigned char m_field_60;                   /* +0x060 */
};

struct StationaryOwner {
    unsigned char m_pad[0xd4];
    StationaryTarget *m_target;                 /* +0x0d4 */
};

extern "C" void __fastcall StationaryBaseCall(StationaryRobot *self);
extern "C" bool __fastcall StationaryGlobalCheck(void *obj);
extern "C" void *g_stationaryCheckObj;           /* 0x00af27a0 */
extern "C" void __fastcall StationaryCallA(StationaryRobot *self);
extern "C" void __fastcall StationaryCallB(StationaryRobot *self);

struct StationaryState {
    unsigned char m_pad[8];
    int m_state;                                /* +0x008 */
};

struct StationaryField27c {
    unsigned char m_pad[0x14];
    unsigned char m_flags;                      /* +0x014 */
};

struct StationaryField114 {
    unsigned char m_pad[0x6c];
    unsigned char m_field_6c;                   /* +0x06c */
};

void StationaryRobot::vfunc_19()
{
    StationaryBaseCall(this);
    StationaryTarget *target = ((StationaryOwner *)m_unknown_004)->m_target;
    if (target) {
        target->m_field_60 = 1;
    }
}

void StationaryRobot::vfunc_106()
{
    if (StationaryGlobalCheck(g_stationaryCheckObj)) {
        m_unknown_370 = 1;
    }
}

void StationaryRobot::vfunc_107()
{
    if (StationaryGlobalCheck(g_stationaryCheckObj)) {
        m_unknown_370 = 1;
    }
}

void StationaryRobot::vfunc_108()
{
    if (StationaryGlobalCheck(g_stationaryCheckObj)) {
        m_unknown_370 = 1;
    }
}

void StationaryRobot::vfunc_133()
{
    StationaryCallA(this);
    StationaryGlobalCheck(g_stationaryCheckObj);
    m_unknown_2ac = 0;
}

void StationaryRobot::vfunc_38()
{
    StationaryCallB(this);
    if (StationaryGlobalCheck(g_stationaryCheckObj)) {
        m_unknown_370 = 0;
    }
}

int StationaryRobot::vfunc_116()
{
    int state = ((StationaryState *)m_unknown_280)->m_state;
    return state == 3 || state == 4 || state == 8;
}

int StationaryRobot::vfunc_82()
{
    int flags = sub_00561240();
    if (vfunc_124()) {
        flags &= ~0x20;
    }
    return flags;
}

bool StationaryRobot::vfunc_64()
{
    StationaryField27c *p = (StationaryField27c *)m_unknown_27c;
    return p != 0 && (p->m_flags & 1) != 0;
}

unsigned char StationaryRobot::vfunc_124()
{
    return m_unknown_370;
}

void StationaryRobot::vfunc_118()
{
    sub_00562e90();
    StationaryField114 *p = (StationaryField114 *)m_unknown_114;
    m_unknown_118 = p->m_field_6c;
}

void StationaryRobot::vfunc_85(float *out, float)
{
    float temp[3];
    float *src = sub_0055d930(temp);
    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
}

/* No-op virtual method taking 2 int arguments. */
void StationaryRobot::vfunc_63(int, int)
{
}


void StationaryRobot::vfunc_01()
{
    sub_005607d0();
}

void StationaryRobot::vfunc_02()
{
    sub_005607f0();
}

void StationaryRobot::vfunc_32()
{
    sub_00568120();
}

void StationaryRobot::vfunc_88()
{
}

struct C0055de20 { void FUN_0055dd90(); void *vfunc_00(int flags); };
void *C0055de20::vfunc_00(int flags) { FUN_0055dd90(); if (flags & 1) ::operator delete(this); return this; }
