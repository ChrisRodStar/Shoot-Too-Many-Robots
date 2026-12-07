#pragma once

/* ObjVisitor: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x00480050 only resets the vptr
 * (0x9db1e4) and calls operator delete; no member teardown. */
class ObjVisitor {
public:
    virtual ~ObjVisitor();
};
