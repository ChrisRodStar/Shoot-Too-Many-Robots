/* Rebuilt unit: render/Campfire_FxSetActorStateBool.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxSetActorStateBool.h"

/* Returns the FX node type name. */
const char *Campfire_FxSetActorStateBool::vfunc_01()
{
    return "SetActorState";
}

/* Returns false taking 1 int argument. */
bool Campfire_FxSetActorStateBool::vfunc_02(int)
{
    return false;
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSetActorStateBool::vfunc_03(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSetActorStateBool::vfunc_04(int)
{
}

/* Returns false taking 2 int arguments. */
bool Campfire_FxSetActorStateBool::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxSetActorStateBool::vfunc_08()
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSetActorStateBool::vfunc_09(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSetActorStateBool::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSetActorStateBool::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxSetActorStateBool::vfunc_12(int)
{
}

/* Resets the state and clears pending. */
void Campfire_FxSetActorStateBool::vfunc_17()
{
    m_state = 4;
    m_pending = false;
}

void Campfire_FxSetActorStateBool::vfunc_06()
{
    if (m_mgrB4 && m_idxB8 <= 0xd && m_activeBC && vfunc_18()) {
        void *target = m_mgrB4->GetActor(m_idxB8);
        if (target) {
            vfunc_16(target);
            m_activeBC = 0;
        }
    }
}

void Campfire_FxSetActorStateBool::vfunc_16(void *target)
{
    ((ActorStateTarget *)target)->SetBool(m_state, m_pending);
    m_pending = false;
}

int Campfire_FxSetActorStateBool::vfunc_18()
{
    return (unsigned int)m_state <= 3;
}

struct C005c0da0 { void FUN_005c0c30(); void *vfunc_00(int flags); };
void *C005c0da0::vfunc_00(int flags) { FUN_005c0c30(); if (flags & 1) ::operator delete(this); return this; }
