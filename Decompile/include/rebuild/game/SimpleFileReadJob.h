#pragma once

/* SimpleFileReadJob: background asynchronous file read job.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  no-op virtual method
 */
class SimpleFileReadJob {
public:
    virtual ~SimpleFileReadJob();
    virtual void vfunc_01();
    virtual void vfunc_02();
};
