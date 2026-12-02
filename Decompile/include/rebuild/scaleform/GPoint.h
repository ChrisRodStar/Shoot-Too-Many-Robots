#pragma once

/* GPoint<T>: a two-component point.
 *
 * Provenance (retail bodies, no guessing):
 *   0x0062b800 reads +0x00 and +0x04 from a GPoint<float> argument and passes
 *             those two floats to GMatrix2D::Transform (0x005de990), which
 *             writes a new pair of floats back into a GPoint<float> result.
 *   types.jsonl records the retail type names as GPoint<float>.
 */
template <class T>
struct GPoint {
    T x;
    T y;

    GPoint() {}
    GPoint(T px, T py) : x(px), y(py) {}
};
