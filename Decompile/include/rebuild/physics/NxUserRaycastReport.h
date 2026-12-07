#pragma once

/* NxUserRaycastReport: PhysX interface with a trivial destructor.
 * Provenance: vfunc_01 at 0x007f9380 only resets the vptr (0xa02ea8) and calls
 * operator delete; no member teardown. */
class NxUserRaycastReport {
public:
    virtual ~NxUserRaycastReport();
};
