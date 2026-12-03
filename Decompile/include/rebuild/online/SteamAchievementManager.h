#pragma once

/* SteamAchievementManager: the Steam achievement backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x007a6e10 vfunc_00   scalar deleting destructor (complete dtor separate)
 *
 * Non-virtual members
 *   0x007a68a0 vfunc_02   returns false
 *   0x007a6900 vfunc_04   m_byte2e = true
 *   0x007a6970 vfunc_07   sets achievements in SteamUserStats and sets m_byte2e
 *   0x007a6a40 vfunc_05   visits m_container when m_byte2d is set
 *   0x007a6b30 vfunc_03   updates stats/achievements via SteamUserStats
 */

class SAMUserStatsIface {
 public:
    virtual bool RequestCurrentStats();             /* slot 0 (+0x00) */
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual bool SetAchievement(const char *name);  /* slot 7 (+0x1c) */
    virtual void s8();
    virtual void s9();
    virtual bool StoreStats();                      /* slot 10 (+0x28) */
};

class SAMString {
 public:
    SAMString();
    SAMString(const SAMString &other);
    ~SAMString();                                   /* 0x008214a0 */

    const char *c_str() const {
        return m_cap <= 0x10 ? m_bx.m_buf : m_bx.m_ptr;
    }

    union Bx {
        char m_buf[16];
        char *m_ptr;
    } m_bx;
    unsigned int m_size;                            /* +0x10 */
    unsigned int m_cap;                             /* +0x14 */
};

struct SAMAchievement {
    SAMString GetName();                            /* 0x007a6860 */
};

struct SAMAchievementEntry {
    int id;
    SAMAchievement *ach;
};

struct SAMAchievementVec {
    SAMAchievementEntry *first;
    SAMAchievementEntry *last;
};

struct SAMVisitorBase {
    virtual ~SAMVisitorBase() {}                    /* vtable 0x00a19014 */
    virtual void visit() = 0;
};

struct SAMVisitor05 : public SAMVisitorBase {
    virtual void visit() {}                         /* vtable 0x00a19024 */
};

struct SAMVisitor03 : public SAMVisitorBase {
    virtual void visit() {}                         /* vtable 0x00a19034 */
};

struct SAMContainer {
    virtual void v0();
    virtual void forEach(SAMVisitorBase *v);        /* slot 1 (+0x04) */
};

class SteamAchievementManagerBase {
 public:
    virtual ~SteamAchievementManagerBase();
    void base_vfunc_03();                           /* 0x00742d80 */

    char m_pad04[0x0c];     /* +0x04 .. +0x0f */
    SAMContainer *m_container; /* +0x10 */
    char m_pad14[0x18];     /* +0x14 .. +0x2b */
};

class SteamAchievementManager : public SteamAchievementManagerBase {
 public:
    SteamAchievementManager *vfunc_00(char flags);
    virtual ~SteamAchievementManager();   /* complete dtor defined elsewhere */

    bool vfunc_02(int unused);
    void vfunc_03();
    void vfunc_04();
    void vfunc_05();
    bool vfunc_07(SAMAchievementVec *list);

    bool m_byte2c;          /* +0x2c */
    bool m_byte2d;          /* +0x2d */
    bool m_byte2e;          /* +0x2e */
};
