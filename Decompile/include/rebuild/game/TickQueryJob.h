#pragma once

/* TickQueryJob: background query job ticked per frame.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  no-op virtual method
 */
class TickQueryJob {
public:
    virtual ~TickQueryJob();
    virtual int vfunc_01();
    virtual void vfunc_02();

    unsigned char m_unknown_004[0x18];          /* +0x004..+0x01b */
    int m_unknown_01c;                          /* +0x01c */
};
