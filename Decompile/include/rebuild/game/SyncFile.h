#pragma once

/* SyncFile: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x0082b690 only resets the vptr
 * (0xa1f2a4) and calls operator delete; no member teardown. */
class SyncFile {
public:
    virtual ~SyncFile();
};
