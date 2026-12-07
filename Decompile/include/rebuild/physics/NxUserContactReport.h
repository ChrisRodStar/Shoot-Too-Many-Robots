#pragma once

/* NxUserContactReport: PhysX contact-report interface with a trivial dtor.
 * Provenance: vfunc_01 at 0x0077c100 only resets the vptr (0xa06d48) and
 * calls operator delete; no member teardown. */
class NxUserContactReport {
public:
    virtual ~NxUserContactReport();
};
