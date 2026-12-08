#pragma once

/* Recovered layout for Sprite from 0x007529a0:
 *   +0x048: SpriteBounds m_bounds48 (6 floats)
 */

struct SpriteBounds {
    float f0, f1, f2, f3, f4, f5;
};

class Sprite {
public:
    unsigned char m_pad_00[0x48];
    SpriteBounds m_bounds48;

    bool vfunc_07(SpriteBounds& out);
};
