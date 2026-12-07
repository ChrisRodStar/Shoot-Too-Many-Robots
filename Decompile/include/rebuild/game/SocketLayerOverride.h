#pragma once

/* SocketLayerOverride: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x007b3a10 only resets the vptr
 * (0xa1bf2c) and calls operator delete; no member teardown. */
class SocketLayerOverride {
public:
    virtual ~SocketLayerOverride();
};
