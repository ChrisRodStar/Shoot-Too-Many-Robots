/* Rebuilt unit: render/Campfire_FxPlaySoundEffect.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/Campfire_FxPlaySoundEffect.h"

/* Returns the FX node type name. */
const char *Campfire_FxPlaySoundEffect::vfunc_01()
{
    return "PlaySoundEffect";
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxPlaySoundEffect::vfunc_04(int)
{
}

/* Refreshes the event's mute and 3D state from the node transform. */
void Campfire_FxPlaySoundEffect::vfunc_03(int)
{
    if (m_soundEvent.m_event == 0) {
        return;
    }
    float position[3];
    float velocity[3];
    if (!get3DAttributes(position, velocity)) {
        m_soundEvent.setMuted(true);
        return;
    }
    m_soundEvent.setMuted(false);
    m_soundEvent.set3DAttributes(position, velocity);
}

/* Stops the event when the configured property is present. */
void Campfire_FxPlaySoundEffect::vfunc_06()
{
    if (m_unknown_08cProperty.GetBool(false)) {
        m_soundEvent.stop(false);
    }
}

/* No-op virtual method taking 2 int arguments. */
bool Campfire_FxPlaySoundEffect::vfunc_07(int, int)
{
    return false;
}

/* No-op virtual method taking 0 arguments. */
void Campfire_FxPlaySoundEffect::vfunc_08()
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxPlaySoundEffect::vfunc_10(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxPlaySoundEffect::vfunc_11(int)
{
}

/* No-op virtual method taking 1 int argument. */
void Campfire_FxPlaySoundEffect::vfunc_12(int)
{
}

struct C005c02e0 { void FUN_005bfb50(); void *vfunc_00(int flags); };
void *C005c02e0::vfunc_00(int flags) { FUN_005bfb50(); if (flags & 1) ::operator delete(this); return this; }
