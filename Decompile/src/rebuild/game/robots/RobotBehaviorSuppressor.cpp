/* Rebuilt unit: game/robots/RobotBehaviorSuppressor.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_0052c570() {}
void FUN_0052c5d0() {}
void FUN_0052c5e0() {}

#include "rebuild/game/robots/RobotBehaviorSuppressor.h"

void RobotBehaviorSuppressor::vfunc_17(unsigned int val)
{
    if (g_suppressorNetManager->IsServer()) {
        m_bits20 = m_bits1c;
        m_bits1c = val;
        vfunc_18();
    }
}

struct C0052fde0 { void FUN_0052c3a0(); void *vfunc_00(int flags); };
void *C0052fde0::vfunc_00(int flags) { FUN_0052c3a0(); if (flags & 1) ::operator delete(this); return this; }
