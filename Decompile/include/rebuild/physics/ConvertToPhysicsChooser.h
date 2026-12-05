#pragma once

/* ConvertToPhysicsChooser: looks up an index via this+0x0c (0x007d7060)
 * and reads the byte at that index in this+0x08->field_14.
 *
 * Provenance:
 *   0x00806e40  vfunc_01  calls 0x007d7060 on this+0x0c with arg and
 *                         returns ((unsigned char *)this+0x08->field_14)[idx].
 */
struct ConvertToPhysicsTable {
    char pad_00[0x14];
    unsigned char *entries; /* +0x14 */
};

struct ConvertToPhysicsLookup {
    int FUN_007d7060(void *arg); /* 0x007d7060 */
};

class ConvertToPhysicsChooser {
public:
    virtual void vfunc_00();
    virtual unsigned char vfunc_01(void *arg);

private:
    char pad_04[0x04];
    ConvertToPhysicsTable *m_table;   /* +0x08 */
    ConvertToPhysicsLookup *m_lookup; /* +0x0c */
};
