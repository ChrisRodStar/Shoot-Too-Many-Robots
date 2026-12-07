#pragma once

/* TitleManager: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x007152d0 only resets the vptr
 * (0x9ff470) and calls operator delete; no member teardown. */
class TitleManager {
public:
    virtual ~TitleManager();
};
