#pragma once

/* InputDeviceEnumerator: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x005cc850 only resets the vptr
 * (0x9ed7d8) and calls operator delete; no member teardown. */
class InputDeviceEnumerator {
public:
    virtual ~InputDeviceEnumerator();
};
