#pragma once

// The retail GRefCountImplCore vtable has a deleting destructor in slot zero.
// Both Release implementations access the reference count at offset 4.
class GRefCountImplCore {
public:
    virtual ~GRefCountImplCore();

protected:
    long RefCount;
};
