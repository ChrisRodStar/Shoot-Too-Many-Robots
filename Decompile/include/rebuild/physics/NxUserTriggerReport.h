#pragma once

/* NxUserTriggerReport: PhysX interface with a trivial destructor.
 * Provenance: vfunc_01 at 0x00747eb0 only resets the vptr (0xa02eb4) and calls
 * operator delete; no member teardown. */
class NxUserTriggerReport {
public:
    virtual ~NxUserTriggerReport();
};
