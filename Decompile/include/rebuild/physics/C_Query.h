#pragma once

/* C_Query: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x008de910 only resets the vptr
 * (0xa47570) and calls operator delete; no member teardown. */
class C_Query {
public:
    virtual ~C_Query();
};
