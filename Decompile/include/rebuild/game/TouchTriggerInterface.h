#pragma once

/* TouchTriggerInterface: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x005ae5a0 only resets the vptr
 * (0x9eb378) and calls operator delete; no member teardown. */
class TouchTriggerInterface {
public:
    virtual ~TouchTriggerInterface();
};
