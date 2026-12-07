#pragma once

/* GameSettings: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x0049c0c0 only resets the vptr
 * (0x9dbb28) and calls operator delete; no member teardown. */
class GameSettings {
public:
    virtual ~GameSettings();
};
