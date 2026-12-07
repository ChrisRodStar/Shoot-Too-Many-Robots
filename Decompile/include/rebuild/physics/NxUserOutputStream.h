#pragma once

/* NxUserOutputStream: PhysX interface with a trivial destructor.
 * Provenance: vfunc_03 at 0x00732670 only resets the vptr (0xa013f0) and calls
 * operator delete; no member teardown. */
class NxUserOutputStream {
public:
    virtual ~NxUserOutputStream();
};
