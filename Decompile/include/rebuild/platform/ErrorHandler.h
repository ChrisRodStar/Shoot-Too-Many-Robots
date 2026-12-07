#pragma once

/* ErrorHandler: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x00791a40 only resets the vptr
 * (0xa3eb84) and calls operator delete; no member teardown. */
class ErrorHandler {
public:
    virtual ~ErrorHandler();
};
