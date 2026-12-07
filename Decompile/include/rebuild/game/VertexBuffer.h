#pragma once

/* VertexBuffer: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x005d23c0 only resets the vptr
 * (0x9eebd0) and calls operator delete; no member teardown. */
class VertexBuffer {
public:
    virtual ~VertexBuffer();
};
