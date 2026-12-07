#pragma once

/* IndexBuffer: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x005d2270 only resets the vptr
 * (0x9eeb80) and calls operator delete; no member teardown. */
class IndexBuffer {
public:
    virtual ~IndexBuffer();
};
