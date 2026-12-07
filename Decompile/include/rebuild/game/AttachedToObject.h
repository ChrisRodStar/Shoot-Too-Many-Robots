#pragma once

struct Vec3 {
    float x, y, z;
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
};

extern Vec3 g_zeroVec3;

/* AttachedToObject: attached movement state.
 *
 * Proven bodies
 *   0x00589320 vfunc_06  returns g_zeroVec3 (0xc0f124).
 */
class AttachedToObject {
public:
    virtual ~AttachedToObject() {}
    virtual Vec3 vfunc_06(int, int);
};
