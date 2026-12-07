#pragma once

/* TiXmlBase: interface with a trivial virtual destructor.
 * Provenance: scalar deleting destructor at 0x008f2c50 only resets the vptr
 * (0xa48c30) and calls operator delete; no member teardown. */
class TiXmlBase {
public:
    virtual ~TiXmlBase();
};
