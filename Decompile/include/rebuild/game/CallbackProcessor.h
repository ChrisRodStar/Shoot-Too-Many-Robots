#pragma once

/* CallbackProcessor: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x0059c260 only resets the vptr
 * (0x9e8f8c) and calls operator delete; no member teardown. */
class CallbackProcessor {
public:
    virtual ~CallbackProcessor();
};
