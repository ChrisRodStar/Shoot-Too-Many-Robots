#pragma once

/* RPGItemInterface: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x0044c4f0 only resets the vptr
 * (0x9d3d74) and calls operator delete; no member teardown. */
class RPGItemInterface {
public:
    virtual ~RPGItemInterface();
};
