#pragma once

/* Dispatcher: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x007bbec0 only resets the vptr
 * (0xa1c17c) and calls operator delete; no member teardown. */
class Dispatcher {
public:
    virtual ~Dispatcher();
};
