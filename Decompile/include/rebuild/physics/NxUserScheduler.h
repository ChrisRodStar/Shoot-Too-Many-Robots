#pragma once

/* NxUserScheduler: PhysX interface with a trivial destructor.
 * Provenance: vfunc_03 at 0x007327b0 only resets the vptr (0xa01430) and calls
 * operator delete; no member teardown. */
class NxUserScheduler {
public:
    virtual ~NxUserScheduler();
};
