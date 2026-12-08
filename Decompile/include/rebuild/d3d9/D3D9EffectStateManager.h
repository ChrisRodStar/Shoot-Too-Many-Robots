/* Rebuilt header: d3d9/D3D9EffectStateManager.h
 *
 * Inferred from RTTI vtable (22 slots) and member function bodies.
 * Provenance per slot:
 *   slot  0  QueryInterface-like: returns 0x80004002 (E_NOINTERFACE)
 *   slot  1  AddRef: increments refcount at this+4, returns new value
 *   slot  2  Release: decrements refcount at this+4; at zero calls vtable[21](1)
 *   slot  3  vfunc_03: forwards to device vtable+0xb0 (slot 44)
 *   slot  4  vfunc_04: forwards to device vtable+0xc4 (slot 49)
 *   slot  5  vfunc_05: forwards to device vtable+0xcc (slot 51)
 *   slot  6  vfunc_06: forwards to device vtable+0xd4 (slot 53)
 *   slot  7  vfunc_07: special-cases state 0x16, caches at this+0x218, forwards to device vtable+0xe4 (slot 57)
 *   slot  8  vfunc_08: per-index flag byte at this+0x18+index over container this+0x0c..+0x14, helper at 0x722280, forwards to device vtable+0x104 (slot 65)
 *   slot  9  vfunc_09: forwards to device vtable+0x10c (slot 67)
 *   slot 10  vfunc_10: forwards to device vtable+0x114 (slot 69)
 *   slot 11  vfunc_11: forwards to device vtable+0x13c (slot 79)
 *   slot 12  vfunc_12: forwards to device vtable+0x164 (slot 89)
 *   slot 13  vfunc_13: forwards to device vtable+0x170 (slot 92)
 *   slot 14  vfunc_14: forwards to device vtable+0x178 (slot 94)
 *   slot 15  vfunc_15: forwards to device vtable+0x180 (slot 96)
 *   slot 16  vfunc_16: forwards to device vtable+0x188 (slot 98)
 *   slot 17  vfunc_17: forwards to device vtable+0x1ac (slot 107)
 *   slot 18  vfunc_18: forwards to device vtable+0x1b4 (slot 109)
 *   slot 19  vfunc_19: forwards to device vtable+0x1bc (slot 111)
 *   slot 20  vfunc_20: forwards to device vtable+0x1c4 (slot 113)
 *   slot 21  scalar deleting destructor (outside this unit)
 *
 * Class layout (inferred from this-offsets):
 *   +0x000  vtable pointer
 *   +0x004  refcount (int)
 *   +0x008  device pointer (IDirect3DDevice9*)
 *   +0x00c  state index vector (begin, current, end)
 *   +0x018  flag byte array (unsigned char[0x200]) indexed by state
 *   +0x218  cached state 0x16 value (unsigned int)
 */

#pragma once

struct IDirect3DDevice9
{
    virtual void __stdcall slot_00() = 0;
    virtual void __stdcall slot_01() = 0;
    virtual void __stdcall slot_02() = 0;
    virtual void __stdcall slot_03() = 0;
    virtual void __stdcall slot_04() = 0;
    virtual void __stdcall slot_05() = 0;
    virtual void __stdcall slot_06() = 0;
    virtual void __stdcall slot_07() = 0;
    virtual void __stdcall slot_08() = 0;
    virtual void __stdcall slot_09() = 0;
    virtual void __stdcall slot_10() = 0;
    virtual void __stdcall slot_11() = 0;
    virtual void __stdcall slot_12() = 0;
    virtual void __stdcall slot_13() = 0;
    virtual void __stdcall slot_14() = 0;
    virtual void __stdcall slot_15() = 0;
    virtual void __stdcall slot_16() = 0;
    virtual void __stdcall slot_17() = 0;
    virtual void __stdcall slot_18() = 0;
    virtual void __stdcall slot_19() = 0;
    virtual void __stdcall slot_20() = 0;
    virtual void __stdcall slot_21() = 0;
    virtual void __stdcall slot_22() = 0;
    virtual void __stdcall slot_23() = 0;
    virtual void __stdcall slot_24() = 0;
    virtual void __stdcall slot_25() = 0;
    virtual void __stdcall slot_26() = 0;
    virtual void __stdcall slot_27() = 0;
    virtual void __stdcall slot_28() = 0;
    virtual void __stdcall slot_29() = 0;
    virtual void __stdcall slot_30() = 0;
    virtual void __stdcall slot_31() = 0;
    virtual void __stdcall slot_32() = 0;
    virtual void __stdcall slot_33() = 0;
    virtual void __stdcall slot_34() = 0;
    virtual void __stdcall slot_35() = 0;
    virtual void __stdcall slot_36() = 0;
    virtual void __stdcall slot_37() = 0;
    virtual void __stdcall slot_38() = 0;
    virtual void __stdcall slot_39() = 0;
    virtual void __stdcall slot_40() = 0;
    virtual void __stdcall slot_41() = 0;
    virtual void __stdcall slot_42() = 0;
    virtual void __stdcall slot_43() = 0;
    virtual int __stdcall slot_44(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_45() = 0;
    virtual void __stdcall slot_46() = 0;
    virtual void __stdcall slot_47() = 0;
    virtual void __stdcall slot_48() = 0;
    virtual int __stdcall slot_49(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_50() = 0;
    virtual int __stdcall slot_51(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_52() = 0;
    virtual int __stdcall slot_53(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_54() = 0;
    virtual void __stdcall slot_55() = 0;
    virtual void __stdcall slot_56() = 0;
    virtual void __stdcall slot_57(unsigned int state, unsigned int value) = 0;
    virtual void __stdcall slot_58() = 0;
    virtual void __stdcall slot_59() = 0;
    virtual void __stdcall slot_60() = 0;
    virtual void __stdcall slot_61() = 0;
    virtual void __stdcall slot_62() = 0;
    virtual void __stdcall slot_63() = 0;
    virtual void __stdcall slot_64() = 0;
    virtual int __stdcall slot_65(unsigned int index, unsigned int value) = 0;
    virtual void __stdcall slot_66() = 0;
    virtual int __stdcall slot_67(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_68() = 0;
    virtual int __stdcall slot_69(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_70() = 0;
    virtual void __stdcall slot_71() = 0;
    virtual void __stdcall slot_72() = 0;
    virtual void __stdcall slot_73() = 0;
    virtual void __stdcall slot_74() = 0;
    virtual void __stdcall slot_75() = 0;
    virtual void __stdcall slot_76() = 0;
    virtual void __stdcall slot_77() = 0;
    virtual void __stdcall slot_78() = 0;
    virtual void __stdcall slot_79(float f) = 0;
    virtual void __stdcall slot_80() = 0;
    virtual void __stdcall slot_81() = 0;
    virtual void __stdcall slot_82() = 0;
    virtual void __stdcall slot_83() = 0;
    virtual void __stdcall slot_84() = 0;
    virtual void __stdcall slot_85() = 0;
    virtual void __stdcall slot_86() = 0;
    virtual void __stdcall slot_87() = 0;
    virtual void __stdcall slot_88() = 0;
    virtual int __stdcall slot_89(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_90() = 0;
    virtual void __stdcall slot_91() = 0;
    virtual int __stdcall slot_92(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_93() = 0;
    virtual int __stdcall slot_94(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_95() = 0;
    virtual int __stdcall slot_96(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_97() = 0;
    virtual int __stdcall slot_98(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_99() = 0;
    virtual void __stdcall slot_100() = 0;
    virtual void __stdcall slot_101() = 0;
    virtual void __stdcall slot_102() = 0;
    virtual void __stdcall slot_103() = 0;
    virtual void __stdcall slot_104() = 0;
    virtual void __stdcall slot_105() = 0;
    virtual void __stdcall slot_106() = 0;
    virtual int __stdcall slot_107(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_108() = 0;
    virtual int __stdcall slot_109(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_110() = 0;
    virtual int __stdcall slot_111(unsigned int a, void* b) = 0;
    virtual void __stdcall slot_112() = 0;
    virtual int __stdcall slot_113(unsigned int a, void* b) = 0;
};

struct StateIndexVector
{
    unsigned int* begin;
    unsigned int* current;
    unsigned int* end;

    void Grow(unsigned int* pos, const unsigned int* value); // 0x00722280
};

class D3D9EffectStateManager
{
public:
    // IUnknown methods (slots 0-2)
    virtual int __stdcall QueryInterface(void* /*riid*/, void* /*ppvObject*/); // slot 0
    virtual unsigned int __stdcall AddRef();                                   // slot 1
    virtual unsigned int __stdcall Release();                                  // slot 2

    // State manager entry points (slots 3-20)
    virtual int __stdcall vfunc_03(unsigned int a, void* b);                   // slot 3
    virtual int __stdcall vfunc_04(unsigned int a, void* b);                   // slot 4
    virtual int __stdcall vfunc_05(unsigned int a, void* b);                   // slot 5
    virtual int __stdcall vfunc_06(unsigned int a, void* b);                   // slot 6
    virtual void __stdcall vfunc_07(unsigned int state, unsigned int value);   // slot 7
    virtual int __stdcall vfunc_08(unsigned int index, unsigned int value);    // slot 8
    virtual int __stdcall vfunc_09(unsigned int a, void* b);                   // slot 9
    virtual int __stdcall vfunc_10(unsigned int a, void* b);                   // slot 10
    virtual void __stdcall vfunc_11(float f);                                  // slot 11
    virtual int __stdcall vfunc_12(unsigned int a, void* b);                   // slot 12
    virtual int __stdcall vfunc_13(unsigned int a, void* b);                   // slot 13
    virtual int __stdcall vfunc_14(unsigned int a, void* b);                   // slot 14
    virtual int __stdcall vfunc_15(unsigned int a, void* b);                   // slot 15
    virtual int __stdcall vfunc_16(unsigned int a, void* b);                   // slot 16
    virtual int __stdcall vfunc_17(unsigned int a, void* b);                   // slot 17
    virtual int __stdcall vfunc_18(unsigned int a, void* b);                   // slot 18
    virtual int __stdcall vfunc_19(unsigned int a, void* b);                   // slot 19
    virtual int __stdcall vfunc_20(unsigned int a, void* b);                   // slot 20

    // Virtual destructor (slot 21) - scalar deleting destructor (outside this unit)
    virtual ~D3D9EffectStateManager();

protected:
    int                    m_refCount;        // +0x004
    IDirect3DDevice9*      m_pDevice;         // +0x008
    StateIndexVector       m_states;          // +0x00c..+0x017
    unsigned char          m_flagBytes[0x200];// +0x018
    unsigned int           m_cachedState16;   // +0x218
    unsigned char          _pad_21C[4];       // +0x21c
};
