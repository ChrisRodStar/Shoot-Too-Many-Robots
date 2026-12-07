#pragma once

/* FxListenerBase: polymorphic base whose destructor is out of line
 * at 0x00792300. FxListener adds no members before its own destructor. */
class FxListenerBase {
public:
    virtual ~FxListenerBase();
};

/* FxListener.
 * Provenance: vfunc at 0x008a1210 resets vptr 0xa3f7d0, calls
 * ~FxListenerBase (0x00792300), then operator delete. */
class FxListener : public FxListenerBase {
public:
    virtual ~FxListener();
};
