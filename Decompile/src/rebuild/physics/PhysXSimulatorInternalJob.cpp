/* Rebuilt unit: physics/PhysXSimulatorInternalJob.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/PhysXSimulatorInternalJob.h"

int PhysXSimulatorInternalJob::vfunc_01()
{
    PhysXJobTask* task = m_task1c;
    m_task1c = 0;
    task->Execute();
    return 4;
}

struct C00732890 { void FUN_00732810(); void *vfunc_00(int flags); };
void *C00732890::vfunc_00(int flags) { FUN_00732810(); if (flags & 1) ::operator delete(this); return this; }
