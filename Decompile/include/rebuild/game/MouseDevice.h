#pragma once

/* MouseDeviceBase: polymorphic base whose destructor is out of line
 * at 0x0072f3b0. MouseDevice adds no members before its own destructor. */
class MouseDeviceBase {
public:
    virtual ~MouseDeviceBase();
};

/* MouseDevice.
 * Provenance: vfunc at 0x0072f690 resets vptr 0xa012a0, calls
 * ~MouseDeviceBase (0x0072f3b0), then operator delete. */
class MouseDevice : public MouseDeviceBase {
public:
    virtual ~MouseDevice();
};
