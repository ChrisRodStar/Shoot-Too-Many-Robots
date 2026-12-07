#pragma once

/* ArrVisitor: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x00480070 only resets the vptr
 * (0x9db1f0) and calls operator delete; no member teardown. */
class ArrVisitor {
public:
    virtual ~ArrVisitor();
};
