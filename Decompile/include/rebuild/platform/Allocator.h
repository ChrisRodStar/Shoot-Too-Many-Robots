#pragma once

/* Allocator: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x007921b0 only resets the vptr
 * (0xa3eb9c) and calls operator delete; no member teardown. */
class Allocator {
public:
    virtual ~Allocator();
};
