#pragma once

/* JointChooser: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x007cf6e0 only resets the vptr
 * (0xa1c3c4) and calls operator delete; no member teardown. */
class JointChooser {
public:
    virtual ~JointChooser();
};
