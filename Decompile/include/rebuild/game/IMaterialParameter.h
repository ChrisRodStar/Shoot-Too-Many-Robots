#pragma once

/* IMaterialParameter: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x00582410 only resets the vptr
 * (0x9db46c) and calls operator delete; no member teardown. */
class IMaterialParameter {
public:
    virtual ~IMaterialParameter();
};
