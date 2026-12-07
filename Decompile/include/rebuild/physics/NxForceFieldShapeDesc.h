#pragma once

/* NxForceFieldShapeDesc: interface with a trivial virtual destructor.
 * Provenance: deleting destructor at 0x008c81a0 only resets the vptr (0xa41ca4)
 * and calls operator delete; no member teardown. */
class NxForceFieldShapeDesc {
public:
    virtual ~NxForceFieldShapeDesc();
};
