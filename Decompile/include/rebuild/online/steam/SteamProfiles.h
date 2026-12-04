#pragma once

#include "rebuild/game/SomervilleGameApp.h"  /* AppString (real definition) */

/* SteamProfiles: the Steam profile/session facade (Seoul Engine GProfile).
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI primary vtable, one line per proving function. `m_fieldXX` means
 * the offset is proven but the meaning is not yet; rename when a body shows it.
 *
 * RTTI evidence
 *   0x00a1942c  47-slot SteamProfiles primary vtable (slots 0..46); slots 3,
 *               21, 22, 30, 35 and 37 hold other classes' methods (secondary
 *               base / shared thunks), so they are declared as `slot_NN`.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x008faa00 vfunc_01   empty (ret)
 *   0x008faa10 vfunc_02   empty (ret)
 *   0x008faa50 vfunc_05   empty, one stack argument (ret 4)
 *   0x007ab7a0 vfunc_06   returns 2 + (bool)FUN_00714e20(&arg)
 *   0x007ad5b0 vfunc_07   this->vfunc_06(arg) == 3
 *   0x007ad5d0 vfunc_08   this->vfunc_06(arg) != 3 ? 2 : 1
 *   0x008fe8d0 vfunc_09   checks local or available slots via vfunc_13
 *   0x008fe940 vfunc_10   checks local or available slots via vfunc_14
 *   0x008fe9b0 vfunc_11   checks local slots via vfunc_15
 *   0x008fea10 vfunc_12   checks local slots via vfunc_16
 *   0x008faa70 vfunc_13   FUN_00714f30(&arg) mapped to 2 (==3) or 0
 *   0x008faa90 vfunc_14   FUN_00714f30(&arg) mapped to 2 (==3) or 0
 *   0x008faab0 vfunc_15   FUN_00714f30(&arg) mapped to 2 (==3) or 0
 *   0x008faad0 vfunc_16   FUN_00714f30(&arg) mapped to 2 (==3) or 0
 *   0x007ad5f0 vfunc_17   this->vfunc_18(arg1, arg2)
 *   0x007ab7c0 vfunc_18   Steam persona name, with a PCProfiles fallback
 *   0x007ab9b0 vfunc_19   copies the 8-byte id at g_af2418+0x1194 to out
 *   0x008faa20 vfunc_20   FUN_0071eb00(g_af2990, 2)
 *   0x007ad650 vfunc_23   *out = 4
 *   0x008fab00 vfunc_24   return false
 *   0x008fab10 vfunc_25   return false
 *   0x008fab20 vfunc_26   m_field10 = true; m_field14 = arg
 *   0x008faaf0 vfunc_27   *out = 1; return true
 *   0x008fab30 vfunc_28   return m_field0c
 *   0x007ad620 vfunc_29   if (arg2) arg2(arg1)
 *   0x007ab970 vfunc_31   opens the Steam user overlay
 *   0x008fab50 vfunc_32   return false
 *   0x007ab900 vfunc_33   invites a user to the current lobby
 *   0x007ab8a0 vfunc_34   opens the Steam lobby invite dialog
 *   0x007abad0 vfunc_36   tail-calls vfunc_19 (slot 0x4c)
 *   0x008fad60 vfunc_38   delete m_field08
 *   0x007ac1e0 vfunc_39   EH; this->vfunc_22(m_name, ...) with the id at +0x80
 *   0x007abb10 vfunc_40   this->vfunc_36(arg) over the +0x24 vector
 *   0x007ac370 vfunc_41   this->vfunc_22(m_name, ...) when m_size != 0
 *   0x007ab870 vfunc_42   if (m_fielde0) FUN_00822550(&m_fieldd0, arg)
 *   0x007abe60 vfunc_43   this->vfunc_36(arg) over the +0x24 vector
 *   0x007ace40 vfunc_44   EH; rebuilds the +0x18 vector from the +0x24 vector
 *   0x007ac5d0 vfunc_45   for each element of the +0x18/+0x24 vectors ...
 *   0x007ab860 vfunc_46   tail-calls PCProfiles::vfunc_46
 *
 * Non-virtual members
 *   0x007ad680 vfunc_00   scalar deleting destructor: FUN_007ac4e0, then delete
 */

/* 24-byte engine string (AppString / GStringW): inline capacity 8 wide chars,
 * buffer/pointer at +0x00, size at +0x10, capacity at +0x14. The same shape the
 * retail bodies test at this+0x60 against 0x8. */
struct SteamProfilesStr {
    union {
        wchar_t *m_ptr;
        wchar_t m_buf[8];
    };
    unsigned m_size;                /* +0x10 */
    unsigned m_cap;                 /* +0x14 */
    const wchar_t *c_str() const { return m_cap < 8 ? m_buf : m_ptr; }
};

/* The object at this+0x48: a leading int, the name string at +0x04 and its own
 * buffer/size/cap. Only the bytes the bodies touch are named. */
struct ProfileName {
    int m_field00;                  /* +0x00 */
    SteamProfilesStr m_name;        /* +0x04 .. +0x1b (this+0x4c) */
    char m_pad1c[0x14];             /* +0x1c .. +0x2f */
    unsigned m_size;                /* +0x30 */
    unsigned m_cap;                 /* +0x34 */
};

/* Builds an AppString from a wide string, returned by value (0x00834d00). */
AppString FUN_00834d00(const wchar_t *str);

/* Builds an AppString from the +0x48 name object and a temporary (0x007abd20). */
AppString FUN_007abd20(const ProfileName &a, const AppString &b);

/* The global at g_af2418; only its vtable slot 18 (a no-arg bool) is proven. */
struct ProfileSingleton {
    virtual void s0();  virtual void s1();  virtual void s2();
    virtual void s3();  virtual void s4();  virtual void *GetGameView();
    virtual void s6();  virtual void s7();  virtual void s8();
    virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual bool vfunc_18();            /* slot 18 (0x48) */
    virtual bool vfunc_19();
};

/* One 0x30-byte element of the +0x18 and +0x24 vectors. Only the bytes the
 * bodies touch are named: an 8-byte id at +0, a flag at +0x0a and a value at
 * +0x0c. */
struct SteamProfilesVec {
    int m_id0;                      /* +0x00 */
    int m_id1;                      /* +0x04 */
    char m_pad08[2];                /* +0x08 */
    bool m_flag0a;                  /* +0x0a */
    char m_pad0b;                   /* +0x0b */
    int m_field0c;                  /* +0x0c */
    char m_pad10[0x20];             /* +0x10 .. +0x2f */
};

/* The polymorphic member deleted by vfunc_38 (scalar deleting destructor at
 * vtable slot 0). Only its virtual destructor is needed to reproduce the
 * `delete m_field08` shape. */
struct ProfileMember {
    virtual ~ProfileMember();
};

/* The subobject at this+0xd0 passed to vfunc_42's helper. */
struct ProfileSub {
    void FUN_00822550(int unused);
};

/* 24-byte SSO string with its real named-union char[16] buffer (same retail
 * methods as AppString: default ctor 0x00821480, copy ctor 0x008228a0, dtor
 * 0x008214a0). Giving it the named union makes MSVC 2008 /GS place string
 * locals above the hidden return-value flag in functions with a GS frame
 * (vfunc_39), without changing AppString for non-GS units. */
class ProfileString {
 public:
    ProfileString();                                /* 0x00821480 */
    ProfileString(const ProfileString &other);      /* 0x008228a0 */
    ~ProfileString();                               /* 0x008214a0 */
    union Bx {
        char m_buf[16];
        char *m_ptr;
    } m_bx;
    unsigned int m_size;                            /* +0x10 */
    unsigned int m_cap;                             /* +0x14 */
};

/* 8-byte peer id returned by ProfilePeerRef::GetId (0x00716b40). */
struct ProfilePeerId {
    int m_id0;
    int m_id1;
};

/* 232-byte peer record copied by ProfilePeerRef::CopyRecord (0x007167e0) and
 * formatted by GetName (0x00716740). */
struct ProfilePeerRecord {
    char m_bytes[232];
    ProfileString GetName();                        /* 0x00716740 */
};

/* 8-byte peer handle passed by value to SteamProfiles::vfunc_39. */
struct ProfilePeerRef {
    unsigned int m_index;
    ProfilePeerRecord *m_ptr;
    const ProfilePeerId *GetId();                   /* 0x00716b40 */
    bool CopyRecord(ProfilePeerRecord *out);        /* 0x007167e0 */
};

/* Peer-id -> ProfileString lookup table at SteamProfiles +0x30 (0x007aad80). */
struct ProfileNameMap {
    bool Find(const ProfilePeerId *id, ProfileString *out); /* 0x007aad80 */
};

ProfileString MakeProfileString(const wchar_t *str);                        /* 0x00834d00 */
ProfileString FormatProfileName(const ProfileName &a, const ProfileString &b); /* 0x007abd20 */

struct SteamProfileSlot {
    int index;
    SteamProfileSlot(int value) : index(value) {}
    SteamProfileSlot(const SteamProfileSlot &other) : index(other.index) {}
    bool IsLocal();
    bool IsAvailable();
};

class SteamProfiles {
 public:
    /* Primary vtable 0x00a1942c, slots 0..46. */
    ~SteamProfiles();
    virtual SteamProfiles *vfunc_00(char flags);              /* slot 0  scalar deleting dtor */
    virtual void vfunc_01();                        /* slot 1 */
    virtual void vfunc_02();                        /* slot 2 */
    virtual void slot_03();                         /* slot 3  (GThread::OnExit) */
    virtual void vfunc_04();                        /* slot 4 */
    virtual void vfunc_05(int unused);              /* slot 5 */
    virtual int vfunc_06(int arg);                  /* slot 6 */
    virtual bool vfunc_07(SteamProfileSlot slot, int unused);            /* slot 7 */
    virtual int vfunc_08(SteamProfileSlot slot, int unused);             /* slot 8 */
    virtual int vfunc_09();                  /* slot 9 */
    virtual int vfunc_10();                  /* slot 10 */
    virtual int vfunc_11();                  /* slot 11 */
    virtual int vfunc_12();                  /* slot 12 */
    virtual int vfunc_13(int arg);                  /* slot 13 */
    virtual int vfunc_14(int arg);                  /* slot 14 */
    virtual int vfunc_15(int arg);                  /* slot 15 */
    virtual int vfunc_16(int arg);                  /* slot 16 */
    virtual void vfunc_17(AppString *name, SteamProfileSlot slot);            /* slot 17 */
    virtual bool vfunc_18(AppString *name, SteamProfileSlot slot);            /* slot 18 */
    virtual bool vfunc_19(int *out, int unused);    /* slot 19 */
    virtual void vfunc_20();                        /* slot 20 */
    virtual void slot_21();                         /* slot 21 (DirectInputDevice) */
    virtual void slot_22();                         /* slot 22 (SomervilleTitleManager) */
    virtual void vfunc_23(int *out, int unused);    /* slot 23 */
    virtual bool vfunc_24();                        /* slot 24 */
    virtual bool vfunc_25();                        /* slot 25 */
    virtual bool vfunc_26(int value, int unused1, int unused2); /* slot 26 */
    virtual bool vfunc_27(int unused, int *out);    /* slot 27 */
    virtual int vfunc_28();                         /* slot 28 */
    virtual void vfunc_29(SteamProfileSlot slot, void (*callback)(SteamProfileSlot));  /* slot 29 */
    virtual void slot_30();                         /* slot 30 (GSysAlloc) */
    virtual bool vfunc_31(SteamProfileSlot slot, const ProfilePeerId *target);    /* slot 31 */
    virtual bool vfunc_32(int unused);              /* slot 32 */
    virtual bool vfunc_33(SteamProfileSlot slot, const ProfilePeerId *target);     /* slot 33 */
    virtual bool vfunc_34(SteamProfileSlot slot);                        /* slot 34 */
    virtual void slot_35();                         /* slot 35 (SomervillePC) */
    virtual bool vfunc_36();                        /* slot 36 */
    virtual void slot_37();                         /* slot 37 (RPGItem) */
    virtual void vfunc_38();                        /* slot 38 */
    virtual ProfileString vfunc_39(ProfilePeerRef peer); /* slot 39 */
    virtual bool vfunc_40(int *a, int unused);      /* slot 40 */
    virtual bool vfunc_41(AppString *a);            /* slot 41 */
    virtual bool vfunc_42(void *a);                 /* slot 42 */
    virtual SteamProfilesVec *vfunc_43(int idLow, int idHigh);            /* slot 43 */
    virtual void vfunc_44(int *a);                  /* slot 44 */
    virtual void vfunc_45(int a, char b);           /* slot 45 */
    virtual void vfunc_46(int reason, int flags);                        /* slot 46 */

    /* Members (offsets relative to this; the vptr occupies +0x00). */
    char m_pad04[4];                /* +0x04 */
    ProfileMember *m_field08;       /* +0x08 vfunc_38 / vfunc_04 */
    int m_field0c;                  /* +0x0c vfunc_28 */
    bool m_field10;                 /* +0x10 vfunc_26 */
    char m_pad11[3];                /* +0x11 */
    int m_field14;                  /* +0x14 vfunc_26 */
    void *m_vec18_begin;            /* +0x18 vector of SteamProfilesVec */
    void *m_vec18_end;              /* +0x1c */
    void *m_vec18_cap;              /* +0x20 */
    void *m_vec24_begin;            /* +0x24 vector of SteamProfilesVec */
    void *m_vec24_end;              /* +0x28 */
    void *m_vec24_cap;              /* +0x2c */
    char m_pad30[0x18];             /* +0x30 .. +0x47 */
    ProfileName m_48;               /* +0x48 .. +0x7f (m_name at +0x4c) */
    int m_id0;                      /* +0x80 8-byte id */
    int m_id1;                      /* +0x84 */
    char m_pad88[0x48];             /* +0x88 .. +0xcf */
    void *m_fieldd0;                /* +0xd0 vfunc_42 */
    char m_padd4[0xc];              /* +0xd4 .. +0xdf */
    void *m_fielde0;                /* +0xe0 vfunc_42 gate */
    char m_pade4[4];                /* +0xe4 */
    float m_fielde8;                /* +0xe8 vfunc_04 */
};