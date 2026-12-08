/* Rebuilt unit: d3d9/D3D9EffectStateManager.cpp
 *
 * One translation unit per inferred original source file.
 */

#include "rebuild/d3d9/D3D9EffectStateManager.h"

int __stdcall D3D9EffectStateManager::QueryInterface(void* /*riid*/, void* /*ppvObject*/)
{
    return 0x80004002;
}

unsigned int __stdcall D3D9EffectStateManager::AddRef()
{
    return ++m_refCount;
}

unsigned int __stdcall D3D9EffectStateManager::Release()
{
    m_refCount = m_refCount - 1;
    unsigned int ref = m_refCount;
    if (ref == 0)
    {
        delete this;
    }
    return ref;
}

int __stdcall D3D9EffectStateManager::vfunc_03(unsigned int a, void* b)
{
    return m_pDevice->slot_44(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_04(unsigned int a, void* b)
{
    return m_pDevice->slot_49(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_05(unsigned int a, void* b)
{
    return m_pDevice->slot_51(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_06(unsigned int a, void* b)
{
    return m_pDevice->slot_53(a, b);
}

void __stdcall D3D9EffectStateManager::vfunc_07(unsigned int state, unsigned int value)
{
    if (state == 0x16)
    {
        m_cachedState16 = value;
    }
    m_pDevice->slot_57(state, value);
}

int __stdcall D3D9EffectStateManager::vfunc_08(unsigned int index, unsigned int value)
{
    if (value)
    {
        if (m_flagBytes[index] == 0)
        {
            unsigned int* cur = m_states.current;
            if (cur < m_states.end)
            {
                m_states.current = cur + 1;
                if (cur)
                {
                    *cur = index;
                }
            }
            else
            {
                m_states.Grow(cur, &index);
            }
            m_flagBytes[index] = 1;
        }
        return m_pDevice->slot_65(index, value);
    }
    return 0;
}

int __stdcall D3D9EffectStateManager::vfunc_09(unsigned int a, void* b)
{
    return m_pDevice->slot_67(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_10(unsigned int a, void* b)
{
    return m_pDevice->slot_69(a, b);
}

void __stdcall D3D9EffectStateManager::vfunc_11(float f)
{
    m_pDevice->slot_79(f);
}

int __stdcall D3D9EffectStateManager::vfunc_12(unsigned int a, void* b)
{
    return m_pDevice->slot_89(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_13(unsigned int a, void* b)
{
    return m_pDevice->slot_92(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_14(unsigned int a, void* b)
{
    return m_pDevice->slot_94(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_15(unsigned int a, void* b)
{
    return m_pDevice->slot_96(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_16(unsigned int a, void* b)
{
    return m_pDevice->slot_98(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_17(unsigned int a, void* b)
{
    return m_pDevice->slot_107(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_18(unsigned int a, void* b)
{
    return m_pDevice->slot_109(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_19(unsigned int a, void* b)
{
    return m_pDevice->slot_111(a, b);
}

int __stdcall D3D9EffectStateManager::vfunc_20(unsigned int a, void* b)
{
    return m_pDevice->slot_113(a, b);
}

D3D9EffectStateManager::~D3D9EffectStateManager()
{
}
