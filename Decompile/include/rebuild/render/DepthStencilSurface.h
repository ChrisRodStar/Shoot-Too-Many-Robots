#pragma once

/* DepthStencilSurfaceBase: polymorphic base whose destructor is out of line
 * at 0x005d26d0. DepthStencilSurface adds no members before its own destructor. */
class DepthStencilSurfaceBase {
public:
    virtual ~DepthStencilSurfaceBase();
};

/* DepthStencilSurface.
 * Provenance: vfunc at 0x007648b0 resets vptr 0xa05784, calls
 * ~DepthStencilSurfaceBase (0x005d26d0), then operator delete. */
class DepthStencilSurface : public DepthStencilSurfaceBase {
public:
    virtual ~DepthStencilSurface();
};
