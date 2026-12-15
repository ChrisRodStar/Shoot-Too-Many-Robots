/* Rebuilt unit: game/TickQueryJob.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/TickQueryJob.h"

extern "C" void TickQueryCallback(int value);

int TickQueryJob::vfunc_01()
{
    TickQueryCallback(m_unknown_01c);
    return 4;
}

/* No-op virtual method. */
void TickQueryJob::vfunc_02()
{
}

struct C00743150 { void FUN_007430f0(); void *vfunc_00(int flags); };
void *C00743150::vfunc_00(int flags) { FUN_007430f0(); if (flags & 1) ::operator delete(this); return this; }
