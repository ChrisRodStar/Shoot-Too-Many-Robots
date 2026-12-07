#pragma once

/* Texture2dBase: polymorphic texture base whose destructor is out of line
 * at 0x005d26d0. Texture2d adds no members before its own destructor. */
class Texture2dBase {
public:
    virtual ~Texture2dBase();
};

/* Texture2d: 2D texture resource.
 * Provenance: vfunc_02 at 0x005d2760 resets vptr 0x9eec34, calls
 * ~Texture2dBase (0x005d26d0), then operator delete. */
class Texture2d : public Texture2dBase {
public:
    virtual ~Texture2d();
};
