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
    virtual void vfunc_01();
    virtual void vfunc_02();
};
