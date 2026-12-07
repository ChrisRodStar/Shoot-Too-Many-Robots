#pragma once

/* StatsEnumerator: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x004402c0 only resets the vptr
 * (0x9d0f24) and calls operator delete; no member teardown. */
class StatsEnumerator {
public:
    virtual ~StatsEnumerator();
};
