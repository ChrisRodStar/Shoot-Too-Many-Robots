#pragma once

/* Recovered layout for Projectile from 0x005950a0, 0x00594d20, 0x00594d70:
 *   +0x004: ProjectileOwner* m_owner
 *   +0x088: ProjectileData* m_data88
 *   +0x0d8: ProjectileVec3 m_vecD8
 */

struct ProjectileVec3 {
    float x;
    float y;
    float z;

    ProjectileVec3 operator*(float s) const {
        ProjectileVec3 r;
        r.x = x * s;
        r.y = y * s;
        r.z = z * s;
        return r;
    }

    ProjectileVec3 operator+(const ProjectileVec3& o) const {
        ProjectileVec3 r;
        r.x = x + o.x;
        r.y = y + o.y;
        r.z = z + o.z;
        return r;
    }
};

struct ProjectileSubDC {
    void SetVec(const ProjectileVec3* v);
};

struct ProjectileOwner {
    unsigned char pad_00[0xdc];
    ProjectileSubDC* m_subDC;
};

struct ProjectileData {
    unsigned char pad_00[0x1dc];
    float m_val1dc;
    unsigned char pad_1e0[0x1d];
    unsigned char m_flag1fd;
    unsigned char pad_1fe[0x12];
    unsigned char m_flag210;
};

extern unsigned short g_projectilePropId;

class Projectile {
public:
    unsigned char m_pad_00[0x04];
    ProjectileOwner* m_owner;
    unsigned char m_pad_08[0x80];
    ProjectileData* m_data88;
    unsigned char m_pad_8c[0x4c];
    ProjectileVec3 m_vecD8;

    void vfunc_12(unsigned short propId);
    float vfunc_23();
    void vfunc_34(ProjectileVec3& out, const ProjectileVec3& pos, float dt, const ProjectileVec3& vel);
};
