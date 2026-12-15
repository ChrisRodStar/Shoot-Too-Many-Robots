/* Rebuilt unit: render/FxEffectListener.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/FxEffectListener.h"

void FxEffectListener::vfunc_01()
{
    if (m_owner28) {
        m_owner28->OnListenerNotify(this);
    }
}

struct C008a1380 { void FUN_008a1240(); void *vfunc_00(int flags); };
void *C008a1380::vfunc_00(int flags) { FUN_008a1240(); if (flags & 1) ::operator delete(this); return this; }
