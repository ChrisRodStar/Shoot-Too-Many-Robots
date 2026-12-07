#pragma once

/* ISpawn: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x0056f2f0 only resets the vptr
 * (0x9e53f8) and calls operator delete; no member teardown. */
class ISpawn {
public:
    virtual ~ISpawn();
};
