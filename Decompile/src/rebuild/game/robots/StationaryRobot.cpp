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

void StationaryRobot::vfunc_19()
{
    StationaryBaseCall(this);
    StationaryTarget *target = ((StationaryOwner *)m_unknown_004)->m_target;
    if (target) {
        target->m_field_60 = 1;
    }
}

/* No-op virtual method taking 2 int arguments. */
void StationaryRobot::vfunc_63(int, int)
{
}
