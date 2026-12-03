#pragma once

/* AwardAchievementJob: awards an achievement.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x00743070 vfunc_00   scalar deleting destructor; complete dtor then delete
 *
 * Non-virtual members
 *   0x00742ba0 vfunc_02   empty
 *   0x00742b80 vfunc_01   m_field28->vfunc_07(&m_field1c) ? 4 : 5
 *
 * Members (offsets relative to this; the vptr occupies +0x00).
 *   +0x04 .. +0x1b  padding
 *   +0x1c           m_field1c (12-byte record; first word freed by the dtor)
 *   +0x28           m_field28 (callback object, vtable slot 7)
 */

/* The callback object behind m_field28; only slot 7 is proven. Local helper
 * type, not the SDK definition. */
class AwardCallback {
 public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual bool vfunc_07(void *arg);   /* slot 7 (0x1c) */
};

/* The Job base subobject at +0x00. The derived destructor waits for it
 * at 0x00756230 before destroying the owned record. */
class AwardAchievementJobBase {
 public:
    virtual ~AwardAchievementJobBase() {}
    void WaitForCompletion();
};

extern "C" void FreeAchievementRecord(void *record);

/* The 12-byte record at +0x1c; its first word is freed by the destructor. */
struct AwardField1C {
    void *m_ptr;
    char m_pad[8];

    ~AwardField1C() {
        if (m_ptr)
            FreeAchievementRecord(m_ptr);
    }
};

class AwardAchievementJob : public AwardAchievementJobBase {
 public:
    AwardAchievementJob *vfunc_00(char flags);
    virtual ~AwardAchievementJob();

    void vfunc_02();
    int vfunc_01();

    char m_pad04[0x18];        /* +0x04 .. +0x1b */
    AwardField1C m_field1c;    /* +0x1c .. +0x27 */
    AwardCallback *m_field28;  /* +0x28 */
};
