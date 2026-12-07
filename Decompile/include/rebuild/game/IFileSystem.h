#pragma once

/* IFileSystem: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x0082a1d0 only resets the vptr
 * (0xa1f2e0) and calls operator delete; no member teardown. */
class IFileSystem {
public:
    virtual ~IFileSystem();
};
