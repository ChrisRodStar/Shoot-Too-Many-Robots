#pragma once

/* PhysXShapeDesc: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x007420c0 only resets the vptr
 * (0xa02ce8) and calls operator delete; no member teardown. */
class PhysXShapeDesc {
public:
    virtual ~PhysXShapeDesc();
};
