#pragma once

/* SweepCallback: interface with a trivial virtual destructor.
 * Provenance: deleting destructor at 0x0077ba10 only resets the vptr (0xa06cf4)
 * and calls operator delete; no member teardown. */
class SweepCallback {
public:
    virtual ~SweepCallback();
};
