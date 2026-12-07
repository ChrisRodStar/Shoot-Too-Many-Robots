#pragma once

/* Job: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x007752d0 only resets the vptr
 * (0xa013e0) and calls operator delete; no member teardown. */
class Job {
public:
    virtual ~Job();
};
