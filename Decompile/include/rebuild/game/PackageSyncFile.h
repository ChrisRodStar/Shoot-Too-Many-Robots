#pragma once

/* Recovered layout for PackageSyncFile from 0x0082b650, 0x0082d1f0, 0x0082a290, 0x0082b660:
 *   +0x004: PackageSyncOwner* m_owner04
 *   +0x018: __int64 m_pos18
 *   +0x020: unsigned __int64 m_size20
 */

class PackageSyncSub34 {
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04();
    virtual bool IsOpen();
};

struct PackageSyncOwner {
    unsigned char pad_00[0x34];
    PackageSyncSub34 m_sub34;
};

class PackageSyncFile {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04();
    virtual bool vfunc_05();
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual unsigned __int64 vfunc_09();
    virtual void v10();
    virtual bool vfunc_11();
    virtual int vfunc_12();

    PackageSyncOwner* m_owner04;
    unsigned char m_pad_008[0x10];
    __int64 m_pos18;
    unsigned __int64 m_size20;
};
