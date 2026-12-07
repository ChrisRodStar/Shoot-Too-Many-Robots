#pragma once

/* IFxUserData: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x00582840 only resets the vptr
 * (0x9e7b60) and calls operator delete; no member teardown. */
class IFxUserData {
public:
    virtual ~IFxUserData();
};
