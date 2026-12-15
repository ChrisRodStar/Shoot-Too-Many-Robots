/* Rebuilt unit: render/FxParticleEmitter.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/render/FxParticleEmitter.h"

void __stdcall FUN_0089e830(int) {}
struct S_008a07c0 { unsigned char p[76]; unsigned char v; unsigned char get(); };
unsigned char S_008a07c0::get() { return v; }

const char* FxParticleEmitter::vfunc_01() {
    return (m_nameRes < 16) ? m_name.buf : m_name.ptr;
}

int FxParticleEmitter::vfunc_04() {
    if (m_flag38 || m_flag70) {
        return 1;
    }
    return 0;
}

void FxParticleEmitter::vfunc_06() {
    m_flag4c = 0;
    m_flag84 = 1;
}

void FxParticleEmitter::vfunc_08() {
    m_subEC.Reset();
    g_fxParticleEmitterManager->sub1c.Unregister(m_data7a);
    m_flag84 = 0;
}

void FxParticleEmitter::vfunc_17(unsigned char flag, const FxParticleEmitterVec3& vec) {
    m_vecDC.x = vec.x;
    m_vecDC.y = vec.y;
    m_vecDC.z = vec.z;
    m_flagE8 = flag;
}

void FxParticleEmitterDrawable::vfunc_02(int, int, int, FxParticleDrawCtx* ctx) {
    m_subD8.Reset();
    FxParticleEmitterManagerSub1C* mgr = &g_fxParticleEmitterManager->sub1c;
    void* itemA = mgr->GetItemA(m_id68);
    FxParticleItemB* itemB = mgr->GetItemB(m_id66);
    if (itemA && itemB) {
        if (m_flag70) {
            itemB->m_valFC = 0.0f;
        }
        ctx->Submit(itemA, itemB);
    }
}

struct C008a0af0 { void FUN_0089e760(); void *vfunc_00(int flags); };
void *C008a0af0::vfunc_00(int flags) { FUN_0089e760(); if (flags & 1) ::operator delete(this); return this; }
