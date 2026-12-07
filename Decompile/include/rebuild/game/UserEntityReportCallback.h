#pragma once

/* UserEntityReportCallback: interface with a trivial virtual destructor.
 * Provenance: deleting destructor at 0x0077b9f0 only resets the vptr (0xa06ce8)
 * and calls operator delete; no member teardown. */
class UserEntityReportCallback {
public:
    virtual ~UserEntityReportCallback();
};
