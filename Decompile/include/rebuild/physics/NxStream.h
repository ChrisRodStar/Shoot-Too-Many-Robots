#pragma once

/* NxStream: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x008e5e30 only resets the vptr
 * (0xa481cc) and calls operator delete; no member teardown. */
class NxStream {
public:
    virtual ~NxStream();
};
