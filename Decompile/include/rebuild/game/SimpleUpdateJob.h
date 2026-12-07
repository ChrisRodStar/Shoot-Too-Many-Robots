#pragma once

/* SimpleUpdateJob: background asynchronous update job.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  no-op virtual method
 */
class SimpleUpdateJob {
public:
    virtual ~SimpleUpdateJob();
    virtual int vfunc_01();
    virtual void vfunc_02();

    unsigned char m_pad_004[4];                 /* +0x004..+0x007 */
    int m_field_008;                            /* +0x008 */
    unsigned char m_pad_00c[0x10];              /* +0x00c..+0x01b */
    bool (__cdecl *m_callback)(int, float);     /* +0x01c */
    int m_field_020;                            /* +0x020 */
    float m_field_024;                          /* +0x024 */
};
