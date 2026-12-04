/* Rebuilt unit: d3d9/D3D9EffectStateManager.cpp
 *
 * One translation unit per inferred original source file.
 *
 * Status: 2 of 21 functions are byte-verified against the retail image
 * (QueryInterface, AddRef) and are the only entries this file contributes to
 * the registry. The 18 device forwarders (vtable slots 3-20) and Release
 * (slot 2) are drafted below but are NOT byte-exact and must not be counted
 * as matched.
 */

#include "rebuild/d3d9/D3D9EffectStateManager.h"

// External helper called by vfunc_08
// FUN_00722280 - container growth helper
extern "C" void __cdecl ContainerGrow(void** current, unsigned int* value);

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
    D3D9EffectStateManager* self = this;
    int* refCount = &self->m_refCount;
    *refCount = *refCount - 1;
    unsigned int ref = *refCount;
    if (ref == 0)
    {
        // Call scalar deleting destructor (vtable slot 21) with flag=1
        // This is a virtual call through the vtable
        typedef void (__stdcall *DestructorFn)(D3D9EffectStateManager*, int);
        DestructorFn dtor = reinterpret_cast<DestructorFn>(reinterpret_cast<void***>(self)[0][21]);
        dtor(self, 1);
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
    // Device vtable slot 49 (0xc4/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_49(m_pDevice);
}

// Slot 5: forwards to device vtable+0xcc (slot 51), 0 args
void __stdcall D3D9EffectStateManager::vfunc_05()
{
    // Device vtable slot 51 (0xcc/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_51(m_pDevice);
}

// Slot 6: forwards to device vtable+0xd4 (slot 53), 0 args
void __stdcall D3D9EffectStateManager::vfunc_06()
{
    // Device vtable slot 53 (0xd4/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_53(m_pDevice);
}

// Slot 7: special-cases state 0x16, caches at this+0x218, forwards to device vtable+0xe4 (slot 57), 2 args
void __stdcall D3D9EffectStateManager::vfunc_07(unsigned int state, unsigned int value)
{
    if (state == 0x16)
    {
        m_cachedState16 = value;
    }

    // Device vtable slot 57 (0xe4/4) - takes (device, state, value)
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
        void** current = m_containerCurrent;
        if (current < m_containerEnd)
        {
            m_containerCurrent = current + 1;
            if (current != 0)
            {
                *current = reinterpret_cast<void*>(index);
            }
        }
        else
        {
            ContainerGrow(current, &index);
        }
        m_flagBytes[index] = 1;
    }

    // Device vtable slot 65 (0x104/4) - takes (device, index, value), returns int
    return m_pDevice->lpVtbl->slot_65(m_pDevice, index, value);
}

// Slot 9: forwards to device vtable+0x10c (slot 67), 0 args
void __stdcall D3D9EffectStateManager::vfunc_09()
{
    // Device vtable slot 67 (0x10c/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_67(m_pDevice);
}

// Slot 10: forwards to device vtable+0x114 (slot 69), 0 args
void __stdcall D3D9EffectStateManager::vfunc_10()
{
    // Device vtable slot 69 (0x114/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_69(m_pDevice);
}

// Slot 11: forwards to device vtable+0x13c (slot 79), 1 arg
void __stdcall D3D9EffectStateManager::vfunc_11(unsigned int param)
{
    // Device vtable slot 79 (0x13c/4) - takes (device, param)
    m_pDevice->lpVtbl->slot_79(m_pDevice, param);
}

// Slot 12: forwards to device vtable+0x164 (slot 89), 0 args
void __stdcall D3D9EffectStateManager::vfunc_12()
{
    // Device vtable slot 89 (0x164/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_89(m_pDevice);
}

// Slot 13: forwards to device vtable+0x170 (slot 92), 0 args
void __stdcall D3D9EffectStateManager::vfunc_13()
{
    // Device vtable slot 92 (0x170/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_92(m_pDevice);
}

// Slot 14: forwards to device vtable+0x178 (slot 94), 0 args
void __stdcall D3D9EffectStateManager::vfunc_14()
{
    // Device vtable slot 94 (0x178/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_94(m_pDevice);
}

// Slot 15: forwards to device vtable+0x180 (slot 96), 0 args
void __stdcall D3D9EffectStateManager::vfunc_15()
{
    // Device vtable slot 96 (0x180/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_96(m_pDevice);
}

// Slot 16: forwards to device vtable+0x188 (slot 98), 0 args
void __stdcall D3D9EffectStateManager::vfunc_16()
{
    // Device vtable slot 98 (0x188/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_98(m_pDevice);
}

// Slot 17: forwards to device vtable+0x1ac (slot 107), 0 args
void __stdcall D3D9EffectStateManager::vfunc_17()
{
    // Device vtable slot 107 (0x1ac/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_107(m_pDevice);
}

// Slot 18: forwards to device vtable+0x1b4 (slot 109), 0 args
void __stdcall D3D9EffectStateManager::vfunc_18()
{
    // Device vtable slot 109 (0x1b4/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_109(m_pDevice);
}

// Slot 19: forwards to device vtable+0x1bc (slot 111), 0 args
void __stdcall D3D9EffectStateManager::vfunc_19()
{
    // Device vtable slot 111 (0x1bc/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_111(m_pDevice);
}

// Slot 20: forwards to device vtable+0x1c4 (slot 113), 0 args
void __stdcall D3D9EffectStateManager::vfunc_20()
{
    // Device vtable slot 113 (0x1c4/4) - tail call via C-style vtable
    m_pDevice->lpVtbl->slot_113(m_pDevice);
}

// Slot 21: Virtual destructor (scalar deleting destructor outside this unit)
D3D9EffectStateManager::~D3D9EffectStateManager()
{
    // Body not in this unit - declared for vtable layout only
}
