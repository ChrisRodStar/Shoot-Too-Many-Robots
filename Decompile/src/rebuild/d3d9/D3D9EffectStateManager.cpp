/* Rebuilt unit: d3d9/D3D9EffectStateManager.cpp
 *
 * One translation unit per inferred original source file.
 *
 * Status: 5 of 21 functions are byte-verified against the retail image
 * (QueryInterface, AddRef, Release, vfunc_07, vfunc_11) and are the only
 * entries this file contributes to the registry. The 15 device forwarders
 * (vtable slots 3-6 and 9-20) and vfunc_08 (slot 8) are drafted below but
 * are NOT byte-exact and must not be counted as matched: this compiler
 * allocates the forwarded `this`/value to EDI and loads the device vtable
 * slot into EDX before the argument store, where the retail body keeps the
 * value in EBX, stores the device to [esp+4] first, and reuses EAX for the
 * slot (a register-colouring tie-break, the same family BrownTown.cpp parks).
 */

#include "rebuild/d3d9/D3D9EffectStateManager.h"

// External helper called by vfunc_08
// FUN_00722280 - container growth helper
extern "C" void __stdcall ContainerGrow(void** current, unsigned int* value);

// IUnknown methods

// Slot 0: QueryInterface-like, returns E_NOINTERFACE
// Takes (this, REFIID, void**) = 3 params = ret 0xc
int __stdcall D3D9EffectStateManager::QueryInterface(void* /*riid*/, void* /*ppvObject*/)
{
    return 0x80004002; // E_NOINTERFACE
}

// Slot 1: AddRef: increments refcount at this+4, returns new value
unsigned int __stdcall D3D9EffectStateManager::AddRef()
{
    return ++m_refCount;
}

// Slot 2: Release: decrements refcount; at zero calls vtable[21](1)
unsigned int __stdcall D3D9EffectStateManager::Release()
{
    m_refCount = m_refCount - 1;
    unsigned int ref = m_refCount;
    if (ref == 0)
    {
        // Scalar deleting destructor (vtable slot 21) with flag=1
        delete this;
    }
    return ref;
}

// State manager entry points (pure forwarders to device)

// Slot 3: forwards to device vtable+0xb0 (slot 44), 0 args
static inline void __stdcall Forward_03(IDirect3DDevice9* device)
{
    device->lpVtbl->slot_44(device);
}

void __stdcall D3D9EffectStateManager::vfunc_03()
{
    Forward_03(m_pDevice);
}

// Slot 4: forwards to device vtable+0xc4 (slot 49), 0 args
void __stdcall D3D9EffectStateManager::vfunc_04()
{
    m_pDevice->lpVtbl->slot_49(m_pDevice);
}

// Slot 5: forwards to device vtable+0xcc (slot 51), 0 args
void __stdcall D3D9EffectStateManager::vfunc_05()
{
    m_pDevice->lpVtbl->slot_51(m_pDevice);
}

// Slot 6: forwards to device vtable+0xd4 (slot 53), 0 args
void __stdcall D3D9EffectStateManager::vfunc_06()
{
    m_pDevice->lpVtbl->slot_53(m_pDevice);
}

// Slot 7: special-cases state 0x16, caches at this+0x218, forwards to device vtable+0xe4 (slot 57), 2 args
void __stdcall D3D9EffectStateManager::vfunc_07(unsigned int state, unsigned int value)
{
    if (state == 0x16)
    {
        m_cachedState16 = value;
    }

    m_pDevice->lpVtbl->slot_57(m_pDevice, state, value);
}

// Slot 8: per-index flag byte at this+0x18+index over container this+0x0c..+0x14,
// helper at 0x722280, forwards to device vtable+0x104 (slot 65), 2 args
int __stdcall D3D9EffectStateManager::vfunc_08(unsigned int index, unsigned int value)
{
    if (value == 0)
    {
        return 0;
    }

    if (m_flagBytes[index] == 0)
    {
        if (m_containerCurrent < m_containerEnd)
        {
            *m_containerCurrent++ = reinterpret_cast<void*>(index);
        }
        else
        {
            ContainerGrow(m_containerCurrent, &index);
        }
        m_flagBytes[index] = 1;
    }

    return m_pDevice->lpVtbl->slot_65(m_pDevice, index, value);
}

// Slot 9: forwards to device vtable+0x10c (slot 67), 0 args
void __stdcall D3D9EffectStateManager::vfunc_09()
{
    m_pDevice->lpVtbl->slot_67(m_pDevice);
}

// Slot 10: forwards to device vtable+0x114 (slot 69), 0 args
void __stdcall D3D9EffectStateManager::vfunc_10()
{
    m_pDevice->lpVtbl->slot_69(m_pDevice);
}

// Slot 11: forwards to device vtable+0x13c (slot 79), 1 float arg
void __stdcall D3D9EffectStateManager::vfunc_11(float f)
{
    m_pDevice->lpVtbl->slot_79(m_pDevice, f);
}

// Slot 12: forwards to device vtable+0x164 (slot 89), 0 args
void __stdcall D3D9EffectStateManager::vfunc_12()
{
    m_pDevice->lpVtbl->slot_89(m_pDevice);
}

// Slot 13: forwards to device vtable+0x170 (slot 92), 0 args
void __stdcall D3D9EffectStateManager::vfunc_13()
{
    m_pDevice->lpVtbl->slot_92(m_pDevice);
}

// Slot 14: forwards to device vtable+0x178 (slot 94), 0 args
void __stdcall D3D9EffectStateManager::vfunc_14()
{
    m_pDevice->lpVtbl->slot_94(m_pDevice);
}

// Slot 15: forwards to device vtable+0x180 (slot 96), 0 args
void __stdcall D3D9EffectStateManager::vfunc_15()
{
    m_pDevice->lpVtbl->slot_96(m_pDevice);
}

// Slot 16: forwards to device vtable+0x188 (slot 98), 0 args
void __stdcall D3D9EffectStateManager::vfunc_16()
{
    m_pDevice->lpVtbl->slot_98(m_pDevice);
}

// Slot 17: forwards to device vtable+0x1ac (slot 107), 0 args
void __stdcall D3D9EffectStateManager::vfunc_17()
{
    m_pDevice->lpVtbl->slot_107(m_pDevice);
}

// Slot 18: forwards to device vtable+0x1b4 (slot 109), 0 args
void __stdcall D3D9EffectStateManager::vfunc_18()
{
    m_pDevice->lpVtbl->slot_109(m_pDevice);
}

// Slot 19: forwards to device vtable+0x1bc (slot 111), 0 args
void __stdcall D3D9EffectStateManager::vfunc_19()
{
    m_pDevice->lpVtbl->slot_111(m_pDevice);
}

// Slot 20: forwards to device vtable+0x1c4 (slot 113), 0 args
void __stdcall D3D9EffectStateManager::vfunc_20()
{
    m_pDevice->lpVtbl->slot_113(m_pDevice);
}

// Slot 21: Virtual destructor (scalar deleting destructor outside this unit)
D3D9EffectStateManager::~D3D9EffectStateManager()
{
    // Body not in this unit - declared for vtable layout only
}
