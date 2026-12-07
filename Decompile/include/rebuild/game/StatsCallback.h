#pragma once

/* StatsCallback: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x007a6880 only resets the vptr
 * (0xa19014) and calls operator delete; no member teardown. */
class StatsCallback {
public:
    virtual ~StatsCallback();
};
