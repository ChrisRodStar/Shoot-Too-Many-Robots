#pragma once

/* HandleableBase: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x00720600 only resets the vptr
 * (0xa00ad4) and calls operator delete; no member teardown. */
class HandleableBase {
public:
    virtual ~HandleableBase();
};
