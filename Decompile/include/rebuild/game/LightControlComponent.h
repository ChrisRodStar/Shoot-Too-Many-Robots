#pragma once

/* LightControlComponentBase: polymorphic base whose destructor is out of line
 * at 0x00752ab0. LightControlComponent adds no members before its own destructor. */
class LightControlComponentBase {
public:
    virtual ~LightControlComponentBase();
};

/* LightControlComponent.
 * Provenance: vfunc at 0x008feb50 resets vptr 0xa4a19c, calls
 * ~LightControlComponentBase (0x00752ab0), then operator delete. */
class LightControlComponent : public LightControlComponentBase {
public:
    virtual ~LightControlComponent();
};
