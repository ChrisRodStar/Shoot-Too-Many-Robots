#pragma once

/* BasicLogger: interface with a trivial virtual destructor.
 * Provenance: deleting destructor at 0x0083d710 only resets the vptr (0xa1fbb0)
 * and calls operator delete; no member teardown. */
class BasicLogger {
public:
    virtual ~BasicLogger();
};
