#pragma once

/* RenderTarget2DBase: polymorphic base whose destructor is out of line
 * at 0x005d26d0. RenderTarget2D adds no members before its own destructor. */
class RenderTarget2DBase {
public:
    virtual ~RenderTarget2DBase();
};

/* RenderTarget2D.
 * Provenance: vfunc at 0x007689e0 resets vptr 0xa05df4, calls
 * ~RenderTarget2DBase (0x005d26d0), then operator delete. */
class RenderTarget2D : public RenderTarget2DBase {
public:
    virtual ~RenderTarget2D();
};
