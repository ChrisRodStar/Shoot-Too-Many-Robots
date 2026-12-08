#pragma once

struct WorldWeaponHandleEntry {
    void* ptr;
    unsigned short gen;
    unsigned short pad;
};

struct WorldWeaponResolved {
    void* ResolveTarget();
};

struct WorldWeaponTarget {
    void OnDetach(void* self);
};

extern WorldWeaponHandleEntry* g_worldWeaponHandleTable;

class WorldWeaponSecondary {
public:
    virtual ~WorldWeaponSecondary();
    virtual void sec_01();
    virtual void sec_02();
    virtual void sec_03();
    virtual void sec_04();
    virtual void sec_05();
    virtual void sec_06();
    virtual void sec_07();
    virtual void sec_08();
    virtual void sec_09();
    virtual void sec_10();
    virtual void sec_11();
    virtual WorldWeaponTarget* vfunc_12();

    unsigned int m_handle; /* +0x004 (+0x030 of WorldWeaponComponent) */
};

/* WorldWeaponComponent: world-placed weapon component.
 *
 * RTTI evidence: 19-slot primary vtable (plus 24-slot secondary vtable).
 * Provenance:
 *   slot 2  vfunc_02  no-op virtual method
 */
class WorldWeaponComponent {
public:
    virtual ~WorldWeaponComponent();
    virtual bool vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();

    unsigned char m_pad_004[0x20];   /* +0x004..+0x023 */
    unsigned char m_flag24;          /* +0x024 */
    unsigned char m_pad_025[0x07];   /* +0x025..+0x02b */
    WorldWeaponSecondary m_secondary; /* +0x02c */
};
