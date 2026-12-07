/* Rebuilt unit: game/InjectionMesh.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/InjectionMesh.h"

InjectionMesh::~InjectionMesh() {}

void InjectionMesh::vfunc_01()
{
    if ((m_flags & 1) == 0 && (m_flags & 2) != 0) {
        FUN_00777390();
    }
}
