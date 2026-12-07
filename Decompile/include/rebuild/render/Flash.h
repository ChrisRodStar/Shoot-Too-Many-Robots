#pragma once

/* Flash: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x004815e0 only resets the vptr
 * (0x9db1fc) and calls operator delete; no member teardown. */
class Flash {
public:
    virtual ~Flash();
};
