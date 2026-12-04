/* Rebuilt header: d3d9/D3D9EffectStateManager.h
 *
 * Inferred from RTTI vtable (22 slots) and member function bodies.
 * Provenance per slot:
 *   slot  0  QueryInterface-like: returns 0x80004002 (E_NOINTERFACE)
 *   slot  1  AddRef: increments refcount at this+4, returns new value
 *   slot  2  Release: decrements refcount at this+4; at zero calls vtable[21](1)
 *   slot  3  vfunc_03: forwards to device vtable+0xb0 (slot 44), 0 args
 *   slot  4  vfunc_04: forwards to device vtable+0xc4 (slot 49), 0 args
 *   slot  5  vfunc_05: forwards to device vtable+0xcc (slot 51), 0 args
 *   slot  6  vfunc_06: forwards to device vtable+0xd4 (slot 53), 0 args
 *   slot  7  vfunc_07: special-cases state 0x16, caches at this+0x218, forwards to device vtable+0xe4 (slot 57), 2 args
 *   slot  8  vfunc_08: per-index flag byte at this+0x18+index over container this+0x0c..+0x14, helper at 0x722280, forwards to device vtable+0x104 (slot 65), 2 args
 *   slot  9  vfunc_09: forwards to device vtable+0x10c (slot 67), 0 args
 *   slot 10  vfunc_10: forwards to device vtable+0x114 (slot 69), 0 args
 *   slot 11  vfunc_11: forwards to device vtable+0x13c (slot 79), 1 arg
 *   slot 12  vfunc_12: forwards to device vtable+0x164 (slot 89), 0 args
 *   slot 13  vfunc_13: forwards to device vtable+0x170 (slot 92), 0 args
 *   slot 14  vfunc_14: forwards to device vtable+0x178 (slot 94), 0 args
 *   slot 15  vfunc_15: forwards to device vtable+0x180 (slot 96), 0 args
 *   slot 16  vfunc_16: forwards to device vtable+0x188 (slot 98), 0 args
 *   slot 17  vfunc_17: forwards to device vtable+0x1ac (slot 107), 0 args
 *   slot 18  vfunc_18: forwards to device vtable+0x1b4 (slot 109), 0 args
 *   slot 19  vfunc_19: forwards to device vtable+0x1bc (slot 111), 0 args
 *   slot 20  vfunc_20: forwards to device vtable+0x1c4 (slot 113), 0 args
 *   slot 21  scalar deleting destructor (outside this unit)
 *
 * Class layout (inferred from this-offsets):
 *   +0x000  vtable pointer
 *   +0x004  refcount (int)
 *   +0x008  device pointer (IDirect3DDevice9*)
 *   +0x00c  container begin (void**)
 *   +0x010  container current (void**)
 *   +0x014  container end (void**)
 *   +0x018  flag byte array (unsigned char[0x200]) indexed by state
 *   +0x218  cached state 0x16 value (unsigned int)
 *
 * Working hypothesis: COM-style effect state manager (IUnknown + 18 methods)
 * forwarding to the IDirect3DDevice9 kept at this+8. Signatures derived from
 * body evidence, not forced to match textbook D3DX signatures.
 */

#pragma once

// C-style COM vtable for IDirect3DDevice9 (enables tail call optimization)
struct IDirect3DDevice9Vtbl
{
    void (__stdcall *slot_00)(void*);
    void (__stdcall *slot_01)(void*);
    void (__stdcall *slot_02)(void*);
    void (__stdcall *slot_03)(void*);
    void (__stdcall *slot_04)(void*);
    void (__stdcall *slot_05)(void*);
    void (__stdcall *slot_06)(void*);
    void (__stdcall *slot_07)(void*);
    void (__stdcall *slot_08)(void*);
    void (__stdcall *slot_09)(void*);
    void (__stdcall *slot_10)(void*);
    void (__stdcall *slot_11)(void*);
    void (__stdcall *slot_12)(void*);
    void (__stdcall *slot_13)(void*);
    void (__stdcall *slot_14)(void*);
    void (__stdcall *slot_15)(void*);
    void (__stdcall *slot_16)(void*);
    void (__stdcall *slot_17)(void*);
    void (__stdcall *slot_18)(void*);
    void (__stdcall *slot_19)(void*);
    void (__stdcall *slot_20)(void*);
    void (__stdcall *slot_21)(void*);
    void (__stdcall *slot_22)(void*);
    void (__stdcall *slot_23)(void*);
    void (__stdcall *slot_24)(void*);
    void (__stdcall *slot_25)(void*);
    void (__stdcall *slot_26)(void*);
    void (__stdcall *slot_27)(void*);
    void (__stdcall *slot_28)(void*);
    void (__stdcall *slot_29)(void*);
    void (__stdcall *slot_30)(void*);
    void (__stdcall *slot_31)(void*);
    void (__stdcall *slot_32)(void*);
    void (__stdcall *slot_33)(void*);
    void (__stdcall *slot_34)(void*);
    void (__stdcall *slot_35)(void*);
    void (__stdcall *slot_36)(void*);
    void (__stdcall *slot_37)(void*);
    void (__stdcall *slot_38)(void*);
    void (__stdcall *slot_39)(void*);
    void (__stdcall *slot_40)(void*);
    void (__stdcall *slot_41)(void*);
    void (__stdcall *slot_42)(void*);
    void (__stdcall *slot_43)(void*);
    void (__stdcall *slot_44)(void*);
    void (__stdcall *slot_45)(void*);
    void (__stdcall *slot_46)(void*);
    void (__stdcall *slot_47)(void*);
    void (__stdcall *slot_48)(void*);
    void (__stdcall *slot_49)(void*);
    void (__stdcall *slot_50)(void*);
    void (__stdcall *slot_51)(void*);
    void (__stdcall *slot_52)(void*);
    void (__stdcall *slot_53)(void*);
    void (__stdcall *slot_54)(void*);
    void (__stdcall *slot_55)(void*);
    void (__stdcall *slot_56)(void*);
    void (__stdcall *slot_57)(void*, unsigned int, unsigned int);
    void (__stdcall *slot_58)(void*);
    void (__stdcall *slot_59)(void*);
    void (__stdcall *slot_60)(void*);
    void (__stdcall *slot_61)(void*);
    void (__stdcall *slot_62)(void*);
    void (__stdcall *slot_63)(void*);
    void (__stdcall *slot_64)(void*);
    int (__stdcall *slot_65)(void*, unsigned int, unsigned int);
    void (__stdcall *slot_66)(void*);
    void (__stdcall *slot_67)(void*);
    void (__stdcall *slot_68)(void*);
    void (__stdcall *slot_69)(void*);
    void (__stdcall *slot_70)(void*);
    void (__stdcall *slot_71)(void*);
    void (__stdcall *slot_72)(void*);
    void (__stdcall *slot_73)(void*);
    void (__stdcall *slot_74)(void*);
    void (__stdcall *slot_75)(void*);
    void (__stdcall *slot_76)(void*);
    void (__stdcall *slot_77)(void*);
    void (__stdcall *slot_78)(void*);
    void (__stdcall *slot_79)(void*, float);
    void (__stdcall *slot_80)(void*);
    void (__stdcall *slot_81)(void*);
    void (__stdcall *slot_82)(void*);
    void (__stdcall *slot_83)(void*);
    void (__stdcall *slot_84)(void*);
    void (__stdcall *slot_85)(void*);
    void (__stdcall *slot_86)(void*);
    void (__stdcall *slot_87)(void*);
    void (__stdcall *slot_88)(void*);
    void (__stdcall *slot_89)(void*);
    void (__stdcall *slot_90)(void*);
    void (__stdcall *slot_91)(void*);
    void (__stdcall *slot_92)(void*);
    void (__stdcall *slot_93)(void*);
    void (__stdcall *slot_94)(void*);
    void (__stdcall *slot_95)(void*);
    void (__stdcall *slot_96)(void*);
    void (__stdcall *slot_97)(void*);
    void (__stdcall *slot_98)(void*);
    void (__stdcall *slot_99)(void*);
    void (__stdcall *slot_100)(void*);
    void (__stdcall *slot_101)(void*);
    void (__stdcall *slot_102)(void*);
    void (__stdcall *slot_103)(void*);
    void (__stdcall *slot_104)(void*);
    void (__stdcall *slot_105)(void*);
    void (__stdcall *slot_106)(void*);
    void (__stdcall *slot_107)(void*);
    void (__stdcall *slot_108)(void*);
    void (__stdcall *slot_109)(void*);
    void (__stdcall *slot_110)(void*);
    void (__stdcall *slot_111)(void*);
    void (__stdcall *slot_112)(void*);
    void (__stdcall *slot_113)(void*);
    void (__stdcall *slot_114)(void*);
    void (__stdcall *slot_115)(void*);
    void (__stdcall *slot_116)(void*);
    void (__stdcall *slot_117)(void*);
    void (__stdcall *slot_118)(void*);
    void (__stdcall *slot_119)(void*);
    void (__stdcall *slot_120)(void*);
};

struct IDirect3DDevice9
{
    IDirect3DDevice9Vtbl* lpVtbl;
};

class D3D9EffectStateManager
{
public:
    // IUnknown methods (slots 0-2)
    virtual int __stdcall QueryInterface(void* /*riid*/, void* /*ppvObject*/); // slot 0
    virtual unsigned int __stdcall AddRef();                                                              // slot 1
    virtual unsigned int __stdcall Release();                                                             // slot 2

    // State manager entry points (slots 3-20)
    virtual void __stdcall vfunc_03();                                                            // slot 3
    virtual void __stdcall vfunc_04();                                                            // slot 4
    virtual void __stdcall vfunc_05();                                                            // slot 5
    virtual void __stdcall vfunc_06();                                                            // slot 6
    virtual void __stdcall vfunc_07(unsigned int state, unsigned int value);                      // slot 7
    virtual int __stdcall vfunc_08(unsigned int index, unsigned int value);                       // slot 8
    virtual void __stdcall vfunc_09();                                                            // slot 9
    virtual void __stdcall vfunc_10();                                                            // slot 10
    virtual void __stdcall vfunc_11(float f);                                                        // slot 11
    virtual void __stdcall vfunc_12();                                                            // slot 12
    virtual void __stdcall vfunc_13();                                                            // slot 13
    virtual void __stdcall vfunc_14();                                                            // slot 14
    virtual void __stdcall vfunc_15();                                                            // slot 15
    virtual void __stdcall vfunc_16();                                                            // slot 16
    virtual void __stdcall vfunc_17();                                                            // slot 17
    virtual void __stdcall vfunc_18();                                                            // slot 18
    virtual void __stdcall vfunc_19();                                                            // slot 19
    virtual void __stdcall vfunc_20();                                                            // slot 20

    // Virtual destructor (slot 21) - scalar deleting destructor (outside this unit)
    virtual ~D3D9EffectStateManager();

protected:
    // Member layout (provenance from function bodies)
    // +0x000: vtable pointer (implicit)
    int                    m_refCount;        // +0x004: AddRef/Release operate here
    IDirect3DDevice9*      m_pDevice;         // +0x008: device pointer, all forwarders use this
    void**                 m_containerBegin;  // +0x00c: container start
    void**                 m_containerCurrent;// +0x010: container current (write position)
    void**                 m_containerEnd;    // +0x014: container end (capacity)
    unsigned char          m_flagBytes[0x200];// +0x018: per-index flag byte array (indexed by state)
    unsigned int           m_cachedState16;   // +0x218: cached value for state 0x16 (D3DRS_*)

    // Padding to match class size (0x21c bytes observed)
    unsigned char          _pad_21C[4];       // +0x21c: padding/alignment
};
