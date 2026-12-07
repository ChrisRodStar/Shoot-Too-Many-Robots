#pragma once

/* IPreviewHandler: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x00582870 only resets the vptr
 * (0x9e7b68) and calls operator delete; no member teardown. */
class IPreviewHandler {
public:
    virtual ~IPreviewHandler();
};
