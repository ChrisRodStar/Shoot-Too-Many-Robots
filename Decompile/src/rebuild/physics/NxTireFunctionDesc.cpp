/* Rebuilt unit: physics/NxTireFunctionDesc.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/physics/NxTireFunctionDesc.h"

/* Empty virtual destructor; the compiler emits the scalar deleting thunk. */
NxTireFunctionDesc::~NxTireFunctionDesc()
{
}

void NxTireFunctionDesc::vfunc_01()
{
    m_field_004 = 1.0f;
    m_field_008 = 0.02f;
    m_field_00c = 2.0f;
    m_field_010 = 0.01f;
    m_field_014 = 1000000.0f;
}

/* Returns checkValid() == 0. */
int NxTireFunctionDesc::vfunc_02()
{
    return checkValid() == 0;
}
