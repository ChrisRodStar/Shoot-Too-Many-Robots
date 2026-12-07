#pragma once

/* ICampfireActor: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x004821f0 only resets the vptr
 * (0x9db41c) and calls operator delete; no member teardown. */
class ICampfireActor {
public:
    virtual ~ICampfireActor();
};
