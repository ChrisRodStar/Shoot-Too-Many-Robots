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
    virtual void vfunc_01();
    virtual void vfunc_02();
};
