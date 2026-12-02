#pragma once

#include "GPoint.h"

/* GRect<T>: an axis-aligned rectangle stored as two corner points.
 *
 * Provenance (all from GMatrix2D::EncloseTransform, 0x005def80):
 *   The function transforms the four corners (0,4), (8,4), (8,0xc), (0,0xc)
 *   of its input rectangle and seeds a degenerate result from the first
 *   transformed corner: +0x00 and +0x08 get the corner x, +0x04 and +0x0c the
 *   corner y. Each later corner then replaces +0x00/+0x04 with the smaller x/y
 *   and +0x08/+0x0c with the larger x/y, so the two corners are (min,min) and
 *   (max,max). The tail of 0x0065cbb0 zero-fills exactly +0x00..+0x0f.
 *   types.jsonl records the retail type name as GRect<float>.
 */
template <class T>
struct GRect {
    T left;    // min x
    T top;     // min y
    T right;   // max x
    T bottom;  // max y

    GPoint<T> TopLeft() const { return GPoint<T>(left, top); }
    GPoint<T> TopRight() const { return GPoint<T>(right, top); }
    GPoint<T> BottomRight() const { return GPoint<T>(right, bottom); }
    GPoint<T> BottomLeft() const { return GPoint<T>(left, bottom); }
};
