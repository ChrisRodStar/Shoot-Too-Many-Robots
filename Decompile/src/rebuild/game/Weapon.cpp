/* Rebuilt unit: game/Weapon.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/Weapon.h"

extern "C" int checkComponentLimit(void *self, int limit);

/* Thiscall Weapon helpers reached by ClientFire. */
struct WeaponFireHelpers {
    void FUN_0058b8c0(float value);
    void FUN_00590670(int mode);
};

/* Thiscall Weapon helper reached by vfunc_12; returns a vtable object. */
struct WeaponV12Helpers {
    void *FUN_0058c540();
};

/* Free function reached by ClientFire: 16-bit value to float. */
extern "C" float ToFloat_75e2d0(int value);

/* Global 16-bit value compared by vfunc_12. */
extern "C" short g_ae1cd0;

/* thiscall virtual method at vtable offset 0xcc (slot 51). */
typedef void (__thiscall *WeaponV12Fn)(void *self);

/* Checks component limit against 0x96. */
int Weapon::vfunc_03()
{
    return checkComponentLimit(this, 0x96);
}

void Weapon::ClientFire(int value, int mode)
{
    ((WeaponFireHelpers *)this)->FUN_0058b8c0(ToFloat_75e2d0(value));
    ((WeaponFireHelpers *)this)->FUN_00590670(mode);
}

void Weapon::vfunc_12(short id)
{
    if (id == g_ae1cd0) {
        void *object = ((WeaponV12Helpers *)this)->FUN_0058c540();
        if (object) {
            WeaponV12Fn *table = *(WeaponV12Fn **)object;
            table[51](object);
        }
    }
}

struct C00591540 { void FUN_0058c0e0(); void *vfunc_00(int flags); };
void *C00591540::vfunc_00(int flags) { FUN_0058c0e0(); if (flags & 1) ::operator delete(this); return this; }
