#pragma once

/* DebugRenderable: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x00738680 only resets the vptr
 * (0xa01500) and calls operator delete; no member teardown. */
class DebugRenderable {
public:
    virtual ~DebugRenderable();
};
