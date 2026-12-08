/* Rebuilt unit: game/Projectile.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/Projectile.h"

void Projectile::vfunc_12(unsigned short propId)
{
    if (propId == g_projectilePropId) {
        m_vecD8.x = m_vecD8.x;
        m_vecD8.y = m_vecD8.y;
        m_vecD8.z = m_vecD8.z;
        if (m_owner->m_subDC) {
            m_owner->m_subDC->SetVec(&m_vecD8);
        }
    }
}

float Projectile::vfunc_23()
{
    if (m_data88) {
        if (m_data88->m_flag1fd) {
            return -1.0f;
        }
        if (m_data88->m_flag210 || m_data88->m_val1dc > 1.192092896e-07f) {
            return 0.05f;
        }
    }
    return 0.25f;
}

void Projectile::vfunc_34(ProjectileVec3& out, const ProjectileVec3& pos, float dt, const ProjectileVec3& vel)
{
    ProjectileVec3 delta = vel * dt;
    out = pos + delta;
}
