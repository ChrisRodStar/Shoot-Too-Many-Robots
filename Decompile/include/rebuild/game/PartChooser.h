#pragma once

/* PartChooser: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x007cf6c0 only resets the vptr
 * (0xa1c3b8) and calls operator delete; no member teardown. */
class PartChooser {
public:
    virtual ~PartChooser();
};
