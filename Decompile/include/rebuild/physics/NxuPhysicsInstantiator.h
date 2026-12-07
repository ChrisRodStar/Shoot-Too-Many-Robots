#pragma once

/* NxuPhysicsInstantiator: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x008cdf20 only resets the vptr
 * (0xa461d4) and calls operator delete; no member teardown. */
class NxuPhysicsInstantiator {
public:
    virtual ~NxuPhysicsInstantiator();
};
